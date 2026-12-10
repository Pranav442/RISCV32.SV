#include <iostream>
#include <cstring>
#include <cstdlib>
#include <cstdint>
#include <memory>
#include <verilated.h>
#include <verilated_vcd_c.h>
#include "VCPU.h"

int main(int argc, char** argv) {
    // Must be called BEFORE creating VCPU so +PROGRAM=... reaches $value$plusargs
    Verilated::commandArgs(argc, argv);

    uint32_t tohost_addr = 0x80001000;
    const char* vcd_path = nullptr;
    uint64_t max_cycles  = 50000;

    for (int i = 1; i < argc; i++) {
        if (strncmp(argv[i], "--tohost=", 9) == 0) {
            tohost_addr = (uint32_t)strtoul(argv[i] + 9, nullptr, 16);
        } else if (strncmp(argv[i], "--vcd=", 6) == 0) {
            vcd_path = argv[i] + 6;
        }
    }

    if (vcd_path) {
        Verilated::traceEverOn(true);
    }

    auto top = std::make_unique<VCPU>();
    std::unique_ptr<VerilatedVcdC> tfp;

    if (vcd_path) {
        tfp = std::make_unique<VerilatedVcdC>();
        top->trace(tfp.get(), 99);
        tfp->open(vcd_path);
    }

    uint64_t sim_time = 0;

    // Hold reset for 2 cycles
    top->rst = 1;
    for (int i = 0; i < 2; i++) {
        top->clk = 0; top->eval(); if (tfp) tfp->dump(sim_time++);
        top->clk = 1; top->eval(); if (tfp) tfp->dump(sim_time++);
    }
    top->rst = 0;

    int exit_code = 2; // 0 = PASS, 1 = FAIL, 2 = TIMEOUT

    for (uint64_t cycle = 0; cycle < max_cycles; cycle++) {
        // Low phase: combinational decode/ALU/store signals settle for current PC
        top->clk = 0;
        top->eval();
        if (tfp) tfp->dump(sim_time++);

        // Check for store to tohost before the rising edge advances PC
        if (top->dbg_mem_wr_en && top->dbg_mem_addr == tohost_addr) {
            uint32_t val = top->dbg_mem_data;
            if (val == 1) {
                std::cout << "PASS (" << cycle << " cycles)" << std::endl;
                exit_code = 0;
            } else {
                std::cout << "FAIL at test #" << (val >> 1)
                          << " (tohost=0x" << std::hex << val << std::dec << ")" << std::endl;
                exit_code = 1;
            }
            // Clock once more so the write appears in VCD if tracing
            top->clk = 1; top->eval(); if (tfp) tfp->dump(sim_time++);
            break;
        }

        // Rising edge: commits registers, memory, CSRs, and advances PC
        top->clk = 1;
        top->eval();
        if (tfp) tfp->dump(sim_time++);
    }

    if (exit_code == 2) {
        std::cout << "TIMEOUT after " << max_cycles << " cycles" << std::endl;
    }

    top->final();
    if (tfp) tfp->close();
    return exit_code;
}
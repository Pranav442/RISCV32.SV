`timescale 1ns/1ps

module TestBench;
    logic clk = 1'b0;
    logic rst = 1'b1;

    CPU #(.PROGRAM_FILE("sim/program.hex")) dut (
        .clk(clk),
        .rst(rst),
        .ecall(),
        .ebreak(),
        .illegal()
    );

    always #5 clk = ~clk;

    initial begin
        $dumpfile("sim/waveform.vcd");
        $dumpvars(0, TestBench);
        $dumpvars(0, dut.RegisterBank_instance.Registers[2]);
        $dumpvars(0, dut.RegisterBank_instance.Registers[10]);
        $dumpvars(0, dut.Memory_instance.mem[0]);
    end

    initial begin
        repeat (2) @(posedge clk);
        rst = 1'b0;

        repeat (2000) @(posedge clk);
        #1;

        $display("x10 = %0d", dut.RegisterBank_instance.Registers[10]);
        $finish;
    end
endmodule

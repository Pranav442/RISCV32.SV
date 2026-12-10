// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCPU.h for the primary calling header

#include "VCPU__pch.h"
#include "VCPU_CPU.h"

VL_ATTR_COLD void VCPU_CPU___ctor_var_reset(VCPU_CPU* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VCPU_CPU___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->ecall = VL_RAND_RESET_I(1);
    vlSelf->ebreak = VL_RAND_RESET_I(1);
    vlSelf->illegal = VL_RAND_RESET_I(1);
    vlSelf->dbg_mem_wr_en = VL_RAND_RESET_I(1);
    vlSelf->dbg_mem_addr = VL_RAND_RESET_I(32);
    vlSelf->dbg_mem_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc_jump_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc_count_out = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mem_wr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mem_rd_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mem_wr_out = VL_RAND_RESET_I(32);
    vlSelf->__PVT__reg_wr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reg_data_1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__reg_data_2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__alu_src = VL_RAND_RESET_I(1);
    vlSelf->__PVT__alu_op = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wb_sel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__alu_src_a = VL_RAND_RESET_I(2);
    vlSelf->__PVT__alu_data_a = VL_RAND_RESET_I(32);
    vlSelf->__PVT__alu_data_b = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ctrl = VL_RAND_RESET_I(4);
    vlSelf->__PVT__shamt = VL_RAND_RESET_I(5);
    vlSelf->__PVT__imm_sel = VL_RAND_RESET_I(3);
    vlSelf->__PVT__imm_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__csr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__trap_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__trap_val = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc_jump_en_ctrl = VL_RAND_RESET_I(1);
    vlSelf->__PVT__load_misalign = VL_RAND_RESET_I(1);
    vlSelf->__PVT__store_misalign = VL_RAND_RESET_I(1);
    vlSelf->__PVT__CSRUnit_instance__DOT__mstatus = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CSRUnit_instance__DOT__mtvec = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CSRUnit_instance__DOT__mepc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CSRUnit_instance__DOT__mcause = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CSRUnit_instance__DOT__mtval = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CSRUnit_instance__DOT__mscratch = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CSRUnit_instance__DOT__csr_operand = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CSRUnit_instance__DOT__csr_next = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CSRUnit_instance__DOT__csr_we = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->__PVT__RegisterBank_instance__DOT__Registers[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__RegisterBank_instance__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__StoreUnit_instance__DOT__byte_sel = VL_RAND_RESET_I(8);
    vlSelf->__PVT__StoreUnit_instance__DOT__half_sel = VL_RAND_RESET_I(16);
    vlSelf->__PVT__ALUnit_instance__DOT__res = VL_RAND_RESET_I(32);
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VCPU.h for the primary calling header

#ifndef VERILATED_VCPU_CPU_H_
#define VERILATED_VCPU_CPU_H_  // guard

#include "verilated.h"
class VCPU_Memory__Pz1;


class VCPU__Syms;

class alignas(VL_CACHE_LINE_BYTES) VCPU_CPU final : public VerilatedModule {
  public:
    // CELLS
    VCPU_Memory__Pz1* Memory_instance;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_OUT8(ecall,0,0);
    VL_OUT8(ebreak,0,0);
    VL_OUT8(illegal,0,0);
    VL_OUT8(dbg_mem_wr_en,0,0);
    CData/*0:0*/ __PVT__mem_wr_en;
    CData/*0:0*/ __PVT__mem_rd_en;
    CData/*0:0*/ __PVT__reg_wr_en;
    CData/*0:0*/ __PVT__alu_src;
    CData/*1:0*/ __PVT__alu_op;
    CData/*1:0*/ __PVT__wb_sel;
    CData/*1:0*/ __PVT__alu_src_a;
    CData/*3:0*/ __PVT__ctrl;
    CData/*4:0*/ __PVT__shamt;
    CData/*2:0*/ __PVT__imm_sel;
    CData/*0:0*/ __PVT__csr_en;
    CData/*0:0*/ __PVT__trap_en;
    CData/*0:0*/ __PVT__pc_jump_en_ctrl;
    CData/*0:0*/ __PVT__load_misalign;
    CData/*0:0*/ __PVT__store_misalign;
    CData/*0:0*/ __PVT__CSRUnit_instance__DOT__csr_we;
    CData/*7:0*/ __PVT__StoreUnit_instance__DOT__byte_sel;
    SData/*15:0*/ __PVT__StoreUnit_instance__DOT__half_sel;
    VL_OUT(dbg_mem_addr,31,0);
    VL_OUT(dbg_mem_data,31,0);
    IData/*31:0*/ __PVT__pc_jump_addr;
    IData/*31:0*/ __PVT__pc_count_out;
    IData/*31:0*/ __PVT__mem_wr_out;
    IData/*31:0*/ __PVT__reg_data_1;
    IData/*31:0*/ __PVT__reg_data_2;
    IData/*31:0*/ __PVT__alu_data_a;
    IData/*31:0*/ __PVT__alu_data_b;
    IData/*31:0*/ __PVT__imm_data;
    IData/*31:0*/ __PVT__csr_rdata;
    IData/*31:0*/ __PVT__trap_val;
    IData/*31:0*/ __PVT__CSRUnit_instance__DOT__mstatus;
    IData/*31:0*/ __PVT__CSRUnit_instance__DOT__mtvec;
    IData/*31:0*/ __PVT__CSRUnit_instance__DOT__mepc;
    IData/*31:0*/ __PVT__CSRUnit_instance__DOT__mcause;
    IData/*31:0*/ __PVT__CSRUnit_instance__DOT__mtval;
    IData/*31:0*/ __PVT__CSRUnit_instance__DOT__mscratch;
    IData/*31:0*/ __PVT__CSRUnit_instance__DOT__csr_operand;
    IData/*31:0*/ __PVT__CSRUnit_instance__DOT__csr_next;
    IData/*31:0*/ __PVT__RegisterBank_instance__DOT__i;
    IData/*31:0*/ __PVT__ALUnit_instance__DOT__res;
    VlUnpacked<IData/*31:0*/, 32> __PVT__RegisterBank_instance__DOT__Registers;

    // INTERNAL VARIABLES
    VCPU__Syms* const vlSymsp;

    // CONSTRUCTORS
    VCPU_CPU(VCPU__Syms* symsp, const char* v__name);
    ~VCPU_CPU();
    VL_UNCOPYABLE(VCPU_CPU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

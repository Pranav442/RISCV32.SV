// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VCPU.h for the primary calling header

#ifndef VERILATED_VCPU_MEMORY__PZ1_H_
#define VERILATED_VCPU_MEMORY__PZ1_H_  // guard

#include "verilated.h"


class VCPU__Syms;

class alignas(VL_CACHE_LINE_BYTES) VCPU_Memory__Pz1 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__mem_wr_en,0,0);
    VL_IN8(__PVT__mem_rd_en,0,0);
    VL_IN8(__PVT__mem_byte_en,3,0);
    VL_IN(__PVT__ins_addr,31,0);
    VL_OUT(__PVT__ins_out,31,0);
    VL_IN(__PVT__mem_wr_addr,31,0);
    VL_IN(__PVT__mem_data_in,31,0);
    VL_OUT(__PVT__mem_data_out,31,0);
    IData/*31:0*/ __PVT__unnamedblk1__DOT__i;
    VlUnpacked<IData/*31:0*/, 16384> mem;
    std::string __PVT__prog_file;

    // INTERNAL VARIABLES
    VCPU__Syms* const vlSymsp;

    // CONSTRUCTORS
    VCPU_Memory__Pz1(VCPU__Syms* symsp, const char* v__name);
    ~VCPU_Memory__Pz1();
    VL_UNCOPYABLE(VCPU_Memory__Pz1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

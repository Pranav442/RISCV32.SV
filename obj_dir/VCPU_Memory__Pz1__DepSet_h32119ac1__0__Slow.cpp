// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCPU.h for the primary calling header

#include "VCPU__pch.h"
#include "VCPU_Memory__Pz1.h"

VL_ATTR_COLD void VCPU_Memory__Pz1___eval_initial__TOP__CPU__Memory_instance(VCPU_Memory__Pz1* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VCPU_Memory__Pz1___eval_initial__TOP__CPU__Memory_instance\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    // Body
    vlSelfRef.__PVT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, vlSelfRef.__PVT__unnamedblk1__DOT__i)) {
        vlSelfRef.mem[(0x3fffU & vlSelfRef.__PVT__unnamedblk1__DOT__i)] = 0U;
        vlSelfRef.__PVT__unnamedblk1__DOT__i = ((IData)(1U) 
                                                + vlSelfRef.__PVT__unnamedblk1__DOT__i);
    }
    __Vtemp_2[0U] = 0x4d3d2573U;
    __Vtemp_2[1U] = 0x4f475241U;
    __Vtemp_2[2U] = 0x5052U;
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_2), 
                                         vlSelfRef.__PVT__prog_file))) {
        VL_WRITEF_NX("Loading program from %@\n",0,
                     -1,&(vlSelfRef.__PVT__prog_file));
        VL_READMEM_N(true, 32, 16384, 0, VL_CVT_PACK_STR_NN(vlSelfRef.__PVT__prog_file)
                     ,  &(vlSelfRef.mem), 0, ~0ULL);
    } else {
        __Vtemp_3[0U] = 0x2e686578U;
        __Vtemp_3[1U] = 0x6772616dU;
        __Vtemp_3[2U] = 0x70726fU;
        VL_READMEM_N(true, 32, 16384, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_3)
                     ,  &(vlSelfRef.mem), 0, ~0ULL);
    }
}

VL_ATTR_COLD void VCPU_Memory__Pz1___ctor_var_reset(VCPU_Memory__Pz1* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VCPU_Memory__Pz1___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ins_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ins_out = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mem_wr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mem_rd_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mem_byte_en = VL_RAND_RESET_I(4);
    vlSelf->__PVT__mem_wr_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mem_data_in = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mem_data_out = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__unnamedblk1__DOT__i = 0;
}

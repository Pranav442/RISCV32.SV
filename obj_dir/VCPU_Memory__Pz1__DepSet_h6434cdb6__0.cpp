// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCPU.h for the primary calling header

#include "VCPU__pch.h"
#include "VCPU_Memory__Pz1.h"
#include "VCPU__Syms.h"

VL_INLINE_OPT void VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__0(VCPU_Memory__Pz1* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__ins_out = vlSelfRef.mem[(0x3fffU 
                                              & (vlSymsp->TOP__CPU.__PVT__pc_count_out 
                                                 >> 2U))];
}

VL_INLINE_OPT void VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__1(VCPU_Memory__Pz1* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__mem_data_out = (((~ (IData)(vlSymsp->TOP__CPU.dbg_mem_wr_en)) 
                                      & (IData)(vlSymsp->TOP__CPU.__PVT__mem_rd_en))
                                      ? vlSelfRef.mem
                                     [(0x3fffU & (vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res 
                                                  >> 2U))]
                                      : 0U);
}

VL_INLINE_OPT void VCPU_Memory__Pz1___nba_sequent__TOP__CPU__Memory_instance__0(VCPU_Memory__Pz1* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VCPU_Memory__Pz1___nba_sequent__TOP__CPU__Memory_instance__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __VdlyVal__mem__v0;
    __VdlyVal__mem__v0 = 0;
    SData/*13:0*/ __VdlyDim0__mem__v0;
    __VdlyDim0__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mem__v0;
    __VdlySet__mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__mem__v1;
    __VdlyVal__mem__v1 = 0;
    SData/*13:0*/ __VdlyDim0__mem__v1;
    __VdlyDim0__mem__v1 = 0;
    CData/*0:0*/ __VdlySet__mem__v1;
    __VdlySet__mem__v1 = 0;
    CData/*7:0*/ __VdlyVal__mem__v2;
    __VdlyVal__mem__v2 = 0;
    SData/*13:0*/ __VdlyDim0__mem__v2;
    __VdlyDim0__mem__v2 = 0;
    CData/*0:0*/ __VdlySet__mem__v2;
    __VdlySet__mem__v2 = 0;
    CData/*7:0*/ __VdlyVal__mem__v3;
    __VdlyVal__mem__v3 = 0;
    SData/*13:0*/ __VdlyDim0__mem__v3;
    __VdlyDim0__mem__v3 = 0;
    CData/*0:0*/ __VdlySet__mem__v3;
    __VdlySet__mem__v3 = 0;
    // Body
    __VdlySet__mem__v0 = 0U;
    __VdlySet__mem__v1 = 0U;
    __VdlySet__mem__v2 = 0U;
    __VdlySet__mem__v3 = 0U;
    if (((IData)(vlSymsp->TOP__CPU.dbg_mem_wr_en) & 
         (~ (IData)(vlSymsp->TOP__CPU.__PVT__mem_rd_en)))) {
        if ((1U & ((0U == (7U & (vlSelfRef.__PVT__ins_out 
                                 >> 0xcU))) ? ((IData)(1U) 
                                               << (3U 
                                                   & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                    : ((1U == (7U & (vlSelfRef.__PVT__ins_out 
                                     >> 0xcU))) ? (
                                                   ((0U 
                                                     == 
                                                     (3U 
                                                      & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)) 
                                                    | (2U 
                                                       == 
                                                       (3U 
                                                        & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)))
                                                    ? 
                                                   ((IData)(3U) 
                                                    << 
                                                    (3U 
                                                     & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                                    : 0U)
                        : ((2U == (7U & (vlSelfRef.__PVT__ins_out 
                                         >> 0xcU)))
                            ? ((0U == (3U & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                ? 0xfU : 0U) : 0U))))) {
            __VdlyVal__mem__v0 = (0xffU & vlSymsp->TOP__CPU.__PVT__mem_wr_out);
            __VdlyDim0__mem__v0 = (0x3fffU & (vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res 
                                              >> 2U));
            __VdlySet__mem__v0 = 1U;
        }
        if ((2U & ((0U == (7U & (vlSelfRef.__PVT__ins_out 
                                 >> 0xcU))) ? ((IData)(1U) 
                                               << (3U 
                                                   & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                    : ((1U == (7U & (vlSelfRef.__PVT__ins_out 
                                     >> 0xcU))) ? (
                                                   ((0U 
                                                     == 
                                                     (3U 
                                                      & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)) 
                                                    | (2U 
                                                       == 
                                                       (3U 
                                                        & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)))
                                                    ? 
                                                   ((IData)(3U) 
                                                    << 
                                                    (3U 
                                                     & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                                    : 0U)
                        : ((2U == (7U & (vlSelfRef.__PVT__ins_out 
                                         >> 0xcU)))
                            ? ((0U == (3U & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                ? 0xfU : 0U) : 0U))))) {
            __VdlyVal__mem__v1 = (0xffU & (vlSymsp->TOP__CPU.__PVT__mem_wr_out 
                                           >> 8U));
            __VdlyDim0__mem__v1 = (0x3fffU & (vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res 
                                              >> 2U));
            __VdlySet__mem__v1 = 1U;
        }
        if ((4U & ((0U == (7U & (vlSelfRef.__PVT__ins_out 
                                 >> 0xcU))) ? ((IData)(1U) 
                                               << (3U 
                                                   & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                    : ((1U == (7U & (vlSelfRef.__PVT__ins_out 
                                     >> 0xcU))) ? (
                                                   ((0U 
                                                     == 
                                                     (3U 
                                                      & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)) 
                                                    | (2U 
                                                       == 
                                                       (3U 
                                                        & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)))
                                                    ? 
                                                   ((IData)(3U) 
                                                    << 
                                                    (3U 
                                                     & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                                    : 0U)
                        : ((2U == (7U & (vlSelfRef.__PVT__ins_out 
                                         >> 0xcU)))
                            ? ((0U == (3U & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                ? 0xfU : 0U) : 0U))))) {
            __VdlyVal__mem__v2 = (0xffU & (vlSymsp->TOP__CPU.__PVT__mem_wr_out 
                                           >> 0x10U));
            __VdlyDim0__mem__v2 = (0x3fffU & (vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res 
                                              >> 2U));
            __VdlySet__mem__v2 = 1U;
        }
        if ((8U & ((0U == (7U & (vlSelfRef.__PVT__ins_out 
                                 >> 0xcU))) ? ((IData)(1U) 
                                               << (3U 
                                                   & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                    : ((1U == (7U & (vlSelfRef.__PVT__ins_out 
                                     >> 0xcU))) ? (
                                                   ((0U 
                                                     == 
                                                     (3U 
                                                      & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)) 
                                                    | (2U 
                                                       == 
                                                       (3U 
                                                        & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)))
                                                    ? 
                                                   ((IData)(3U) 
                                                    << 
                                                    (3U 
                                                     & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                                    : 0U)
                        : ((2U == (7U & (vlSelfRef.__PVT__ins_out 
                                         >> 0xcU)))
                            ? ((0U == (3U & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                ? 0xfU : 0U) : 0U))))) {
            __VdlyVal__mem__v3 = (vlSymsp->TOP__CPU.__PVT__mem_wr_out 
                                  >> 0x18U);
            __VdlyDim0__mem__v3 = (0x3fffU & (vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res 
                                              >> 2U));
            __VdlySet__mem__v3 = 1U;
        }
    }
    if (__VdlySet__mem__v0) {
        vlSelfRef.mem[__VdlyDim0__mem__v0] = ((0xffffff00U 
                                               & vlSelfRef.mem
                                               [__VdlyDim0__mem__v0]) 
                                              | (IData)(__VdlyVal__mem__v0));
    }
    if (__VdlySet__mem__v1) {
        vlSelfRef.mem[__VdlyDim0__mem__v1] = ((0xffff00ffU 
                                               & vlSelfRef.mem
                                               [__VdlyDim0__mem__v1]) 
                                              | ((IData)(__VdlyVal__mem__v1) 
                                                 << 8U));
    }
    if (__VdlySet__mem__v2) {
        vlSelfRef.mem[__VdlyDim0__mem__v2] = ((0xff00ffffU 
                                               & vlSelfRef.mem
                                               [__VdlyDim0__mem__v2]) 
                                              | ((IData)(__VdlyVal__mem__v2) 
                                                 << 0x10U));
    }
    if (__VdlySet__mem__v3) {
        vlSelfRef.mem[__VdlyDim0__mem__v3] = ((0xffffffU 
                                               & vlSelfRef.mem
                                               [__VdlyDim0__mem__v3]) 
                                              | ((IData)(__VdlyVal__mem__v3) 
                                                 << 0x18U));
    }
    vlSelfRef.__PVT__ins_out = vlSelfRef.mem[(0x3fffU 
                                              & (vlSymsp->TOP__CPU.__PVT__pc_count_out 
                                                 >> 2U))];
}

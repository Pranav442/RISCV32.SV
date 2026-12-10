// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCPU.h for the primary calling header

#include "VCPU__pch.h"
#include "VCPU__Syms.h"
#include "VCPU___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VCPU___024root___dump_triggers__ico(VCPU___024root* vlSelf);
#endif  // VL_DEBUG

void VCPU___024root___eval_triggers__ico(VCPU___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root___eval_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VCPU___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__0(VCPU_Memory__Pz1* vlSelf);
void VCPU___024root___ico_sequent__TOP__0(VCPU___024root* vlSelf);
void VCPU_CPU___ico_sequent__TOP__CPU__0(VCPU_CPU* vlSelf);
void VCPU___024root___ico_sequent__TOP__1(VCPU___024root* vlSelf);
void VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__1(VCPU_Memory__Pz1* vlSelf);
void VCPU_CPU___ico_sequent__TOP__CPU__1(VCPU_CPU* vlSelf);

void VCPU___024root___eval_ico(VCPU___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__0((&vlSymsp->TOP__CPU__Memory_instance));
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
        VCPU___024root___ico_sequent__TOP__0(vlSelf);
        VCPU_CPU___ico_sequent__TOP__CPU__0((&vlSymsp->TOP__CPU));
        VCPU___024root___ico_sequent__TOP__1(vlSelf);
        VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__1((&vlSymsp->TOP__CPU__Memory_instance));
        VCPU_CPU___ico_sequent__TOP__CPU__1((&vlSymsp->TOP__CPU));
    }
}

VL_INLINE_OPT void VCPU___024root___ico_sequent__TOP__0(VCPU___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ebreak = (0x100073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out);
    vlSelfRef.ecall = (0x73U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out);
}

VL_INLINE_OPT void VCPU___024root___ico_sequent__TOP__1(VCPU___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root___ico_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.illegal = vlSymsp->TOP__CPU.illegal;
    vlSelfRef.dbg_mem_addr = vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res;
    vlSelfRef.dbg_mem_data = vlSymsp->TOP__CPU.__PVT__mem_wr_out;
    vlSelfRef.dbg_mem_wr_en = vlSymsp->TOP__CPU.dbg_mem_wr_en;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VCPU___024root___dump_triggers__act(VCPU___024root* vlSelf);
#endif  // VL_DEBUG

void VCPU___024root___eval_triggers__act(VCPU___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VCPU___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void VCPU_CPU___nba_sequent__TOP__CPU__0(VCPU_CPU* vlSelf);
void VCPU_Memory__Pz1___nba_sequent__TOP__CPU__Memory_instance__0(VCPU_Memory__Pz1* vlSelf);

void VCPU___024root___eval_nba(VCPU___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VCPU_CPU___nba_sequent__TOP__CPU__0((&vlSymsp->TOP__CPU));
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        VCPU_Memory__Pz1___nba_sequent__TOP__CPU__Memory_instance__0((&vlSymsp->TOP__CPU__Memory_instance));
        VCPU___024root___ico_sequent__TOP__0(vlSelf);
        VCPU_CPU___ico_sequent__TOP__CPU__0((&vlSymsp->TOP__CPU));
        VCPU___024root___ico_sequent__TOP__1(vlSelf);
        VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__1((&vlSymsp->TOP__CPU__Memory_instance));
        VCPU_CPU___ico_sequent__TOP__CPU__1((&vlSymsp->TOP__CPU));
    }
}

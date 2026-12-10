// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCPU.h for the primary calling header

#include "VCPU__pch.h"
#include "VCPU__Syms.h"
#include "VCPU___024root.h"

VL_ATTR_COLD void VCPU_Memory__Pz1___eval_initial__TOP__CPU__Memory_instance(VCPU_Memory__Pz1* vlSelf);
VL_ATTR_COLD void VCPU___024root____Vm_traceActivitySetAll(VCPU___024root* vlSelf);

VL_ATTR_COLD void VCPU___024root___eval_initial(VCPU___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VCPU_Memory__Pz1___eval_initial__TOP__CPU__Memory_instance((&vlSymsp->TOP__CPU__Memory_instance));
    VCPU___024root____Vm_traceActivitySetAll(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VCPU___024root___dump_triggers__stl(VCPU___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VCPU___024root___eval_triggers__stl(VCPU___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VCPU___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

void VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__0(VCPU_Memory__Pz1* vlSelf);
void VCPU___024root___ico_sequent__TOP__0(VCPU___024root* vlSelf);
void VCPU_CPU___ico_sequent__TOP__CPU__0(VCPU_CPU* vlSelf);
void VCPU___024root___ico_sequent__TOP__1(VCPU___024root* vlSelf);
void VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__1(VCPU_Memory__Pz1* vlSelf);
void VCPU_CPU___ico_sequent__TOP__CPU__1(VCPU_CPU* vlSelf);

VL_ATTR_COLD void VCPU___024root___eval_stl(VCPU___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__0((&vlSymsp->TOP__CPU__Memory_instance));
        VCPU___024root____Vm_traceActivitySetAll(vlSelf);
        VCPU___024root___ico_sequent__TOP__0(vlSelf);
        VCPU_CPU___ico_sequent__TOP__CPU__0((&vlSymsp->TOP__CPU));
        VCPU___024root___ico_sequent__TOP__1(vlSelf);
        VCPU_Memory__Pz1___ico_sequent__TOP__CPU__Memory_instance__1((&vlSymsp->TOP__CPU__Memory_instance));
        VCPU_CPU___ico_sequent__TOP__CPU__1((&vlSymsp->TOP__CPU));
    }
}

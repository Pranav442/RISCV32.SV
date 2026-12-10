// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCPU.h for the primary calling header

#include "VCPU__pch.h"
#include "VCPU_Memory__Pz1.h"
#include "VCPU__Syms.h"

void VCPU_Memory__Pz1___ctor_var_reset(VCPU_Memory__Pz1* vlSelf);

VCPU_Memory__Pz1::VCPU_Memory__Pz1(VCPU__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VCPU_Memory__Pz1___ctor_var_reset(this);
}

void VCPU_Memory__Pz1::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

VCPU_Memory__Pz1::~VCPU_Memory__Pz1() {
}

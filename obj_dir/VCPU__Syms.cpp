// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VCPU__pch.h"
#include "VCPU.h"
#include "VCPU___024root.h"
#include "VCPU_CPU.h"
#include "VCPU___024unit.h"
#include "VCPU_Memory__Pz1.h"

// FUNCTIONS
VCPU__Syms::~VCPU__Syms()
{
}

VCPU__Syms::VCPU__Syms(VerilatedContext* contextp, const char* namep, VCPU* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__CPU{this, Verilated::catName(namep, "CPU")}
    , TOP__CPU__Memory_instance{this, Verilated::catName(namep, "CPU.Memory_instance")}
{
        // Check resources
        Verilated::stackCheck(129);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.CPU = &TOP__CPU;
    TOP__CPU.Memory_instance = &TOP__CPU__Memory_instance;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__CPU.__Vconfigure(true);
    TOP__CPU__Memory_instance.__Vconfigure(true);
    // Setup scopes
    __Vscope_CPU__Memory_instance.configure(this, name(), "CPU.Memory_instance", "Memory_instance", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_CPU__Memory_instance.varInsert(__Vfinal,"mem", &(TOP__CPU__Memory_instance.mem), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,2 ,31,0 ,0,16383);
    }
}

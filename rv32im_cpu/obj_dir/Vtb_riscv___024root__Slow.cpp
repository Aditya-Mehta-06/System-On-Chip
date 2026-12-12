// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv__Syms.h"
#include "Vtb_riscv___024root.h"

void Vtb_riscv___024root___ctor_var_reset(Vtb_riscv___024root* vlSelf);

Vtb_riscv___024root::Vtb_riscv___024root(Vtb_riscv__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_riscv___024root___ctor_var_reset(this);
}

void Vtb_riscv___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_riscv___024root::~Vtb_riscv___024root() {
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram__Syms.h"
#include "Vtb_sram___024root.h"

void Vtb_sram___024root___ctor_var_reset(Vtb_sram___024root* vlSelf);

Vtb_sram___024root::Vtb_sram___024root(Vtb_sram__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_sram___024root___ctor_var_reset(this);
}

void Vtb_sram___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_sram___024root::~Vtb_sram___024root() {
}

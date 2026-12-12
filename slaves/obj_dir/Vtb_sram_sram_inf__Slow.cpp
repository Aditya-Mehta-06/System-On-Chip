// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram__Syms.h"
#include "Vtb_sram_sram_inf.h"

void Vtb_sram_sram_inf___ctor_var_reset(Vtb_sram_sram_inf* vlSelf);

Vtb_sram_sram_inf::Vtb_sram_sram_inf(Vtb_sram__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_sram_sram_inf___ctor_var_reset(this);
}

void Vtb_sram_sram_inf::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_sram_sram_inf::~Vtb_sram_sram_inf() {
}

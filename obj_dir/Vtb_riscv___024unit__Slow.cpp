// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv__Syms.h"
#include "Vtb_riscv___024unit.h"
VlAssocArray<IData/*31:0*/, std::string> Vtb_riscv___024unit::__Venumtab_enum_name0;
VlUnpacked<std::string, 16> Vtb_riscv___024unit::__Venumtab_enum_name1;

void Vtb_riscv___024unit___ctor_var_reset(Vtb_riscv___024unit* vlSelf);

Vtb_riscv___024unit::Vtb_riscv___024unit(Vtb_riscv__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_riscv___024unit___ctor_var_reset(this);
}

void Vtb_riscv___024unit::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_riscv___024unit::~Vtb_riscv___024unit() {
}

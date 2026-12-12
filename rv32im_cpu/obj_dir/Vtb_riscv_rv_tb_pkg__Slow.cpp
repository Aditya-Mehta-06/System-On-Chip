// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv__Syms.h"
#include "Vtb_riscv_rv_tb_pkg.h"

// Parameter definitions for Vtb_riscv_rv_tb_pkg
constexpr VlUnpacked<IData/*31:0*/, 16> Vtb_riscv_rv_tb_pkg::CV;
constexpr VlUnpacked<IData/*31:0*/, 12> Vtb_riscv_rv_tb_pkg::IV;


void Vtb_riscv_rv_tb_pkg___ctor_var_reset(Vtb_riscv_rv_tb_pkg* vlSelf);

Vtb_riscv_rv_tb_pkg::Vtb_riscv_rv_tb_pkg(Vtb_riscv__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_riscv_rv_tb_pkg___ctor_var_reset(this);
}

void Vtb_riscv_rv_tb_pkg::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_riscv_rv_tb_pkg::~Vtb_riscv_rv_tb_pkg() {
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv__Syms.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg.h"

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg___ctor_var_reset(Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg* vlSelf);

Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg::Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg(Vtb_riscv__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg___ctor_var_reset(this);
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg::~Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg() {
}

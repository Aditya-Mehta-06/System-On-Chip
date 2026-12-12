// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv32_soc_top.h for the primary calling header

#include "Vtb_rv32_soc_top__pch.h"
#include "Vtb_rv32_soc_top__Syms.h"
#include "Vtb_rv32_soc_top_axi_lite_interconnect_inf.h"

void Vtb_rv32_soc_top_axi_lite_interconnect_inf___ctor_var_reset(Vtb_rv32_soc_top_axi_lite_interconnect_inf* vlSelf);

Vtb_rv32_soc_top_axi_lite_interconnect_inf::Vtb_rv32_soc_top_axi_lite_interconnect_inf(Vtb_rv32_soc_top__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_rv32_soc_top_axi_lite_interconnect_inf___ctor_var_reset(this);
}

void Vtb_rv32_soc_top_axi_lite_interconnect_inf::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_rv32_soc_top_axi_lite_interconnect_inf::~Vtb_rv32_soc_top_axi_lite_interconnect_inf() {
}

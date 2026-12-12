// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi_lite_interconnect.h for the primary calling header

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect__Syms.h"
#include "Vtb_axi_lite_interconnect_axi_lite_interconnect_inf.h"

void Vtb_axi_lite_interconnect_axi_lite_interconnect_inf___ctor_var_reset(Vtb_axi_lite_interconnect_axi_lite_interconnect_inf* vlSelf);

Vtb_axi_lite_interconnect_axi_lite_interconnect_inf::Vtb_axi_lite_interconnect_axi_lite_interconnect_inf(Vtb_axi_lite_interconnect__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_axi_lite_interconnect_axi_lite_interconnect_inf___ctor_var_reset(this);
}

void Vtb_axi_lite_interconnect_axi_lite_interconnect_inf::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_axi_lite_interconnect_axi_lite_interconnect_inf::~Vtb_axi_lite_interconnect_axi_lite_interconnect_inf() {
}

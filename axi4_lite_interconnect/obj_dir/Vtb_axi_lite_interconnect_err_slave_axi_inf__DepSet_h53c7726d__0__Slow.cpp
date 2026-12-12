// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi_lite_interconnect.h for the primary calling header

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect_err_slave_axi_inf.h"

VL_ATTR_COLD void Vtb_axi_lite_interconnect_err_slave_axi_inf___ctor_var_reset(Vtb_axi_lite_interconnect_err_slave_axi_inf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_axi_lite_interconnect_err_slave_axi_inf___ctor_var_reset\n"); );
    // Body
    vlSelf->in = VL_RAND_RESET_I(9);
    vlSelf->out = VL_RAND_RESET_Q(41);
}

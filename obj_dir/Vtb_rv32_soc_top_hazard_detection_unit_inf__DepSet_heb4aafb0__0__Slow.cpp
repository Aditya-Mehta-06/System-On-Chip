// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv32_soc_top.h for the primary calling header

#include "Vtb_rv32_soc_top__pch.h"
#include "Vtb_rv32_soc_top_hazard_detection_unit_inf.h"

VL_ATTR_COLD void Vtb_rv32_soc_top_hazard_detection_unit_inf___ctor_var_reset(Vtb_rv32_soc_top_hazard_detection_unit_inf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_rv32_soc_top_hazard_detection_unit_inf___ctor_var_reset\n"); );
    // Body
    vlSelf->in = VL_RAND_RESET_I(22);
    vlSelf->out = VL_RAND_RESET_I(4);
}

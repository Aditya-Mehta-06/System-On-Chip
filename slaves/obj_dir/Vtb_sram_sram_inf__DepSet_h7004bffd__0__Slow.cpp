// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram_sram_inf.h"

VL_ATTR_COLD void Vtb_sram_sram_inf___ctor_var_reset(Vtb_sram_sram_inf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_sram_sram_inf___ctor_var_reset\n"); );
    // Body
    VL_RAND_RESET_W(111, vlSelf->in);
    vlSelf->out = VL_RAND_RESET_Q(41);
}

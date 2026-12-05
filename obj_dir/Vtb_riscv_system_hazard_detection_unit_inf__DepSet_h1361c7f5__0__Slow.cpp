// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system_hazard_detection_unit_inf.h"

VL_ATTR_COLD void Vtb_riscv_system_hazard_detection_unit_inf___ctor_var_reset(Vtb_riscv_system_hazard_detection_unit_inf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_riscv_system_hazard_detection_unit_inf___ctor_var_reset\n"); );
    // Body
    vlSelf->out = VL_RAND_RESET_I(4);
}

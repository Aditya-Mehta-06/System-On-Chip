// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system_ex_mem_inf.h"

VL_ATTR_COLD void Vtb_riscv_system_ex_mem_inf___ctor_var_reset(Vtb_riscv_system_ex_mem_inf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_riscv_system_ex_mem_inf___ctor_var_reset\n"); );
    // Body
    VL_RAND_RESET_W(110, vlSelf->in);
    VL_RAND_RESET_W(110, vlSelf->out);
}

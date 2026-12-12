// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv_jump_branch_addr_inf.h"

std::string VL_TO_STRING(const Vtb_riscv_jump_branch_addr_inf* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_riscv_jump_branch_addr_inf::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->name() : "null");
}

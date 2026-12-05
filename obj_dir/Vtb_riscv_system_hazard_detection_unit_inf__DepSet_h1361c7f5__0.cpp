// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system_hazard_detection_unit_inf.h"

std::string VL_TO_STRING(const Vtb_riscv_system_hazard_detection_unit_inf* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_riscv_system_hazard_detection_unit_inf::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->name() : "null");
}

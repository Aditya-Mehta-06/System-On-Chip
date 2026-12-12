// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram_sram_inf.h"

std::string VL_TO_STRING(const Vtb_sram_sram_inf* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_sram_sram_inf::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->name() : "null");
}

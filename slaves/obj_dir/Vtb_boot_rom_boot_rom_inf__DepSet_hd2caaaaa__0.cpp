// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_boot_rom.h for the primary calling header

#include "Vtb_boot_rom__pch.h"
#include "Vtb_boot_rom_boot_rom_inf.h"

std::string VL_TO_STRING(const Vtb_boot_rom_boot_rom_inf* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_boot_rom_boot_rom_inf::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->name() : "null");
}

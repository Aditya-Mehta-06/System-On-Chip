// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_boot_rom.h for the primary calling header

#include "Vtb_boot_rom__pch.h"
#include "Vtb_boot_rom_boot_rom_inf.h"

VL_ATTR_COLD void Vtb_boot_rom_boot_rom_inf___ctor_var_reset(Vtb_boot_rom_boot_rom_inf* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_boot_rom_boot_rom_inf___ctor_var_reset\n"); );
    // Body
    vlSelf->in = VL_RAND_RESET_Q(37);
    vlSelf->out = VL_RAND_RESET_Q(36);
}

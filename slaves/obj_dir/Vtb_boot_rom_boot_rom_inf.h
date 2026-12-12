// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_boot_rom.h for the primary calling header

#ifndef VERILATED_VTB_BOOT_ROM_BOOT_ROM_INF_H_
#define VERILATED_VTB_BOOT_ROM_BOOT_ROM_INF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_boot_rom__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_boot_rom_boot_rom_inf final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    QData/*36:0*/ in;
    QData/*35:0*/ out;

    // INTERNAL VARIABLES
    Vtb_boot_rom__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_boot_rom_boot_rom_inf(Vtb_boot_rom__Syms* symsp, const char* v__name);
    ~Vtb_boot_rom_boot_rom_inf();
    VL_UNCOPYABLE(Vtb_boot_rom_boot_rom_inf);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_boot_rom_boot_rom_inf* obj);

#endif  // guard

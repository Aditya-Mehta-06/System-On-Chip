// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_BOOT_ROM__SYMS_H_
#define VERILATED_VTB_BOOT_ROM__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_boot_rom.h"

// INCLUDE MODULE CLASSES
#include "Vtb_boot_rom___024root.h"
#include "Vtb_boot_rom_boot_rom_inf.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_boot_rom__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_boot_rom* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_boot_rom___024root         TOP;
    Vtb_boot_rom_boot_rom_inf      TOP__tb_boot_rom__DOT__bus;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_boot_rom;
    VerilatedScope __Vscope_tb_boot_rom__axi_read;
    VerilatedScope __Vscope_tb_boot_rom__check_bit;
    VerilatedScope __Vscope_tb_boot_rom__check_eq;

    // CONSTRUCTORS
    Vtb_boot_rom__Syms(VerilatedContext* contextp, const char* namep, Vtb_boot_rom* modelp);
    ~Vtb_boot_rom__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard

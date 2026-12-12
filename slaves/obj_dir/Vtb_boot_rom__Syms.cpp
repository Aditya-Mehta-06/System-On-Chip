// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_boot_rom__pch.h"
#include "Vtb_boot_rom.h"
#include "Vtb_boot_rom___024root.h"
#include "Vtb_boot_rom_boot_rom_inf.h"

// FUNCTIONS
Vtb_boot_rom__Syms::~Vtb_boot_rom__Syms()
{
}

Vtb_boot_rom__Syms::Vtb_boot_rom__Syms(VerilatedContext* contextp, const char* namep, Vtb_boot_rom* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__tb_boot_rom__DOT__bus{this, Verilated::catName(namep, "tb_boot_rom.bus")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__tb_boot_rom__DOT__bus = &TOP__tb_boot_rom__DOT__bus;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__tb_boot_rom__DOT__bus.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_boot_rom.configure(this, name(), "tb_boot_rom", "tb_boot_rom", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_boot_rom__axi_read.configure(this, name(), "tb_boot_rom.axi_read", "axi_read", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_boot_rom__check_bit.configure(this, name(), "tb_boot_rom.check_bit", "check_bit", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_boot_rom__check_eq.configure(this, name(), "tb_boot_rom.check_eq", "check_eq", -9, VerilatedScope::SCOPE_OTHER);
}

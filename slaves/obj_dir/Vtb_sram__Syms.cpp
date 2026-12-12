// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_sram__pch.h"
#include "Vtb_sram.h"
#include "Vtb_sram___024root.h"
#include "Vtb_sram_sram_inf.h"

// FUNCTIONS
Vtb_sram__Syms::~Vtb_sram__Syms()
{
}

Vtb_sram__Syms::Vtb_sram__Syms(VerilatedContext* contextp, const char* namep, Vtb_sram* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__tb_sram__DOT__bus{this, Verilated::catName(namep, "tb_sram.bus")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__tb_sram__DOT__bus = &TOP__tb_sram__DOT__bus;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__tb_sram__DOT__bus.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_sram.configure(this, name(), "tb_sram", "tb_sram", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_sram__axi_read.configure(this, name(), "tb_sram.axi_read", "axi_read", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_sram__check_bit.configure(this, name(), "tb_sram.check_bit", "check_bit", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_sram__check_eq2.configure(this, name(), "tb_sram.check_eq2", "check_eq2", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_sram__check_eq32.configure(this, name(), "tb_sram.check_eq32", "check_eq32", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_sram__protocol_error.configure(this, name(), "tb_sram.protocol_error", "protocol_error", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_sram__receive_bresp.configure(this, name(), "tb_sram.receive_bresp", "receive_bresp", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_sram__send_aw.configure(this, name(), "tb_sram.send_aw", "send_aw", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_sram__send_wdata.configure(this, name(), "tb_sram.send_wdata", "send_wdata", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_sram__word_index.configure(this, name(), "tb_sram.word_index", "word_index", -9, VerilatedScope::SCOPE_OTHER);
}

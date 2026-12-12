// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_SRAM__SYMS_H_
#define VERILATED_VTB_SRAM__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_sram.h"

// INCLUDE MODULE CLASSES
#include "Vtb_sram___024root.h"
#include "Vtb_sram_sram_inf.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_sram__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_sram* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_sram___024root             TOP;
    Vtb_sram_sram_inf              TOP__tb_sram__DOT__bus;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_sram;
    VerilatedScope __Vscope_tb_sram__axi_read;
    VerilatedScope __Vscope_tb_sram__check_bit;
    VerilatedScope __Vscope_tb_sram__check_eq2;
    VerilatedScope __Vscope_tb_sram__check_eq32;
    VerilatedScope __Vscope_tb_sram__protocol_error;
    VerilatedScope __Vscope_tb_sram__receive_bresp;
    VerilatedScope __Vscope_tb_sram__send_aw;
    VerilatedScope __Vscope_tb_sram__send_wdata;
    VerilatedScope __Vscope_tb_sram__word_index;

    // CONSTRUCTORS
    Vtb_sram__Syms(VerilatedContext* contextp, const char* namep, Vtb_sram* modelp);
    ~Vtb_sram__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard

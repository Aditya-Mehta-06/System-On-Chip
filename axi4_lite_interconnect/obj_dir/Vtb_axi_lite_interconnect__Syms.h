// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_AXI_LITE_INTERCONNECT__SYMS_H_
#define VERILATED_VTB_AXI_LITE_INTERCONNECT__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_axi_lite_interconnect.h"

// INCLUDE MODULE CLASSES
#include "Vtb_axi_lite_interconnect___024root.h"
#include "Vtb_axi_lite_interconnect_axi_lite_interconnect_inf.h"
#include "Vtb_axi_lite_interconnect_err_slave_axi_inf.h"
#include "Vtb_axi_lite_interconnect_axi_read_path_inf.h"
#include "Vtb_axi_lite_interconnect_axi_write_path_inf.h"
#include "Vtb_axi_lite_interconnect_arbiter_axi_inf.h"
#include "Vtb_axi_lite_interconnect_addr_decoder_axi_inf.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_axi_lite_interconnect__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_axi_lite_interconnect* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_axi_lite_interconnect___024root TOP;
    Vtb_axi_lite_interconnect_axi_lite_interconnect_inf TOP__tb_axi_lite_interconnect__DOT__bus;
    Vtb_axi_lite_interconnect_err_slave_axi_inf TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if;
    Vtb_axi_lite_interconnect_axi_read_path_inf TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if;
    Vtb_axi_lite_interconnect_addr_decoder_axi_inf TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if;
    Vtb_axi_lite_interconnect_arbiter_axi_inf TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if;
    Vtb_axi_lite_interconnect_addr_decoder_axi_inf TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if;
    Vtb_axi_lite_interconnect_arbiter_axi_inf TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if;
    Vtb_axi_lite_interconnect_axi_write_path_inf TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if;

    // CONSTRUCTORS
    Vtb_axi_lite_interconnect__Syms(VerilatedContext* contextp, const char* namep, Vtb_axi_lite_interconnect* modelp);
    ~Vtb_axi_lite_interconnect__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard

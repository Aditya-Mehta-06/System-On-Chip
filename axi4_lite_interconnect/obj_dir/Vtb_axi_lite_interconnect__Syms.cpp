// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect.h"
#include "Vtb_axi_lite_interconnect___024root.h"
#include "Vtb_axi_lite_interconnect_axi_lite_interconnect_inf.h"
#include "Vtb_axi_lite_interconnect_err_slave_axi_inf.h"
#include "Vtb_axi_lite_interconnect_axi_read_path_inf.h"
#include "Vtb_axi_lite_interconnect_axi_write_path_inf.h"
#include "Vtb_axi_lite_interconnect_arbiter_axi_inf.h"
#include "Vtb_axi_lite_interconnect_addr_decoder_axi_inf.h"

// FUNCTIONS
Vtb_axi_lite_interconnect__Syms::~Vtb_axi_lite_interconnect__Syms()
{
}

Vtb_axi_lite_interconnect__Syms::Vtb_axi_lite_interconnect__Syms(VerilatedContext* contextp, const char* namep, Vtb_axi_lite_interconnect* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__tb_axi_lite_interconnect__DOT__bus{this, Verilated::catName(namep, "tb_axi_lite_interconnect.bus")}
    , TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if{this, Verilated::catName(namep, "tb_axi_lite_interconnect.dut.err_slave_if")}
    , TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if{this, Verilated::catName(namep, "tb_axi_lite_interconnect.dut.read_if")}
    , TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if{this, Verilated::catName(namep, "tb_axi_lite_interconnect.dut.u_read_path.addr_decoder_if")}
    , TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if{this, Verilated::catName(namep, "tb_axi_lite_interconnect.dut.u_read_path.arbiter_if")}
    , TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if{this, Verilated::catName(namep, "tb_axi_lite_interconnect.dut.u_write_path.addr_decoder_if")}
    , TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if{this, Verilated::catName(namep, "tb_axi_lite_interconnect.dut.u_write_path.arbiter_if")}
    , TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if{this, Verilated::catName(namep, "tb_axi_lite_interconnect.dut.write_if")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__tb_axi_lite_interconnect__DOT__bus = &TOP__tb_axi_lite_interconnect__DOT__bus;
    TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if = &TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if;
    TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__read_if = &TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if;
    TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if = &TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if;
    TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if = &TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if;
    TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if = &TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if;
    TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if = &TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if;
    TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__write_if = &TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__tb_axi_lite_interconnect__DOT__bus.__Vconfigure(true);
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.__Vconfigure(true);
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if.__Vconfigure(true);
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if.__Vconfigure(true);
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if.__Vconfigure(true);
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if.__Vconfigure(false);
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if.__Vconfigure(false);
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if.__Vconfigure(true);
}

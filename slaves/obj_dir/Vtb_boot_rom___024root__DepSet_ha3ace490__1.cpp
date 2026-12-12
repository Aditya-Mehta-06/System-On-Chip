// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_boot_rom.h for the primary calling header

#include "Vtb_boot_rom__pch.h"
#include "Vtb_boot_rom__Syms.h"
#include "Vtb_boot_rom___024root.h"

VlCoroutine Vtb_boot_rom___024root___eval_initial__TOP__Vtiming__2__1(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_initial__TOP__Vtiming__2__1\n"); );
    // Init
    IData/*31:0*/ tb_boot_rom__DOT__rd_data;
    tb_boot_rom__DOT__rd_data = 0;
    CData/*1:0*/ tb_boot_rom__DOT__rd_resp;
    tb_boot_rom__DOT__rd_resp = 0;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk11__DOT__tx_idx;
    tb_boot_rom__DOT__unnamedblk11__DOT__tx_idx = 0;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk11__DOT__rx_idx;
    tb_boot_rom__DOT__unnamedblk11__DOT__rx_idx = 0;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk11__DOT__cyc;
    tb_boot_rom__DOT__unnamedblk11__DOT__cyc = 0;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk13__DOT__w;
    tb_boot_rom__DOT__unnamedblk13__DOT__w = 0;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk15__DOT__lfsr;
    tb_boot_rom__DOT__unnamedblk15__DOT__lfsr = 0;
    IData/*31:0*/ tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__t;
    tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__t = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__14__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__14__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__14__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__14__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__14__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__15__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__15__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__15__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__16__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__16__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__16__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__16__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__16__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__17__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__17__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__17__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__18__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__18__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__18__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__18__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__18__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__19__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__19__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__19__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__19__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__20__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__20__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__20__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__20__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__20__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__21__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__21__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__21__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__21__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__21__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__22__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__22__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__22__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__22__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__22__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__23__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__23__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__23__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__23__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__23__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__24__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__24__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__24__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__24__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__24__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__25__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__25__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__25__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__25__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__25__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__26__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__26__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__26__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__26__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__26__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__27__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__27__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__27__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__27__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__27__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__28__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__28__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__28__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__28__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__28__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__29__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__29__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__29__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__29__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__29__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__30__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__30__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__30__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__30__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__30__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__31__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__31__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__31__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__31__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__31__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__32__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__32__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__32__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__32__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__32__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__33__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__33__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__33__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__33__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__33__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__34__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__34__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__34__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__34__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__34__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__35__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__35__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__35__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__35__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__35__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__36__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__36__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__36__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__36__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__36__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__37__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__37__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__37__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__37__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__37__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__38__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__38__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__38__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__38__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__38__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__39__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__39__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__39__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__39__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__39__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__40__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__40__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__40__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__40__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__40__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__40__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__40__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__40__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__40__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__41__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__41__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__41__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__41__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__41__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__42__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__42__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__42__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__42__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__42__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__43__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__43__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__43__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__43__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__43__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__44__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__44__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__44__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__44__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__44__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__45__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__45__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__45__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__45__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__45__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__45__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__45__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__45__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__45__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__46__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__46__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__46__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__46__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__46__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__47__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__47__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__47__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__47__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__47__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__48__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__48__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__48__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__48__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__48__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__48__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__48__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__48__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__48__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__49__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__49__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__49__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__49__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__49__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__50__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__50__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__50__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__50__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__50__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__50__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__50__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__50__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__50__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__51__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__51__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__51__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__51__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__51__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__52__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__52__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__52__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__52__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__52__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__52__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__52__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__52__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__52__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__53__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__53__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__53__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__53__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__53__expected = 0;
    // Body
    {
        vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk2__DOT__i, vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk2__DOT__i 
                = ((IData)(1U) + vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__r_stall_cycles))))));
        vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout 
            = ((IData)(1U) + vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rdata = 0U;
            vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rresp = 0U;
            goto __Vlabel40;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rdata = 0U;
                vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rresp = 0U;
                goto __Vlabel40;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rdata = 0U;
                vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rresp = 0U;
                goto __Vlabel40;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk3__DOT__s, vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__r_stall_cycles)) {
            if (vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk3__DOT__s 
                = ((IData)(1U) + vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel40: ;
    }
    tb_boot_rom__DOT__rd_data = vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rdata;
    tb_boot_rom__DOT__rd_resp = vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__14__expected = 0xfeedfaceU;
    __Vtask_tb_boot_rom__DOT__check_eq__14__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__14__tag = std::string{"S3: 0xFFC+3 -> FEEDFACE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__14__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__14__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__14__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__14__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__14__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    VL_WRITEF("[Suite 4] Upper Address Bits Masking (ARADDR[31:12])...\n");
    vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks[0U] = 0x1000U;
    vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks[1U] = 0xfffff000U;
    vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks[2U] = 0xa5a5a000U;
    vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks[3U] = 0x80000000U;
    vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks[4U] = 0x12345000U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__addr = 
        (0x28U | vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
         [0U]);
    {
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
            goto __Vlabel41;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel41;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel41;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__15__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__15__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__15__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel41: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__15__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__15__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__16__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__16__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__16__tag = VL_SFORMATF_NX("S4: Upper mask 0x%08x -> DEADBEEF",
                                                                 32,
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
                                                                 [0U]) ;
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__16__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__16__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__16__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__addr = 
        (0x28U | vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
         [1U]);
    {
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
            goto __Vlabel42;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel42;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel42;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__15__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__15__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__15__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel42: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__15__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__15__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__16__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__16__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__16__tag = VL_SFORMATF_NX("S4: Upper mask 0x%08x -> DEADBEEF",
                                                                 32,
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
                                                                 [1U]) ;
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__16__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__16__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__16__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__addr = 
        (0x28U | vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
         [2U]);
    {
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
            goto __Vlabel43;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel43;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel43;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__15__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__15__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__15__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel43: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__15__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__15__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__16__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__16__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__16__tag = VL_SFORMATF_NX("S4: Upper mask 0x%08x -> DEADBEEF",
                                                                 32,
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
                                                                 [2U]) ;
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__16__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__16__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__16__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__addr = 
        (0x28U | vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
         [3U]);
    {
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
            goto __Vlabel44;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel44;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel44;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__15__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__15__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__15__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel44: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__15__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__15__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__16__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__16__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__16__tag = VL_SFORMATF_NX("S4: Upper mask 0x%08x -> DEADBEEF",
                                                                 32,
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
                                                                 [3U]) ;
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__16__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__16__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__16__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__15__addr = 
        (0x28U | vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
         [4U]);
    {
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__15__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__15__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
            goto __Vlabel45;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel45;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__15__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__15__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__15__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__15__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__15__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__15__rresp = 0U;
                goto __Vlabel45;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__15__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__15__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__15__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__15__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__15__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__15__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel45: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__15__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__15__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__16__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__16__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__16__tag = VL_SFORMATF_NX("S4: Upper mask 0x%08x -> DEADBEEF",
                                                                 32,
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk7__DOT__upper_masks
                                                                 [4U]) ;
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__16__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__16__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__16__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__16__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    VL_WRITEF("[Suite 5] ARPROT Sweep...\n");
    __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__addr = 0x2cU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
            goto __Vlabel46;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel46;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel46;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__17__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__17__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__17__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel46: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__17__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__17__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__18__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__18__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__18__tag = std::string{"S5: ARPROT=0 -> CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__18__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__18__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__18__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__prot = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__addr = 0x2cU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
            goto __Vlabel47;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel47;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel47;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__17__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__17__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__17__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel47: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__17__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__17__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__18__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__18__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__18__tag = std::string{"S5: ARPROT=1 -> CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__18__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__18__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__18__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__prot = 2U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__addr = 0x2cU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
            goto __Vlabel48;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel48;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel48;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__17__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__17__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__17__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel48: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__17__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__17__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__18__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__18__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__18__tag = std::string{"S5: ARPROT=2 -> CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__18__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__18__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__18__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__prot = 3U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__addr = 0x2cU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
            goto __Vlabel49;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel49;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel49;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__17__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__17__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__17__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel49: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__17__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__17__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__18__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__18__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__18__tag = std::string{"S5: ARPROT=3 -> CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__18__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__18__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__18__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__prot = 4U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__addr = 0x2cU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
            goto __Vlabel50;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel50;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel50;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__17__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__17__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__17__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel50: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__17__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__17__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__18__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__18__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__18__tag = std::string{"S5: ARPROT=4 -> CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__18__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__18__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__18__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__prot = 5U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__addr = 0x2cU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
            goto __Vlabel51;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel51;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel51;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__17__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__17__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__17__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel51: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__17__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__17__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__18__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__18__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__18__tag = std::string{"S5: ARPROT=5 -> CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__18__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__18__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__18__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__prot = 6U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__addr = 0x2cU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
            goto __Vlabel52;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel52;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel52;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__17__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__17__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__17__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel52: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__17__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__17__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__18__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__18__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__18__tag = std::string{"S5: ARPROT=6 -> CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__18__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__18__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__18__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__prot = 7U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__17__addr = 0x2cU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__17__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__17__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
            goto __Vlabel53;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel53;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__17__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__17__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__17__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__17__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__17__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__17__rresp = 0U;
                goto __Vlabel53;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__17__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__17__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__17__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__17__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__17__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__17__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel53: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__17__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__17__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__18__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__18__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__18__tag = std::string{"S5: ARPROT=7 -> CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__18__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__18__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__18__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__18__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    VL_WRITEF("[Suite 6] RREADY Back-Pressure, ARADDR Noise & Queued 2nd Request...\n");
    vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls[0U] = 1U;
    vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls[1U] = 2U;
    vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls[2U] = 5U;
    vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls[3U] = 0xfU;
    __Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles 
        = vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls
        [0U];
    __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__addr = 0x28U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__19__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__19__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
            goto __Vlabel54;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
                goto __Vlabel54;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
                goto __Vlabel54;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__19__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__19__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__19__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel54: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__19__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__19__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__20__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__20__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__20__tag = VL_SFORMATF_NX("S6A: Stall %0d cycles -> DEADBEEF",
                                                                 32,
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls
                                                                 [0U]) ;
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__20__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__20__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__20__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__20__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__20__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles 
        = vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls
        [1U];
    __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__addr = 0x28U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__19__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__19__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
            goto __Vlabel55;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
                goto __Vlabel55;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
                goto __Vlabel55;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__19__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__19__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__19__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel55: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__19__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__19__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__20__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__20__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__20__tag = VL_SFORMATF_NX("S6A: Stall %0d cycles -> DEADBEEF",
                                                                 32,
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls
                                                                 [1U]) ;
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__20__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__20__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__20__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__20__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__20__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles 
        = vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls
        [2U];
    __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__addr = 0x28U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__19__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__19__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
            goto __Vlabel56;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
                goto __Vlabel56;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
                goto __Vlabel56;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__19__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__19__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__19__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel56: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__19__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__19__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__20__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__20__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__20__tag = VL_SFORMATF_NX("S6A: Stall %0d cycles -> DEADBEEF",
                                                                 32,
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls
                                                                 [2U]) ;
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__20__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__20__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__20__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__20__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__20__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles 
        = vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls
        [3U];
    __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__19__addr = 0x28U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__19__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__19__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__19__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
            goto __Vlabel57;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
                goto __Vlabel57;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__19__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__19__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__19__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__19__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__19__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__19__rresp = 0U;
                goto __Vlabel57;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__19__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__19__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__19__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__19__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__19__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__19__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel57: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__19__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__19__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__20__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__20__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__20__tag = VL_SFORMATF_NX("S6A: Stall %0d cycles -> DEADBEEF",
                                                                 32,
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk9__DOT__stalls
                                                                 [3U]) ;
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__20__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__20__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__20__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__20__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__20__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       384);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x500ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (2ULL 
                                              | (0x1ffffffffcULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       388);
    __Vtask_tb_boot_rom__DOT__check_bit__21__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__21__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__21__tag = 
        std::string{"S6B: AR #1 accepted"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__21__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__21__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__21__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__21__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__21__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       391);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x580ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (2ULL 
                                              | (0x1ffffffffcULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       396);
    __Vtask_tb_boot_rom__DOT__check_bit__22__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__22__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__22__tag = 
        std::string{"S6B: R #1 stays valid during stall"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__22__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__22__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__23__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__23__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__23__tag = 
        std::string{"S6B: AR #2 blocked while R #1 active"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__23__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__23__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__24__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__24__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__24__tag = std::string{"S6B: R #1 data frozen at DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__24__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__24__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__24__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       396);
    __Vtask_tb_boot_rom__DOT__check_bit__22__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__22__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__22__tag = 
        std::string{"S6B: R #1 stays valid during stall"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__22__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__22__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__23__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__23__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__23__tag = 
        std::string{"S6B: AR #2 blocked while R #1 active"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__23__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__23__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__24__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__24__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__24__tag = std::string{"S6B: R #1 data frozen at DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__24__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__24__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__24__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       396);
    __Vtask_tb_boot_rom__DOT__check_bit__22__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__22__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__22__tag = 
        std::string{"S6B: R #1 stays valid during stall"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__22__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__22__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__23__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__23__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__23__tag = 
        std::string{"S6B: AR #2 blocked while R #1 active"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__23__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__23__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__24__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__24__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__24__tag = std::string{"S6B: R #1 data frozen at DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__24__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__24__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__24__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       396);
    __Vtask_tb_boot_rom__DOT__check_bit__22__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__22__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__22__tag = 
        std::string{"S6B: R #1 stays valid during stall"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__22__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__22__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__23__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__23__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__23__tag = 
        std::string{"S6B: AR #2 blocked while R #1 active"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__23__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__23__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__24__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__24__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__24__tag = std::string{"S6B: R #1 data frozen at DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__24__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__24__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__24__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       396);
    __Vtask_tb_boot_rom__DOT__check_bit__22__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__22__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__22__tag = 
        std::string{"S6B: R #1 stays valid during stall"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__22__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__22__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__23__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__23__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__23__tag = 
        std::string{"S6B: AR #2 blocked while R #1 active"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__23__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__23__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__24__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__24__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__24__tag = std::string{"S6B: R #1 data frozen at DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__24__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__24__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__24__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       396);
    __Vtask_tb_boot_rom__DOT__check_bit__22__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__22__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__22__tag = 
        std::string{"S6B: R #1 stays valid during stall"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__22__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__22__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__22__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__23__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__23__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__23__tag = 
        std::string{"S6B: AR #2 blocked while R #1 active"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__23__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__23__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__23__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__24__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__24__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__24__tag = std::string{"S6B: R #1 data frozen at DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__24__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__24__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__24__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__24__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       402);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                              | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       404);
    __Vtask_tb_boot_rom__DOT__check_eq__25__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__25__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__25__tag = std::string{"S6B: R #1 completes with DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__25__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__25__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__25__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__25__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__25__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       407);
    __Vtask_tb_boot_rom__DOT__check_bit__26__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__26__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__26__tag = 
        std::string{"S6B: AR #2 accepted right after R #1"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__26__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__26__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__26__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__26__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__26__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__27__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__27__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__27__tag = 
        std::string{"S6B: RVALID low on AR #2 cycle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__27__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__27__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__27__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__27__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__27__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       411);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       413);
    __Vtask_tb_boot_rom__DOT__check_bit__28__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__28__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__28__tag = 
        std::string{"S6B: R #2 valid"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__28__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__28__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__28__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__28__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__28__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__29__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__29__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__29__tag = std::string{"S6B: R #2 completes with CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__29__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__29__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__29__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__29__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__29__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       417);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    VL_WRITEF("[Suite 7] Proactive RREADY=1 Before ARVALID...\n");
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       424);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                              | (0x1ffffffffcULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       428);
    __Vtask_tb_boot_rom__DOT__check_bit__30__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__30__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__30__tag = 
        std::string{"S7: RVALID stays 0 with proactive RREADY"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__30__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__30__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__30__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__30__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__30__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       428);
    __Vtask_tb_boot_rom__DOT__check_bit__30__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__30__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__30__tag = 
        std::string{"S7: RVALID stays 0 with proactive RREADY"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__30__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__30__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__30__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__30__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__30__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       428);
    __Vtask_tb_boot_rom__DOT__check_bit__30__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__30__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__30__tag = 
        std::string{"S7: RVALID stays 0 with proactive RREADY"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__30__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__30__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__30__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__30__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__30__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       432);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ff80ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (2ULL 
                                              | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       435);
    __Vtask_tb_boot_rom__DOT__check_bit__31__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__31__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__31__tag = 
        std::string{"S7: ARREADY=1 on AR edge"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__31__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__31__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__31__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__31__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__31__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__32__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__32__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__32__tag = 
        std::string{"S7: RVALID=0 on AR edge"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__32__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__32__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__32__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__32__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__32__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       439);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       441);
    __Vtask_tb_boot_rom__DOT__check_bit__33__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__33__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__33__tag = 
        std::string{"S7: RVALID=1 on R edge"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__33__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__33__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__33__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__33__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__33__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__34__expected = 0xfeedfaceU;
    __Vtask_tb_boot_rom__DOT__check_eq__34__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__34__tag = std::string{"S7: RDATA == FEEDFACE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__34__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__34__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__34__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__34__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__34__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       445);
    __Vtask_tb_boot_rom__DOT__check_bit__35__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__35__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__35__tag = 
        std::string{"S7: RVALID drops cleanly after 1 pulse"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__35__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__35__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__35__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__35__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__35__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    VL_WRITEF("[Suite 8] Back-to-Back Streaming Throughput (32 Reads)...\n");
    tb_boot_rom__DOT__unnamedblk11__DOT__tx_idx = 0U;
    tb_boot_rom__DOT__unnamedblk11__DOT__rx_idx = 0U;
    tb_boot_rom__DOT__unnamedblk11__DOT__cyc = 0U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0U] = 0U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[1U] = 0x400U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[2U] = 0x7fcU;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[3U] = 0xff0U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[4U] = 0x10U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[5U] = 0x400U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[6U] = 0x7fcU;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[7U] = 0xff0U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[8U] = 0x20U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[9U] = 0x400U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0xaU] = 0x7fcU;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0xbU] = 0xff0U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0xcU] = 0x30U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0xdU] = 0x400U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0xeU] = 0x7fcU;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0xfU] = 0xff0U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x10U] = 0x40U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x11U] = 0x400U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x12U] = 0x7fcU;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x13U] = 0xff0U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x14U] = 0x50U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x15U] = 0x400U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x16U] = 0x7fcU;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x17U] = 0xff0U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x18U] = 0x60U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x19U] = 0x400U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x1aU] = 0x7fcU;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x1bU] = 0xff0U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x1cU] = 0x70U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x1dU] = 0x400U;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x1eU] = 0x7fcU;
    vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr[0x1fU] = 0xff0U;
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       469);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (3ULL 
                                              | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = ((0x1fULL 
                                               & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                                              | ((QData)((IData)(
                                                                 vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr
                                                                 [0U])) 
                                                 << 5U));
    while ((VL_GTS_III(32, 0x20U, tb_boot_rom__DOT__unnamedblk11__DOT__rx_idx) 
            & VL_GTS_III(32, 0xc0U, tb_boot_rom__DOT__unnamedblk11__DOT__cyc))) {
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           475);
        tb_boot_rom__DOT__unnamedblk11__DOT__cyc = 
            ((IData)(1U) + tb_boot_rom__DOT__unnamedblk11__DOT__cyc);
        if ((1U & ((IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out) 
                   & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.in)))) {
            __Vtask_tb_boot_rom__DOT__check_eq__36__expected 
                = vlSelf->tb_boot_rom__DOT__golden_rom
                [(0x3ffU & (vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr
                            [(0x1fU & tb_boot_rom__DOT__unnamedblk11__DOT__rx_idx)] 
                            >> 2U))];
            __Vtask_tb_boot_rom__DOT__check_eq__36__actual 
                = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                           >> 3U));
            __Vtask_tb_boot_rom__DOT__check_eq__36__tag 
                = VL_SFORMATF_NX("S8: Stream[%0d]",
                                 32,tb_boot_rom__DOT__unnamedblk11__DOT__rx_idx) ;
            if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__36__actual 
                           == __Vtask_tb_boot_rom__DOT__check_eq__36__expected))) {
                vlSelf->tb_boot_rom__DOT__pass_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__pass_cnt);
            } else {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_boot_rom__DOT__check_eq__36__tag),
                          32,__Vtask_tb_boot_rom__DOT__check_eq__36__expected,
                          32,__Vtask_tb_boot_rom__DOT__check_eq__36__actual);
                VL_STOP_MT("tb_boot_rom.sv", 138, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
            }
            tb_boot_rom__DOT__unnamedblk11__DOT__rx_idx 
                = ((IData)(1U) + tb_boot_rom__DOT__unnamedblk11__DOT__rx_idx);
        }
        if ((IData)(((vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                      >> 1U) & (vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                >> 0x23U)))) {
            tb_boot_rom__DOT__unnamedblk11__DOT__tx_idx 
                = ((IData)(1U) + tb_boot_rom__DOT__unnamedblk11__DOT__tx_idx);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           485);
        if (VL_GTS_III(32, 0x20U, tb_boot_rom__DOT__unnamedblk11__DOT__tx_idx)) {
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (2ULL | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)(vlSelf->tb_boot_rom__DOT__unnamedblk11__DOT__stream_addr
                                      [(0x1fU & tb_boot_rom__DOT__unnamedblk11__DOT__tx_idx)])) 
                      << 5U));
        } else {
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        }
    }
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    __Vtask_tb_boot_rom__DOT__check_eq__37__expected = 0x20U;
    __Vtask_tb_boot_rom__DOT__check_eq__37__actual 
        = tb_boot_rom__DOT__unnamedblk11__DOT__rx_idx;
    __Vtask_tb_boot_rom__DOT__check_eq__37__tag = std::string{"S8: All 32 streamed reads completed"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__37__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__37__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__37__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__37__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__37__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__38__expected = 0x40U;
    __Vtask_tb_boot_rom__DOT__check_eq__38__actual 
        = tb_boot_rom__DOT__unnamedblk11__DOT__cyc;
    __Vtask_tb_boot_rom__DOT__check_eq__38__tag = std::string{"S8: Exact 2-cycle/read throughput (64 cycles)"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__38__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__38__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__38__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__38__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__38__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    VL_WRITEF("[Suite 9] Mid-Flight Reset Torture...\n");
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       505);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x500ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (2ULL 
                                              | (0x1ffffffffcULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSelf->tb_boot_rom__DOT__rst_n = 0U;
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       510);
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       511);
    vlSelf->tb_boot_rom__DOT__rst_n = 1U;
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    __Vtask_tb_boot_rom__DOT__check_bit__39__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__39__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__39__tag = 
        std::string{"S9A: RVALID=0 after reset on AR edge"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__39__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__39__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__39__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__39__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__39__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__40__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__40__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__40__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__40__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__40__addr = 0x2cU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__40__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__40__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__40__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__40__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__40__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__40__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__40__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__40__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__40__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__40__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__40__rresp = 0U;
            goto __Vlabel58;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__40__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__40__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__40__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__40__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__40__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__40__rresp = 0U;
                goto __Vlabel58;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__40__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__40__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__40__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__40__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__40__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__40__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__40__rresp = 0U;
                goto __Vlabel58;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__40__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__40__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__40__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__40__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__40__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__40__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel58: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__40__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__40__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__41__expected = 0xcafebabeU;
    __Vtask_tb_boot_rom__DOT__check_eq__41__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__41__tag = std::string{"S9A: Recovery read -> CAFEBABE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__41__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__41__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__41__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__41__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__41__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       519);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x500ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (2ULL 
                                              | (0x1ffffffffcULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       523);
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       524);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    __Vtask_tb_boot_rom__DOT__check_bit__42__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__42__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__42__tag = 
        std::string{"S9B: RVALID high before mid-stall reset"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__42__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__42__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__42__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__42__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__42__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    vlSelf->tb_boot_rom__DOT__rst_n = 0U;
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       528);
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       529);
    vlSelf->tb_boot_rom__DOT__rst_n = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__43__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__43__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__43__tag = 
        std::string{"S9B: RVALID cleared immediately by reset"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__43__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__43__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__43__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__43__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__43__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__44__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__44__actual 
        = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                   >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__44__tag = std::string{"S9B: RDATA cleared to 0 by reset"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__44__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__44__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__44__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__44__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__44__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__45__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__45__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__45__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__45__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__45__addr = 0x30U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__45__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__45__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__45__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__45__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__45__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__45__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__45__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__45__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__45__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__45__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__45__rresp = 0U;
            goto __Vlabel59;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__45__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__45__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__45__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__45__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__45__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__45__rresp = 0U;
                goto __Vlabel59;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__45__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__45__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__45__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__45__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__45__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__45__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__45__rresp = 0U;
                goto __Vlabel59;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__45__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__45__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__45__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__45__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__45__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__45__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel59: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__45__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__45__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__46__expected = 0x12345678U;
    __Vtask_tb_boot_rom__DOT__check_eq__46__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__46__tag = std::string{"S9B: Recovery read -> 12345678"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__46__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__46__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__46__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__46__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__46__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       537);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x680ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (2ULL 
                                              | (0x1ffffffffcULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       541);
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       542);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                              | (0x1ffffffffcULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSelf->tb_boot_rom__DOT__rst_n = 0U;
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       546);
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       547);
    vlSelf->tb_boot_rom__DOT__rst_n = 1U;
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    __Vtask_tb_boot_rom__DOT__check_bit__47__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__47__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__47__tag = 
        std::string{"S9C: RVALID=0 after reset on R edge"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__47__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__47__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__47__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__47__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__47__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__48__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__48__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__48__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__48__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__48__addr = 0xffcU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__48__ar_idle_cycles)) {
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               182);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                   | ((QData)((IData)((0xbad00000U 
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__48__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__48__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__48__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__48__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__48__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__48__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__48__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__48__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__48__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__48__rresp = 0U;
            goto __Vlabel60;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__48__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__48__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__48__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__48__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__48__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__48__rresp = 0U;
                goto __Vlabel60;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__48__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__48__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__48__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__48__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__48__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__48__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__48__rresp = 0U;
                goto __Vlabel60;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__48__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__48__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__48__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk3__DOT__s, 2U))))) 
                          << 5U));
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               232);
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               233);
            __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__48__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__48__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__48__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel60: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__48__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__48__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__49__expected = 0xfeedfaceU;
    __Vtask_tb_boot_rom__DOT__check_eq__49__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__49__tag = std::string{"S9C: Recovery read -> FEEDFACE"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__49__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__49__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__49__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__49__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__49__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    VL_WRITEF("[Suite 10] Exhaustive 4 KB Sweep (All 1,024 Words)...\n");
    tb_boot_rom__DOT__unnamedblk13__DOT__w = 0U;
    while (VL_GTS_III(32, 0x400U, tb_boot_rom__DOT__unnamedblk13__DOT__w)) {
        vlSelf->tb_boot_rom__DOT__unnamedblk13__DOT__unnamedblk14__DOT__test_addr 
            = ((tb_boot_rom__DOT__unnamedblk13__DOT__w 
                << 0x16U) | ((0xffcU & (tb_boot_rom__DOT__unnamedblk13__DOT__w 
                                        << 2U)) | (3U 
                                                   & tb_boot_rom__DOT__unnamedblk13__DOT__w)));
        vlSelf->tb_boot_rom__DOT__unnamedblk13__DOT__unnamedblk14__DOT__stall_dly 
            = ((0U == VL_MODDIVS_III(32, tb_boot_rom__DOT__unnamedblk13__DOT__w, (IData)(0x11U)))
                ? 2U : 0U);
        __Vtask_tb_boot_rom__DOT__axi_read__50__noise_araddr_during_stall = 1U;
        __Vtask_tb_boot_rom__DOT__axi_read__50__prot 
            = (7U & tb_boot_rom__DOT__unnamedblk13__DOT__w);
        __Vtask_tb_boot_rom__DOT__axi_read__50__r_stall_cycles 
            = vlSelf->tb_boot_rom__DOT__unnamedblk13__DOT__unnamedblk14__DOT__stall_dly;
        __Vtask_tb_boot_rom__DOT__axi_read__50__ar_idle_cycles = 0U;
        __Vtask_tb_boot_rom__DOT__axi_read__50__addr 
            = vlSelf->tb_boot_rom__DOT__unnamedblk13__DOT__unnamedblk14__DOT__test_addr;
        {
            __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk2__DOT__i = 0U;
            while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__50__ar_idle_cycles)) {
                co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   182);
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((0xbad00000U 
                                           | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk2__DOT__i, 2U)))) 
                          << 5U));
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
                __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk2__DOT__i 
                    = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk2__DOT__i);
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               189);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__50__addr)) 
                    << 5U) | (QData)((IData)((2U | 
                                              (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__50__prot) 
                                                << 2U) 
                                               | (0U 
                                                  == __Vtask_tb_boot_rom__DOT__axi_read__50__r_stall_cycles))))));
            __Vtask_tb_boot_rom__DOT__axi_read__50__timeout = 0U;
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__50__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__50__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__50__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__50__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__50__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__50__rresp = 0U;
                goto __Vlabel61;
            }
            while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                     >> 0x23U))))) {
                co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(posedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   197);
                __Vtask_tb_boot_rom__DOT__axi_read__50__timeout 
                    = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__50__timeout);
                if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__50__timeout))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              __Vtask_tb_boot_rom__DOT__axi_read__50__addr);
                    VL_STOP_MT("tb_boot_rom.sv", 200, "");
                    vlSelf->tb_boot_rom__DOT__fail_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                    __Vtask_tb_boot_rom__DOT__axi_read__50__rdata = 0U;
                    __Vtask_tb_boot_rom__DOT__axi_read__50__rresp = 0U;
                    goto __Vlabel61;
                }
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               209);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__50__timeout = 0U;
            while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
                co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(posedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   214);
                __Vtask_tb_boot_rom__DOT__axi_read__50__timeout 
                    = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__50__timeout);
                if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__50__timeout))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              __Vtask_tb_boot_rom__DOT__axi_read__50__addr);
                    VL_STOP_MT("tb_boot_rom.sv", 217, "");
                    vlSelf->tb_boot_rom__DOT__fail_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                    __Vtask_tb_boot_rom__DOT__axi_read__50__rdata = 0U;
                    __Vtask_tb_boot_rom__DOT__axi_read__50__rresp = 0U;
                    goto __Vlabel61;
                }
                co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   223);
            }
            __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk3__DOT__s = 0U;
            while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__50__r_stall_cycles)) {
                if (__Vtask_tb_boot_rom__DOT__axi_read__50__noise_araddr_during_stall) {
                    vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                        = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                           | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__50__addr 
                                               ^ ((IData)(0x3fcU) 
                                                  - 
                                                  VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk3__DOT__s, 2U))))) 
                              << 5U));
                }
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
                co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(posedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   232);
                co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   233);
                __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk3__DOT__s 
                    = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__50__unnamedblk3__DOT__s);
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (1ULL | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               238);
            __Vtask_tb_boot_rom__DOT__axi_read__50__rdata 
                = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                           >> 3U));
            __Vtask_tb_boot_rom__DOT__axi_read__50__rresp 
                = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 1U)));
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               242);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vlabel61: ;
        }
        tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__50__rdata;
        tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__50__rresp;
        __Vtask_tb_boot_rom__DOT__check_eq__51__expected 
            = vlSelf->tb_boot_rom__DOT__golden_rom[
            (0x3ffU & tb_boot_rom__DOT__unnamedblk13__DOT__w)];
        __Vtask_tb_boot_rom__DOT__check_eq__51__actual 
            = tb_boot_rom__DOT__rd_data;
        __Vtask_tb_boot_rom__DOT__check_eq__51__tag 
            = VL_SFORMATF_NX("S10: Word 0x%03x",32,
                             tb_boot_rom__DOT__unnamedblk13__DOT__w) ;
        if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__51__actual 
                       == __Vtask_tb_boot_rom__DOT__check_eq__51__expected))) {
            vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_boot_rom__DOT__check_eq__51__tag),
                      32,__Vtask_tb_boot_rom__DOT__check_eq__51__expected,
                      32,__Vtask_tb_boot_rom__DOT__check_eq__51__actual);
            VL_STOP_MT("tb_boot_rom.sv", 138, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
        }
        tb_boot_rom__DOT__unnamedblk13__DOT__w = ((IData)(1U) 
                                                  + tb_boot_rom__DOT__unnamedblk13__DOT__w);
    }
    VL_WRITEF("[Suite 11] Deterministic Pseudo-Random Torture (500 Transactions)...\n");
    tb_boot_rom__DOT__unnamedblk15__DOT__lfsr = 0xace1beefU;
    tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__t = 0U;
    while (VL_GTS_III(32, 0x1f4U, tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__t)) {
        tb_boot_rom__DOT__unnamedblk15__DOT__lfsr = 
            ((tb_boot_rom__DOT__unnamedblk15__DOT__lfsr 
              << 1U) | (1U & VL_REDXOR_32((0x80200003U 
                                           & tb_boot_rom__DOT__unnamedblk15__DOT__lfsr))));
        vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_addr 
            = tb_boot_rom__DOT__unnamedblk15__DOT__lfsr;
        vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__idle_dly 
            = (3U & (tb_boot_rom__DOT__unnamedblk15__DOT__lfsr 
                     >> 0xeU));
        vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__stall_dly 
            = (7U & (tb_boot_rom__DOT__unnamedblk15__DOT__lfsr 
                     >> 0x11U));
        vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_prot 
            = (7U & (tb_boot_rom__DOT__unnamedblk15__DOT__lfsr 
                     >> 0x14U));
        __Vtask_tb_boot_rom__DOT__axi_read__52__noise_araddr_during_stall = 1U;
        __Vtask_tb_boot_rom__DOT__axi_read__52__prot 
            = vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_prot;
        __Vtask_tb_boot_rom__DOT__axi_read__52__r_stall_cycles 
            = vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__stall_dly;
        __Vtask_tb_boot_rom__DOT__axi_read__52__ar_idle_cycles 
            = vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__idle_dly;
        __Vtask_tb_boot_rom__DOT__axi_read__52__addr 
            = vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_addr;
        {
            __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk2__DOT__i = 0U;
            while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__52__ar_idle_cycles)) {
                co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   182);
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((0xbad00000U 
                                           | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk2__DOT__i, 2U)))) 
                          << 5U));
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
                __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk2__DOT__i 
                    = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk2__DOT__i);
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               189);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__52__addr)) 
                    << 5U) | (QData)((IData)((2U | 
                                              (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__52__prot) 
                                                << 2U) 
                                               | (0U 
                                                  == __Vtask_tb_boot_rom__DOT__axi_read__52__r_stall_cycles))))));
            __Vtask_tb_boot_rom__DOT__axi_read__52__timeout = 0U;
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__52__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__52__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__52__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__52__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__52__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__52__rresp = 0U;
                goto __Vlabel62;
            }
            while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                     >> 0x23U))))) {
                co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(posedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   197);
                __Vtask_tb_boot_rom__DOT__axi_read__52__timeout 
                    = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__52__timeout);
                if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__52__timeout))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              __Vtask_tb_boot_rom__DOT__axi_read__52__addr);
                    VL_STOP_MT("tb_boot_rom.sv", 200, "");
                    vlSelf->tb_boot_rom__DOT__fail_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                    __Vtask_tb_boot_rom__DOT__axi_read__52__rdata = 0U;
                    __Vtask_tb_boot_rom__DOT__axi_read__52__rresp = 0U;
                    goto __Vlabel62;
                }
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               209);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffdULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__52__timeout = 0U;
            while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
                co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(posedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   214);
                __Vtask_tb_boot_rom__DOT__axi_read__52__timeout 
                    = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__52__timeout);
                if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__52__timeout))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              __Vtask_tb_boot_rom__DOT__axi_read__52__addr);
                    VL_STOP_MT("tb_boot_rom.sv", 217, "");
                    vlSelf->tb_boot_rom__DOT__fail_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                    __Vtask_tb_boot_rom__DOT__axi_read__52__rdata = 0U;
                    __Vtask_tb_boot_rom__DOT__axi_read__52__rresp = 0U;
                    goto __Vlabel62;
                }
                co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   223);
            }
            __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk3__DOT__s = 0U;
            while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__52__r_stall_cycles)) {
                if (__Vtask_tb_boot_rom__DOT__axi_read__52__noise_araddr_during_stall) {
                    vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                        = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                           | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__52__addr 
                                               ^ ((IData)(0x3fcU) 
                                                  - 
                                                  VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk3__DOT__s, 2U))))) 
                              << 5U));
                }
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
                co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(posedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   232);
                co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_boot_rom.clk)", 
                                                                   "tb_boot_rom.sv", 
                                                                   233);
                __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk3__DOT__s 
                    = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__52__unnamedblk3__DOT__s);
            }
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (1ULL | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               238);
            __Vtask_tb_boot_rom__DOT__axi_read__52__rdata 
                = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                           >> 3U));
            __Vtask_tb_boot_rom__DOT__axi_read__52__rresp 
                = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 1U)));
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               242);
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vlabel62: ;
        }
        tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__52__rdata;
        tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__52__rresp;
        __Vtask_tb_boot_rom__DOT__check_eq__53__expected 
            = vlSelf->tb_boot_rom__DOT__golden_rom[
            (0x3ffU & (vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_addr 
                       >> 2U))];
        __Vtask_tb_boot_rom__DOT__check_eq__53__actual 
            = tb_boot_rom__DOT__rd_data;
        __Vtask_tb_boot_rom__DOT__check_eq__53__tag 
            = VL_SFORMATF_NX("S11: Torture[%0d] addr=0x%08x",
                             32,tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__t,
                             32,vlSelf->tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__unnamedblk17__DOT__rand_addr) ;
        if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__53__actual 
                       == __Vtask_tb_boot_rom__DOT__check_eq__53__expected))) {
            vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_boot_rom__DOT__check_eq__53__tag),
                      32,__Vtask_tb_boot_rom__DOT__check_eq__53__expected,
                      32,__Vtask_tb_boot_rom__DOT__check_eq__53__actual);
            VL_STOP_MT("tb_boot_rom.sv", 138, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
        }
        tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__t 
            = ((IData)(1U) + tb_boot_rom__DOT__unnamedblk15__DOT__unnamedblk16__DOT__t);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       594);
    VL_WRITEF("============================================================\n  TEST SUMMARY\n    Checks Passed     : %0d\n    Checks Failed     : %0d\n    Protocol Errors   : %0d\n============================================================\n",
              32,vlSelf->tb_boot_rom__DOT__pass_cnt,
              32,vlSelf->tb_boot_rom__DOT__fail_cnt,
              32,vlSelf->tb_boot_rom__DOT__proto_err_cnt);
    if (VL_LIKELY(((0U == vlSelf->tb_boot_rom__DOT__fail_cnt) 
                   & (0U == vlSelf->tb_boot_rom__DOT__proto_err_cnt)))) {
        VL_WRITEF("  RESULT: ALL BOOT ROM TESTS PASSED!\n");
    } else {
        VL_WRITEF("[%0t] %%Fatal: tb_boot_rom.sv:605: Assertion failed in %Ntb_boot_rom:   RESULT: BOOT ROM VERIFICATION FAILED!\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb_boot_rom.sv", 605, "");
    }
    VL_FINISH_MT("tb_boot_rom.sv", 608, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_boot_rom___024root___dump_triggers__act(Vtb_boot_rom___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_boot_rom___024root___eval_triggers__act(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_boot_rom__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_boot_rom__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(2U, ((~ (IData)(vlSelf->tb_boot_rom__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_boot_rom__DOT__clk__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_boot_rom__DOT__clk__0 
        = vlSelf->tb_boot_rom__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_boot_rom___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_boot_rom___024root___act_comb__TOP__0(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___act_comb__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb_boot_rom__DOT__dut__DOT__ar_handshake;
    tb_boot_rom__DOT__dut__DOT__ar_handshake = 0;
    CData/*0:0*/ tb_boot_rom__DOT__dut__DOT__r_handshake;
    tb_boot_rom__DOT__dut__DOT__r_handshake = 0;
    SData/*9:0*/ tb_boot_rom__DOT__dut__DOT__temp_addr;
    tb_boot_rom__DOT__dut__DOT__temp_addr = 0;
    // Body
    vlSymsp->TOP__tb_boot_rom__DOT__bus.out = (((QData)((IData)(
                                                                (1U 
                                                                 & (~ (IData)(vlSelf->tb_boot_rom__DOT__dut__DOT__rvalid_reg))))) 
                                                << 0x23U) 
                                               | (((QData)((IData)(vlSelf->tb_boot_rom__DOT__dut__DOT__temp_rdata)) 
                                                   << 3U) 
                                                  | (QData)((IData)(vlSelf->tb_boot_rom__DOT__dut__DOT__rvalid_reg))));
    tb_boot_rom__DOT__dut__DOT__temp_addr = (0x3ffU 
                                             & (IData)(
                                                       (vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                                                        >> 7U)));
    vlSelf->tb_boot_rom__DOT__dut__DOT__rvalid_next 
        = vlSelf->tb_boot_rom__DOT__dut__DOT__rvalid_reg;
    vlSelf->tb_boot_rom__DOT__dut__DOT__temp_rdata_next 
        = vlSelf->tb_boot_rom__DOT__dut__DOT__temp_rdata;
    tb_boot_rom__DOT__dut__DOT__ar_handshake = (IData)(
                                                       ((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                                         >> 0x23U) 
                                                        & (vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                                                           >> 1U)));
    tb_boot_rom__DOT__dut__DOT__r_handshake = (1U & 
                                               ((IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out) 
                                                & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.in)));
    if (tb_boot_rom__DOT__dut__DOT__ar_handshake) {
        vlSelf->tb_boot_rom__DOT__dut__DOT__rvalid_next = 1U;
        vlSelf->tb_boot_rom__DOT__dut__DOT__temp_rdata_next 
            = vlSelf->tb_boot_rom__DOT__dut__DOT__rom
            [tb_boot_rom__DOT__dut__DOT__temp_addr];
    } else if (tb_boot_rom__DOT__dut__DOT__r_handshake) {
        vlSelf->tb_boot_rom__DOT__dut__DOT__rvalid_next = 0U;
    }
}

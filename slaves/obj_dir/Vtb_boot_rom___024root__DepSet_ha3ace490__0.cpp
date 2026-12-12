// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_boot_rom.h for the primary calling header

#include "Vtb_boot_rom__pch.h"
#include "Vtb_boot_rom__Syms.h"
#include "Vtb_boot_rom___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_boot_rom___024root___eval_initial__TOP__Vtiming__1(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Init
    CData/*0:0*/ tb_boot_rom__DOT__mon_hold_active;
    tb_boot_rom__DOT__mon_hold_active = 0;
    IData/*31:0*/ tb_boot_rom__DOT__mon_held_rdata;
    tb_boot_rom__DOT__mon_held_rdata = 0;
    CData/*1:0*/ tb_boot_rom__DOT__mon_held_rresp;
    tb_boot_rom__DOT__mon_held_rresp = 0;
    CData/*0:0*/ tb_boot_rom__DOT__mon_prev_in_reset;
    tb_boot_rom__DOT__mon_prev_in_reset = 0;
    // Body
    tb_boot_rom__DOT__mon_hold_active = 0U;
    tb_boot_rom__DOT__mon_held_rdata = 0U;
    tb_boot_rom__DOT__mon_held_rresp = 0U;
    tb_boot_rom__DOT__mon_prev_in_reset = 0U;
    while (1U) {
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           60);
        if (vlSelf->tb_boot_rom__DOT__rst_n) {
            if (tb_boot_rom__DOT__mon_prev_in_reset) {
                if (VL_UNLIKELY((1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:68: Assertion failed in %Ntb_boot_rom: [PROTO] RVALID was not 0 after reset (got %b)\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),1,
                              (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)));
                    VL_STOP_MT("tb_boot_rom.sv", 68, "");
                    vlSelf->tb_boot_rom__DOT__proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__proto_err_cnt);
                }
                tb_boot_rom__DOT__mon_prev_in_reset = 0U;
            }
            if (tb_boot_rom__DOT__mon_hold_active) {
                if (VL_UNLIKELY((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out))))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:84: Assertion failed in %Ntb_boot_rom: [PROTO] RVALID dropped before RREADY handshake!\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name());
                    VL_STOP_MT("tb_boot_rom.sv", 84, "");
                    vlSelf->tb_boot_rom__DOT__proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__proto_err_cnt);
                }
                if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                          >> 3U)) != tb_boot_rom__DOT__mon_held_rdata))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:88: Assertion failed in %Ntb_boot_rom: [PROTO] RDATA mutated while stalled! Expected 0x%08x, got 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              tb_boot_rom__DOT__mon_held_rdata,
                              32,(IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                          >> 3U)));
                    VL_STOP_MT("tb_boot_rom.sv", 88, "");
                    vlSelf->tb_boot_rom__DOT__proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__proto_err_cnt);
                }
                if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                                >> 1U))) 
                                 != (IData)(tb_boot_rom__DOT__mon_held_rresp)))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:93: Assertion failed in %Ntb_boot_rom: [PROTO] RRESP mutated while stalled! Expected %b, got %b\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),2,
                              (IData)(tb_boot_rom__DOT__mon_held_rresp),
                              2,(3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                               >> 1U))));
                    VL_STOP_MT("tb_boot_rom.sv", 93, "");
                    vlSelf->tb_boot_rom__DOT__proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__proto_err_cnt);
                }
            }
            if ((1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out))) {
                if (VL_UNLIKELY((0U != (3U & (IData)(
                                                     (vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                                      >> 1U)))))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:106: Assertion failed in %Ntb_boot_rom: [PROTO] Boot ROM returned non-OKAY RRESP=%b\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),2,
                              (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                             >> 1U))));
                    VL_STOP_MT("tb_boot_rom.sv", 106, "");
                    vlSelf->tb_boot_rom__DOT__proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__proto_err_cnt);
                }
                if (VL_UNLIKELY((1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                               >> 0x23U))))) {
                    VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:110: Assertion failed in %Ntb_boot_rom: [PROTO] ARREADY was high while RVALID=1 (overwrite / loop risk)\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name());
                    VL_STOP_MT("tb_boot_rom.sv", 110, "");
                    vlSelf->tb_boot_rom__DOT__proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__proto_err_cnt);
                }
            }
            if ((1U & ((IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out) 
                       & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.in))))) {
                tb_boot_rom__DOT__mon_hold_active = 1U;
                tb_boot_rom__DOT__mon_held_rdata = (IData)(
                                                           (vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                                            >> 3U));
                tb_boot_rom__DOT__mon_held_rresp = 
                    (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                   >> 1U)));
            } else if ((1U & ((IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out) 
                              & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.in)))) {
                tb_boot_rom__DOT__mon_hold_active = 0U;
            }
        } else {
            tb_boot_rom__DOT__mon_hold_active = 0U;
            tb_boot_rom__DOT__mon_prev_in_reset = 1U;
        }
    }
}

VlCoroutine Vtb_boot_rom___024root___eval_initial__TOP__Vtiming__2__0(Vtb_boot_rom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_boot_rom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_boot_rom___024root___eval_initial__TOP__Vtiming__2__0\n"); );
    // Init
    IData/*31:0*/ tb_boot_rom__DOT__rd_data;
    tb_boot_rom__DOT__rd_data = 0;
    CData/*1:0*/ tb_boot_rom__DOT__rd_resp;
    tb_boot_rom__DOT__rd_resp = 0;
    IData/*31:0*/ tb_boot_rom__DOT____Vrepeat0;
    tb_boot_rom__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__apply_reset__0__cycles;
    __Vtask_tb_boot_rom__DOT__apply_reset__0__cycles = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__1__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__1__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__1__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__1__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__1__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__2__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__2__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__2__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__2__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__2__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__3__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__3__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__3__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__3__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__3__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__4__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__4__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__4__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_bit__5__tag;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__5__actual;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__check_bit__5__expected;
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__6__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__7__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__7__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__7__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__8__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__8__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__8__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__9__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__9__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__9__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__9__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__10__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__10__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__10__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__10__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__10__expected = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__addr;
    __Vtask_tb_boot_rom__DOT__axi_read__11__addr = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles;
    __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles = 0;
    CData/*2:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__prot;
    __Vtask_tb_boot_rom__DOT__axi_read__11__prot = 0;
    CData/*0:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall;
    __Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__rdata;
    __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0;
    CData/*1:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__rresp;
    __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i;
    __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s;
    __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__axi_read__11__timeout;
    __Vtask_tb_boot_rom__DOT__axi_read__11__timeout = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__12__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__12__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__12__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__12__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__12__expected = 0;
    std::string __Vtask_tb_boot_rom__DOT__check_eq__14__tag;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__14__actual;
    __Vtask_tb_boot_rom__DOT__check_eq__14__actual = 0;
    IData/*31:0*/ __Vtask_tb_boot_rom__DOT__check_eq__14__expected;
    __Vtask_tb_boot_rom__DOT__check_eq__14__expected = 0;
    // Body
    VL_WRITEF("============================================================\n  BOOT ROM AXI4-LITE CORNER-CASE & TORTURE TESTBENCH\n============================================================\n[Suite 1] Reset Behavior & Idle Stability...\n");
    __Vtask_tb_boot_rom__DOT__apply_reset__0__cycles = 5U;
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       157);
    vlSelf->tb_boot_rom__DOT__rst_n = 0U;
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = 0ULL;
    tb_boot_rom__DOT____Vrepeat0 = __Vtask_tb_boot_rom__DOT__apply_reset__0__cycles;
    while (VL_LTS_III(32, 0U, tb_boot_rom__DOT____Vrepeat0)) {
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           163);
        tb_boot_rom__DOT____Vrepeat0 = (tb_boot_rom__DOT____Vrepeat0 
                                        - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       164);
    vlSelf->tb_boot_rom__DOT__rst_n = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__1__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__1__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__1__tag = std::string{"S1: Post-reset rvalid_o == 0"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__1__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__1__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__1__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__1__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__1__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__2__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__2__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__2__tag = std::string{"S1: Post-reset arready_o == 1"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__2__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__2__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__2__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__2__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__2__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__3__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__3__actual = (IData)(
                                                            (vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                                             >> 3U));
    __Vtask_tb_boot_rom__DOT__check_eq__3__tag = std::string{"S1: Post-reset rdata_o == 0"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__3__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__3__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__3__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__3__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__3__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x500ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x580ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                              | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x600ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x680ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                              | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x700ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x780ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                              | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x800ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x880ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                              | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x900ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       268);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x980ULL 
                                              | (0x1fULL 
                                                 & vlSymsp->TOP__tb_boot_rom__DOT__bus.in));
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                              | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       272);
    __Vtask_tb_boot_rom__DOT__check_bit__4__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_bit__4__actual 
        = (1U & (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out));
    __Vtask_tb_boot_rom__DOT__check_bit__4__tag = std::string{"S1: No spurious RVALID during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__4__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__4__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__4__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_bit__5__expected = 1U;
    __Vtask_tb_boot_rom__DOT__check_bit__5__actual 
        = (1U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                         >> 0x23U)));
    __Vtask_tb_boot_rom__DOT__check_bit__5__tag = std::string{"S1: ARREADY stays 1 during idle"};
    if (VL_LIKELY(((IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__actual) 
                   == (IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected)))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:151: Assertion failed in %Ntb_boot_rom.check_bit: [FAIL] %@ | Expected: %b | Got: %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_bit__5__tag),
                  1,(IData)(__Vtask_tb_boot_rom__DOT__check_bit__5__expected),
                  1,__Vtask_tb_boot_rom__DOT__check_bit__5__actual);
        VL_STOP_MT("tb_boot_rom.sv", 151, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_boot_rom.clk)", 
                                                       "tb_boot_rom.sv", 
                                                       276);
    vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                              & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
    VL_WRITEF("[Suite 2] Directed Special Words, Boundaries & Default NOPs...\n");
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0U), .__PVT__exp = (IData)(0x20010137U), 
        .__PVT__name = std::string{"Word 0x000 (lui sp)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[1U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(4U), .__PVT__exp = (IData)(0x513U), 
        .__PVT__name = std::string{"Word 0x001 (addi)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[2U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(8U), .__PVT__exp = (IData)(0x150513U), 
        .__PVT__name = std::string{"Word 0x002 (addi)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[3U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0xcU), .__PVT__exp = (IData)(0x200005b7U), 
        .__PVT__name = std::string{"Word 0x003 (lui a1)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[4U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x10U), .__PVT__exp = (IData)(0xa5a023U), 
        .__PVT__name = std::string{"Word 0x004 (sw)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[5U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x14U), .__PVT__exp = (IData)(0x6fU), 
        .__PVT__name = std::string{"Word 0x005 (jal)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[6U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x18U), .__PVT__exp = (IData)(0U), 
        .__PVT__name = std::string{"Word 0x006 (All 0s)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[7U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x1cU), .__PVT__exp = (IData)(0xffffffffU), 
        .__PVT__name = std::string{"Word 0x007 (All 1s)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[8U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x20U), .__PVT__exp = (IData)(0xaaaaaaaaU), 
        .__PVT__name = std::string{"Word 0x008 (0xAAAAAAAA)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[9U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x24U), .__PVT__exp = (IData)(0x55555555U), 
        .__PVT__name = std::string{"Word 0x009 (0x55555555)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0xaU] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x28U), .__PVT__exp = (IData)(0xdeadbeefU), 
        .__PVT__name = std::string{"Word 0x00A (DEADBEEF)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0xbU] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x2cU), .__PVT__exp = (IData)(0xcafebabeU), 
        .__PVT__name = std::string{"Word 0x00B (CAFEBABE)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0xcU] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x30U), .__PVT__exp = (IData)(0x12345678U), 
        .__PVT__name = std::string{"Word 0x00C (12345678)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0xdU] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x34U), .__PVT__exp = (IData)(0x87654321U), 
        .__PVT__name = std::string{"Word 0x00D (87654321)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0xeU] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x38U), .__PVT__exp = (IData)(1U), 
        .__PVT__name = std::string{"Word 0x00E (LSB walking 1)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0xfU] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x3cU), .__PVT__exp = (IData)(0x80000000U), 
        .__PVT__name = std::string{"Word 0x00F (MSB walking 1)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x10U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x3fcU), .__PVT__exp = (IData)(0xff00ff0U), 
        .__PVT__name = std::string{"Word 0x0FF (1KB-4)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x11U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x400U), .__PVT__exp = (IData)(0x10011001U), 
        .__PVT__name = std::string{"Word 0x100 (1KB+0)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x12U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x554U), .__PVT__exp = (IData)(0xa5a5155aU), 
        .__PVT__name = std::string{"Word 0x155 (Alt addr A)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x13U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x7fcU), .__PVT__exp = (IData)(0x1ff11ff1U), 
        .__PVT__name = std::string{"Word 0x1FF (2KB-4)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x14U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x800U), .__PVT__exp = (IData)(0x20022002U), 
        .__PVT__name = std::string{"Word 0x200 (2KB+0)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x15U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0xaa8U), .__PVT__exp = (IData)(0x5a5a2aa5U), 
        .__PVT__name = std::string{"Word 0x2AA (Alt addr B)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x16U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0xff8U), .__PVT__exp = (IData)(0x3fe33fe3U), 
        .__PVT__name = std::string{"Word 0x3FE (Top-4)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x17U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0xffcU), .__PVT__exp = (IData)(0xfeedfaceU), 
        .__PVT__name = std::string{"Word 0x3FF (Last word)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x18U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x40U), .__PVT__exp = (IData)(0x13U), 
        .__PVT__name = std::string{"Untouched Word 0x010 (NOP)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x19U] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0x190U), .__PVT__exp = (IData)(0x13U), 
        .__PVT__name = std::string{"Untouched Word 0x064 (NOP)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x1aU] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0xc00U), .__PVT__exp = (IData)(0x13U), 
        .__PVT__name = std::string{"Untouched Word 0x300 (NOP)"}};
    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs[0x1bU] 
        = Vtb_boot_rom_tb_boot_rom__DOT__unnamedblk5__DOT__vec_t__struct__0{
        .__PVT__addr = (IData)(0xff4U), .__PVT__exp = (IData)(0x13U), 
        .__PVT__name = std::string{"Untouched Word 0x3FD (NOP)"}};
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel1;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel1;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel1;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel1: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [1U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel2;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel2;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel2;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel2: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [1U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [1U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [1U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [2U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel3;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel3;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel3;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel3: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [2U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [2U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [2U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [3U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel4;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel4;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel4;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel4: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [3U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [3U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [3U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [4U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel5;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel5;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel5;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel5: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [4U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [4U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [4U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [5U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel6;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel6;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel6;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel6: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [5U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [5U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [5U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [6U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel7;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel7;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel7;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel7: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [6U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [6U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [6U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [7U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel8;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel8;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel8;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel8: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [7U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [7U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [7U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [8U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel9;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel9;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel9;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel9: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [8U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [8U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [8U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [9U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel10;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel10;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel10;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel10: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [9U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [9U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [9U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xaU].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel11;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel11;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel11;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel11: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xaU].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0xaU]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0xaU]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xbU].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel12;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel12;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel12;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel12: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xbU].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0xbU]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0xbU]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xcU].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel13;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel13;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel13;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel13: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xcU].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0xcU]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0xcU]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xdU].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel14;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel14;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel14;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel14: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xdU].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0xdU]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0xdU]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xeU].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel15;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel15;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel15;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel15: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xeU].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0xeU]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0xeU]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xfU].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel16;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel16;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel16;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel16: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0xfU].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0xfU]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0xfU]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x10U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel17;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel17;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel17;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel17: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x10U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x10U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x10U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x11U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel18;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel18;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel18;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel18: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x11U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x11U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x11U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x12U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel19;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel19;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel19;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel19: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x12U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x12U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x12U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x13U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel20;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel20;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel20;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel20: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x13U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x13U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x13U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x14U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel21;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel21;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel21;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel21: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x14U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x14U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x14U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x15U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel22;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel22;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel22;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel22: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x15U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x15U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x15U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x16U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel23;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel23;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel23;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel23: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x16U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x16U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x16U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x17U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel24;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel24;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel24;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel24: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x17U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x17U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x17U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x18U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel25;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel25;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel25;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel25: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x18U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x18U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x18U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x19U].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel26;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel26;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel26;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel26: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x19U].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x19U]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x19U]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x1aU].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel27;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel27;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel27;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel27: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x1aU].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x1aU]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x1aU]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__6__addr = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x1bU].__PVT__addr;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__6__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__6__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
            goto __Vlabel28;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel28;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__6__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__6__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__6__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__6__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__6__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__6__rresp = 0U;
                goto __Vlabel28;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__6__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__6__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__6__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__6__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__6__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__6__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel28: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__6__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__6__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__expected 
        = vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
        [0x1bU].__PVT__exp;
    __Vtask_tb_boot_rom__DOT__check_eq__7__actual = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__7__tag = VL_CVT_PACK_STR_NN(
                                                                    vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                    [0x1bU]
                                                                    .__PVT__name);
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__7__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__7__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__7__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__7__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__check_eq__8__expected = 0U;
    __Vtask_tb_boot_rom__DOT__check_eq__8__actual = tb_boot_rom__DOT__rd_resp;
    __Vtask_tb_boot_rom__DOT__check_eq__8__tag = VL_CVT_PACK_STR_NN(
                                                                    VL_CONCATN_NNN(
                                                                                vlSelf->tb_boot_rom__DOT__unnamedblk5__DOT__directed_vecs
                                                                                [0x1bU]
                                                                                .__PVT__name, 
                                                                                std::string{" RRESP"}));
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__8__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__8__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__8__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__8__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    VL_WRITEF("[Suite 3] Unaligned Byte Offset Handling (ARADDR[1:0])...\n");
    __Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__addr = 0x28U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__9__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__9__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
            goto __Vlabel29;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
                goto __Vlabel29;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
                goto __Vlabel29;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__9__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__9__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__9__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel29: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__9__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__9__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__10__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__10__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__10__tag = std::string{"S3: 0x028+0 -> DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__10__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__10__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__10__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__10__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__10__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__addr = 0x30U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__11__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__11__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
            goto __Vlabel30;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
                goto __Vlabel30;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
                goto __Vlabel30;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__11__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__11__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__11__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel30: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__11__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__11__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__12__expected = 0x12345678U;
    __Vtask_tb_boot_rom__DOT__check_eq__12__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__12__tag = std::string{"S3: 0x030+0 -> 12345678"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__12__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__12__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__12__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__12__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__12__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__prot = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__r_stall_cycles = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__ar_idle_cycles = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr = 0xffcU;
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
            goto __Vlabel31;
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
                goto __Vlabel31;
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
                goto __Vlabel31;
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
        __Vlabel31: ;
    }
    tb_boot_rom__DOT__rd_data = vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rdata;
    tb_boot_rom__DOT__rd_resp = vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__14__expected = 0xfeedfaceU;
    __Vtask_tb_boot_rom__DOT__check_eq__14__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__14__tag = std::string{"S3: 0xFFC+0 -> FEEDFACE"};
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
    __Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__addr = 0x29U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__9__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__9__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
            goto __Vlabel32;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
                goto __Vlabel32;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
                goto __Vlabel32;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__9__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__9__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__9__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel32: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__9__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__9__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__10__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__10__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__10__tag = std::string{"S3: 0x028+1 -> DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__10__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__10__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__10__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__10__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__10__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__addr = 0x31U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__11__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__11__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
            goto __Vlabel33;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
                goto __Vlabel33;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
                goto __Vlabel33;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__11__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__11__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__11__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel33: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__11__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__11__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__12__expected = 0x12345678U;
    __Vtask_tb_boot_rom__DOT__check_eq__12__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__12__tag = std::string{"S3: 0x030+1 -> 12345678"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__12__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__12__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__12__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__12__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__12__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__prot = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__r_stall_cycles = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__ar_idle_cycles = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr = 0xffdU;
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
            goto __Vlabel34;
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
                goto __Vlabel34;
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
                goto __Vlabel34;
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
        __Vlabel34: ;
    }
    tb_boot_rom__DOT__rd_data = vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rdata;
    tb_boot_rom__DOT__rd_resp = vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__14__expected = 0xfeedfaceU;
    __Vtask_tb_boot_rom__DOT__check_eq__14__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__14__tag = std::string{"S3: 0xFFC+1 -> FEEDFACE"};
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
    __Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__addr = 0x2aU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__9__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__9__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
            goto __Vlabel35;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
                goto __Vlabel35;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
                goto __Vlabel35;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__9__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__9__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__9__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel35: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__9__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__9__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__10__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__10__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__10__tag = std::string{"S3: 0x028+2 -> DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__10__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__10__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__10__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__10__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__10__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__addr = 0x32U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__11__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__11__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
            goto __Vlabel36;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
                goto __Vlabel36;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
                goto __Vlabel36;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__11__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__11__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__11__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel36: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__11__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__11__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__12__expected = 0x12345678U;
    __Vtask_tb_boot_rom__DOT__check_eq__12__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__12__tag = std::string{"S3: 0x030+2 -> 12345678"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__12__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__12__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__12__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__12__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__12__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__prot = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__r_stall_cycles = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__ar_idle_cycles = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr = 0xffeU;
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
            goto __Vlabel37;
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
                goto __Vlabel37;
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
                goto __Vlabel37;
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
        __Vlabel37: ;
    }
    tb_boot_rom__DOT__rd_data = vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rdata;
    tb_boot_rom__DOT__rd_resp = vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__14__expected = 0xfeedfaceU;
    __Vtask_tb_boot_rom__DOT__check_eq__14__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__14__tag = std::string{"S3: 0xFFC+2 -> FEEDFACE"};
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
    __Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__9__addr = 0x2bU;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__9__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__9__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__9__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
            goto __Vlabel38;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
                goto __Vlabel38;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__9__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__9__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__9__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__9__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__9__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__9__rresp = 0U;
                goto __Vlabel38;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__9__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__9__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__9__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__9__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__9__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__9__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel38: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__9__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__9__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__10__expected = 0xdeadbeefU;
    __Vtask_tb_boot_rom__DOT__check_eq__10__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__10__tag = std::string{"S3: 0x028+3 -> DEADBEEF"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__10__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__10__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__10__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__10__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__10__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    __Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__prot = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles = 1U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles = 0U;
    __Vtask_tb_boot_rom__DOT__axi_read__11__addr = 0x33U;
    {
        __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i, __Vtask_tb_boot_rom__DOT__axi_read__11__ar_idle_cycles)) {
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
                                       | VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i, 2U)))) 
                      << 5U));
            vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                = (0x1ffffffffeULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
            __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk2__DOT__i);
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           189);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (((QData)((IData)(__Vtask_tb_boot_rom__DOT__axi_read__11__addr)) 
                                                   << 5U) 
                                                  | (QData)((IData)(
                                                                    (2U 
                                                                     | (((IData)(__Vtask_tb_boot_rom__DOT__axi_read__11__prot) 
                                                                         << 2U) 
                                                                        | (0U 
                                                                           == __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles))))));
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout = 0U;
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           197);
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
            = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
            VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
            VL_STOP_MT("tb_boot_rom.sv", 200, "");
            vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                                  + vlSelf->tb_boot_rom__DOT__fail_cnt);
            __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
            __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
            goto __Vlabel39;
        }
        while ((1U & (~ (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                                 >> 0x23U))))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               197);
            __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:200: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] AR handshake timed out at addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
                VL_STOP_MT("tb_boot_rom.sv", 200, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
                goto __Vlabel39;
            }
        }
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           209);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffdULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vtask_tb_boot_rom__DOT__axi_read__11__timeout = 0U;
        while ((1U & (~ (IData)(vlSymsp->TOP__tb_boot_rom__DOT__bus.out)))) {
            co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               214);
            __Vtask_tb_boot_rom__DOT__axi_read__11__timeout 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__timeout);
            if (VL_UNLIKELY(VL_LTS_III(32, 0x32U, __Vtask_tb_boot_rom__DOT__axi_read__11__timeout))) {
                VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:217: Assertion failed in %Ntb_boot_rom.axi_read: [TIMEOUT] RVALID never asserted for addr=0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_boot_rom__DOT__axi_read__11__addr);
                VL_STOP_MT("tb_boot_rom.sv", 217, "");
                vlSelf->tb_boot_rom__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_boot_rom__DOT__fail_cnt);
                __Vtask_tb_boot_rom__DOT__axi_read__11__rdata = 0U;
                __Vtask_tb_boot_rom__DOT__axi_read__11__rresp = 0U;
                goto __Vlabel39;
            }
            co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_boot_rom.clk)", 
                                                               "tb_boot_rom.sv", 
                                                               223);
        }
        __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s, __Vtask_tb_boot_rom__DOT__axi_read__11__r_stall_cycles)) {
            if (__Vtask_tb_boot_rom__DOT__axi_read__11__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_boot_rom__DOT__bus.in 
                    = ((0x1fULL & vlSymsp->TOP__tb_boot_rom__DOT__bus.in) 
                       | ((QData)((IData)((__Vtask_tb_boot_rom__DOT__axi_read__11__addr 
                                           ^ ((IData)(0x3fcU) 
                                              - VL_SHIFTL_III(32,32,32, __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s, 2U))))) 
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
            __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s 
                = ((IData)(1U) + __Vtask_tb_boot_rom__DOT__axi_read__11__unnamedblk3__DOT__s);
        }
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (1ULL 
                                                  | vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        co_await vlSelf->__VtrigSched_h6347adb9__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           238);
        __Vtask_tb_boot_rom__DOT__axi_read__11__rdata 
            = (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                       >> 3U));
        __Vtask_tb_boot_rom__DOT__axi_read__11__rresp 
            = (3U & (IData)((vlSymsp->TOP__tb_boot_rom__DOT__bus.out 
                             >> 1U)));
        co_await vlSelf->__VtrigSched_h6347ad88__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_boot_rom.clk)", 
                                                           "tb_boot_rom.sv", 
                                                           242);
        vlSymsp->TOP__tb_boot_rom__DOT__bus.in = (0x1ffffffffeULL 
                                                  & vlSymsp->TOP__tb_boot_rom__DOT__bus.in);
        __Vlabel39: ;
    }
    tb_boot_rom__DOT__rd_data = __Vtask_tb_boot_rom__DOT__axi_read__11__rdata;
    tb_boot_rom__DOT__rd_resp = __Vtask_tb_boot_rom__DOT__axi_read__11__rresp;
    __Vtask_tb_boot_rom__DOT__check_eq__12__expected = 0x12345678U;
    __Vtask_tb_boot_rom__DOT__check_eq__12__actual 
        = tb_boot_rom__DOT__rd_data;
    __Vtask_tb_boot_rom__DOT__check_eq__12__tag = std::string{"S3: 0x030+3 -> 12345678"};
    if (VL_LIKELY((__Vtask_tb_boot_rom__DOT__check_eq__12__actual 
                   == __Vtask_tb_boot_rom__DOT__check_eq__12__expected))) {
        vlSelf->tb_boot_rom__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_boot_rom.sv:138: Assertion failed in %Ntb_boot_rom.check_eq: [FAIL] %@ | Expected: 0x%08x | Got: 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_boot_rom__DOT__check_eq__12__tag),
                  32,__Vtask_tb_boot_rom__DOT__check_eq__12__expected,
                  32,__Vtask_tb_boot_rom__DOT__check_eq__12__actual);
        VL_STOP_MT("tb_boot_rom.sv", 138, "");
        vlSelf->tb_boot_rom__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_boot_rom__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__prot = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__r_stall_cycles = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__ar_idle_cycles = 0U;
    vlSelf->__Vtask_tb_boot_rom__DOT__axi_read__13__addr = 0xfffU;
}

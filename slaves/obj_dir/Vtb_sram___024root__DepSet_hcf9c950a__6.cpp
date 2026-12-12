// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram__Syms.h"
#include "Vtb_sram___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_87__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_87__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__341__addr;
    __Vtask_tb_sram__DOT__send_aw__341__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__341__prot;
    __Vtask_tb_sram__DOT__send_aw__341__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__341__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__341__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__341__timeout;
    __Vtask_tb_sram__DOT__send_aw__341__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__341__accepted;
    __Vtask_tb_sram__DOT__send_aw__341__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__341__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__339__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__341__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__339__awprot;
    __Vtask_tb_sram__DOT__send_aw__341__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__339__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__341__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1491);
        vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
        tb_sram__DOT____Vrepeat1 = (tb_sram__DOT____Vrepeat1 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1495);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0x3fU 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__341__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__341__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__341__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__341__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__341__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__341__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__341__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__341__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__341__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__341__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__341__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__341__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__341__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__341__addr);
                VL_STOP_MT("tb_sram.sv", 1511, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1515);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
    VL_WRITEF("[AXI_WRITE] AW task DONE\n");
    vlSelf->__Vfork_87__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_86__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_86__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__325__data;
    __Vtask_tb_sram__DOT__send_wdata__325__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__325__strb;
    __Vtask_tb_sram__DOT__send_wdata__325__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__325__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__325__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__325__timeout;
    __Vtask_tb_sram__DOT__send_wdata__325__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__325__accepted;
    __Vtask_tb_sram__DOT__send_wdata__325__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__325__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__322__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__325__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__322__strb;
    __Vtask_tb_sram__DOT__send_wdata__325__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__322__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__325__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1533);
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        tb_sram__DOT____Vrepeat2 = (tb_sram__DOT____Vrepeat2 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1537);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = ((1U & 
                                               vlSymsp->TOP__tb_sram__DOT__bus.in[0U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__325__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__325__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__325__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__325__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__325__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__325__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__325__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__325__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__325__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__325__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__325__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__325__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__325__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__325__data);
                VL_STOP_MT("tb_sram.sv", 1553, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1557);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    VL_WRITEF("[AXI_WRITE] W task DONE\n");
    vlSelf->__Vfork_86__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_86__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_86__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__324__addr;
    __Vtask_tb_sram__DOT__send_aw__324__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__324__prot;
    __Vtask_tb_sram__DOT__send_aw__324__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__324__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__324__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__324__timeout;
    __Vtask_tb_sram__DOT__send_aw__324__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__324__accepted;
    __Vtask_tb_sram__DOT__send_aw__324__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__324__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__322__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__324__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__322__awprot;
    __Vtask_tb_sram__DOT__send_aw__324__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__322__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__324__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1491);
        vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
        tb_sram__DOT____Vrepeat1 = (tb_sram__DOT____Vrepeat1 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1495);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0x3fU 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__324__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__324__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__324__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__324__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__324__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__324__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__324__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__324__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__324__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__324__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__324__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__324__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__324__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__324__addr);
                VL_STOP_MT("tb_sram.sv", 1511, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1515);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
    VL_WRITEF("[AXI_WRITE] AW task DONE\n");
    vlSelf->__Vfork_86__sync.done("tb_sram.sv", 1645);
}

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1____Vfork_85__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1____Vfork_85__1(Vtb_sram___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__313__b_stall;
    __Vtask_tb_sram__DOT__axi_write__313__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__313__idx;
    __Vtask_tb_sram__DOT__axi_write__313__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__314__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__314__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__314__addr;
    __Vfunc_tb_sram__DOT__word_index__314__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__317__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__317__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__317__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__317__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__317__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__317__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__318__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__319__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__320__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__320__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__320__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__320__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__320__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__320__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__320__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__320__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__320__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__320__merged = 0;
    // Body
    VL_WRITEF("[S10] Iteration %0d: WRITE START\n",
              32,vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t);
    __Vtask_tb_sram__DOT__axi_write__313__b_stall = 
        VL_MODDIVS_III(32, vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t, (IData)(6U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__w_idle 
        = VL_MODDIVS_III(32, ((IData)(2U) + vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t), (IData)(5U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__aw_idle 
        = VL_MODDIVS_III(32, vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t, (IData)(4U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__awprot 
        = (7U & vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__strb 
        = (0xfU & VL_URANDOM_RANGE_I(0U, 0xfU));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__data 
        = VL_RANDOM_I();
    vlSelf->__Vtask_tb_sram__DOT__axi_write__313__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__waddr;
    __Vfunc_tb_sram__DOT__word_index__314__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__313__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__314__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__314__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__314__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__314__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__314__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__313__idx = __Vfunc_tb_sram__DOT__word_index__314__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__313__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__313__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__313__strb));
    vlSelf->__Vfork_85__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1____Vfork_85__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1____Vfork_85__1(vlSelf);
    co_await vlSelf->__Vfork_85__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__317__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__313__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__317__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__317__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__317__response_seen)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1575);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "tb_sram.sv", 
                                           1576);
        if ((1U & (IData)(vlSymsp->TOP__tb_sram__DOT__bus.out))) {
            __Vtask_tb_sram__DOT__receive_bresp__317__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__317__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__317__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__317__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1582: Assertion failed in %Ntb_sram.receive_bresp: [TIMEOUT] BVALID never asserted\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1582, "");
            }
        }
    }
    if (VL_UNLIKELY((0U != (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                          >> 1U)))))) {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1591: Assertion failed in %Ntb_sram.receive_bresp: [WRITE] Expected OKAY BRESP, got %b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  2,(3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                   >> 1U))));
        VL_STOP_MT("tb_sram.sv", 1591, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    } else {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    }
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__317__stall_cycles;
    while (VL_LTS_III(32, 0U, vlSelf->tb_sram__DOT____Vrepeat3)) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1600);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "tb_sram.sv", 
                                           1601);
        if (VL_UNLIKELY((1U & (~ (IData)(vlSymsp->TOP__tb_sram__DOT__bus.out))))) {
            __Vtask_tb_sram__DOT__protocol_error__318__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__318__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__b_stall_cnt = ((IData)(1U) 
                                             + vlSelf->tb_sram__DOT__b_stall_cnt);
        vlSelf->tb_sram__DOT____Vrepeat3 = (vlSelf->tb_sram__DOT____Vrepeat3 
                                            - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1607);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (1U | 
                                              vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1611);
    if (VL_UNLIKELY((1U & (~ (IData)(vlSymsp->TOP__tb_sram__DOT__bus.out))))) {
        __Vtask_tb_sram__DOT__protocol_error__319__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__319__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1615);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    VL_WRITEF("[AXI_WRITE] B response completed.\n");
    __Vfunc_tb_sram__DOT__merge_wstrb__320__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__313__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__320__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__313__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__320__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__313__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__320__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__320__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__320__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__320__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__320__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__320__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__320__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__320__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__320__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__320__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__320__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__320__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__320__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__320__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__320__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__320__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__320__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__320__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__320__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__320__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__313__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__320__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n[S10] Iteration %0d: WRITE DONE\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__313__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t);
    vlSelf->__Vfork_84__sync.done("tb_sram.sv", 2094);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1____Vfork_85__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1____Vfork_85__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__316__data;
    __Vtask_tb_sram__DOT__send_wdata__316__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__316__strb;
    __Vtask_tb_sram__DOT__send_wdata__316__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__316__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__316__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__316__timeout;
    __Vtask_tb_sram__DOT__send_wdata__316__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__316__accepted;
    __Vtask_tb_sram__DOT__send_wdata__316__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__316__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__313__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__316__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__313__strb;
    __Vtask_tb_sram__DOT__send_wdata__316__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__313__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__316__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1533);
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        tb_sram__DOT____Vrepeat2 = (tb_sram__DOT____Vrepeat2 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1537);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = ((1U & 
                                               vlSymsp->TOP__tb_sram__DOT__bus.in[0U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__316__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__316__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__316__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__316__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__316__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__316__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__316__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__316__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__316__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__316__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__316__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__316__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__316__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__316__data);
                VL_STOP_MT("tb_sram.sv", 1553, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1557);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    VL_WRITEF("[AXI_WRITE] W task DONE\n");
    vlSelf->__Vfork_85__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1____Vfork_85__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1____Vfork_85__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__315__addr;
    __Vtask_tb_sram__DOT__send_aw__315__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__315__prot;
    __Vtask_tb_sram__DOT__send_aw__315__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__315__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__315__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__315__timeout;
    __Vtask_tb_sram__DOT__send_aw__315__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__315__accepted;
    __Vtask_tb_sram__DOT__send_aw__315__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__315__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__313__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__315__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__313__awprot;
    __Vtask_tb_sram__DOT__send_aw__315__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__313__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__315__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1491);
        vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
        tb_sram__DOT____Vrepeat1 = (tb_sram__DOT____Vrepeat1 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1495);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0x3fU 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__315__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__315__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__315__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__315__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__315__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__315__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__315__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__315__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__315__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__315__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__315__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__315__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__315__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__315__addr);
                VL_STOP_MT("tb_sram.sv", 1511, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1515);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
    VL_WRITEF("[AXI_WRITE] AW task DONE\n");
    vlSelf->__Vfork_85__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__305__addr;
    __Vtask_tb_sram__DOT__axi_read__305__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__305__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__305__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__305__r_stall;
    __Vtask_tb_sram__DOT__axi_read__305__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__305__prot;
    __Vtask_tb_sram__DOT__axi_read__305__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__305__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__305__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__305__data;
    __Vtask_tb_sram__DOT__axi_read__305__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__305__resp;
    __Vtask_tb_sram__DOT__axi_read__305__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__305__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__305__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__305__timeout;
    __Vtask_tb_sram__DOT__axi_read__305__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__305__idx;
    __Vtask_tb_sram__DOT__axi_read__305__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__305__accepted;
    __Vtask_tb_sram__DOT__axi_read__305__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__305__expected;
    __Vtask_tb_sram__DOT__axi_read__305__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__306__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__306__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__306__addr;
    __Vfunc_tb_sram__DOT__word_index__306__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__307__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__308__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__309__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__310__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__311__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__311__actual;
    __Vtask_tb_sram__DOT__check_eq32__311__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__311__expected;
    __Vtask_tb_sram__DOT__check_eq32__311__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__312__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__312__actual;
    __Vtask_tb_sram__DOT__check_eq2__312__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__312__expected;
    __Vtask_tb_sram__DOT__check_eq2__312__expected = 0;
    // Body
    VL_WRITEF("[S10] Iteration %0d: READ START\n",32,
              vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t);
    __Vtask_tb_sram__DOT__axi_read__305__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__305__prot = (7U 
                                                 & vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t);
    __Vtask_tb_sram__DOT__axi_read__305__r_stall = 
        VL_MODDIVS_III(32, vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t, (IData)(5U));
    __Vtask_tb_sram__DOT__axi_read__305__ar_idle = 
        VL_MODDIVS_III(32, vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t, (IData)(3U));
    __Vtask_tb_sram__DOT__axi_read__305__addr = vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__raddr;
    __Vfunc_tb_sram__DOT__word_index__306__addr = __Vtask_tb_sram__DOT__axi_read__305__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__306__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__306__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__306__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__306__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__306__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__305__idx = __Vfunc_tb_sram__DOT__word_index__306__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__305__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__305__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__305__ar_idle;
    while (VL_LTS_III(32, 0U, vlSelf->tb_sram__DOT____Vrepeat4)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1696);
        vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff3ffU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
        vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0x7fffU 
                                                   & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__305__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__305__ar_idle, 2U) 
                                                      >> 0x11U)));
        vlSelf->tb_sram__DOT____Vrepeat4 = (vlSelf->tb_sram__DOT____Vrepeat4 
                                            - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1702);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0x3ffU 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__305__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__305__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__305__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__305__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__305__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__305__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__305__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__305__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__305__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__305__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__305__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__305__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__305__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__305__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__305__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__305__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__305__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__305__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__305__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__305__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__305__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__305__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__305__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__305__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__305__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__305__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__305__unnamedblk2__DOT__s, 2U))) 
                   >> 0x11U);
        }
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1744);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "tb_sram.sv", 
                                           1745);
        if (VL_UNLIKELY((1U & (~ (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                          >> 5U)))))) {
            __Vtask_tb_sram__DOT__protocol_error__307__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__307__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__305__data))) {
            __Vtask_tb_sram__DOT__protocol_error__308__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__308__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__305__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__309__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__309__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__305__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__305__unnamedblk2__DOT__s);
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1760);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0x400U 
                                              | vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1763);
    if (VL_UNLIKELY((1U & (~ (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                      >> 5U)))))) {
        __Vtask_tb_sram__DOT__protocol_error__310__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__310__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__311__expected 
        = __Vtask_tb_sram__DOT__axi_read__305__expected;
    __Vtask_tb_sram__DOT__check_eq32__311__actual = __Vtask_tb_sram__DOT__axi_read__305__data;
    __Vtask_tb_sram__DOT__check_eq32__311__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__305__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__311__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__311__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__311__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__311__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__311__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__312__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__312__actual = __Vtask_tb_sram__DOT__axi_read__305__resp;
    __Vtask_tb_sram__DOT__check_eq2__312__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__305__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__312__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__312__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__312__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__312__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__312__actual);
        VL_STOP_MT("tb_sram.sv", 1251, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1771);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffffbffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->tb_sram__DOT__read_cnt = ((IData)(1U) + vlSelf->tb_sram__DOT__read_cnt);
    VL_WRITEF("[S10] Iteration %0d: READ DONE\n",32,
              vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t);
    vlSelf->__Vfork_84__sync.done("tb_sram.sv", 2085);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_83__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_83__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__299__data;
    __Vtask_tb_sram__DOT__send_wdata__299__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__299__strb;
    __Vtask_tb_sram__DOT__send_wdata__299__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__299__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__299__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__299__timeout;
    __Vtask_tb_sram__DOT__send_wdata__299__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__299__accepted;
    __Vtask_tb_sram__DOT__send_wdata__299__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__299__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__296__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__299__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__296__strb;
    __Vtask_tb_sram__DOT__send_wdata__299__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__296__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__299__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1533);
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        tb_sram__DOT____Vrepeat2 = (tb_sram__DOT____Vrepeat2 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1537);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = ((1U & 
                                               vlSymsp->TOP__tb_sram__DOT__bus.in[0U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__299__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__299__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__299__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__299__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__299__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__299__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__299__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__299__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__299__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__299__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__299__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__299__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__299__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__299__data);
                VL_STOP_MT("tb_sram.sv", 1553, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1557);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    VL_WRITEF("[AXI_WRITE] W task DONE\n");
    vlSelf->__Vfork_83__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_83__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_83__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__298__addr;
    __Vtask_tb_sram__DOT__send_aw__298__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__298__prot;
    __Vtask_tb_sram__DOT__send_aw__298__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__298__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__298__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__298__timeout;
    __Vtask_tb_sram__DOT__send_aw__298__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__298__accepted;
    __Vtask_tb_sram__DOT__send_aw__298__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__298__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__296__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__298__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__296__awprot;
    __Vtask_tb_sram__DOT__send_aw__298__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__296__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__298__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1491);
        vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
        tb_sram__DOT____Vrepeat1 = (tb_sram__DOT____Vrepeat1 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1495);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0x3fU 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__298__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__298__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__298__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__298__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__298__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__298__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__298__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__298__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__298__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__298__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__298__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__298__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__298__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__298__addr);
                VL_STOP_MT("tb_sram.sv", 1511, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1515);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
    VL_WRITEF("[AXI_WRITE] AW task DONE\n");
    vlSelf->__Vfork_83__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_82__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_82__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__266__data;
    __Vtask_tb_sram__DOT__send_wdata__266__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__266__strb;
    __Vtask_tb_sram__DOT__send_wdata__266__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__266__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__266__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__266__timeout;
    __Vtask_tb_sram__DOT__send_wdata__266__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__266__accepted;
    __Vtask_tb_sram__DOT__send_wdata__266__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__266__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__266__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    __Vtask_tb_sram__DOT__send_wdata__266__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__266__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1533);
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        tb_sram__DOT____Vrepeat2 = (tb_sram__DOT____Vrepeat2 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1537);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = ((1U & 
                                               vlSymsp->TOP__tb_sram__DOT__bus.in[0U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__266__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__266__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__266__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__266__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__266__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__266__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__266__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__266__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__266__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__266__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__266__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__266__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__266__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__266__data);
                VL_STOP_MT("tb_sram.sv", 1553, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1557);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    VL_WRITEF("[AXI_WRITE] W task DONE\n");
    vlSelf->__Vfork_82__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_82__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_82__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__265__addr;
    __Vtask_tb_sram__DOT__send_aw__265__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__265__prot;
    __Vtask_tb_sram__DOT__send_aw__265__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__265__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__265__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__265__timeout;
    __Vtask_tb_sram__DOT__send_aw__265__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__265__accepted;
    __Vtask_tb_sram__DOT__send_aw__265__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__265__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__265__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot;
    __Vtask_tb_sram__DOT__send_aw__265__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__265__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1491);
        vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
        tb_sram__DOT____Vrepeat1 = (tb_sram__DOT____Vrepeat1 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1495);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0x3fU 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__265__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__265__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__265__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__265__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__265__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__265__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__265__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__265__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__265__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__265__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__265__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__265__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__265__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__265__addr);
                VL_STOP_MT("tb_sram.sv", 1511, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1515);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
    VL_WRITEF("[AXI_WRITE] AW task DONE\n");
    vlSelf->__Vfork_82__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_81__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_81__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__266__data;
    __Vtask_tb_sram__DOT__send_wdata__266__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__266__strb;
    __Vtask_tb_sram__DOT__send_wdata__266__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__266__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__266__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__266__timeout;
    __Vtask_tb_sram__DOT__send_wdata__266__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__266__accepted;
    __Vtask_tb_sram__DOT__send_wdata__266__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__266__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__266__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    __Vtask_tb_sram__DOT__send_wdata__266__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__266__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1533);
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        tb_sram__DOT____Vrepeat2 = (tb_sram__DOT____Vrepeat2 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1537);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = ((1U & 
                                               vlSymsp->TOP__tb_sram__DOT__bus.in[0U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__266__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__266__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__266__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__266__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__266__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__266__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__266__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__266__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__266__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__266__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__266__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__266__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__266__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__266__data);
                VL_STOP_MT("tb_sram.sv", 1553, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1557);
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffdU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    VL_WRITEF("[AXI_WRITE] W task DONE\n");
    vlSelf->__Vfork_81__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_81__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_81__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__265__addr;
    __Vtask_tb_sram__DOT__send_aw__265__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__265__prot;
    __Vtask_tb_sram__DOT__send_aw__265__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__265__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__265__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__265__timeout;
    __Vtask_tb_sram__DOT__send_aw__265__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__265__accepted;
    __Vtask_tb_sram__DOT__send_aw__265__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__265__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__265__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot;
    __Vtask_tb_sram__DOT__send_aw__265__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__265__idle_cycles;
    while (VL_LTS_III(32, 0U, tb_sram__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1491);
        vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
        tb_sram__DOT____Vrepeat1 = (tb_sram__DOT____Vrepeat1 
                                    - (IData)(1U));
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1495);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0x3fU 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | ((IData)(
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__265__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__265__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__265__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__265__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__265__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__265__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__265__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__265__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__265__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__265__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__265__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__265__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__265__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__265__addr);
                VL_STOP_MT("tb_sram.sv", 1511, "");
            }
        }
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1515);
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = (0xffffffbfU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]);
    VL_WRITEF("[AXI_WRITE] AW task DONE\n");
    vlSelf->__Vfork_81__sync.done("tb_sram.sv", 1645);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sram___024root___dump_triggers__act(Vtb_sram___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_sram___024root___eval_triggers__act(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_sram__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_sram__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(2U, ((~ (IData)(vlSelf->tb_sram__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_sram__DOT__clk__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_sram__DOT__clk__0 
        = vlSelf->tb_sram__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_sram___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_sram___024root___act_comb__TOP__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___act_comb__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb_sram__DOT__dut__DOT__ar_handshake;
    tb_sram__DOT__dut__DOT__ar_handshake = 0;
    CData/*0:0*/ tb_sram__DOT__dut__DOT__r_handshake;
    tb_sram__DOT__dut__DOT__r_handshake = 0;
    SData/*13:0*/ tb_sram__DOT__dut__DOT__temp_addr;
    tb_sram__DOT__dut__DOT__temp_addr = 0;
    // Body
    vlSelf->tb_sram__DOT__dut__DOT__eff_waddr = (0x3fffU 
                                                 & ((IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_seen)
                                                     ? (IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_addr_reg)
                                                     : 
                                                    ((vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                                      << 0x14U) 
                                                     | (vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                                        >> 0xcU))));
    if (vlSelf->tb_sram__DOT__dut__DOT__w_seen) {
        vlSelf->tb_sram__DOT__dut__DOT__eff_wdata = vlSelf->tb_sram__DOT__dut__DOT__w_data_reg;
        vlSelf->tb_sram__DOT__dut__DOT__eff_wstrb = 
            (0xfU & (IData)(vlSelf->tb_sram__DOT__dut__DOT__w_strb_reg));
    } else {
        vlSelf->tb_sram__DOT__dut__DOT__eff_wdata = 
            ((vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
              << 0x1aU) | (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                           >> 6U));
        vlSelf->tb_sram__DOT__dut__DOT__eff_wstrb = 
            (0xfU & ((vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                      << 0x1eU) | (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                                   >> 2U)));
    }
    vlSymsp->TOP__tb_sram__DOT__bus.out = ((0x1ffffffffe7ULL 
                                            & vlSymsp->TOP__tb_sram__DOT__bus.out) 
                                           | ((QData)((IData)(
                                                              ((2U 
                                                                & (((~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_seen)) 
                                                                    & (~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg))) 
                                                                   << 1U)) 
                                                               | (1U 
                                                                  & ((~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__w_seen)) 
                                                                     & (~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg))))))) 
                                              << 3U));
    vlSymsp->TOP__tb_sram__DOT__bus.out = ((0x1fffffffff8ULL 
                                            & vlSymsp->TOP__tb_sram__DOT__bus.out) 
                                           | (IData)((IData)(vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg)));
    vlSelf->tb_sram__DOT__dut__DOT__aw_handshake = 
        (1U & ((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                        >> 4U)) & (vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                   >> 6U)));
    vlSelf->tb_sram__DOT__dut__DOT__w_handshake = (1U 
                                                   & ((IData)(
                                                              (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                               >> 3U)) 
                                                      & (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                                                         >> 1U)));
    vlSelf->tb_sram__DOT__dut__DOT__b_handshake = (1U 
                                                   & ((IData)(vlSymsp->TOP__tb_sram__DOT__bus.out) 
                                                      & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]));
    vlSelf->tb_sram__DOT__dut__DOT__do_write = (((IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_handshake) 
                                                 & ((IData)(vlSelf->tb_sram__DOT__dut__DOT__w_handshake) 
                                                    | (IData)(vlSelf->tb_sram__DOT__dut__DOT__w_seen))) 
                                                | ((IData)(vlSelf->tb_sram__DOT__dut__DOT__w_handshake) 
                                                   & (IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_seen)));
    vlSymsp->TOP__tb_sram__DOT__bus.out = ((0x1fULL 
                                            & vlSymsp->TOP__tb_sram__DOT__bus.out) 
                                           | (((QData)((IData)(
                                                               (1U 
                                                                & (~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__rvalid_reg))))) 
                                               << 0x28U) 
                                              | (((QData)((IData)(vlSelf->tb_sram__DOT__dut__DOT__temp_rdata)) 
                                                  << 8U) 
                                                 | ((QData)((IData)(vlSelf->tb_sram__DOT__dut__DOT__rvalid_reg)) 
                                                    << 5U))));
    tb_sram__DOT__dut__DOT__temp_addr = (0x3fffU & 
                                         (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                          >> 0x11U));
    vlSelf->tb_sram__DOT__dut__DOT__rvalid_next = vlSelf->tb_sram__DOT__dut__DOT__rvalid_reg;
    vlSelf->tb_sram__DOT__dut__DOT__temp_rdata_next 
        = vlSelf->tb_sram__DOT__dut__DOT__temp_rdata;
    tb_sram__DOT__dut__DOT__ar_handshake = (IData)(
                                                   ((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                     >> 0x28U) 
                                                    & (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                       >> 0xbU)));
    tb_sram__DOT__dut__DOT__r_handshake = (1U & ((IData)(
                                                         (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                          >> 5U)) 
                                                 & (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                    >> 0xaU)));
    if (tb_sram__DOT__dut__DOT__ar_handshake) {
        vlSelf->tb_sram__DOT__dut__DOT__rvalid_next = 1U;
        vlSelf->tb_sram__DOT__dut__DOT__temp_rdata_next 
            = vlSelf->tb_sram__DOT__dut__DOT__sram_reg
            [tb_sram__DOT__dut__DOT__temp_addr];
    } else if (tb_sram__DOT__dut__DOT__r_handshake) {
        vlSelf->tb_sram__DOT__dut__DOT__rvalid_next = 0U;
    }
}

VL_INLINE_OPT void Vtb_sram___024root___nba_sequent__TOP__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___nba_sequent__TOP__0\n"); );
    // Init
    SData/*13:0*/ __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v0;
    __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v0;
    __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v0;
    __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v0;
    __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v1;
    __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v1;
    __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v1;
    __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v1;
    __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v1 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v2;
    __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v2;
    __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v2;
    __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v2;
    __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v2 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v3;
    __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v3;
    __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v3;
    __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v3;
    __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v3 = 0;
    CData/*0:0*/ __Vdly__tb_sram__DOT__dut__DOT__aw_seen;
    __Vdly__tb_sram__DOT__dut__DOT__aw_seen = 0;
    CData/*0:0*/ __Vdly__tb_sram__DOT__dut__DOT__w_seen;
    __Vdly__tb_sram__DOT__dut__DOT__w_seen = 0;
    // Body
    __Vdly__tb_sram__DOT__dut__DOT__aw_seen = vlSelf->tb_sram__DOT__dut__DOT__aw_seen;
    __Vdly__tb_sram__DOT__dut__DOT__w_seen = vlSelf->tb_sram__DOT__dut__DOT__w_seen;
    __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v0 = 0U;
    __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v1 = 0U;
    __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v2 = 0U;
    __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v3 = 0U;
    if (vlSelf->tb_sram__DOT__rst_n) {
        if (vlSelf->tb_sram__DOT__mon_ar_hold) {
            if (VL_UNLIKELY((1U & (~ (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                      >> 0xbU))))) {
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] ARVALID dropped before AR handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
            if (VL_UNLIKELY(((0x7ffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_sram__DOT__bus.in[3U])) 
                                                 << 0x14U) 
                                                | ((QData)((IData)(
                                                                   vlSymsp->TOP__tb_sram__DOT__bus.in[2U])) 
                                                   >> 0xcU))) 
                             != (((QData)((IData)(vlSelf->tb_sram__DOT__mon_araddr)) 
                                  << 3U) | (QData)((IData)(vlSelf->tb_sram__DOT__mon_arprot)))))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] ARADDR/ARPROT changed while AR stalled\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
        } else if ((1U & ((vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                           >> 0xbU) & (~ (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                  >> 0x28U)))))) {
            vlSelf->tb_sram__DOT__mon_araddr = ((vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                                                 << 0x11U) 
                                                | (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                   >> 0xfU));
            vlSelf->tb_sram__DOT__mon_arprot = (7U 
                                                & (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                   >> 0xcU));
        }
        if (vlSelf->tb_sram__DOT__mon_aw_hold) {
            if (VL_UNLIKELY((1U & (~ (vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                      >> 6U))))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] AWVALID dropped before AW handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
            if (VL_UNLIKELY(((0x7ffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_sram__DOT__bus.in[2U])) 
                                                 << 0x19U) 
                                                | ((QData)((IData)(
                                                                   vlSymsp->TOP__tb_sram__DOT__bus.in[1U])) 
                                                   >> 7U))) 
                             != (((QData)((IData)(vlSelf->tb_sram__DOT__mon_awaddr)) 
                                  << 3U) | (QData)((IData)(vlSelf->tb_sram__DOT__mon_awprot)))))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] AWADDR/AWPROT changed while AW stalled\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
        } else if ((1U & ((vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                           >> 6U) & (~ (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                >> 4U)))))) {
            vlSelf->tb_sram__DOT__mon_awaddr = ((vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                 << 0x16U) 
                                                | (vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                                   >> 0xaU));
            vlSelf->tb_sram__DOT__mon_awprot = (7U 
                                                & (vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                                   >> 7U));
        }
        vlSelf->tb_sram__DOT__mon_ar_hold = (1U & (
                                                   (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                    >> 0xbU) 
                                                   & (~ (IData)(
                                                                (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                                 >> 0x28U)))));
        if (vlSelf->tb_sram__DOT__mon_w_hold) {
            if (VL_UNLIKELY((1U & (~ (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                                      >> 1U))))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] WVALID dropped before W handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
            if (VL_UNLIKELY(((0xfffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_sram__DOT__bus.in[1U])) 
                                                 << 0x1eU) 
                                                | ((QData)((IData)(
                                                                   vlSymsp->TOP__tb_sram__DOT__bus.in[0U])) 
                                                   >> 2U))) 
                             != (((QData)((IData)(vlSelf->tb_sram__DOT__mon_wdata)) 
                                  << 4U) | (QData)((IData)(vlSelf->tb_sram__DOT__mon_wstrb)))))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] WDATA/WSTRB changed while W stalled\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
        } else if ((1U & ((vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                           >> 1U) & (~ (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                >> 3U)))))) {
            vlSelf->tb_sram__DOT__mon_wdata = ((vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                                << 0x1aU) 
                                               | (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                                                  >> 6U));
            vlSelf->tb_sram__DOT__mon_wstrb = (0xfU 
                                               & (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                                                  >> 2U));
        }
        if (vlSelf->tb_sram__DOT__mon_r_hold) {
            if (VL_UNLIKELY((1U & (~ (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                              >> 5U)))))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] RVALID dropped before RREADY handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
            if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                      >> 8U)) != vlSelf->tb_sram__DOT__mon_rdata))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] RDATA changed while R channel stalled\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
            if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                            >> 6U))) 
                             != (IData)(vlSelf->tb_sram__DOT__mon_rresp)))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] RRESP changed while R channel stalled\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
        } else if ((1U & ((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                   >> 5U)) & (~ (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                 >> 0xaU))))) {
            vlSelf->tb_sram__DOT__mon_rdata = (IData)(
                                                      (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                       >> 8U));
            vlSelf->tb_sram__DOT__mon_rresp = (3U & (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 6U)));
        }
        vlSelf->tb_sram__DOT__mon_aw_hold = (1U & (
                                                   (vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                                    >> 6U) 
                                                   & (~ (IData)(
                                                                (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                                 >> 4U)))));
        if (vlSelf->tb_sram__DOT__mon_b_hold) {
            if (VL_UNLIKELY((1U & (~ (IData)(vlSymsp->TOP__tb_sram__DOT__bus.out))))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] BVALID dropped before BREADY handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
            if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                            >> 1U))) 
                             != (IData)(vlSelf->tb_sram__DOT__mon_bresp)))) {
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] BRESP changed while B channel stalled\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1274, "");
            }
        } else if ((1U & ((IData)(vlSymsp->TOP__tb_sram__DOT__bus.out) 
                          & (~ vlSymsp->TOP__tb_sram__DOT__bus.in[0U])))) {
            vlSelf->tb_sram__DOT__mon_bresp = (3U & (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 1U)));
        }
        vlSelf->tb_sram__DOT__mon_w_hold = (1U & ((
                                                   vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                                                   >> 1U) 
                                                  & (~ (IData)(
                                                               (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                                >> 3U)))));
        vlSelf->tb_sram__DOT__mon_r_hold = (1U & ((IData)(
                                                          (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                           >> 5U)) 
                                                  & (~ 
                                                     (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                      >> 0xaU))));
        vlSelf->tb_sram__DOT__mon_b_hold = (1U & ((IData)(vlSymsp->TOP__tb_sram__DOT__bus.out) 
                                                  & (~ 
                                                     vlSymsp->TOP__tb_sram__DOT__bus.in[0U])));
    } else {
        vlSelf->tb_sram__DOT__mon_ar_hold = 0U;
        vlSelf->tb_sram__DOT__mon_aw_hold = 0U;
        vlSelf->tb_sram__DOT__mon_w_hold = 0U;
        vlSelf->tb_sram__DOT__mon_r_hold = 0U;
        vlSelf->tb_sram__DOT__mon_b_hold = 0U;
    }
    if (vlSelf->tb_sram__DOT__rst_n) {
        if (vlSelf->tb_sram__DOT__dut__DOT__do_write) {
            if ((1U & (IData)(vlSelf->tb_sram__DOT__dut__DOT__eff_wstrb))) {
                __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v0 
                    = (0xffU & vlSelf->tb_sram__DOT__dut__DOT__eff_wdata);
                __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v0 = 1U;
                __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v0 = 0U;
                __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v0 
                    = vlSelf->tb_sram__DOT__dut__DOT__eff_waddr;
            }
            if ((2U & (IData)(vlSelf->tb_sram__DOT__dut__DOT__eff_wstrb))) {
                __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v1 
                    = (0xffU & (vlSelf->tb_sram__DOT__dut__DOT__eff_wdata 
                                >> 8U));
                __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v1 = 1U;
                __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v1 = 8U;
                __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v1 
                    = vlSelf->tb_sram__DOT__dut__DOT__eff_waddr;
            }
            if ((4U & (IData)(vlSelf->tb_sram__DOT__dut__DOT__eff_wstrb))) {
                __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v2 
                    = (0xffU & (vlSelf->tb_sram__DOT__dut__DOT__eff_wdata 
                                >> 0x10U));
                __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v2 = 1U;
                __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v2 = 0x10U;
                __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v2 
                    = vlSelf->tb_sram__DOT__dut__DOT__eff_waddr;
            }
            if ((8U & (IData)(vlSelf->tb_sram__DOT__dut__DOT__eff_wstrb))) {
                __Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v3 
                    = (vlSelf->tb_sram__DOT__dut__DOT__eff_wdata 
                       >> 0x18U);
                __Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v3 = 1U;
                __Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v3 = 0x18U;
                __Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v3 
                    = vlSelf->tb_sram__DOT__dut__DOT__eff_waddr;
            }
            vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg = 1U;
            __Vdly__tb_sram__DOT__dut__DOT__aw_seen = 0U;
            __Vdly__tb_sram__DOT__dut__DOT__w_seen = 0U;
        } else if (((IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_handshake) 
                    & (~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__w_seen)))) {
            vlSelf->tb_sram__DOT__dut__DOT__aw_addr_reg 
                = (0x3fffU & (vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                              >> 0xcU));
            __Vdly__tb_sram__DOT__dut__DOT__aw_seen = 1U;
        } else if (((IData)(vlSelf->tb_sram__DOT__dut__DOT__w_handshake) 
                    & (~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_seen)))) {
            vlSelf->tb_sram__DOT__dut__DOT__w_data_reg 
                = ((vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                    << 0x1aU) | (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                                 >> 6U));
            vlSelf->tb_sram__DOT__dut__DOT__w_strb_reg 
                = (0xfU & (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                           >> 2U));
            __Vdly__tb_sram__DOT__dut__DOT__w_seen = 1U;
        } else if (vlSelf->tb_sram__DOT__dut__DOT__b_handshake) {
            vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg = 0U;
        }
        vlSelf->tb_sram__DOT__dut__DOT__temp_rdata 
            = vlSelf->tb_sram__DOT__dut__DOT__temp_rdata_next;
    } else {
        vlSelf->tb_sram__DOT__dut__DOT__temp_rdata = 0U;
        __Vdly__tb_sram__DOT__dut__DOT__aw_seen = 0U;
        __Vdly__tb_sram__DOT__dut__DOT__w_seen = 0U;
        vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg = 0U;
        vlSelf->tb_sram__DOT__dut__DOT__w_data_reg = 0U;
        vlSelf->tb_sram__DOT__dut__DOT__aw_addr_reg = 0U;
        vlSelf->tb_sram__DOT__dut__DOT__w_strb_reg = 0U;
    }
    vlSelf->tb_sram__DOT__dut__DOT__rvalid_reg = ((IData)(vlSelf->tb_sram__DOT__rst_n) 
                                                  && (IData)(vlSelf->tb_sram__DOT__dut__DOT__rvalid_next));
    if (__Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v0) {
        vlSelf->tb_sram__DOT__dut__DOT__sram_reg[__Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v0] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v0))) 
                & vlSelf->tb_sram__DOT__dut__DOT__sram_reg
                [__Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v0]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v0) 
                                   << (IData)(__Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v0))));
    }
    if (__Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v1) {
        vlSelf->tb_sram__DOT__dut__DOT__sram_reg[__Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v1] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v1))) 
                & vlSelf->tb_sram__DOT__dut__DOT__sram_reg
                [__Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v1]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v1) 
                                   << (IData)(__Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v1))));
    }
    if (__Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v2) {
        vlSelf->tb_sram__DOT__dut__DOT__sram_reg[__Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v2] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v2))) 
                & vlSelf->tb_sram__DOT__dut__DOT__sram_reg
                [__Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v2]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v2) 
                                   << (IData)(__Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v2))));
    }
    if (__Vdlyvset__tb_sram__DOT__dut__DOT__sram_reg__v3) {
        vlSelf->tb_sram__DOT__dut__DOT__sram_reg[__Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v3] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v3))) 
                & vlSelf->tb_sram__DOT__dut__DOT__sram_reg
                [__Vdlyvdim0__tb_sram__DOT__dut__DOT__sram_reg__v3]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_sram__DOT__dut__DOT__sram_reg__v3) 
                                   << (IData)(__Vdlyvlsb__tb_sram__DOT__dut__DOT__sram_reg__v3))));
    }
    vlSelf->tb_sram__DOT__dut__DOT__aw_seen = __Vdly__tb_sram__DOT__dut__DOT__aw_seen;
    vlSelf->tb_sram__DOT__dut__DOT__w_seen = __Vdly__tb_sram__DOT__dut__DOT__w_seen;
}

VL_INLINE_OPT void Vtb_sram___024root___nba_comb__TOP__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___nba_comb__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb_sram__DOT__dut__DOT__ar_handshake;
    tb_sram__DOT__dut__DOT__ar_handshake = 0;
    CData/*0:0*/ tb_sram__DOT__dut__DOT__r_handshake;
    tb_sram__DOT__dut__DOT__r_handshake = 0;
    SData/*13:0*/ tb_sram__DOT__dut__DOT__temp_addr;
    tb_sram__DOT__dut__DOT__temp_addr = 0;
    // Body
    vlSymsp->TOP__tb_sram__DOT__bus.out = ((0x1fULL 
                                            & vlSymsp->TOP__tb_sram__DOT__bus.out) 
                                           | (((QData)((IData)(
                                                               (1U 
                                                                & (~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__rvalid_reg))))) 
                                               << 0x28U) 
                                              | (((QData)((IData)(vlSelf->tb_sram__DOT__dut__DOT__temp_rdata)) 
                                                  << 8U) 
                                                 | ((QData)((IData)(vlSelf->tb_sram__DOT__dut__DOT__rvalid_reg)) 
                                                    << 5U))));
    tb_sram__DOT__dut__DOT__temp_addr = (0x3fffU & 
                                         (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                          >> 0x11U));
    vlSelf->tb_sram__DOT__dut__DOT__rvalid_next = vlSelf->tb_sram__DOT__dut__DOT__rvalid_reg;
    vlSelf->tb_sram__DOT__dut__DOT__temp_rdata_next 
        = vlSelf->tb_sram__DOT__dut__DOT__temp_rdata;
    tb_sram__DOT__dut__DOT__ar_handshake = (IData)(
                                                   ((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                     >> 0x28U) 
                                                    & (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                       >> 0xbU)));
    tb_sram__DOT__dut__DOT__r_handshake = (1U & ((IData)(
                                                         (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                          >> 5U)) 
                                                 & (vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                                                    >> 0xaU)));
    if (tb_sram__DOT__dut__DOT__ar_handshake) {
        vlSelf->tb_sram__DOT__dut__DOT__rvalid_next = 1U;
        vlSelf->tb_sram__DOT__dut__DOT__temp_rdata_next 
            = vlSelf->tb_sram__DOT__dut__DOT__sram_reg
            [tb_sram__DOT__dut__DOT__temp_addr];
    } else if (tb_sram__DOT__dut__DOT__r_handshake) {
        vlSelf->tb_sram__DOT__dut__DOT__rvalid_next = 0U;
    }
    vlSelf->tb_sram__DOT__dut__DOT__eff_waddr = (0x3fffU 
                                                 & ((IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_seen)
                                                     ? (IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_addr_reg)
                                                     : 
                                                    ((vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                                      << 0x14U) 
                                                     | (vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                                        >> 0xcU))));
    if (vlSelf->tb_sram__DOT__dut__DOT__w_seen) {
        vlSelf->tb_sram__DOT__dut__DOT__eff_wdata = vlSelf->tb_sram__DOT__dut__DOT__w_data_reg;
        vlSelf->tb_sram__DOT__dut__DOT__eff_wstrb = 
            (0xfU & (IData)(vlSelf->tb_sram__DOT__dut__DOT__w_strb_reg));
    } else {
        vlSelf->tb_sram__DOT__dut__DOT__eff_wdata = 
            ((vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
              << 0x1aU) | (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                           >> 6U));
        vlSelf->tb_sram__DOT__dut__DOT__eff_wstrb = 
            (0xfU & ((vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                      << 0x1eU) | (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                                   >> 2U)));
    }
    vlSymsp->TOP__tb_sram__DOT__bus.out = ((0x1ffffffffe7ULL 
                                            & vlSymsp->TOP__tb_sram__DOT__bus.out) 
                                           | ((QData)((IData)(
                                                              ((2U 
                                                                & (((~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_seen)) 
                                                                    & (~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg))) 
                                                                   << 1U)) 
                                                               | (1U 
                                                                  & ((~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__w_seen)) 
                                                                     & (~ (IData)(vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg))))))) 
                                              << 3U));
    vlSymsp->TOP__tb_sram__DOT__bus.out = ((0x1fffffffff8ULL 
                                            & vlSymsp->TOP__tb_sram__DOT__bus.out) 
                                           | (IData)((IData)(vlSelf->tb_sram__DOT__dut__DOT__bvalid_reg)));
    vlSelf->tb_sram__DOT__dut__DOT__aw_handshake = 
        (1U & ((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                        >> 4U)) & (vlSymsp->TOP__tb_sram__DOT__bus.in[1U] 
                                   >> 6U)));
    vlSelf->tb_sram__DOT__dut__DOT__w_handshake = (1U 
                                                   & ((IData)(
                                                              (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                               >> 3U)) 
                                                      & (vlSymsp->TOP__tb_sram__DOT__bus.in[0U] 
                                                         >> 1U)));
    vlSelf->tb_sram__DOT__dut__DOT__b_handshake = (1U 
                                                   & ((IData)(vlSymsp->TOP__tb_sram__DOT__bus.out) 
                                                      & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]));
    vlSelf->tb_sram__DOT__dut__DOT__do_write = (((IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_handshake) 
                                                 & ((IData)(vlSelf->tb_sram__DOT__dut__DOT__w_handshake) 
                                                    | (IData)(vlSelf->tb_sram__DOT__dut__DOT__w_seen))) 
                                                | ((IData)(vlSelf->tb_sram__DOT__dut__DOT__w_handshake) 
                                                   & (IData)(vlSelf->tb_sram__DOT__dut__DOT__aw_seen)));
}

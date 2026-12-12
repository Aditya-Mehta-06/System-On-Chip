// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram__Syms.h"
#include "Vtb_sram___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_12__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_12__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_12__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_11__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_11__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_11__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_11__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_11__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_11__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_10__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_10__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_10__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_10__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_10__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_10__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_9__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_9__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_9__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_9__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_9__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_9__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_8__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_8__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_8__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_8__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_8__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_8__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_7__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_7__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_7__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_7__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_7__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_7__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_6__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_6__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_6__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_6__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_6__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_6__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_5__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_5__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_5__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_5__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_5__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_5__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_4__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_4__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_4__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_4__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_4__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_4__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_3__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_3__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_3__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_3__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_3__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_3__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_2__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_2__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_2__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_2__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_2__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_2__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_1__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_1__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__data;
    __Vtask_tb_sram__DOT__send_wdata__27__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__27__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__27__timeout;
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__27__accepted;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__27__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    __Vtask_tb_sram__DOT__send_wdata__27__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__27__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__27__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__27__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__27__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__27__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__27__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__27__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__27__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__27__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__27__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__27__data);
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
    vlSelf->__Vfork_1__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_1__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0____Vfork_1__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__addr;
    __Vtask_tb_sram__DOT__send_aw__26__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__26__prot;
    __Vtask_tb_sram__DOT__send_aw__26__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__26__timeout;
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__26__accepted;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__26__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__26__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot;
    __Vtask_tb_sram__DOT__send_aw__26__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__26__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__26__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__26__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__26__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__26__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__26__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__26__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__26__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__26__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__26__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__26__addr);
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
    vlSelf->__Vfork_1__sync.done("tb_sram.sv", 1645);
}

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_16__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_16__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_17__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_17__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_18__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_18__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_19__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_19__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_20__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_20__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_21__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_21__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_22__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_22__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_23__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_23__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_24__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_24__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_25__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_25__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_26__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_26__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_27__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_27__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_28__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_28__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_29__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_29__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_30__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_30__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_31__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_31__1(Vtb_sram___024root* vlSelf);

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_03_walking_bits__40__unnamedblk4__DOT__bitno;
    __Vtask_tb_sram__DOT__suite_03_walking_bits__40__unnamedblk4__DOT__bitno = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__41__b_stall;
    __Vtask_tb_sram__DOT__axi_write__41__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__41__idx;
    __Vtask_tb_sram__DOT__axi_write__41__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__42__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__42__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__42__addr;
    __Vfunc_tb_sram__DOT__word_index__42__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__45__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__45__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__45__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__45__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__45__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__45__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__46__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__47__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__48__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__48__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__48__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__48__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__48__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__48__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__48__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__48__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__48__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__48__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__49__addr;
    __Vtask_tb_sram__DOT__axi_read__49__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__49__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__49__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__49__r_stall;
    __Vtask_tb_sram__DOT__axi_read__49__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__49__prot;
    __Vtask_tb_sram__DOT__axi_read__49__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__49__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__49__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__49__data;
    __Vtask_tb_sram__DOT__axi_read__49__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__49__resp;
    __Vtask_tb_sram__DOT__axi_read__49__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__49__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__49__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__49__timeout;
    __Vtask_tb_sram__DOT__axi_read__49__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__49__idx;
    __Vtask_tb_sram__DOT__axi_read__49__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__49__accepted;
    __Vtask_tb_sram__DOT__axi_read__49__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__49__expected;
    __Vtask_tb_sram__DOT__axi_read__49__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__50__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__50__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__50__addr;
    __Vfunc_tb_sram__DOT__word_index__50__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__51__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__52__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__53__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__54__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__55__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__55__actual;
    __Vtask_tb_sram__DOT__check_eq32__55__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__55__expected;
    __Vtask_tb_sram__DOT__check_eq32__55__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__56__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__56__actual;
    __Vtask_tb_sram__DOT__check_eq2__56__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__56__expected;
    __Vtask_tb_sram__DOT__check_eq2__56__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__57__b_stall;
    __Vtask_tb_sram__DOT__axi_write__57__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__57__idx;
    __Vtask_tb_sram__DOT__axi_write__57__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__58__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__58__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__58__addr;
    __Vfunc_tb_sram__DOT__word_index__58__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__61__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__61__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__61__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__61__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__61__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__61__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__62__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__63__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__64__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__64__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__64__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__64__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__64__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__64__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__64__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__64__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__64__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__64__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__65__addr;
    __Vtask_tb_sram__DOT__axi_read__65__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__65__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__65__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__65__r_stall;
    __Vtask_tb_sram__DOT__axi_read__65__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__65__prot;
    __Vtask_tb_sram__DOT__axi_read__65__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__65__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__65__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__65__data;
    __Vtask_tb_sram__DOT__axi_read__65__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__65__resp;
    __Vtask_tb_sram__DOT__axi_read__65__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__65__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__65__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__65__timeout;
    __Vtask_tb_sram__DOT__axi_read__65__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__65__idx;
    __Vtask_tb_sram__DOT__axi_read__65__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__65__accepted;
    __Vtask_tb_sram__DOT__axi_read__65__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__65__expected;
    __Vtask_tb_sram__DOT__axi_read__65__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__66__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__66__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__66__addr;
    __Vfunc_tb_sram__DOT__word_index__66__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__67__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__68__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__69__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__70__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__71__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__71__actual;
    __Vtask_tb_sram__DOT__check_eq32__71__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__71__expected;
    __Vtask_tb_sram__DOT__check_eq32__71__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__72__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__72__actual;
    __Vtask_tb_sram__DOT__check_eq2__72__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__72__expected;
    __Vtask_tb_sram__DOT__check_eq2__72__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__74__b_stall;
    __Vtask_tb_sram__DOT__axi_write__74__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__74__idx;
    __Vtask_tb_sram__DOT__axi_write__74__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__75__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__75__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__75__addr;
    __Vfunc_tb_sram__DOT__word_index__75__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__78__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__78__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__78__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__78__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__78__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__78__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__79__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__80__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__81__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__81__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__81__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__81__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__81__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__81__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__81__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__81__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__81__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__81__merged = 0;
    // Body
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__32__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__32__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__32__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__32__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__34__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__34__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__32__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__35__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__35__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__36__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__36__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__37__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__37__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__32__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__32__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__32__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_02_basic_patterns__23__patterns
        [0xfU];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr = 0x20000100U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__25__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__25__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__25__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__25__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__25__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__25__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__24__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__25__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb));
    vlSelf->__Vfork_16__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_16__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_16__1(vlSelf);
    co_await vlSelf->__Vfork_16__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__28__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__29__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__29__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__30__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__30__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__24__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__24__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__24__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__31__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__24__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr = 0x20000100U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__33__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__33__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__33__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__33__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__33__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__33__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__33__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__32__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__32__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__32__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__32__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__32__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__32__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__34__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__34__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__32__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__35__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__35__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__32__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__36__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__36__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__32__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__37__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__37__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__32__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__32__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__38__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__32__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__32__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__39__actual);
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
    VL_WRITEF("\n[SUITE 03] Walking-One and Walking-Zero\n");
    __Vtask_tb_sram__DOT__suite_03_walking_bits__40__unnamedblk4__DOT__bitno = 0U;
    while (VL_GTS_III(32, 0x20U, __Vtask_tb_sram__DOT__suite_03_walking_bits__40__unnamedblk4__DOT__bitno)) {
        __Vtask_tb_sram__DOT__axi_write__41__b_stall = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__41__w_idle = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__41__aw_idle = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__41__awprot = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__41__strb = 0xfU;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__41__data 
            = VL_SHIFTL_III(32,32,32, (IData)(1U), __Vtask_tb_sram__DOT__suite_03_walking_bits__40__unnamedblk4__DOT__bitno);
        vlSelf->__Vtask_tb_sram__DOT__axi_write__41__addr = 0x20000104U;
        __Vfunc_tb_sram__DOT__word_index__42__addr 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__41__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__42__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__42__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__42__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__42__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__42__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_write__41__idx = __Vfunc_tb_sram__DOT__word_index__42__Vfuncout;
        VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__41__addr,
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__41__data,
                  4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__41__strb));
        vlSelf->__Vfork_17__sync.init(2U, nullptr);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_17__0(vlSelf);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_17__1(vlSelf);
        co_await vlSelf->__Vfork_17__sync.join(nullptr, 
                                               "tb_sram.sv", 
                                               1644);
        VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
        __Vtask_tb_sram__DOT__receive_bresp__45__stall_cycles 
            = __Vtask_tb_sram__DOT__axi_write__41__b_stall;
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        __Vtask_tb_sram__DOT__receive_bresp__45__timeout = 0U;
        __Vtask_tb_sram__DOT__receive_bresp__45__response_seen = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__45__response_seen)))) {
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
                __Vtask_tb_sram__DOT__receive_bresp__45__response_seen = 1U;
            } else {
                __Vtask_tb_sram__DOT__receive_bresp__45__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__45__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__45__timeout))) {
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
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),2,(3U & (IData)(
                                                      (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                       >> 1U))));
            VL_STOP_MT("tb_sram.sv", 1591, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
        } else {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        }
        vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__45__stall_cycles;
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
                __Vtask_tb_sram__DOT__protocol_error__46__message = 
                    std::string{"BVALID disappeared during requested stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__46__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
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
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (1U 
                                                  | vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1611);
        if (VL_UNLIKELY((1U & (~ (IData)(vlSymsp->TOP__tb_sram__DOT__bus.out))))) {
            __Vtask_tb_sram__DOT__protocol_error__47__message = 
                std::string{"BVALID missing on BREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__47__message));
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
        __Vfunc_tb_sram__DOT__merge_wstrb__48__strb 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__41__strb;
        __Vfunc_tb_sram__DOT__merge_wstrb__48__new_word 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__41__data;
        __Vfunc_tb_sram__DOT__merge_wstrb__48__old_word 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__41__idx];
        __Vfunc_tb_sram__DOT__merge_wstrb__48__merged 
            = __Vfunc_tb_sram__DOT__merge_wstrb__48__old_word;
        if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__48__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__48__merged 
                = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__48__merged) 
                   | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__48__new_word));
        }
        if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__48__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__48__merged 
                = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__48__merged) 
                   | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__48__new_word));
        }
        if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__48__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__48__merged 
                = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__48__merged) 
                   | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__48__new_word));
        }
        if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__48__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__48__merged 
                = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__48__merged) 
                   | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__48__new_word));
        }
        __Vfunc_tb_sram__DOT__merge_wstrb__48__Vfuncout 
            = __Vfunc_tb_sram__DOT__merge_wstrb__48__merged;
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__41__idx] 
            = __Vfunc_tb_sram__DOT__merge_wstrb__48__Vfuncout;
        vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                           + vlSelf->tb_sram__DOT__write_cnt);
        VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__41__addr);
        __Vtask_tb_sram__DOT__axi_read__49__noise_araddr_during_stall = 0U;
        __Vtask_tb_sram__DOT__axi_read__49__prot = 0U;
        __Vtask_tb_sram__DOT__axi_read__49__r_stall = 0U;
        __Vtask_tb_sram__DOT__axi_read__49__ar_idle = 0U;
        __Vtask_tb_sram__DOT__axi_read__49__addr = 0x20000104U;
        __Vfunc_tb_sram__DOT__word_index__50__addr 
            = __Vtask_tb_sram__DOT__axi_read__49__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__50__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__50__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__50__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__50__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__50__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_read__49__idx = __Vfunc_tb_sram__DOT__word_index__50__Vfuncout;
        __Vtask_tb_sram__DOT__axi_read__49__expected 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__49__idx];
        vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__49__ar_idle;
        while (VL_LTS_III(32, 0U, vlSelf->tb_sram__DOT____Vrepeat4)) {
            co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_sram.clk)", 
                                                               "tb_sram.sv", 
                                                               1696);
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = (0xfffff3ffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__49__ar_idle, 2U) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = (0x7fffU & (0x5d68U ^ (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__49__ar_idle, 2U) 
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
                                                             (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__49__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__49__prot) 
                                                                                << 2U)))))) 
                                                     << 0xaU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (((IData)(
                                                              (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__49__addr)) 
                                                                << 5U) 
                                                               | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__49__prot) 
                                                                                << 2U)))))) 
                                                      >> 0x16U) 
                                                     | ((IData)(
                                                                ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__49__addr)) 
                                                                   << 5U) 
                                                                  | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__49__prot) 
                                                                                << 2U))))) 
                                                                 >> 0x20U)) 
                                                        << 0xaU)));
        __Vtask_tb_sram__DOT__axi_read__49__timeout = 0U;
        __Vtask_tb_sram__DOT__axi_read__49__accepted = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__49__accepted)))) {
            co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_sram.clk)", 
                                                               "tb_sram.sv", 
                                                               1712);
            if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                               >> 0x28U)))) {
                __Vtask_tb_sram__DOT__axi_read__49__accepted = 1U;
            } else {
                __Vtask_tb_sram__DOT__axi_read__49__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__49__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__49__timeout))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              __Vtask_tb_sram__DOT__axi_read__49__addr);
                    VL_STOP_MT("tb_sram.sv", 1718, "");
                }
            }
        }
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "tb_sram.sv", 
                                           1723);
        if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                     >> 5U))))) {
            __Vtask_tb_sram__DOT__axi_read__49__data 
                = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 8U));
            __Vtask_tb_sram__DOT__axi_read__49__resp 
                = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 6U)));
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__49__addr);
            VL_STOP_MT("tb_sram.sv", 1725, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
            __Vtask_tb_sram__DOT__axi_read__49__data = 0U;
            __Vtask_tb_sram__DOT__axi_read__49__resp = 0U;
        }
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1736);
        vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
        __Vtask_tb_sram__DOT__axi_read__49__unnamedblk2__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__49__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__49__r_stall)) {
            if (__Vtask_tb_sram__DOT__axi_read__49__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                    = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                       | ((__Vtask_tb_sram__DOT__axi_read__49__addr 
                           ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__49__unnamedblk2__DOT__s, 2U))) 
                          << 0xfU));
                vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                    = ((__Vtask_tb_sram__DOT__axi_read__49__addr 
                        ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__49__unnamedblk2__DOT__s, 2U))) 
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
                __Vtask_tb_sram__DOT__protocol_error__51__message = 
                    std::string{"RVALID dropped while RREADY=0"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__51__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                      >> 8U)) != __Vtask_tb_sram__DOT__axi_read__49__data))) {
                __Vtask_tb_sram__DOT__protocol_error__52__message = 
                    std::string{"RDATA changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__52__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                            >> 6U))) 
                             != (IData)(__Vtask_tb_sram__DOT__axi_read__49__resp)))) {
                __Vtask_tb_sram__DOT__protocol_error__53__message = 
                    std::string{"RRESP changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__53__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            vlSelf->tb_sram__DOT__read_stall_cnt = 
                ((IData)(1U) + vlSelf->tb_sram__DOT__read_stall_cnt);
            __Vtask_tb_sram__DOT__axi_read__49__unnamedblk2__DOT__s 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__49__unnamedblk2__DOT__s);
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
            __Vtask_tb_sram__DOT__protocol_error__54__message = 
                std::string{"RVALID missing on RREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__54__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq32__55__expected 
            = __Vtask_tb_sram__DOT__axi_read__49__expected;
        __Vtask_tb_sram__DOT__check_eq32__55__actual 
            = __Vtask_tb_sram__DOT__axi_read__49__data;
        __Vtask_tb_sram__DOT__check_eq32__55__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                   32,
                                                                   __Vtask_tb_sram__DOT__axi_read__49__addr) ;
        if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__55__actual 
                       == __Vtask_tb_sram__DOT__check_eq32__55__expected))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq32__55__tag),
                      32,__Vtask_tb_sram__DOT__check_eq32__55__expected,
                      32,__Vtask_tb_sram__DOT__check_eq32__55__actual);
            VL_STOP_MT("tb_sram.sv", 1236, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq2__56__expected = 0U;
        __Vtask_tb_sram__DOT__check_eq2__56__actual 
            = __Vtask_tb_sram__DOT__axi_read__49__resp;
        __Vtask_tb_sram__DOT__check_eq2__56__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                                  32,
                                                                  __Vtask_tb_sram__DOT__axi_read__49__addr) ;
        if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__56__actual) 
                       == (IData)(__Vtask_tb_sram__DOT__check_eq2__56__expected)))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq2__56__tag),
                      2,(IData)(__Vtask_tb_sram__DOT__check_eq2__56__expected),
                      2,__Vtask_tb_sram__DOT__check_eq2__56__actual);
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
        vlSelf->tb_sram__DOT__read_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__read_cnt);
        __Vtask_tb_sram__DOT__axi_write__57__b_stall = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__57__w_idle = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__57__aw_idle = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__57__awprot = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__57__strb = 0xfU;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__57__data 
            = (~ VL_SHIFTL_III(32,32,32, (IData)(1U), __Vtask_tb_sram__DOT__suite_03_walking_bits__40__unnamedblk4__DOT__bitno));
        vlSelf->__Vtask_tb_sram__DOT__axi_write__57__addr = 0x20000104U;
        __Vfunc_tb_sram__DOT__word_index__58__addr 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__57__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__58__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__58__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__58__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__58__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__58__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_write__57__idx = __Vfunc_tb_sram__DOT__word_index__58__Vfuncout;
        VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__57__addr,
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__57__data,
                  4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__57__strb));
        vlSelf->__Vfork_18__sync.init(2U, nullptr);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_18__0(vlSelf);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_18__1(vlSelf);
        co_await vlSelf->__Vfork_18__sync.join(nullptr, 
                                               "tb_sram.sv", 
                                               1644);
        VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
        __Vtask_tb_sram__DOT__receive_bresp__61__stall_cycles 
            = __Vtask_tb_sram__DOT__axi_write__57__b_stall;
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        __Vtask_tb_sram__DOT__receive_bresp__61__timeout = 0U;
        __Vtask_tb_sram__DOT__receive_bresp__61__response_seen = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__61__response_seen)))) {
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
                __Vtask_tb_sram__DOT__receive_bresp__61__response_seen = 1U;
            } else {
                __Vtask_tb_sram__DOT__receive_bresp__61__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__61__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__61__timeout))) {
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
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),2,(3U & (IData)(
                                                      (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                       >> 1U))));
            VL_STOP_MT("tb_sram.sv", 1591, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
        } else {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        }
        vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__61__stall_cycles;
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
                __Vtask_tb_sram__DOT__protocol_error__62__message = 
                    std::string{"BVALID disappeared during requested stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__62__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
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
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (1U 
                                                  | vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1611);
        if (VL_UNLIKELY((1U & (~ (IData)(vlSymsp->TOP__tb_sram__DOT__bus.out))))) {
            __Vtask_tb_sram__DOT__protocol_error__63__message = 
                std::string{"BVALID missing on BREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__63__message));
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
        __Vfunc_tb_sram__DOT__merge_wstrb__64__strb 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__57__strb;
        __Vfunc_tb_sram__DOT__merge_wstrb__64__new_word 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__57__data;
        __Vfunc_tb_sram__DOT__merge_wstrb__64__old_word 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__57__idx];
        __Vfunc_tb_sram__DOT__merge_wstrb__64__merged 
            = __Vfunc_tb_sram__DOT__merge_wstrb__64__old_word;
        if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__64__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__64__merged 
                = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__64__merged) 
                   | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__64__new_word));
        }
        if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__64__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__64__merged 
                = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__64__merged) 
                   | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__64__new_word));
        }
        if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__64__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__64__merged 
                = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__64__merged) 
                   | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__64__new_word));
        }
        if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__64__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__64__merged 
                = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__64__merged) 
                   | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__64__new_word));
        }
        __Vfunc_tb_sram__DOT__merge_wstrb__64__Vfuncout 
            = __Vfunc_tb_sram__DOT__merge_wstrb__64__merged;
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__57__idx] 
            = __Vfunc_tb_sram__DOT__merge_wstrb__64__Vfuncout;
        vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                           + vlSelf->tb_sram__DOT__write_cnt);
        VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__57__addr);
        __Vtask_tb_sram__DOT__axi_read__65__noise_araddr_during_stall = 0U;
        __Vtask_tb_sram__DOT__axi_read__65__prot = 0U;
        __Vtask_tb_sram__DOT__axi_read__65__r_stall = 0U;
        __Vtask_tb_sram__DOT__axi_read__65__ar_idle = 0U;
        __Vtask_tb_sram__DOT__axi_read__65__addr = 0x20000104U;
        __Vfunc_tb_sram__DOT__word_index__66__addr 
            = __Vtask_tb_sram__DOT__axi_read__65__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__66__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__66__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__66__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__66__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__66__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_read__65__idx = __Vfunc_tb_sram__DOT__word_index__66__Vfuncout;
        __Vtask_tb_sram__DOT__axi_read__65__expected 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__65__idx];
        vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__65__ar_idle;
        while (VL_LTS_III(32, 0U, vlSelf->tb_sram__DOT____Vrepeat4)) {
            co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_sram.clk)", 
                                                               "tb_sram.sv", 
                                                               1696);
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = (0xfffff3ffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__65__ar_idle, 2U) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = (0x7fffU & (0x5d68U ^ (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__65__ar_idle, 2U) 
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
                                                             (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__65__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__65__prot) 
                                                                                << 2U)))))) 
                                                     << 0xaU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (((IData)(
                                                              (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__65__addr)) 
                                                                << 5U) 
                                                               | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__65__prot) 
                                                                                << 2U)))))) 
                                                      >> 0x16U) 
                                                     | ((IData)(
                                                                ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__65__addr)) 
                                                                   << 5U) 
                                                                  | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__65__prot) 
                                                                                << 2U))))) 
                                                                 >> 0x20U)) 
                                                        << 0xaU)));
        __Vtask_tb_sram__DOT__axi_read__65__timeout = 0U;
        __Vtask_tb_sram__DOT__axi_read__65__accepted = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__65__accepted)))) {
            co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_sram.clk)", 
                                                               "tb_sram.sv", 
                                                               1712);
            if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                               >> 0x28U)))) {
                __Vtask_tb_sram__DOT__axi_read__65__accepted = 1U;
            } else {
                __Vtask_tb_sram__DOT__axi_read__65__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__65__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__65__timeout))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              __Vtask_tb_sram__DOT__axi_read__65__addr);
                    VL_STOP_MT("tb_sram.sv", 1718, "");
                }
            }
        }
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "tb_sram.sv", 
                                           1723);
        if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                     >> 5U))))) {
            __Vtask_tb_sram__DOT__axi_read__65__data 
                = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 8U));
            __Vtask_tb_sram__DOT__axi_read__65__resp 
                = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 6U)));
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__65__addr);
            VL_STOP_MT("tb_sram.sv", 1725, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
            __Vtask_tb_sram__DOT__axi_read__65__data = 0U;
            __Vtask_tb_sram__DOT__axi_read__65__resp = 0U;
        }
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1736);
        vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
        __Vtask_tb_sram__DOT__axi_read__65__unnamedblk2__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__65__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__65__r_stall)) {
            if (__Vtask_tb_sram__DOT__axi_read__65__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                    = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                       | ((__Vtask_tb_sram__DOT__axi_read__65__addr 
                           ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__65__unnamedblk2__DOT__s, 2U))) 
                          << 0xfU));
                vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                    = ((__Vtask_tb_sram__DOT__axi_read__65__addr 
                        ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__65__unnamedblk2__DOT__s, 2U))) 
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
                __Vtask_tb_sram__DOT__protocol_error__67__message = 
                    std::string{"RVALID dropped while RREADY=0"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__67__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                      >> 8U)) != __Vtask_tb_sram__DOT__axi_read__65__data))) {
                __Vtask_tb_sram__DOT__protocol_error__68__message = 
                    std::string{"RDATA changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__68__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                            >> 6U))) 
                             != (IData)(__Vtask_tb_sram__DOT__axi_read__65__resp)))) {
                __Vtask_tb_sram__DOT__protocol_error__69__message = 
                    std::string{"RRESP changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__69__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            vlSelf->tb_sram__DOT__read_stall_cnt = 
                ((IData)(1U) + vlSelf->tb_sram__DOT__read_stall_cnt);
            __Vtask_tb_sram__DOT__axi_read__65__unnamedblk2__DOT__s 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__65__unnamedblk2__DOT__s);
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
            __Vtask_tb_sram__DOT__protocol_error__70__message = 
                std::string{"RVALID missing on RREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__70__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq32__71__expected 
            = __Vtask_tb_sram__DOT__axi_read__65__expected;
        __Vtask_tb_sram__DOT__check_eq32__71__actual 
            = __Vtask_tb_sram__DOT__axi_read__65__data;
        __Vtask_tb_sram__DOT__check_eq32__71__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                   32,
                                                                   __Vtask_tb_sram__DOT__axi_read__65__addr) ;
        if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__71__actual 
                       == __Vtask_tb_sram__DOT__check_eq32__71__expected))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq32__71__tag),
                      32,__Vtask_tb_sram__DOT__check_eq32__71__expected,
                      32,__Vtask_tb_sram__DOT__check_eq32__71__actual);
            VL_STOP_MT("tb_sram.sv", 1236, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq2__72__expected = 0U;
        __Vtask_tb_sram__DOT__check_eq2__72__actual 
            = __Vtask_tb_sram__DOT__axi_read__65__resp;
        __Vtask_tb_sram__DOT__check_eq2__72__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                                  32,
                                                                  __Vtask_tb_sram__DOT__axi_read__65__addr) ;
        if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__72__actual) 
                       == (IData)(__Vtask_tb_sram__DOT__check_eq2__72__expected)))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq2__72__tag),
                      2,(IData)(__Vtask_tb_sram__DOT__check_eq2__72__expected),
                      2,__Vtask_tb_sram__DOT__check_eq2__72__actual);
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
        vlSelf->tb_sram__DOT__read_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__read_cnt);
        __Vtask_tb_sram__DOT__suite_03_walking_bits__40__unnamedblk4__DOT__bitno 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__suite_03_walking_bits__40__unnamedblk4__DOT__bitno);
    }
    VL_WRITEF("\n[SUITE 04] Exhaustive WSTRB Combinations\n");
    __Vtask_tb_sram__DOT__axi_write__74__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__data = 0x11223344U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__74__addr = 0x20000200U;
    __Vfunc_tb_sram__DOT__word_index__75__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__74__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__75__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__75__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__75__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__75__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__75__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__74__idx = __Vfunc_tb_sram__DOT__word_index__75__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__74__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__74__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__74__strb));
    vlSelf->__Vfork_19__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_19__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_19__1(vlSelf);
    co_await vlSelf->__Vfork_19__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__78__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__74__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__78__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__78__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__78__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__78__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__78__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__78__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__78__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__78__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__79__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__79__message));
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
        __Vtask_tb_sram__DOT__protocol_error__80__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__80__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__81__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__74__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__81__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__74__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__81__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__74__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__81__merged = __Vfunc_tb_sram__DOT__merge_wstrb__81__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__81__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__81__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__81__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__81__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__81__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__81__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__81__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__81__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__81__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__81__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__81__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__81__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__81__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__81__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__81__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__81__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__81__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__81__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__74__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__81__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__74__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa1b2c3d4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_20__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_20__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_20__1(vlSelf);
    co_await vlSelf->__Vfork_20__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa0b3c2d5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_21__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_21__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_21__1(vlSelf);
    co_await vlSelf->__Vfork_21__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa3b0c1d6U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_22__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_22__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_22__1(vlSelf);
    co_await vlSelf->__Vfork_22__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa2b1c0d7U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_23__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_23__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_23__1(vlSelf);
    co_await vlSelf->__Vfork_23__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa5b6c7d0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_24__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_24__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_24__1(vlSelf);
    co_await vlSelf->__Vfork_24__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa4b7c6d1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_25__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_25__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_25__1(vlSelf);
    co_await vlSelf->__Vfork_25__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 6U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa7b4c5d2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_26__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_26__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_26__1(vlSelf);
    co_await vlSelf->__Vfork_26__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 7U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa6b5c4d3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_27__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_27__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_27__1(vlSelf);
    co_await vlSelf->__Vfork_27__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 8U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa9bacbdcU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_28__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_28__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_28__1(vlSelf);
    co_await vlSelf->__Vfork_28__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 9U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xa8bbcaddU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_29__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_29__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_29__1(vlSelf);
    co_await vlSelf->__Vfork_29__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 0xaU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xabb8c9deU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_30__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_30__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_30__1(vlSelf);
    co_await vlSelf->__Vfork_30__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 0xbU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xaab9c8dfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_31__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_31__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_31__1(vlSelf);
    co_await vlSelf->__Vfork_31__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__86__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__87__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__88__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__89__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__91__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__91__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__90__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__90__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__92__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__93__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__94__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__90__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__95__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__96__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__90__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__90__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__97__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 0xcU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xadbecfd8U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr = 0x20000200U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__83__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__83__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb));
    vlSelf->__Vfork_32__sync.init(2U, nullptr);
}

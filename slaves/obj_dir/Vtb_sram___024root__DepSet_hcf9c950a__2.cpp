// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram__Syms.h"
#include "Vtb_sram___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_31__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_31__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_31__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_31__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_31__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_31__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_30__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_30__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_30__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_30__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_30__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_30__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_29__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_29__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_29__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_29__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_29__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_29__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_28__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_28__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_28__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_28__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_28__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_28__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_27__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_27__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_27__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_27__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_27__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_27__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_26__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_26__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_26__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_26__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_26__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_26__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_25__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_25__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_25__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_25__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_25__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_25__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_24__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_24__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_24__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_24__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_24__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_24__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_23__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_23__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_23__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_23__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_23__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_23__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_22__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_22__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_22__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_22__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_22__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_22__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_21__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_21__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_21__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_21__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_21__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_21__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_20__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_20__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__data;
    __Vtask_tb_sram__DOT__send_wdata__85__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__85__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__85__timeout;
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__85__accepted;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__85__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb;
    __Vtask_tb_sram__DOT__send_wdata__85__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__85__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__85__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__85__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__85__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__85__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__85__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__85__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__85__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__85__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__85__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__85__data);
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
    vlSelf->__Vfork_20__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_20__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_20__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__addr;
    __Vtask_tb_sram__DOT__send_aw__84__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__84__prot;
    __Vtask_tb_sram__DOT__send_aw__84__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__84__timeout;
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__84__accepted;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__84__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__84__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot;
    __Vtask_tb_sram__DOT__send_aw__84__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__82__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__84__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__84__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__84__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__84__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__84__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__84__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__84__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__84__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__84__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__84__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__84__addr);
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
    vlSelf->__Vfork_20__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_19__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_19__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__77__data;
    __Vtask_tb_sram__DOT__send_wdata__77__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__77__strb;
    __Vtask_tb_sram__DOT__send_wdata__77__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__77__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__77__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__77__timeout;
    __Vtask_tb_sram__DOT__send_wdata__77__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__77__accepted;
    __Vtask_tb_sram__DOT__send_wdata__77__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__77__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__74__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__77__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__74__strb;
    __Vtask_tb_sram__DOT__send_wdata__77__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__74__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__77__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__77__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__77__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__77__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__77__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__77__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__77__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__77__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__77__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__77__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__77__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__77__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__77__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__77__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__77__data);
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
    vlSelf->__Vfork_19__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_19__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_19__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__76__addr;
    __Vtask_tb_sram__DOT__send_aw__76__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__76__prot;
    __Vtask_tb_sram__DOT__send_aw__76__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__76__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__76__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__76__timeout;
    __Vtask_tb_sram__DOT__send_aw__76__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__76__accepted;
    __Vtask_tb_sram__DOT__send_aw__76__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__76__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__74__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__76__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__74__awprot;
    __Vtask_tb_sram__DOT__send_aw__76__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__74__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__76__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__76__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__76__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__76__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__76__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__76__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__76__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__76__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__76__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__76__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__76__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__76__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__76__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__76__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__76__addr);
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
    vlSelf->__Vfork_19__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_18__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_18__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__60__data;
    __Vtask_tb_sram__DOT__send_wdata__60__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__60__strb;
    __Vtask_tb_sram__DOT__send_wdata__60__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__60__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__60__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__60__timeout;
    __Vtask_tb_sram__DOT__send_wdata__60__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__60__accepted;
    __Vtask_tb_sram__DOT__send_wdata__60__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__60__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__57__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__60__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__57__strb;
    __Vtask_tb_sram__DOT__send_wdata__60__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__57__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__60__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__60__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__60__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__60__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__60__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__60__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__60__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__60__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__60__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__60__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__60__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__60__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__60__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__60__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__60__data);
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
    vlSelf->__Vfork_18__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_18__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_18__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__59__addr;
    __Vtask_tb_sram__DOT__send_aw__59__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__59__prot;
    __Vtask_tb_sram__DOT__send_aw__59__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__59__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__59__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__59__timeout;
    __Vtask_tb_sram__DOT__send_aw__59__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__59__accepted;
    __Vtask_tb_sram__DOT__send_aw__59__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__59__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__57__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__59__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__57__awprot;
    __Vtask_tb_sram__DOT__send_aw__59__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__57__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__59__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__59__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__59__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__59__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__59__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__59__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__59__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__59__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__59__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__59__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__59__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__59__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__59__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__59__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__59__addr);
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
    vlSelf->__Vfork_18__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_17__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_17__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__44__data;
    __Vtask_tb_sram__DOT__send_wdata__44__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__44__strb;
    __Vtask_tb_sram__DOT__send_wdata__44__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__44__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__44__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__44__timeout;
    __Vtask_tb_sram__DOT__send_wdata__44__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__44__accepted;
    __Vtask_tb_sram__DOT__send_wdata__44__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__44__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__41__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__44__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__41__strb;
    __Vtask_tb_sram__DOT__send_wdata__44__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__41__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__44__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__44__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__44__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__44__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__44__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__44__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__44__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__44__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__44__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__44__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__44__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__44__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__44__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__44__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__44__data);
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
    vlSelf->__Vfork_17__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_17__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_17__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__43__addr;
    __Vtask_tb_sram__DOT__send_aw__43__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__43__prot;
    __Vtask_tb_sram__DOT__send_aw__43__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__43__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__43__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__43__timeout;
    __Vtask_tb_sram__DOT__send_aw__43__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__43__accepted;
    __Vtask_tb_sram__DOT__send_aw__43__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__43__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__41__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__43__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__41__awprot;
    __Vtask_tb_sram__DOT__send_aw__43__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__41__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__43__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__43__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__43__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__43__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__43__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__43__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__43__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__43__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__43__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__43__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__43__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__43__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__43__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__43__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__43__addr);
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
    vlSelf->__Vfork_17__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_16__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_16__1\n"); );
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
    vlSelf->__Vfork_16__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_16__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1____Vfork_16__0\n"); );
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
    vlSelf->__Vfork_16__sync.done("tb_sram.sv", 1645);
}

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_32__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_32__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_33__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_33__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_34__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_34__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_35__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_35__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_36__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_36__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_37__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_37__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_38__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_38__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_39__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_39__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_40__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_40__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_41__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_41__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_42__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_42__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_43__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_43__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_44__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_44__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_45__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_45__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_46__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_46__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_47__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_47__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_48__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_48__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_49__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_49__1(Vtb_sram___024root* vlSelf);

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__98__b_stall;
    __Vtask_tb_sram__DOT__axi_write__98__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__98__idx;
    __Vtask_tb_sram__DOT__axi_write__98__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__99__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__99__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__99__addr;
    __Vfunc_tb_sram__DOT__word_index__99__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__102__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__102__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__102__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__102__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__102__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__102__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__103__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__104__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__105__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__105__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__105__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__105__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__105__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__105__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__105__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__105__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__105__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__105__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__106__addr;
    __Vtask_tb_sram__DOT__axi_read__106__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__106__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__106__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__106__r_stall;
    __Vtask_tb_sram__DOT__axi_read__106__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__106__prot;
    __Vtask_tb_sram__DOT__axi_read__106__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__106__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__106__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__106__data;
    __Vtask_tb_sram__DOT__axi_read__106__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__106__resp;
    __Vtask_tb_sram__DOT__axi_read__106__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__106__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__106__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__106__timeout;
    __Vtask_tb_sram__DOT__axi_read__106__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__106__idx;
    __Vtask_tb_sram__DOT__axi_read__106__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__106__accepted;
    __Vtask_tb_sram__DOT__axi_read__106__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__106__expected;
    __Vtask_tb_sram__DOT__axi_read__106__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__107__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__107__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__107__addr;
    __Vfunc_tb_sram__DOT__word_index__107__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__108__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__109__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__110__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__111__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__112__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__112__actual;
    __Vtask_tb_sram__DOT__check_eq32__112__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__112__expected;
    __Vtask_tb_sram__DOT__check_eq32__112__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__113__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__113__actual;
    __Vtask_tb_sram__DOT__check_eq2__113__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__113__expected;
    __Vtask_tb_sram__DOT__check_eq2__113__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base;
    __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__115__b_stall;
    __Vtask_tb_sram__DOT__axi_write__115__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__115__idx;
    __Vtask_tb_sram__DOT__axi_write__115__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__116__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__116__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__116__addr;
    __Vfunc_tb_sram__DOT__word_index__116__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__119__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__119__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__119__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__119__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__119__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__119__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__120__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__121__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__122__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__122__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__122__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__122__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__122__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__122__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__122__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__122__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__122__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__122__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__123__addr;
    __Vtask_tb_sram__DOT__axi_read__123__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__123__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__123__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__123__r_stall;
    __Vtask_tb_sram__DOT__axi_read__123__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__123__prot;
    __Vtask_tb_sram__DOT__axi_read__123__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__123__data;
    __Vtask_tb_sram__DOT__axi_read__123__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__123__resp;
    __Vtask_tb_sram__DOT__axi_read__123__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__123__timeout;
    __Vtask_tb_sram__DOT__axi_read__123__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__123__idx;
    __Vtask_tb_sram__DOT__axi_read__123__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__123__accepted;
    __Vtask_tb_sram__DOT__axi_read__123__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__123__expected;
    __Vtask_tb_sram__DOT__axi_read__123__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__124__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__124__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__124__addr;
    __Vfunc_tb_sram__DOT__word_index__124__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__125__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__126__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__127__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__128__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__129__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__129__actual;
    __Vtask_tb_sram__DOT__check_eq32__129__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__129__expected;
    __Vtask_tb_sram__DOT__check_eq32__129__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__130__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__130__actual;
    __Vtask_tb_sram__DOT__check_eq2__130__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__130__expected;
    __Vtask_tb_sram__DOT__check_eq2__130__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__131__b_stall;
    __Vtask_tb_sram__DOT__axi_write__131__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__131__idx;
    __Vtask_tb_sram__DOT__axi_write__131__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__132__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__132__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__132__addr;
    __Vfunc_tb_sram__DOT__word_index__132__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__135__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__135__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__135__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__135__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__135__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__135__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__136__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__137__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__138__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__138__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__138__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__138__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__138__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__138__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__138__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__138__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__138__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__138__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__139__b_stall;
    __Vtask_tb_sram__DOT__axi_write__139__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__139__idx;
    __Vtask_tb_sram__DOT__axi_write__139__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__140__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__140__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__140__addr;
    __Vfunc_tb_sram__DOT__word_index__140__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__143__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__143__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__143__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__143__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__143__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__143__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__144__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__145__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__146__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__146__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__146__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__146__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__146__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__146__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__146__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__146__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__146__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__146__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__147__b_stall;
    __Vtask_tb_sram__DOT__axi_write__147__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__147__idx;
    __Vtask_tb_sram__DOT__axi_write__147__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__148__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__148__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__148__addr;
    __Vfunc_tb_sram__DOT__word_index__148__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__151__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__151__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__151__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__151__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__151__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__151__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__152__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__153__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__154__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__154__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__154__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__154__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__154__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__154__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__154__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__154__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__154__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__154__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__155__b_stall;
    __Vtask_tb_sram__DOT__axi_write__155__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__155__idx;
    __Vtask_tb_sram__DOT__axi_write__155__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__156__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__156__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__156__addr;
    __Vfunc_tb_sram__DOT__word_index__156__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__159__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__159__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__159__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__159__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__159__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__159__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__160__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__161__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__162__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__162__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__162__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__162__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__162__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__162__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__162__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__162__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__162__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__162__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__163__addr;
    __Vtask_tb_sram__DOT__axi_read__163__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__163__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__163__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__163__r_stall;
    __Vtask_tb_sram__DOT__axi_read__163__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__163__prot;
    __Vtask_tb_sram__DOT__axi_read__163__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__163__data;
    __Vtask_tb_sram__DOT__axi_read__163__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__163__resp;
    __Vtask_tb_sram__DOT__axi_read__163__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__163__timeout;
    __Vtask_tb_sram__DOT__axi_read__163__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__163__idx;
    __Vtask_tb_sram__DOT__axi_read__163__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__163__accepted;
    __Vtask_tb_sram__DOT__axi_read__163__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__163__expected;
    __Vtask_tb_sram__DOT__axi_read__163__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__164__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__164__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__164__addr;
    __Vfunc_tb_sram__DOT__word_index__164__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__165__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__166__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__167__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__168__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__169__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__169__actual;
    __Vtask_tb_sram__DOT__check_eq32__169__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__169__expected;
    __Vtask_tb_sram__DOT__check_eq32__169__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__170__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__170__actual;
    __Vtask_tb_sram__DOT__check_eq2__170__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__170__expected;
    __Vtask_tb_sram__DOT__check_eq2__170__expected = 0;
    // Body
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_32__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_32__1(vlSelf);
    co_await vlSelf->__Vfork_32__sync.join(nullptr, 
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 0xdU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xacbfced9U;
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
    vlSelf->__Vfork_33__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_33__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_33__1(vlSelf);
    co_await vlSelf->__Vfork_33__sync.join(nullptr, 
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 0xeU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xafbccddaU;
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
    vlSelf->__Vfork_34__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_34__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_34__1(vlSelf);
    co_await vlSelf->__Vfork_34__sync.join(nullptr, 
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__82__data = 0xaebdccdbU;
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
    vlSelf->__Vfork_35__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_35__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_35__1(vlSelf);
    co_await vlSelf->__Vfork_35__sync.join(nullptr, 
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
    __Vtask_tb_sram__DOT__axi_write__98__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__strb = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__data = 0xffffffffU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__98__addr = 0x20000200U;
    __Vfunc_tb_sram__DOT__word_index__99__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__98__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__99__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__99__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__99__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__99__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__99__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__98__idx = __Vfunc_tb_sram__DOT__word_index__99__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__98__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__98__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__98__strb));
    vlSelf->__Vfork_36__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_36__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_36__1(vlSelf);
    co_await vlSelf->__Vfork_36__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__102__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__98__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__102__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__102__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__102__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__102__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__102__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__102__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__102__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__102__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__103__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__103__message));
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
        __Vtask_tb_sram__DOT__protocol_error__104__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__104__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__105__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__98__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__105__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__98__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__105__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__98__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__105__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__105__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__105__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__105__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__105__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__105__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__105__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__105__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__105__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__105__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__105__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__105__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__105__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__105__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__105__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__105__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__105__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__105__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__105__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__105__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__98__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__105__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__98__addr);
    __Vtask_tb_sram__DOT__axi_read__106__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__106__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__106__r_stall = 3U;
    __Vtask_tb_sram__DOT__axi_read__106__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__106__addr = 0x20000200U;
    __Vfunc_tb_sram__DOT__word_index__107__addr = __Vtask_tb_sram__DOT__axi_read__106__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__107__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__107__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__107__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__107__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__107__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__106__idx = __Vfunc_tb_sram__DOT__word_index__107__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__106__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__106__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__106__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__106__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__106__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__106__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__106__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__106__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__106__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__106__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__106__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__106__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__106__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__106__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__106__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__106__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__106__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__106__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__106__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__106__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__106__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__106__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__106__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__106__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__106__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__106__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__106__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__106__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__106__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__106__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__106__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__106__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__108__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__108__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__106__data))) {
            __Vtask_tb_sram__DOT__protocol_error__109__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__109__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__106__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__110__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__110__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__106__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__106__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__111__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__111__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__112__expected 
        = __Vtask_tb_sram__DOT__axi_read__106__expected;
    __Vtask_tb_sram__DOT__check_eq32__112__actual = __Vtask_tb_sram__DOT__axi_read__106__data;
    __Vtask_tb_sram__DOT__check_eq32__112__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__106__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__112__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__112__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__112__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__112__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__112__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__113__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__113__actual = __Vtask_tb_sram__DOT__axi_read__106__resp;
    __Vtask_tb_sram__DOT__check_eq2__113__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__106__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__113__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__113__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__113__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__113__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__113__actual);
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
    VL_WRITEF("\n[SUITE 05] ADDR[1:0] Ignored / Word Alias Tests\n");
    __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base = 0x20000300U;
    __Vtask_tb_sram__DOT__axi_write__115__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__data = 0x11223344U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__115__addr 
        = __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base;
    __Vfunc_tb_sram__DOT__word_index__116__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__115__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__116__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__116__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__116__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__116__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__116__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__115__idx = __Vfunc_tb_sram__DOT__word_index__116__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__115__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__115__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__115__strb));
    vlSelf->__Vfork_37__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_37__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_37__1(vlSelf);
    co_await vlSelf->__Vfork_37__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__119__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__115__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__119__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__119__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__119__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__119__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__119__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__119__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__119__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__119__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__120__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__120__message));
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
        __Vtask_tb_sram__DOT__protocol_error__121__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__121__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__122__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__115__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__122__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__115__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__122__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__115__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__122__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__122__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__122__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__122__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__122__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__122__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__122__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__122__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__122__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__122__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__122__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__122__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__122__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__122__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__122__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__122__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__122__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__122__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__122__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__122__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__115__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__122__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__115__addr);
    __Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__123__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__r_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__123__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__addr = __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base;
    __Vfunc_tb_sram__DOT__word_index__124__addr = __Vtask_tb_sram__DOT__axi_read__123__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__124__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__124__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__124__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__124__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__124__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__123__idx = __Vfunc_tb_sram__DOT__word_index__124__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__123__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__123__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__123__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__123__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__123__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__123__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__123__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__123__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__123__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__123__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__123__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__123__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__123__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__123__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__123__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__123__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__123__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__123__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__125__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__125__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__123__data))) {
            __Vtask_tb_sram__DOT__protocol_error__126__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__126__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__123__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__127__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__127__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__128__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__128__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__129__expected 
        = __Vtask_tb_sram__DOT__axi_read__123__expected;
    __Vtask_tb_sram__DOT__check_eq32__129__actual = __Vtask_tb_sram__DOT__axi_read__123__data;
    __Vtask_tb_sram__DOT__check_eq32__129__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__123__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__129__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__129__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__129__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__129__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__129__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__130__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__130__actual = __Vtask_tb_sram__DOT__axi_read__123__resp;
    __Vtask_tb_sram__DOT__check_eq2__130__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__123__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__130__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__130__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__130__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__130__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__130__actual);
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
    __Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__123__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__r_stall = 2U;
    __Vtask_tb_sram__DOT__axi_read__123__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__addr = ((IData)(1U) 
                                                 + __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base);
    __Vfunc_tb_sram__DOT__word_index__124__addr = __Vtask_tb_sram__DOT__axi_read__123__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__124__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__124__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__124__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__124__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__124__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__123__idx = __Vfunc_tb_sram__DOT__word_index__124__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__123__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__123__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__123__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__123__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__123__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__123__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__123__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__123__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__123__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__123__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__123__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__123__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__123__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__123__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__123__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__123__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__123__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__123__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__125__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__125__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__123__data))) {
            __Vtask_tb_sram__DOT__protocol_error__126__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__126__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__123__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__127__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__127__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__128__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__128__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__129__expected 
        = __Vtask_tb_sram__DOT__axi_read__123__expected;
    __Vtask_tb_sram__DOT__check_eq32__129__actual = __Vtask_tb_sram__DOT__axi_read__123__data;
    __Vtask_tb_sram__DOT__check_eq32__129__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__123__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__129__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__129__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__129__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__129__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__129__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__130__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__130__actual = __Vtask_tb_sram__DOT__axi_read__123__resp;
    __Vtask_tb_sram__DOT__check_eq2__130__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__123__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__130__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__130__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__130__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__130__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__130__actual);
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
    __Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__123__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__r_stall = 3U;
    __Vtask_tb_sram__DOT__axi_read__123__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__addr = ((IData)(2U) 
                                                 + __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base);
    __Vfunc_tb_sram__DOT__word_index__124__addr = __Vtask_tb_sram__DOT__axi_read__123__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__124__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__124__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__124__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__124__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__124__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__123__idx = __Vfunc_tb_sram__DOT__word_index__124__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__123__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__123__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__123__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__123__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__123__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__123__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__123__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__123__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__123__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__123__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__123__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__123__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__123__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__123__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__123__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__123__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__123__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__123__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__125__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__125__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__123__data))) {
            __Vtask_tb_sram__DOT__protocol_error__126__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__126__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__123__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__127__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__127__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__128__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__128__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__129__expected 
        = __Vtask_tb_sram__DOT__axi_read__123__expected;
    __Vtask_tb_sram__DOT__check_eq32__129__actual = __Vtask_tb_sram__DOT__axi_read__123__data;
    __Vtask_tb_sram__DOT__check_eq32__129__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__123__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__129__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__129__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__129__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__129__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__129__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__130__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__130__actual = __Vtask_tb_sram__DOT__axi_read__123__resp;
    __Vtask_tb_sram__DOT__check_eq2__130__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__123__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__130__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__130__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__130__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__130__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__130__actual);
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
    __Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__123__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__r_stall = 4U;
    __Vtask_tb_sram__DOT__axi_read__123__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__addr = ((IData)(3U) 
                                                 + __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base);
    __Vfunc_tb_sram__DOT__word_index__124__addr = __Vtask_tb_sram__DOT__axi_read__123__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__124__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__124__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__124__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__124__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__124__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__123__idx = __Vfunc_tb_sram__DOT__word_index__124__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__123__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__123__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__123__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__123__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__123__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__123__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__123__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__123__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__123__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__123__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__123__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__123__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__123__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__123__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__123__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__123__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__123__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__123__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__123__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__123__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__123__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__123__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__125__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__125__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__123__data))) {
            __Vtask_tb_sram__DOT__protocol_error__126__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__126__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__123__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__127__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__127__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__123__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__128__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__128__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__129__expected 
        = __Vtask_tb_sram__DOT__axi_read__123__expected;
    __Vtask_tb_sram__DOT__check_eq32__129__actual = __Vtask_tb_sram__DOT__axi_read__123__data;
    __Vtask_tb_sram__DOT__check_eq32__129__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__123__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__129__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__129__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__129__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__129__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__129__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__130__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__130__actual = __Vtask_tb_sram__DOT__axi_read__123__resp;
    __Vtask_tb_sram__DOT__check_eq2__130__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__123__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__130__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__130__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__130__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__130__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__130__actual);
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
    __Vtask_tb_sram__DOT__axi_write__131__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__strb = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__data = 0xaaaabbbbU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__131__addr 
        = __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base;
    __Vfunc_tb_sram__DOT__word_index__132__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__131__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__132__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__132__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__132__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__132__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__132__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__131__idx = __Vfunc_tb_sram__DOT__word_index__132__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__131__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__131__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__131__strb));
    vlSelf->__Vfork_38__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_38__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_38__1(vlSelf);
    co_await vlSelf->__Vfork_38__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__135__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__131__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__135__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__135__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__135__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__135__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__135__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__135__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__135__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__135__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__136__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__136__message));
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
        __Vtask_tb_sram__DOT__protocol_error__137__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__137__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__138__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__131__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__138__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__131__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__138__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__131__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__138__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__138__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__138__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__138__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__138__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__138__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__138__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__138__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__138__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__138__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__138__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__138__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__138__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__138__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__138__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__138__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__138__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__138__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__138__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__138__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__131__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__138__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__131__addr);
    __Vtask_tb_sram__DOT__axi_write__139__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__strb = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__data = 0xccccddddU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__139__addr 
        = ((IData)(1U) + __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base);
    __Vfunc_tb_sram__DOT__word_index__140__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__139__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__140__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__140__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__140__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__140__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__140__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__139__idx = __Vfunc_tb_sram__DOT__word_index__140__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__139__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__139__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__139__strb));
    vlSelf->__Vfork_39__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_39__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_39__1(vlSelf);
    co_await vlSelf->__Vfork_39__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__143__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__139__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__143__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__143__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__143__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__143__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__143__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__143__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__143__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__143__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__144__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__144__message));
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
        __Vtask_tb_sram__DOT__protocol_error__145__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__145__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__146__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__139__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__146__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__139__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__146__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__139__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__146__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__146__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__146__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__146__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__146__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__146__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__146__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__146__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__146__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__146__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__146__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__146__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__146__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__146__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__146__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__146__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__146__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__146__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__146__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__146__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__139__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__146__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__139__addr);
    __Vtask_tb_sram__DOT__axi_write__147__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__strb = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__data = 0xeeeeffffU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__147__addr 
        = ((IData)(2U) + __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base);
    __Vfunc_tb_sram__DOT__word_index__148__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__147__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__148__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__148__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__148__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__148__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__148__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__147__idx = __Vfunc_tb_sram__DOT__word_index__148__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__147__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__147__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__147__strb));
    vlSelf->__Vfork_40__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_40__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_40__1(vlSelf);
    co_await vlSelf->__Vfork_40__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__151__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__147__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__151__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__151__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__151__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__151__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__151__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__151__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__151__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__151__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__152__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__152__message));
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
        __Vtask_tb_sram__DOT__protocol_error__153__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__153__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__154__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__147__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__154__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__147__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__154__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__147__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__154__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__154__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__154__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__154__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__154__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__154__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__154__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__154__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__154__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__154__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__154__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__154__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__154__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__154__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__154__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__154__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__154__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__154__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__154__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__154__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__147__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__154__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__147__addr);
    __Vtask_tb_sram__DOT__axi_write__155__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__strb = 8U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__data = 0x12345678U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__155__addr 
        = ((IData)(3U) + __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base);
    __Vfunc_tb_sram__DOT__word_index__156__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__155__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__156__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__156__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__156__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__156__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__156__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__155__idx = __Vfunc_tb_sram__DOT__word_index__156__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__155__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__155__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__155__strb));
    vlSelf->__Vfork_41__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_41__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_41__1(vlSelf);
    co_await vlSelf->__Vfork_41__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__159__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__155__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__159__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__159__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__159__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__159__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__159__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__159__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__159__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__159__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__160__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__160__message));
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
        __Vtask_tb_sram__DOT__protocol_error__161__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__161__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__162__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__155__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__162__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__155__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__162__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__155__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__162__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__162__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__162__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__162__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__162__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__162__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__162__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__162__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__162__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__162__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__162__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__162__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__162__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__162__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__162__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__162__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__162__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__162__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__162__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__162__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__155__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__162__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__155__addr);
    __Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__r_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__addr = __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base;
    __Vfunc_tb_sram__DOT__word_index__164__addr = __Vtask_tb_sram__DOT__axi_read__163__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__164__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__164__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__164__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__164__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__164__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__163__idx = __Vfunc_tb_sram__DOT__word_index__164__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__163__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__163__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__163__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__163__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__163__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__163__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__163__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__163__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__163__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__163__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__163__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__163__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__163__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__163__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__163__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__163__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__163__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__163__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__165__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__165__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__163__data))) {
            __Vtask_tb_sram__DOT__protocol_error__166__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__166__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__163__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__167__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__167__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__168__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__168__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__169__expected 
        = __Vtask_tb_sram__DOT__axi_read__163__expected;
    __Vtask_tb_sram__DOT__check_eq32__169__actual = __Vtask_tb_sram__DOT__axi_read__163__data;
    __Vtask_tb_sram__DOT__check_eq32__169__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__163__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__169__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__169__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__169__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__169__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__169__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__170__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__170__actual = __Vtask_tb_sram__DOT__axi_read__163__resp;
    __Vtask_tb_sram__DOT__check_eq2__170__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__163__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__170__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__170__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__170__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__170__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__170__actual);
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
    __Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__r_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__163__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__addr = ((IData)(1U) 
                                                 + __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base);
    __Vfunc_tb_sram__DOT__word_index__164__addr = __Vtask_tb_sram__DOT__axi_read__163__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__164__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__164__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__164__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__164__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__164__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__163__idx = __Vfunc_tb_sram__DOT__word_index__164__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__163__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__163__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__163__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__163__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__163__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__163__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__163__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__163__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__163__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__163__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__163__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__163__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__163__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__163__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__163__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__163__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__163__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__163__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__165__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__165__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__163__data))) {
            __Vtask_tb_sram__DOT__protocol_error__166__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__166__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__163__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__167__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__167__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__168__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__168__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__169__expected 
        = __Vtask_tb_sram__DOT__axi_read__163__expected;
    __Vtask_tb_sram__DOT__check_eq32__169__actual = __Vtask_tb_sram__DOT__axi_read__163__data;
    __Vtask_tb_sram__DOT__check_eq32__169__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__163__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__169__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__169__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__169__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__169__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__169__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__170__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__170__actual = __Vtask_tb_sram__DOT__axi_read__163__resp;
    __Vtask_tb_sram__DOT__check_eq2__170__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__163__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__170__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__170__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__170__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__170__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__170__actual);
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
    __Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__r_stall = 2U;
    __Vtask_tb_sram__DOT__axi_read__163__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__addr = ((IData)(2U) 
                                                 + __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base);
    __Vfunc_tb_sram__DOT__word_index__164__addr = __Vtask_tb_sram__DOT__axi_read__163__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__164__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__164__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__164__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__164__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__164__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__163__idx = __Vfunc_tb_sram__DOT__word_index__164__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__163__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__163__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__163__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__163__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__163__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__163__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__163__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__163__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__163__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__163__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__163__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__163__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__163__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__163__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__163__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__163__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__163__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__163__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__165__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__165__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__163__data))) {
            __Vtask_tb_sram__DOT__protocol_error__166__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__166__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__163__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__167__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__167__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__168__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__168__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__169__expected 
        = __Vtask_tb_sram__DOT__axi_read__163__expected;
    __Vtask_tb_sram__DOT__check_eq32__169__actual = __Vtask_tb_sram__DOT__axi_read__163__data;
    __Vtask_tb_sram__DOT__check_eq32__169__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__163__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__169__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__169__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__169__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__169__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__169__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__170__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__170__actual = __Vtask_tb_sram__DOT__axi_read__163__resp;
    __Vtask_tb_sram__DOT__check_eq2__170__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__163__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__170__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__170__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__170__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__170__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__170__actual);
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
    __Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__r_stall = 3U;
    __Vtask_tb_sram__DOT__axi_read__163__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__addr = ((IData)(3U) 
                                                 + __Vtask_tb_sram__DOT__suite_05_address_offsets__114__base);
    __Vfunc_tb_sram__DOT__word_index__164__addr = __Vtask_tb_sram__DOT__axi_read__163__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__164__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__164__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__164__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__164__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__164__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__163__idx = __Vfunc_tb_sram__DOT__word_index__164__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__163__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__163__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__163__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__163__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__163__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__163__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__163__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__163__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__163__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__163__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__163__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__163__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__163__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__163__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__163__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__163__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__163__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__163__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__163__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__163__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__163__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__163__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__165__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__165__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__163__data))) {
            __Vtask_tb_sram__DOT__protocol_error__166__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__166__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__163__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__167__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__167__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__163__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__168__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__168__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__169__expected 
        = __Vtask_tb_sram__DOT__axi_read__163__expected;
    __Vtask_tb_sram__DOT__check_eq32__169__actual = __Vtask_tb_sram__DOT__axi_read__163__data;
    __Vtask_tb_sram__DOT__check_eq32__169__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__163__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__169__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__169__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__169__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__169__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__169__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__170__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__170__actual = __Vtask_tb_sram__DOT__axi_read__163__resp;
    __Vtask_tb_sram__DOT__check_eq2__170__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__163__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__170__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__170__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__170__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__170__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__170__actual);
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
    VL_WRITEF("\n[SUITE 06] SRAM Address Boundaries\n");
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[0U] = 0x20000000U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[1U] = 0x20000004U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[2U] = 0x20000008U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[3U] = 0x200003fcU;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[4U] = 0x20000400U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[5U] = 0x200007fcU;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[6U] = 0x20000800U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[7U] = 0x20003ffcU;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[8U] = 0x20004000U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[9U] = 0x20007ffcU;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[0xaU] = 0x20008000U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses[0xbU] = 0x2000fffcU;
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x9e370000U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[0U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [0U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [0U];
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb));
    vlSelf->__Vfork_42__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_42__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_42__1(vlSelf);
    co_await vlSelf->__Vfork_42__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr);
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x9f360101U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[1U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [1U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [1U];
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb));
    vlSelf->__Vfork_43__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_43__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_43__1(vlSelf);
    co_await vlSelf->__Vfork_43__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr);
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x9c350202U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[2U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [2U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [2U];
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb));
    vlSelf->__Vfork_44__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_44__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_44__1(vlSelf);
    co_await vlSelf->__Vfork_44__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr);
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x9d340303U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[3U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [3U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [3U];
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb));
    vlSelf->__Vfork_45__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_45__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_45__1(vlSelf);
    co_await vlSelf->__Vfork_45__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr);
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x9a330404U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[4U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [4U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [4U];
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb));
    vlSelf->__Vfork_46__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_46__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_46__1(vlSelf);
    co_await vlSelf->__Vfork_46__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr);
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x9b320505U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[5U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [5U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [5U];
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb));
    vlSelf->__Vfork_47__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_47__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_47__1(vlSelf);
    co_await vlSelf->__Vfork_47__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr);
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x98310606U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[6U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 6U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [6U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [6U];
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb));
    vlSelf->__Vfork_48__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_48__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_48__1(vlSelf);
    co_await vlSelf->__Vfork_48__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr);
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x99300707U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[7U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 7U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [7U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [7U];
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb));
    vlSelf->__Vfork_49__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_49__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_49__1(vlSelf);
    co_await vlSelf->__Vfork_49__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__176__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__177__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__178__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__179__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr);
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x963f0808U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[8U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [8U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [8U];
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__173__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__173__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb));
    vlSelf->__Vfork_50__sync.init(2U, nullptr);
}

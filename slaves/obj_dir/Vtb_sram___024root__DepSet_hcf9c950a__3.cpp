// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram__Syms.h"
#include "Vtb_sram___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_49__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_49__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__data;
    __Vtask_tb_sram__DOT__send_wdata__175__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__175__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__timeout;
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__175__accepted;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__175__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__175__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__175__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__175__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__175__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__175__data);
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
    vlSelf->__Vfork_49__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_49__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_49__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__addr;
    __Vtask_tb_sram__DOT__send_aw__174__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__174__prot;
    __Vtask_tb_sram__DOT__send_aw__174__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__timeout;
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__174__accepted;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__174__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot;
    __Vtask_tb_sram__DOT__send_aw__174__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__174__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__174__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__174__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__174__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__174__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__174__addr);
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
    vlSelf->__Vfork_49__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_48__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_48__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__data;
    __Vtask_tb_sram__DOT__send_wdata__175__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__175__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__timeout;
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__175__accepted;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__175__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__175__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__175__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__175__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__175__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__175__data);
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
    vlSelf->__Vfork_48__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_48__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_48__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__addr;
    __Vtask_tb_sram__DOT__send_aw__174__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__174__prot;
    __Vtask_tb_sram__DOT__send_aw__174__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__timeout;
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__174__accepted;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__174__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot;
    __Vtask_tb_sram__DOT__send_aw__174__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__174__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__174__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__174__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__174__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__174__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__174__addr);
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
    vlSelf->__Vfork_48__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_47__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_47__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__data;
    __Vtask_tb_sram__DOT__send_wdata__175__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__175__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__timeout;
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__175__accepted;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__175__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__175__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__175__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__175__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__175__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__175__data);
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
    vlSelf->__Vfork_47__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_47__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_47__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__addr;
    __Vtask_tb_sram__DOT__send_aw__174__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__174__prot;
    __Vtask_tb_sram__DOT__send_aw__174__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__timeout;
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__174__accepted;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__174__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot;
    __Vtask_tb_sram__DOT__send_aw__174__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__174__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__174__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__174__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__174__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__174__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__174__addr);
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
    vlSelf->__Vfork_47__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_46__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_46__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__data;
    __Vtask_tb_sram__DOT__send_wdata__175__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__175__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__timeout;
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__175__accepted;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__175__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__175__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__175__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__175__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__175__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__175__data);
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
    vlSelf->__Vfork_46__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_46__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_46__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__addr;
    __Vtask_tb_sram__DOT__send_aw__174__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__174__prot;
    __Vtask_tb_sram__DOT__send_aw__174__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__timeout;
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__174__accepted;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__174__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot;
    __Vtask_tb_sram__DOT__send_aw__174__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__174__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__174__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__174__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__174__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__174__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__174__addr);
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
    vlSelf->__Vfork_46__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_45__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_45__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__data;
    __Vtask_tb_sram__DOT__send_wdata__175__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__175__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__timeout;
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__175__accepted;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__175__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__175__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__175__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__175__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__175__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__175__data);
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
    vlSelf->__Vfork_45__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_45__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_45__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__addr;
    __Vtask_tb_sram__DOT__send_aw__174__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__174__prot;
    __Vtask_tb_sram__DOT__send_aw__174__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__timeout;
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__174__accepted;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__174__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot;
    __Vtask_tb_sram__DOT__send_aw__174__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__174__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__174__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__174__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__174__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__174__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__174__addr);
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
    vlSelf->__Vfork_45__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_44__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_44__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__data;
    __Vtask_tb_sram__DOT__send_wdata__175__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__175__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__timeout;
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__175__accepted;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__175__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__175__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__175__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__175__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__175__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__175__data);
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
    vlSelf->__Vfork_44__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_44__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_44__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__addr;
    __Vtask_tb_sram__DOT__send_aw__174__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__174__prot;
    __Vtask_tb_sram__DOT__send_aw__174__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__timeout;
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__174__accepted;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__174__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot;
    __Vtask_tb_sram__DOT__send_aw__174__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__174__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__174__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__174__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__174__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__174__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__174__addr);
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
    vlSelf->__Vfork_44__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_43__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_43__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__data;
    __Vtask_tb_sram__DOT__send_wdata__175__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__175__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__timeout;
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__175__accepted;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__175__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__175__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__175__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__175__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__175__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__175__data);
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
    vlSelf->__Vfork_43__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_43__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_43__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__addr;
    __Vtask_tb_sram__DOT__send_aw__174__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__174__prot;
    __Vtask_tb_sram__DOT__send_aw__174__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__timeout;
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__174__accepted;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__174__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot;
    __Vtask_tb_sram__DOT__send_aw__174__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__174__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__174__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__174__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__174__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__174__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__174__addr);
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
    vlSelf->__Vfork_43__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_42__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_42__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__data;
    __Vtask_tb_sram__DOT__send_wdata__175__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__175__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__175__timeout;
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__175__accepted;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__175__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb;
    __Vtask_tb_sram__DOT__send_wdata__175__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__175__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__175__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__175__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__175__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__175__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__175__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__175__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__175__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__175__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__175__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__175__data);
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
    vlSelf->__Vfork_42__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_42__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_42__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__addr;
    __Vtask_tb_sram__DOT__send_aw__174__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__174__prot;
    __Vtask_tb_sram__DOT__send_aw__174__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__174__timeout;
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__174__accepted;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__174__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__174__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot;
    __Vtask_tb_sram__DOT__send_aw__174__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__174__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__174__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__174__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__174__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__174__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__174__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__174__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__174__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__174__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__174__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__174__addr);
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
    vlSelf->__Vfork_42__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_41__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_41__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__158__data;
    __Vtask_tb_sram__DOT__send_wdata__158__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__158__strb;
    __Vtask_tb_sram__DOT__send_wdata__158__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__158__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__158__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__158__timeout;
    __Vtask_tb_sram__DOT__send_wdata__158__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__158__accepted;
    __Vtask_tb_sram__DOT__send_wdata__158__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__158__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__155__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__158__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__155__strb;
    __Vtask_tb_sram__DOT__send_wdata__158__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__155__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__158__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__158__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__158__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__158__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__158__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__158__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__158__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__158__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__158__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__158__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__158__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__158__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__158__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__158__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__158__data);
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
    vlSelf->__Vfork_41__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_41__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_41__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__157__addr;
    __Vtask_tb_sram__DOT__send_aw__157__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__157__prot;
    __Vtask_tb_sram__DOT__send_aw__157__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__157__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__157__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__157__timeout;
    __Vtask_tb_sram__DOT__send_aw__157__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__157__accepted;
    __Vtask_tb_sram__DOT__send_aw__157__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__157__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__155__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__157__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__155__awprot;
    __Vtask_tb_sram__DOT__send_aw__157__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__155__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__157__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__157__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__157__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__157__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__157__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__157__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__157__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__157__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__157__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__157__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__157__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__157__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__157__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__157__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__157__addr);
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
    vlSelf->__Vfork_41__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_40__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_40__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__150__data;
    __Vtask_tb_sram__DOT__send_wdata__150__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__150__strb;
    __Vtask_tb_sram__DOT__send_wdata__150__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__150__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__150__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__150__timeout;
    __Vtask_tb_sram__DOT__send_wdata__150__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__150__accepted;
    __Vtask_tb_sram__DOT__send_wdata__150__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__150__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__147__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__150__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__147__strb;
    __Vtask_tb_sram__DOT__send_wdata__150__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__147__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__150__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__150__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__150__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__150__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__150__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__150__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__150__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__150__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__150__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__150__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__150__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__150__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__150__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__150__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__150__data);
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
    vlSelf->__Vfork_40__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_40__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_40__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__149__addr;
    __Vtask_tb_sram__DOT__send_aw__149__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__149__prot;
    __Vtask_tb_sram__DOT__send_aw__149__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__149__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__149__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__149__timeout;
    __Vtask_tb_sram__DOT__send_aw__149__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__149__accepted;
    __Vtask_tb_sram__DOT__send_aw__149__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__149__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__147__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__149__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__147__awprot;
    __Vtask_tb_sram__DOT__send_aw__149__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__147__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__149__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__149__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__149__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__149__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__149__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__149__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__149__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__149__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__149__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__149__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__149__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__149__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__149__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__149__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__149__addr);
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
    vlSelf->__Vfork_40__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_39__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_39__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__142__data;
    __Vtask_tb_sram__DOT__send_wdata__142__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__142__strb;
    __Vtask_tb_sram__DOT__send_wdata__142__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__142__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__142__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__142__timeout;
    __Vtask_tb_sram__DOT__send_wdata__142__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__142__accepted;
    __Vtask_tb_sram__DOT__send_wdata__142__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__142__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__139__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__142__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__139__strb;
    __Vtask_tb_sram__DOT__send_wdata__142__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__139__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__142__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__142__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__142__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__142__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__142__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__142__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__142__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__142__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__142__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__142__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__142__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__142__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__142__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__142__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__142__data);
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
    vlSelf->__Vfork_39__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_39__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_39__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__141__addr;
    __Vtask_tb_sram__DOT__send_aw__141__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__141__prot;
    __Vtask_tb_sram__DOT__send_aw__141__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__141__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__141__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__141__timeout;
    __Vtask_tb_sram__DOT__send_aw__141__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__141__accepted;
    __Vtask_tb_sram__DOT__send_aw__141__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__141__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__139__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__141__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__139__awprot;
    __Vtask_tb_sram__DOT__send_aw__141__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__139__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__141__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__141__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__141__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__141__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__141__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__141__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__141__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__141__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__141__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__141__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__141__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__141__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__141__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__141__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__141__addr);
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
    vlSelf->__Vfork_39__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_38__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_38__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__134__data;
    __Vtask_tb_sram__DOT__send_wdata__134__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__134__strb;
    __Vtask_tb_sram__DOT__send_wdata__134__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__134__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__134__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__134__timeout;
    __Vtask_tb_sram__DOT__send_wdata__134__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__134__accepted;
    __Vtask_tb_sram__DOT__send_wdata__134__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__134__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__131__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__134__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__131__strb;
    __Vtask_tb_sram__DOT__send_wdata__134__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__131__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__134__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__134__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__134__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__134__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__134__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__134__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__134__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__134__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__134__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__134__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__134__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__134__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__134__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__134__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__134__data);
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
    vlSelf->__Vfork_38__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_38__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_38__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__133__addr;
    __Vtask_tb_sram__DOT__send_aw__133__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__133__prot;
    __Vtask_tb_sram__DOT__send_aw__133__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__133__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__133__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__133__timeout;
    __Vtask_tb_sram__DOT__send_aw__133__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__133__accepted;
    __Vtask_tb_sram__DOT__send_aw__133__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__133__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__131__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__133__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__131__awprot;
    __Vtask_tb_sram__DOT__send_aw__133__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__131__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__133__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__133__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__133__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__133__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__133__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__133__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__133__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__133__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__133__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__133__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__133__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__133__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__133__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__133__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__133__addr);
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
    vlSelf->__Vfork_38__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_37__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_37__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__118__data;
    __Vtask_tb_sram__DOT__send_wdata__118__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__118__strb;
    __Vtask_tb_sram__DOT__send_wdata__118__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__118__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__118__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__118__timeout;
    __Vtask_tb_sram__DOT__send_wdata__118__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__118__accepted;
    __Vtask_tb_sram__DOT__send_wdata__118__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__118__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__115__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__118__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__115__strb;
    __Vtask_tb_sram__DOT__send_wdata__118__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__115__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__118__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__118__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__118__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__118__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__118__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__118__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__118__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__118__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__118__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__118__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__118__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__118__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__118__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__118__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__118__data);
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
    vlSelf->__Vfork_37__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_37__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_37__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__117__addr;
    __Vtask_tb_sram__DOT__send_aw__117__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__117__prot;
    __Vtask_tb_sram__DOT__send_aw__117__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__117__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__117__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__117__timeout;
    __Vtask_tb_sram__DOT__send_aw__117__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__117__accepted;
    __Vtask_tb_sram__DOT__send_aw__117__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__117__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__115__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__117__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__115__awprot;
    __Vtask_tb_sram__DOT__send_aw__117__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__115__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__117__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__117__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__117__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__117__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__117__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__117__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__117__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__117__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__117__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__117__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__117__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__117__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__117__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__117__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__117__addr);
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
    vlSelf->__Vfork_37__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_36__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_36__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__101__data;
    __Vtask_tb_sram__DOT__send_wdata__101__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__101__strb;
    __Vtask_tb_sram__DOT__send_wdata__101__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__101__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__101__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__101__timeout;
    __Vtask_tb_sram__DOT__send_wdata__101__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__101__accepted;
    __Vtask_tb_sram__DOT__send_wdata__101__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__101__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__98__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__101__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__98__strb;
    __Vtask_tb_sram__DOT__send_wdata__101__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__98__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__101__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__101__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__101__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__101__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__101__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__101__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__101__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__101__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__101__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__101__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__101__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__101__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__101__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__101__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__101__data);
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
    vlSelf->__Vfork_36__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_36__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_36__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__100__addr;
    __Vtask_tb_sram__DOT__send_aw__100__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__100__prot;
    __Vtask_tb_sram__DOT__send_aw__100__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__100__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__100__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__100__timeout;
    __Vtask_tb_sram__DOT__send_aw__100__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__100__accepted;
    __Vtask_tb_sram__DOT__send_aw__100__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__100__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__98__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__100__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__98__awprot;
    __Vtask_tb_sram__DOT__send_aw__100__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__98__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__100__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__100__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__100__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__100__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__100__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__100__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__100__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__100__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__100__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__100__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__100__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__100__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__100__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__100__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__100__addr);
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
    vlSelf->__Vfork_36__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_35__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_35__1\n"); );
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
    vlSelf->__Vfork_35__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_35__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_35__0\n"); );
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
    vlSelf->__Vfork_35__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_34__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_34__1\n"); );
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
    vlSelf->__Vfork_34__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_34__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_34__0\n"); );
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
    vlSelf->__Vfork_34__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_33__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_33__1\n"); );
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
    vlSelf->__Vfork_33__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_33__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_33__0\n"); );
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
    vlSelf->__Vfork_33__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_32__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_32__1\n"); );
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
    vlSelf->__Vfork_32__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_32__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2____Vfork_32__0\n"); );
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
    vlSelf->__Vfork_32__sync.done("tb_sram.sv", 1645);
}

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_50__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_50__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_51__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_51__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_52__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_52__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_53__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_53__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_54__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_54__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_55__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_55__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_56__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_56__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_57__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_57__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_58__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_58__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_59__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_59__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_60__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_60__1(Vtb_sram___024root* vlSelf);

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__180__addr;
    __Vtask_tb_sram__DOT__axi_read__180__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__180__r_stall;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__180__prot;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__axi_read__180__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__axi_read__180__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__180__timeout;
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__180__idx;
    __Vtask_tb_sram__DOT__axi_read__180__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__180__accepted;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__181__addr;
    __Vfunc_tb_sram__DOT__word_index__181__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__182__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__183__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__184__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__185__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__186__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__186__actual;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__186__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__187__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__187__actual;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__187__expected;
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__189__b_stall;
    __Vtask_tb_sram__DOT__axi_write__189__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__189__idx;
    __Vtask_tb_sram__DOT__axi_write__189__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__190__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__190__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__190__addr;
    __Vfunc_tb_sram__DOT__word_index__190__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__193__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__193__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__193__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__193__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__193__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__193__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__194__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__195__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__196__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__196__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__196__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__196__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__196__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__196__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__196__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__196__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__196__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__196__merged = 0;
    // Body
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_50__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_50__1(vlSelf);
    co_await vlSelf->__Vfork_50__sync.join(nullptr, 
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
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x973e0909U;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[9U] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [9U];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [9U];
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
    vlSelf->__Vfork_51__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_51__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_51__1(vlSelf);
    co_await vlSelf->__Vfork_51__sync.join(nullptr, 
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
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x943d0a0aU;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[0xaU] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [0xaU];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [0xaU];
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
    vlSelf->__Vfork_52__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_52__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_52__1(vlSelf);
    co_await vlSelf->__Vfork_52__sync.join(nullptr, 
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
    vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0 = 0x953c0b0bU;
    vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values[0xbU] 
        = vlSelf->tb_sram__DOT____Vlvbound_hf0b3717a__0;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__awprot = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__data 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__values
        [0xbU];
    vlSelf->__Vtask_tb_sram__DOT__axi_write__172__addr 
        = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [0xbU];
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
    vlSelf->__Vfork_53__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_53__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_53__1(vlSelf);
    co_await vlSelf->__Vfork_53__sync.join(nullptr, 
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [0U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [1U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 2U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 2U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 2U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [2U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 3U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 3U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [3U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 4U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 4U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [4U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 5U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 2U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [5U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 6U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [6U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 7U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 2U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [7U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 3U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 2U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [8U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 4U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [9U];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 2U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [0xaU];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    __Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__prot = 3U;
    __Vtask_tb_sram__DOT__axi_read__180__r_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__180__ar_idle = 2U;
    __Vtask_tb_sram__DOT__axi_read__180__addr = vlSelf->__Vtask_tb_sram__DOT__suite_06_boundaries__171__addresses
        [0xbU];
    __Vfunc_tb_sram__DOT__word_index__181__addr = __Vtask_tb_sram__DOT__axi_read__180__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__181__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__181__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__181__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__181__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__181__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__180__idx = __Vfunc_tb_sram__DOT__word_index__181__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__180__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__180__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__180__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__180__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__180__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__180__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__180__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__180__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__180__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__180__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__180__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__180__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__180__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__180__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__180__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__180__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__180__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__180__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__180__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__182__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__182__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__180__data))) {
            __Vtask_tb_sram__DOT__protocol_error__183__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__183__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__180__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__184__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__184__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__180__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__185__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__185__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__186__expected 
        = __Vtask_tb_sram__DOT__axi_read__180__expected;
    __Vtask_tb_sram__DOT__check_eq32__186__actual = __Vtask_tb_sram__DOT__axi_read__180__data;
    __Vtask_tb_sram__DOT__check_eq32__186__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__186__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__186__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__186__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__186__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__186__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__187__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__187__actual = __Vtask_tb_sram__DOT__axi_read__180__resp;
    __Vtask_tb_sram__DOT__check_eq2__187__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__180__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__187__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__187__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__187__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__187__actual);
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
    VL_WRITEF("\n[SUITE 07] AWPROT / ARPROT Encoding Sweep\n");
    __Vtask_tb_sram__DOT__axi_write__189__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__data = 0xfacecafeU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__189__addr = 0x20000500U;
    __Vfunc_tb_sram__DOT__word_index__190__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__189__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__190__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__190__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__190__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__190__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__190__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__189__idx = __Vfunc_tb_sram__DOT__word_index__190__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__189__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__189__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__189__strb));
    vlSelf->__Vfork_54__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_54__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_54__1(vlSelf);
    co_await vlSelf->__Vfork_54__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__193__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__189__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__193__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__193__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__193__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__193__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__193__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__193__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__193__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__193__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__194__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__194__message));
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
        __Vtask_tb_sram__DOT__protocol_error__195__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__195__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__196__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__189__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__196__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__189__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__196__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__189__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__196__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__196__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__196__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__196__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__196__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__196__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__196__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__196__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__196__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__196__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__196__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__196__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__196__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__196__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__196__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__196__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__196__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__196__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__196__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__196__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__189__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__196__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__189__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data = 0xfacecafeU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb));
    vlSelf->__Vfork_55__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_55__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_55__1(vlSelf);
    co_await vlSelf->__Vfork_55__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data = 0xebdfdbefU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb));
    vlSelf->__Vfork_56__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_56__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_56__1(vlSelf);
    co_await vlSelf->__Vfork_56__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data = 0xd8ece8dcU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb));
    vlSelf->__Vfork_57__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_57__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_57__1(vlSelf);
    co_await vlSelf->__Vfork_57__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data = 0xc9fdf9cdU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb));
    vlSelf->__Vfork_58__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_58__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_58__1(vlSelf);
    co_await vlSelf->__Vfork_58__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data = 0xbe8a8ebaU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb));
    vlSelf->__Vfork_59__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_59__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_59__1(vlSelf);
    co_await vlSelf->__Vfork_59__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__214__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__214__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__213__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__213__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__215__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__216__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__217__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__213__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__218__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__219__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__213__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__213__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__220__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot = 5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__198__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__198__Vfuncout;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_read__197__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__ar_idle, 2U) 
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
                                                         (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__accepted = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data 
            = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp 
            = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                             >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__r_stall)) {
        if (vlSelf->__Vtask_tb_sram__DOT__axi_read__197__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s, 2U))) 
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__199__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__200__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp)))) {
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__201__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__axi_read__197__unnamedblk2__DOT__s);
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__202__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__expected;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__data;
    vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag 
        = VL_SFORMATF_NX("READ addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY((vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual 
                   == vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__tag),
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__expected,
                  32,vlSelf->__Vtask_tb_sram__DOT__check_eq32__203__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected = 0U;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual 
        = vlSelf->__Vtask_tb_sram__DOT__axi_read__197__resp;
    vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag 
        = VL_SFORMATF_NX("RRESP addr=%08x",32,vlSelf->__Vtask_tb_sram__DOT__axi_read__197__addr) ;
    if (VL_LIKELY(((IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual) 
                   == (IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__tag),
                  2,(IData)(vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__expected),
                  2,vlSelf->__Vtask_tb_sram__DOT__check_eq2__204__actual);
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot = 5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data = 0xaf9b9fabU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr = 0x20000500U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__206__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__206__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb));
    vlSelf->__Vfork_60__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_60__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_60__1(vlSelf);
    co_await vlSelf->__Vfork_60__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__209__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__210__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__211__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__205__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__212__old_word;
}

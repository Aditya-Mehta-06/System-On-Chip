// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram__Syms.h"
#include "Vtb_sram___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_60__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_60__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__data;
    __Vtask_tb_sram__DOT__send_wdata__208__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__208__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__timeout;
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__208__accepted;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__208__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__208__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__208__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__208__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__208__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__208__data);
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
    vlSelf->__Vfork_60__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_60__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_60__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__addr;
    __Vtask_tb_sram__DOT__send_aw__207__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__207__prot;
    __Vtask_tb_sram__DOT__send_aw__207__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__timeout;
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__207__accepted;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__207__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot;
    __Vtask_tb_sram__DOT__send_aw__207__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__207__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__207__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__207__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__207__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__207__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__207__addr);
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
    vlSelf->__Vfork_60__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_59__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_59__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__data;
    __Vtask_tb_sram__DOT__send_wdata__208__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__208__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__timeout;
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__208__accepted;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__208__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__208__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__208__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__208__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__208__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__208__data);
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
    vlSelf->__Vfork_59__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_59__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_59__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__addr;
    __Vtask_tb_sram__DOT__send_aw__207__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__207__prot;
    __Vtask_tb_sram__DOT__send_aw__207__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__timeout;
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__207__accepted;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__207__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot;
    __Vtask_tb_sram__DOT__send_aw__207__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__207__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__207__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__207__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__207__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__207__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__207__addr);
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
    vlSelf->__Vfork_59__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_58__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_58__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__data;
    __Vtask_tb_sram__DOT__send_wdata__208__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__208__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__timeout;
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__208__accepted;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__208__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__208__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__208__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__208__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__208__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__208__data);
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
    vlSelf->__Vfork_58__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_58__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_58__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__addr;
    __Vtask_tb_sram__DOT__send_aw__207__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__207__prot;
    __Vtask_tb_sram__DOT__send_aw__207__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__timeout;
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__207__accepted;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__207__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot;
    __Vtask_tb_sram__DOT__send_aw__207__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__207__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__207__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__207__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__207__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__207__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__207__addr);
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
    vlSelf->__Vfork_58__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_57__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_57__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__data;
    __Vtask_tb_sram__DOT__send_wdata__208__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__208__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__timeout;
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__208__accepted;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__208__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__208__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__208__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__208__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__208__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__208__data);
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
    vlSelf->__Vfork_57__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_57__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_57__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__addr;
    __Vtask_tb_sram__DOT__send_aw__207__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__207__prot;
    __Vtask_tb_sram__DOT__send_aw__207__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__timeout;
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__207__accepted;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__207__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot;
    __Vtask_tb_sram__DOT__send_aw__207__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__207__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__207__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__207__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__207__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__207__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__207__addr);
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
    vlSelf->__Vfork_57__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_56__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_56__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__data;
    __Vtask_tb_sram__DOT__send_wdata__208__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__208__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__timeout;
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__208__accepted;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__208__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__208__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__208__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__208__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__208__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__208__data);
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
    vlSelf->__Vfork_56__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_56__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_56__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__addr;
    __Vtask_tb_sram__DOT__send_aw__207__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__207__prot;
    __Vtask_tb_sram__DOT__send_aw__207__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__timeout;
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__207__accepted;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__207__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot;
    __Vtask_tb_sram__DOT__send_aw__207__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__207__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__207__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__207__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__207__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__207__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__207__addr);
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
    vlSelf->__Vfork_56__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_55__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_55__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__data;
    __Vtask_tb_sram__DOT__send_wdata__208__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__208__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__208__timeout;
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__208__accepted;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__208__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb;
    __Vtask_tb_sram__DOT__send_wdata__208__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__208__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__208__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__208__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__208__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__208__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__208__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__208__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__208__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__208__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__208__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__208__data);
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
    vlSelf->__Vfork_55__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_55__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_55__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__addr;
    __Vtask_tb_sram__DOT__send_aw__207__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__207__prot;
    __Vtask_tb_sram__DOT__send_aw__207__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__207__timeout;
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__207__accepted;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__207__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__207__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot;
    __Vtask_tb_sram__DOT__send_aw__207__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__205__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__207__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__207__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__207__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__207__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__207__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__207__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__207__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__207__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__207__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__207__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__207__addr);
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
    vlSelf->__Vfork_55__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_54__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_54__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__192__data;
    __Vtask_tb_sram__DOT__send_wdata__192__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__192__strb;
    __Vtask_tb_sram__DOT__send_wdata__192__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__192__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__192__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__192__timeout;
    __Vtask_tb_sram__DOT__send_wdata__192__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__192__accepted;
    __Vtask_tb_sram__DOT__send_wdata__192__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__192__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__189__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__192__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__189__strb;
    __Vtask_tb_sram__DOT__send_wdata__192__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__189__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__192__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__192__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__192__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__192__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__192__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__192__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__192__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__192__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__192__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__192__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__192__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__192__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__192__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__192__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__192__data);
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
    vlSelf->__Vfork_54__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_54__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_54__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__191__addr;
    __Vtask_tb_sram__DOT__send_aw__191__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__191__prot;
    __Vtask_tb_sram__DOT__send_aw__191__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__191__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__191__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__191__timeout;
    __Vtask_tb_sram__DOT__send_aw__191__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__191__accepted;
    __Vtask_tb_sram__DOT__send_aw__191__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__191__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__189__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__191__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__189__awprot;
    __Vtask_tb_sram__DOT__send_aw__191__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__189__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__191__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__191__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__191__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__191__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__191__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__191__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__191__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__191__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__191__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__191__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__191__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__191__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__191__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__191__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__191__addr);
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
    vlSelf->__Vfork_54__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_53__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_53__1\n"); );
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
    vlSelf->__Vfork_53__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_53__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_53__0\n"); );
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
    vlSelf->__Vfork_53__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_52__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_52__1\n"); );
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
    vlSelf->__Vfork_52__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_52__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_52__0\n"); );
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
    vlSelf->__Vfork_52__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_51__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_51__1\n"); );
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
    vlSelf->__Vfork_51__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_51__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_51__0\n"); );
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
    vlSelf->__Vfork_51__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_50__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_50__1\n"); );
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
    vlSelf->__Vfork_50__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_50__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3____Vfork_50__0\n"); );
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
    vlSelf->__Vfork_50__sync.done("tb_sram.sv", 1645);
}

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_61__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_61__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_62__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_62__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_63__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_63__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_64__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_64__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_65__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_65__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_66__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_66__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_67__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_67__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_68__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_68__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_69__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_69__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_70__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_70__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_71__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_71__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_72__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_72__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_73__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_73__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_74__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_74__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_75__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_75__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_76__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_76__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_77__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_77__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_78__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_78__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_79__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_79__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_80__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_80__1(Vtb_sram___024root* vlSelf);

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4\n"); );
    // Init
    VlUnpacked<IData/*31:0*/, 6> __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls;
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__222__b_stall;
    __Vtask_tb_sram__DOT__axi_write__222__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__222__idx;
    __Vtask_tb_sram__DOT__axi_write__222__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__223__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__223__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__223__addr;
    __Vfunc_tb_sram__DOT__word_index__223__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__226__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__226__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__226__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__226__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__226__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__226__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__227__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__228__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__229__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__229__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__229__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__229__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__229__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__229__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__229__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__229__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__229__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__229__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__230__addr;
    __Vtask_tb_sram__DOT__axi_read__230__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__230__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__230__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__230__r_stall;
    __Vtask_tb_sram__DOT__axi_read__230__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__230__prot;
    __Vtask_tb_sram__DOT__axi_read__230__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__230__data;
    __Vtask_tb_sram__DOT__axi_read__230__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__230__resp;
    __Vtask_tb_sram__DOT__axi_read__230__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__230__timeout;
    __Vtask_tb_sram__DOT__axi_read__230__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__230__idx;
    __Vtask_tb_sram__DOT__axi_read__230__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__230__accepted;
    __Vtask_tb_sram__DOT__axi_read__230__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__230__expected;
    __Vtask_tb_sram__DOT__axi_read__230__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__231__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__231__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__231__addr;
    __Vfunc_tb_sram__DOT__word_index__231__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__232__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__233__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__234__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__235__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__236__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__236__actual;
    __Vtask_tb_sram__DOT__check_eq32__236__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__236__expected;
    __Vtask_tb_sram__DOT__check_eq32__236__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__237__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__237__actual;
    __Vtask_tb_sram__DOT__check_eq2__237__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__237__expected;
    __Vtask_tb_sram__DOT__check_eq2__237__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__239__b_stall;
    __Vtask_tb_sram__DOT__axi_write__239__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__239__idx;
    __Vtask_tb_sram__DOT__axi_write__239__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__240__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__240__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__240__addr;
    __Vfunc_tb_sram__DOT__word_index__240__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__243__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__243__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__243__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__243__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__243__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__243__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__244__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__245__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__246__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__246__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__246__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__246__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__246__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__246__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__246__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__246__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__246__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__246__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__247__b_stall;
    __Vtask_tb_sram__DOT__axi_write__247__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__247__idx;
    __Vtask_tb_sram__DOT__axi_write__247__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__248__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__248__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__248__addr;
    __Vfunc_tb_sram__DOT__word_index__248__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__251__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__251__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__251__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__251__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__251__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__251__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__252__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__253__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__254__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__254__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__254__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__254__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__254__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__254__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__254__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__254__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__254__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__254__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__255__b_stall;
    __Vtask_tb_sram__DOT__axi_write__255__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__255__idx;
    __Vtask_tb_sram__DOT__axi_write__255__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__256__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__256__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__256__addr;
    __Vfunc_tb_sram__DOT__word_index__256__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__259__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__259__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__259__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__259__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__259__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__259__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__260__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__261__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__262__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__262__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__262__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__262__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__262__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__262__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__262__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__262__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__262__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__262__merged = 0;
    // Body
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot = 5U;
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot = 6U;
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot = 6U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data = 0x9ca8ac98U;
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
    vlSelf->__Vfork_61__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_61__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_61__1(vlSelf);
    co_await vlSelf->__Vfork_61__sync.join(nullptr, 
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot = 6U;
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__197__prot = 7U;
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__awprot = 7U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__205__data = 0x8db9bd89U;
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
    vlSelf->__Vfork_62__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_62__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_62__1(vlSelf);
    co_await vlSelf->__Vfork_62__sync.join(nullptr, 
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
    vlSelf->__Vtask_tb_sram__DOT__axi_read__213__prot = 7U;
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
    VL_WRITEF("\n[SUITE 08] RREADY Backpressure and Address Noise\n");
    __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls[0U] = 0U;
    __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls[1U] = 1U;
    __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls[2U] = 2U;
    __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls[3U] = 5U;
    __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls[4U] = 0xfU;
    __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls[5U] = 0x28U;
    __Vtask_tb_sram__DOT__axi_write__222__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__data = 0xd00df00dU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__222__addr = 0x20000600U;
    __Vfunc_tb_sram__DOT__word_index__223__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__222__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__223__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__223__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__223__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__223__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__223__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__222__idx = __Vfunc_tb_sram__DOT__word_index__223__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__222__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__222__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__222__strb));
    vlSelf->__Vfork_63__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_63__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_63__1(vlSelf);
    co_await vlSelf->__Vfork_63__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__226__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__222__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__226__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__226__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__226__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__226__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__226__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__226__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__226__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__226__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__227__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__227__message));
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
        __Vtask_tb_sram__DOT__protocol_error__228__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__228__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__229__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__222__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__229__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__222__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__229__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__222__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__229__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__229__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__229__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__229__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__229__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__229__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__229__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__229__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__229__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__229__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__229__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__229__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__229__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__229__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__229__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__229__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__229__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__229__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__229__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__229__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__222__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__229__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__222__addr);
    __Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__230__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__r_stall = 
        __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls
        [0U];
    __Vtask_tb_sram__DOT__axi_read__230__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__addr = 0x20000600U;
    __Vfunc_tb_sram__DOT__word_index__231__addr = __Vtask_tb_sram__DOT__axi_read__230__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__231__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__231__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__231__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__231__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__231__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__230__idx = __Vfunc_tb_sram__DOT__word_index__231__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__230__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__230__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__230__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__230__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__230__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__230__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__230__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__230__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__230__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__230__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__230__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__230__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__230__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__230__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__232__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__232__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__230__data))) {
            __Vtask_tb_sram__DOT__protocol_error__233__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__233__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__230__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__234__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__234__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__235__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__235__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__236__expected 
        = __Vtask_tb_sram__DOT__axi_read__230__expected;
    __Vtask_tb_sram__DOT__check_eq32__236__actual = __Vtask_tb_sram__DOT__axi_read__230__data;
    __Vtask_tb_sram__DOT__check_eq32__236__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__236__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__236__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__236__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__236__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__236__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__237__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__237__actual = __Vtask_tb_sram__DOT__axi_read__230__resp;
    __Vtask_tb_sram__DOT__check_eq2__237__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__237__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__237__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__237__actual);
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
    __Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__230__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__r_stall = 
        __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls
        [1U];
    __Vtask_tb_sram__DOT__axi_read__230__ar_idle = 1U;
    __Vtask_tb_sram__DOT__axi_read__230__addr = 0x20000600U;
    __Vfunc_tb_sram__DOT__word_index__231__addr = __Vtask_tb_sram__DOT__axi_read__230__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__231__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__231__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__231__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__231__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__231__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__230__idx = __Vfunc_tb_sram__DOT__word_index__231__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__230__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__230__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__230__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__230__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__230__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__230__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__230__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__230__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__230__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__230__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__230__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__230__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__230__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__230__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__232__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__232__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__230__data))) {
            __Vtask_tb_sram__DOT__protocol_error__233__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__233__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__230__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__234__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__234__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__235__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__235__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__236__expected 
        = __Vtask_tb_sram__DOT__axi_read__230__expected;
    __Vtask_tb_sram__DOT__check_eq32__236__actual = __Vtask_tb_sram__DOT__axi_read__230__data;
    __Vtask_tb_sram__DOT__check_eq32__236__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__236__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__236__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__236__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__236__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__236__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__237__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__237__actual = __Vtask_tb_sram__DOT__axi_read__230__resp;
    __Vtask_tb_sram__DOT__check_eq2__237__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__237__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__237__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__237__actual);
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
    __Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__230__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__r_stall = 
        __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls
        [2U];
    __Vtask_tb_sram__DOT__axi_read__230__ar_idle = 2U;
    __Vtask_tb_sram__DOT__axi_read__230__addr = 0x20000600U;
    __Vfunc_tb_sram__DOT__word_index__231__addr = __Vtask_tb_sram__DOT__axi_read__230__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__231__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__231__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__231__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__231__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__231__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__230__idx = __Vfunc_tb_sram__DOT__word_index__231__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__230__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__230__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__230__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__230__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__230__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__230__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__230__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__230__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__230__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__230__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__230__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__230__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__230__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__230__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__232__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__232__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__230__data))) {
            __Vtask_tb_sram__DOT__protocol_error__233__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__233__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__230__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__234__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__234__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__235__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__235__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__236__expected 
        = __Vtask_tb_sram__DOT__axi_read__230__expected;
    __Vtask_tb_sram__DOT__check_eq32__236__actual = __Vtask_tb_sram__DOT__axi_read__230__data;
    __Vtask_tb_sram__DOT__check_eq32__236__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__236__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__236__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__236__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__236__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__236__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__237__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__237__actual = __Vtask_tb_sram__DOT__axi_read__230__resp;
    __Vtask_tb_sram__DOT__check_eq2__237__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__237__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__237__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__237__actual);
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
    __Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__230__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__r_stall = 
        __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls
        [3U];
    __Vtask_tb_sram__DOT__axi_read__230__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__addr = 0x20000600U;
    __Vfunc_tb_sram__DOT__word_index__231__addr = __Vtask_tb_sram__DOT__axi_read__230__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__231__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__231__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__231__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__231__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__231__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__230__idx = __Vfunc_tb_sram__DOT__word_index__231__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__230__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__230__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__230__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__230__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__230__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__230__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__230__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__230__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__230__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__230__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__230__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__230__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__230__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__230__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__232__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__232__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__230__data))) {
            __Vtask_tb_sram__DOT__protocol_error__233__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__233__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__230__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__234__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__234__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__235__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__235__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__236__expected 
        = __Vtask_tb_sram__DOT__axi_read__230__expected;
    __Vtask_tb_sram__DOT__check_eq32__236__actual = __Vtask_tb_sram__DOT__axi_read__230__data;
    __Vtask_tb_sram__DOT__check_eq32__236__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__236__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__236__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__236__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__236__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__236__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__237__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__237__actual = __Vtask_tb_sram__DOT__axi_read__230__resp;
    __Vtask_tb_sram__DOT__check_eq2__237__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__237__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__237__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__237__actual);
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
    __Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__230__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__r_stall = 
        __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls
        [4U];
    __Vtask_tb_sram__DOT__axi_read__230__ar_idle = 1U;
    __Vtask_tb_sram__DOT__axi_read__230__addr = 0x20000600U;
    __Vfunc_tb_sram__DOT__word_index__231__addr = __Vtask_tb_sram__DOT__axi_read__230__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__231__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__231__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__231__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__231__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__231__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__230__idx = __Vfunc_tb_sram__DOT__word_index__231__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__230__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__230__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__230__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__230__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__230__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__230__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__230__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__230__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__230__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__230__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__230__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__230__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__230__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__230__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__232__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__232__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__230__data))) {
            __Vtask_tb_sram__DOT__protocol_error__233__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__233__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__230__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__234__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__234__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__235__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__235__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__236__expected 
        = __Vtask_tb_sram__DOT__axi_read__230__expected;
    __Vtask_tb_sram__DOT__check_eq32__236__actual = __Vtask_tb_sram__DOT__axi_read__230__data;
    __Vtask_tb_sram__DOT__check_eq32__236__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__236__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__236__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__236__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__236__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__236__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__237__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__237__actual = __Vtask_tb_sram__DOT__axi_read__230__resp;
    __Vtask_tb_sram__DOT__check_eq2__237__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__237__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__237__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__237__actual);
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
    __Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall = 1U;
    __Vtask_tb_sram__DOT__axi_read__230__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__r_stall = 
        __Vtask_tb_sram__DOT__suite_08_read_backpressure__221__stalls
        [5U];
    __Vtask_tb_sram__DOT__axi_read__230__ar_idle = 2U;
    __Vtask_tb_sram__DOT__axi_read__230__addr = 0x20000600U;
    __Vfunc_tb_sram__DOT__word_index__231__addr = __Vtask_tb_sram__DOT__axi_read__230__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__231__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__231__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__231__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__231__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__231__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__230__idx = __Vfunc_tb_sram__DOT__word_index__231__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__230__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__230__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__230__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__230__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__230__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__230__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__230__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__230__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__230__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__230__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__230__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__230__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__230__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__230__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__230__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__230__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__230__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__230__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__230__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__232__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__232__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__230__data))) {
            __Vtask_tb_sram__DOT__protocol_error__233__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__233__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__230__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__234__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__234__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__230__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__235__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__235__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__236__expected 
        = __Vtask_tb_sram__DOT__axi_read__230__expected;
    __Vtask_tb_sram__DOT__check_eq32__236__actual = __Vtask_tb_sram__DOT__axi_read__230__data;
    __Vtask_tb_sram__DOT__check_eq32__236__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__236__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__236__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__236__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__236__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__236__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__237__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__237__actual = __Vtask_tb_sram__DOT__axi_read__230__resp;
    __Vtask_tb_sram__DOT__check_eq2__237__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__230__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__237__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__237__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__237__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__237__actual);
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
    VL_WRITEF("\n[SUITE 09] Independent AW/W Timing and BREADY Stalls\n");
    __Vtask_tb_sram__DOT__axi_write__239__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__w_idle = 8U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__data = 0x1111aaaaU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__239__addr = 0x20000700U;
    __Vfunc_tb_sram__DOT__word_index__240__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__239__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__240__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__240__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__240__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__240__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__240__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__239__idx = __Vfunc_tb_sram__DOT__word_index__240__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__239__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__239__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__239__strb));
    vlSelf->__Vfork_64__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_64__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_64__1(vlSelf);
    co_await vlSelf->__Vfork_64__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__243__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__239__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__243__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__243__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__243__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__243__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__243__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__243__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__243__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__243__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__244__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__244__message));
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
        __Vtask_tb_sram__DOT__protocol_error__245__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__245__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__246__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__239__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__246__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__239__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__246__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__239__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__246__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__246__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__246__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__246__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__246__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__246__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__246__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__246__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__246__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__246__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__246__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__246__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__246__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__246__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__246__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__246__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__246__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__246__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__246__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__246__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__239__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__246__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__239__addr);
    __Vtask_tb_sram__DOT__axi_write__247__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__aw_idle = 8U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__data = 0x2222bbbbU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__247__addr = 0x20000704U;
    __Vfunc_tb_sram__DOT__word_index__248__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__247__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__248__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__248__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__248__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__248__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__248__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__247__idx = __Vfunc_tb_sram__DOT__word_index__248__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__247__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__247__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__247__strb));
    vlSelf->__Vfork_65__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_65__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_65__1(vlSelf);
    co_await vlSelf->__Vfork_65__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__251__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__247__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__251__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__251__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__251__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__251__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__251__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__251__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__251__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__251__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__252__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__252__message));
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
        __Vtask_tb_sram__DOT__protocol_error__253__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__253__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__254__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__247__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__254__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__247__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__254__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__247__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__254__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__254__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__254__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__254__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__254__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__254__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__254__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__254__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__254__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__254__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__254__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__254__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__254__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__254__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__254__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__254__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__254__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__254__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__254__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__254__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__247__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__254__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__247__addr);
    __Vtask_tb_sram__DOT__axi_write__255__b_stall = 0x14U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__w_idle = 7U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__aw_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__data = 0x3333ccccU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__255__addr = 0x20000708U;
    __Vfunc_tb_sram__DOT__word_index__256__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__255__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__256__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__256__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__256__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__256__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__256__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__255__idx = __Vfunc_tb_sram__DOT__word_index__256__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__255__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__255__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__255__strb));
    vlSelf->__Vfork_66__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_66__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_66__1(vlSelf);
    co_await vlSelf->__Vfork_66__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__259__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__255__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__259__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__259__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__259__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__259__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__259__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__259__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__259__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__259__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__260__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__260__message));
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
        __Vtask_tb_sram__DOT__protocol_error__261__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__261__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__262__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__255__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__262__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__255__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__262__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__255__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__262__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__262__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__262__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__262__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__262__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__262__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__262__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__262__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__262__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__262__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__262__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__262__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__262__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__262__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__262__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__262__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__262__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__262__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__262__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__262__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__255__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__262__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__255__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000000U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_67__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_67__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_67__1(vlSelf);
    co_await vlSelf->__Vfork_67__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000001U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_68__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_68__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_68__1(vlSelf);
    co_await vlSelf->__Vfork_68__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000002U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_69__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_69__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_69__1(vlSelf);
    co_await vlSelf->__Vfork_69__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000003U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_70__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_70__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_70__1(vlSelf);
    co_await vlSelf->__Vfork_70__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000004U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_71__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_71__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_71__1(vlSelf);
    co_await vlSelf->__Vfork_71__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000005U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_72__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_72__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_72__1(vlSelf);
    co_await vlSelf->__Vfork_72__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 6U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 6U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 6U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000006U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_73__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_73__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_73__1(vlSelf);
    co_await vlSelf->__Vfork_73__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 7U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 7U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000007U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_74__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_74__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_74__1(vlSelf);
    co_await vlSelf->__Vfork_74__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 8U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000008U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_75__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_75__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_75__1(vlSelf);
    co_await vlSelf->__Vfork_75__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 9U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa5000009U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_76__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_76__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_76__1(vlSelf);
    co_await vlSelf->__Vfork_76__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 0xaU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa500000aU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_77__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_77__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_77__1(vlSelf);
    co_await vlSelf->__Vfork_77__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 0xbU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa500000bU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_78__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_78__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_78__1(vlSelf);
    co_await vlSelf->__Vfork_78__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 0xcU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa500000cU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_79__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_79__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_79__1(vlSelf);
    co_await vlSelf->__Vfork_79__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles;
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
            vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__268__message));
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
        vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(vlSelf->__Vtask_tb_sram__DOT__protocol_error__269__message));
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
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data;
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx];
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__old_word;
    if ((1U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((2U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffff00ffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff00U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((4U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xff00ffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff0000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    if ((8U & (IData)(vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__strb))) {
        vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged 
            = ((0xffffffU & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged) 
               | (0xff000000U & vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__new_word));
    }
    vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__merged;
    vlSelf->tb_sram__DOT__golden_mem[vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx] 
        = vlSelf->__Vfunc_tb_sram__DOT__merge_wstrb__270__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr);
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall = 6U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 2U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 3U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 5U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 0xdU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa500000dU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr = 0x20000700U;
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr;
    if (VL_UNLIKELY(((0x20000000U > vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr) 
                     | (0x2000ffffU < vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout 
        = (0x3fffU & ((vlSelf->__Vfunc_tb_sram__DOT__word_index__264__addr 
                       - (IData)(0x20000000U)) >> 2U));
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__idx 
        = vlSelf->__Vfunc_tb_sram__DOT__word_index__264__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb));
    vlSelf->__Vfork_80__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_80__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_80__1(vlSelf);
    co_await vlSelf->__Vfork_80__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__stall_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__263__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout = 0U;
    vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 0U;
    while ((1U & (~ (IData)(vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen)))) {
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
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__response_seen = 1U;
        } else {
            vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout 
                = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__receive_bresp__267__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1582: Assertion failed in %Ntb_sram.receive_bresp: [TIMEOUT] BVALID never asserted\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("tb_sram.sv", 1582, "");
            }
        }
    }
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram__Syms.h"
#include "Vtb_sram___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_80__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_80__1\n"); );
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
    vlSelf->__Vfork_80__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_80__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_80__0\n"); );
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
    vlSelf->__Vfork_80__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_79__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_79__1\n"); );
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
    vlSelf->__Vfork_79__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_79__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_79__0\n"); );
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
    vlSelf->__Vfork_79__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_78__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_78__1\n"); );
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
    vlSelf->__Vfork_78__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_78__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_78__0\n"); );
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
    vlSelf->__Vfork_78__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_77__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_77__1\n"); );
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
    vlSelf->__Vfork_77__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_77__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_77__0\n"); );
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
    vlSelf->__Vfork_77__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_76__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_76__1\n"); );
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
    vlSelf->__Vfork_76__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_76__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_76__0\n"); );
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
    vlSelf->__Vfork_76__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_75__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_75__1\n"); );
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
    vlSelf->__Vfork_75__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_75__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_75__0\n"); );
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
    vlSelf->__Vfork_75__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_74__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_74__1\n"); );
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
    vlSelf->__Vfork_74__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_74__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_74__0\n"); );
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
    vlSelf->__Vfork_74__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_73__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_73__1\n"); );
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
    vlSelf->__Vfork_73__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_73__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_73__0\n"); );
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
    vlSelf->__Vfork_73__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_72__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_72__1\n"); );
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
    vlSelf->__Vfork_72__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_72__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_72__0\n"); );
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
    vlSelf->__Vfork_72__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_71__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_71__1\n"); );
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
    vlSelf->__Vfork_71__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_71__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_71__0\n"); );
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
    vlSelf->__Vfork_71__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_70__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_70__1\n"); );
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
    vlSelf->__Vfork_70__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_70__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_70__0\n"); );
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
    vlSelf->__Vfork_70__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_69__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_69__1\n"); );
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
    vlSelf->__Vfork_69__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_69__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_69__0\n"); );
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
    vlSelf->__Vfork_69__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_68__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_68__1\n"); );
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
    vlSelf->__Vfork_68__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_68__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_68__0\n"); );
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
    vlSelf->__Vfork_68__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_67__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_67__1\n"); );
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
    vlSelf->__Vfork_67__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_67__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_67__0\n"); );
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
    vlSelf->__Vfork_67__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_66__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_66__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__258__data;
    __Vtask_tb_sram__DOT__send_wdata__258__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__258__strb;
    __Vtask_tb_sram__DOT__send_wdata__258__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__258__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__258__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__258__timeout;
    __Vtask_tb_sram__DOT__send_wdata__258__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__258__accepted;
    __Vtask_tb_sram__DOT__send_wdata__258__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__258__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__255__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__258__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__255__strb;
    __Vtask_tb_sram__DOT__send_wdata__258__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__255__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__258__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__258__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__258__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__258__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__258__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__258__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__258__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__258__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__258__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__258__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__258__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__258__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__258__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__258__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__258__data);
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
    vlSelf->__Vfork_66__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_66__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_66__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__257__addr;
    __Vtask_tb_sram__DOT__send_aw__257__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__257__prot;
    __Vtask_tb_sram__DOT__send_aw__257__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__257__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__257__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__257__timeout;
    __Vtask_tb_sram__DOT__send_aw__257__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__257__accepted;
    __Vtask_tb_sram__DOT__send_aw__257__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__257__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__255__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__257__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__255__awprot;
    __Vtask_tb_sram__DOT__send_aw__257__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__255__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__257__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__257__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__257__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__257__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__257__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__257__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__257__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__257__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__257__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__257__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__257__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__257__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__257__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__257__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__257__addr);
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
    vlSelf->__Vfork_66__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_65__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_65__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__250__data;
    __Vtask_tb_sram__DOT__send_wdata__250__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__250__strb;
    __Vtask_tb_sram__DOT__send_wdata__250__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__250__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__250__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__250__timeout;
    __Vtask_tb_sram__DOT__send_wdata__250__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__250__accepted;
    __Vtask_tb_sram__DOT__send_wdata__250__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__250__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__247__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__250__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__247__strb;
    __Vtask_tb_sram__DOT__send_wdata__250__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__247__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__250__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__250__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__250__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__250__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__250__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__250__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__250__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__250__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__250__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__250__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__250__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__250__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__250__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__250__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__250__data);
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
    vlSelf->__Vfork_65__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_65__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_65__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__249__addr;
    __Vtask_tb_sram__DOT__send_aw__249__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__249__prot;
    __Vtask_tb_sram__DOT__send_aw__249__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__249__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__249__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__249__timeout;
    __Vtask_tb_sram__DOT__send_aw__249__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__249__accepted;
    __Vtask_tb_sram__DOT__send_aw__249__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__249__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__247__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__249__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__247__awprot;
    __Vtask_tb_sram__DOT__send_aw__249__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__247__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__249__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__249__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__249__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__249__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__249__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__249__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__249__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__249__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__249__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__249__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__249__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__249__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__249__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__249__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__249__addr);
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
    vlSelf->__Vfork_65__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_64__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_64__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__242__data;
    __Vtask_tb_sram__DOT__send_wdata__242__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__242__strb;
    __Vtask_tb_sram__DOT__send_wdata__242__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__242__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__242__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__242__timeout;
    __Vtask_tb_sram__DOT__send_wdata__242__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__242__accepted;
    __Vtask_tb_sram__DOT__send_wdata__242__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__242__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__239__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__242__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__239__strb;
    __Vtask_tb_sram__DOT__send_wdata__242__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__239__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__242__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__242__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__242__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__242__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__242__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__242__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__242__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__242__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__242__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__242__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__242__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__242__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__242__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__242__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__242__data);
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
    vlSelf->__Vfork_64__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_64__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_64__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__241__addr;
    __Vtask_tb_sram__DOT__send_aw__241__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__241__prot;
    __Vtask_tb_sram__DOT__send_aw__241__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__241__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__241__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__241__timeout;
    __Vtask_tb_sram__DOT__send_aw__241__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__241__accepted;
    __Vtask_tb_sram__DOT__send_aw__241__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__241__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__239__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__241__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__239__awprot;
    __Vtask_tb_sram__DOT__send_aw__241__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__239__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__241__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__241__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__241__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__241__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__241__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__241__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__241__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__241__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__241__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__241__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__241__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__241__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__241__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__241__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__241__addr);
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
    vlSelf->__Vfork_64__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_63__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_63__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__225__data;
    __Vtask_tb_sram__DOT__send_wdata__225__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__225__strb;
    __Vtask_tb_sram__DOT__send_wdata__225__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__225__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__225__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__225__timeout;
    __Vtask_tb_sram__DOT__send_wdata__225__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__225__accepted;
    __Vtask_tb_sram__DOT__send_wdata__225__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__225__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__222__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__225__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__222__strb;
    __Vtask_tb_sram__DOT__send_wdata__225__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__222__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__225__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__225__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__225__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__225__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__225__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__225__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__225__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__225__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__225__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__225__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__225__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__225__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__225__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__225__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__225__data);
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
    vlSelf->__Vfork_63__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_63__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_63__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__224__addr;
    __Vtask_tb_sram__DOT__send_aw__224__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__224__prot;
    __Vtask_tb_sram__DOT__send_aw__224__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__224__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__224__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__224__timeout;
    __Vtask_tb_sram__DOT__send_aw__224__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__224__accepted;
    __Vtask_tb_sram__DOT__send_aw__224__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__224__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__222__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__224__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__222__awprot;
    __Vtask_tb_sram__DOT__send_aw__224__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__222__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__224__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__224__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__224__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__224__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__224__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__224__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__224__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__224__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__224__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__224__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__224__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__224__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__224__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__224__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__224__addr);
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
    vlSelf->__Vfork_63__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_62__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_62__1\n"); );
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
    vlSelf->__Vfork_62__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_62__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_62__0\n"); );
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
    vlSelf->__Vfork_62__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_61__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_61__1\n"); );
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
    vlSelf->__Vfork_61__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_61__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4____Vfork_61__0\n"); );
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
    vlSelf->__Vfork_61__sync.done("tb_sram.sv", 1645);
}

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_81__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_81__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_82__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_82__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_83__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_83__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_86__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_86__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_87__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_87__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_88__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_88__1(Vtb_sram___024root* vlSelf);

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__271__addr;
    __Vtask_tb_sram__DOT__axi_read__271__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__271__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__271__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__271__r_stall;
    __Vtask_tb_sram__DOT__axi_read__271__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__271__prot;
    __Vtask_tb_sram__DOT__axi_read__271__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__271__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__271__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__271__data;
    __Vtask_tb_sram__DOT__axi_read__271__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__271__resp;
    __Vtask_tb_sram__DOT__axi_read__271__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__271__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__271__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__271__timeout;
    __Vtask_tb_sram__DOT__axi_read__271__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__271__idx;
    __Vtask_tb_sram__DOT__axi_read__271__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__271__accepted;
    __Vtask_tb_sram__DOT__axi_read__271__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__271__expected;
    __Vtask_tb_sram__DOT__axi_read__271__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__272__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__272__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__272__addr;
    __Vfunc_tb_sram__DOT__word_index__272__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__273__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__274__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__275__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__276__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__277__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__277__actual;
    __Vtask_tb_sram__DOT__check_eq32__277__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__277__expected;
    __Vtask_tb_sram__DOT__check_eq32__277__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__278__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__278__actual;
    __Vtask_tb_sram__DOT__check_eq2__278__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__278__expected;
    __Vtask_tb_sram__DOT__check_eq2__278__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__279__addr;
    __Vtask_tb_sram__DOT__axi_read__279__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__279__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__279__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__279__r_stall;
    __Vtask_tb_sram__DOT__axi_read__279__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__279__prot;
    __Vtask_tb_sram__DOT__axi_read__279__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__279__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__279__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__279__data;
    __Vtask_tb_sram__DOT__axi_read__279__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__279__resp;
    __Vtask_tb_sram__DOT__axi_read__279__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__279__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__279__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__279__timeout;
    __Vtask_tb_sram__DOT__axi_read__279__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__279__idx;
    __Vtask_tb_sram__DOT__axi_read__279__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__279__accepted;
    __Vtask_tb_sram__DOT__axi_read__279__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__279__expected;
    __Vtask_tb_sram__DOT__axi_read__279__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__280__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__280__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__280__addr;
    __Vfunc_tb_sram__DOT__word_index__280__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__281__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__282__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__283__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__284__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__285__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__285__actual;
    __Vtask_tb_sram__DOT__check_eq32__285__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__285__expected;
    __Vtask_tb_sram__DOT__check_eq32__285__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__286__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__286__actual;
    __Vtask_tb_sram__DOT__check_eq2__286__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__286__expected;
    __Vtask_tb_sram__DOT__check_eq2__286__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__287__addr;
    __Vtask_tb_sram__DOT__axi_read__287__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__287__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__287__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__287__r_stall;
    __Vtask_tb_sram__DOT__axi_read__287__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__287__prot;
    __Vtask_tb_sram__DOT__axi_read__287__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__287__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__287__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__287__data;
    __Vtask_tb_sram__DOT__axi_read__287__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__287__resp;
    __Vtask_tb_sram__DOT__axi_read__287__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__287__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__287__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__287__timeout;
    __Vtask_tb_sram__DOT__axi_read__287__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__287__idx;
    __Vtask_tb_sram__DOT__axi_read__287__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__287__accepted;
    __Vtask_tb_sram__DOT__axi_read__287__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__287__expected;
    __Vtask_tb_sram__DOT__axi_read__287__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__288__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__288__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__288__addr;
    __Vfunc_tb_sram__DOT__word_index__288__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__289__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__290__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__291__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__292__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__293__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__293__actual;
    __Vtask_tb_sram__DOT__check_eq32__293__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__293__expected;
    __Vtask_tb_sram__DOT__check_eq32__293__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__294__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__294__actual;
    __Vtask_tb_sram__DOT__check_eq2__294__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__294__expected;
    __Vtask_tb_sram__DOT__check_eq2__294__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i;
    __Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__296__b_stall;
    __Vtask_tb_sram__DOT__axi_write__296__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__296__idx;
    __Vtask_tb_sram__DOT__axi_write__296__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__297__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__297__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__297__addr;
    __Vfunc_tb_sram__DOT__word_index__297__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__300__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__300__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__300__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__300__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__300__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__300__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__301__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__302__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__303__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__303__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__303__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__303__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__303__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__303__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__303__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__303__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__303__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__303__merged = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__304__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__304__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__304__addr;
    __Vfunc_tb_sram__DOT__word_index__304__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w;
    __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w;
    __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__pattern;
    __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__pattern = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__322__b_stall;
    __Vtask_tb_sram__DOT__axi_write__322__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__322__idx;
    __Vtask_tb_sram__DOT__axi_write__322__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__323__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__323__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__323__addr;
    __Vfunc_tb_sram__DOT__word_index__323__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__326__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__326__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__326__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__326__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__326__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__326__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__327__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__328__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__329__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__329__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__329__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__329__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__329__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__329__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__329__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__329__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__329__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__329__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__330__addr;
    __Vtask_tb_sram__DOT__axi_read__330__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__330__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__330__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__330__r_stall;
    __Vtask_tb_sram__DOT__axi_read__330__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__330__prot;
    __Vtask_tb_sram__DOT__axi_read__330__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__330__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__330__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__330__data;
    __Vtask_tb_sram__DOT__axi_read__330__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__330__resp;
    __Vtask_tb_sram__DOT__axi_read__330__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__330__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__330__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__330__timeout;
    __Vtask_tb_sram__DOT__axi_read__330__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__330__idx;
    __Vtask_tb_sram__DOT__axi_read__330__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__330__accepted;
    __Vtask_tb_sram__DOT__axi_read__330__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__330__expected;
    __Vtask_tb_sram__DOT__axi_read__330__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__331__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__331__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__331__addr;
    __Vfunc_tb_sram__DOT__word_index__331__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__332__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__333__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__334__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__335__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__336__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__336__actual;
    __Vtask_tb_sram__DOT__check_eq32__336__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__336__expected;
    __Vtask_tb_sram__DOT__check_eq32__336__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__337__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__337__actual;
    __Vtask_tb_sram__DOT__check_eq2__337__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__337__expected;
    __Vtask_tb_sram__DOT__check_eq2__337__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__unnamedblk17__DOT__t;
    __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__unnamedblk17__DOT__t = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_addr;
    __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_data;
    __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_strb;
    __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_strb = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_prot;
    __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_idx;
    __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_idx = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__339__b_stall;
    __Vtask_tb_sram__DOT__axi_write__339__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__339__idx;
    __Vtask_tb_sram__DOT__axi_write__339__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__340__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__340__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__340__addr;
    __Vfunc_tb_sram__DOT__word_index__340__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__343__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__343__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__343__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__343__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__343__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__343__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__344__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__345__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__346__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__346__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__346__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__346__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__346__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__346__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__346__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__346__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__346__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__346__merged = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__347__addr;
    __Vtask_tb_sram__DOT__axi_read__347__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__347__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__347__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__347__r_stall;
    __Vtask_tb_sram__DOT__axi_read__347__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__347__prot;
    __Vtask_tb_sram__DOT__axi_read__347__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__347__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__347__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__347__data;
    __Vtask_tb_sram__DOT__axi_read__347__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__347__resp;
    __Vtask_tb_sram__DOT__axi_read__347__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__347__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__347__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__347__timeout;
    __Vtask_tb_sram__DOT__axi_read__347__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__347__idx;
    __Vtask_tb_sram__DOT__axi_read__347__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__347__accepted;
    __Vtask_tb_sram__DOT__axi_read__347__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__347__expected;
    __Vtask_tb_sram__DOT__axi_read__347__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__348__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__348__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__348__addr;
    __Vfunc_tb_sram__DOT__word_index__348__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__349__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__350__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__351__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__352__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__353__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__353__actual;
    __Vtask_tb_sram__DOT__check_eq32__353__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__353__expected;
    __Vtask_tb_sram__DOT__check_eq32__353__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__354__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__354__actual;
    __Vtask_tb_sram__DOT__check_eq2__354__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__354__expected;
    __Vtask_tb_sram__DOT__check_eq2__354__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_write__356__b_stall;
    __Vtask_tb_sram__DOT__axi_write__356__b_stall = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_write__356__idx;
    __Vtask_tb_sram__DOT__axi_write__356__idx = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__357__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__357__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__357__addr;
    __Vfunc_tb_sram__DOT__word_index__357__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__360__stall_cycles;
    __Vtask_tb_sram__DOT__receive_bresp__360__stall_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__receive_bresp__360__timeout;
    __Vtask_tb_sram__DOT__receive_bresp__360__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__receive_bresp__360__response_seen;
    __Vtask_tb_sram__DOT__receive_bresp__360__response_seen = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__361__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__362__message;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__363__Vfuncout;
    __Vfunc_tb_sram__DOT__merge_wstrb__363__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__363__old_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__363__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__363__new_word;
    __Vfunc_tb_sram__DOT__merge_wstrb__363__new_word = 0;
    CData/*3:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__363__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__363__strb = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__merge_wstrb__363__merged;
    __Vfunc_tb_sram__DOT__merge_wstrb__363__merged = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__364__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__365__message;
    std::string __Vtask_tb_sram__DOT__check_bit__366__tag;
    CData/*0:0*/ __Vtask_tb_sram__DOT__check_bit__366__actual;
    __Vtask_tb_sram__DOT__check_bit__366__actual = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__check_bit__366__expected;
    __Vtask_tb_sram__DOT__check_bit__366__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__367__addr;
    __Vtask_tb_sram__DOT__axi_read__367__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__367__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__367__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__367__r_stall;
    __Vtask_tb_sram__DOT__axi_read__367__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__367__prot;
    __Vtask_tb_sram__DOT__axi_read__367__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__367__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__367__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__367__data;
    __Vtask_tb_sram__DOT__axi_read__367__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__367__resp;
    __Vtask_tb_sram__DOT__axi_read__367__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__367__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__367__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__367__timeout;
    __Vtask_tb_sram__DOT__axi_read__367__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__367__idx;
    __Vtask_tb_sram__DOT__axi_read__367__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__367__accepted;
    __Vtask_tb_sram__DOT__axi_read__367__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__367__expected;
    __Vtask_tb_sram__DOT__axi_read__367__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__368__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__368__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__368__addr;
    __Vfunc_tb_sram__DOT__word_index__368__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__369__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__370__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__371__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__372__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__373__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__373__actual;
    __Vtask_tb_sram__DOT__check_eq32__373__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__373__expected;
    __Vtask_tb_sram__DOT__check_eq32__373__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__374__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__374__actual;
    __Vtask_tb_sram__DOT__check_eq2__374__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__374__expected;
    __Vtask_tb_sram__DOT__check_eq2__374__expected = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__unnamedblk18__DOT__t;
    __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__unnamedblk18__DOT__t = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__rand_addr;
    __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__rand_addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__376__addr;
    __Vtask_tb_sram__DOT__axi_read__376__addr = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__376__ar_idle;
    __Vtask_tb_sram__DOT__axi_read__376__ar_idle = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__376__r_stall;
    __Vtask_tb_sram__DOT__axi_read__376__r_stall = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__axi_read__376__prot;
    __Vtask_tb_sram__DOT__axi_read__376__prot = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__376__noise_araddr_during_stall;
    __Vtask_tb_sram__DOT__axi_read__376__noise_araddr_during_stall = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__376__data;
    __Vtask_tb_sram__DOT__axi_read__376__data = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__axi_read__376__resp;
    __Vtask_tb_sram__DOT__axi_read__376__resp = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__376__unnamedblk2__DOT__s;
    __Vtask_tb_sram__DOT__axi_read__376__unnamedblk2__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__376__timeout;
    __Vtask_tb_sram__DOT__axi_read__376__timeout = 0;
    SData/*13:0*/ __Vtask_tb_sram__DOT__axi_read__376__idx;
    __Vtask_tb_sram__DOT__axi_read__376__idx = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__axi_read__376__accepted;
    __Vtask_tb_sram__DOT__axi_read__376__accepted = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__axi_read__376__expected;
    __Vtask_tb_sram__DOT__axi_read__376__expected = 0;
    SData/*13:0*/ __Vfunc_tb_sram__DOT__word_index__377__Vfuncout;
    __Vfunc_tb_sram__DOT__word_index__377__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_sram__DOT__word_index__377__addr;
    __Vfunc_tb_sram__DOT__word_index__377__addr = 0;
    std::string __Vtask_tb_sram__DOT__protocol_error__378__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__379__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__380__message;
    std::string __Vtask_tb_sram__DOT__protocol_error__381__message;
    std::string __Vtask_tb_sram__DOT__check_eq32__382__tag;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__382__actual;
    __Vtask_tb_sram__DOT__check_eq32__382__actual = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__check_eq32__382__expected;
    __Vtask_tb_sram__DOT__check_eq32__382__expected = 0;
    std::string __Vtask_tb_sram__DOT__check_eq2__383__tag;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__383__actual;
    __Vtask_tb_sram__DOT__check_eq2__383__actual = 0;
    CData/*1:0*/ __Vtask_tb_sram__DOT__check_eq2__383__expected;
    __Vtask_tb_sram__DOT__check_eq2__383__expected = 0;
    IData/*31:0*/ __Vtemp_75;
    // Body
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 1U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 4U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 6U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 0xeU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa500000eU;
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
    vlSelf->__Vfork_81__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_81__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_81__1(vlSelf);
    co_await vlSelf->__Vfork_81__sync.join(nullptr, 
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
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__awprot = 7U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__263__data = 0xa500000fU;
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
    vlSelf->__Vfork_82__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_82__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_82__1(vlSelf);
    co_await vlSelf->__Vfork_82__sync.join(nullptr, 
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
    __Vtask_tb_sram__DOT__axi_read__271__noise_araddr_during_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__271__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__271__r_stall = 4U;
    __Vtask_tb_sram__DOT__axi_read__271__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__271__addr = 0x20000700U;
    __Vfunc_tb_sram__DOT__word_index__272__addr = __Vtask_tb_sram__DOT__axi_read__271__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__272__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__272__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__272__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__272__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__272__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__271__idx = __Vfunc_tb_sram__DOT__word_index__272__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__271__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__271__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__271__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__271__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__271__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__271__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__271__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__271__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__271__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__271__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__271__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__271__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__271__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__271__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__271__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__271__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__271__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__271__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__271__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__271__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__271__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__271__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__271__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__271__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__271__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__271__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__271__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__271__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__271__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__271__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__271__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__271__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__273__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__273__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__271__data))) {
            __Vtask_tb_sram__DOT__protocol_error__274__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__274__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__271__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__275__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__275__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__271__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__271__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__276__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__276__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__277__expected 
        = __Vtask_tb_sram__DOT__axi_read__271__expected;
    __Vtask_tb_sram__DOT__check_eq32__277__actual = __Vtask_tb_sram__DOT__axi_read__271__data;
    __Vtask_tb_sram__DOT__check_eq32__277__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__271__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__277__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__277__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__277__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__277__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__277__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__278__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__278__actual = __Vtask_tb_sram__DOT__axi_read__271__resp;
    __Vtask_tb_sram__DOT__check_eq2__278__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__271__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__278__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__278__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__278__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__278__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__278__actual);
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
    __Vtask_tb_sram__DOT__axi_read__279__noise_araddr_during_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__279__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__279__r_stall = 4U;
    __Vtask_tb_sram__DOT__axi_read__279__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__279__addr = 0x20000704U;
    __Vfunc_tb_sram__DOT__word_index__280__addr = __Vtask_tb_sram__DOT__axi_read__279__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__280__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__280__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__280__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__280__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__280__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__279__idx = __Vfunc_tb_sram__DOT__word_index__280__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__279__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__279__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__279__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__279__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__279__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__279__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__279__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__279__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__279__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__279__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__279__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__279__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__279__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__279__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__279__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__279__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__279__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__279__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__279__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__279__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__279__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__279__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__279__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__279__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__279__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__279__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__279__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__279__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__279__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__279__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__279__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__279__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__281__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__281__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__279__data))) {
            __Vtask_tb_sram__DOT__protocol_error__282__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__282__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__279__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__283__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__283__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__279__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__279__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__284__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__284__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__285__expected 
        = __Vtask_tb_sram__DOT__axi_read__279__expected;
    __Vtask_tb_sram__DOT__check_eq32__285__actual = __Vtask_tb_sram__DOT__axi_read__279__data;
    __Vtask_tb_sram__DOT__check_eq32__285__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__279__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__285__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__285__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__285__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__285__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__285__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__286__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__286__actual = __Vtask_tb_sram__DOT__axi_read__279__resp;
    __Vtask_tb_sram__DOT__check_eq2__286__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__279__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__286__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__286__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__286__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__286__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__286__actual);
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
    __Vtask_tb_sram__DOT__axi_read__287__noise_araddr_during_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__287__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__287__r_stall = 4U;
    __Vtask_tb_sram__DOT__axi_read__287__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__287__addr = 0x20000708U;
    __Vfunc_tb_sram__DOT__word_index__288__addr = __Vtask_tb_sram__DOT__axi_read__287__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__288__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__288__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__288__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__288__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__288__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__287__idx = __Vfunc_tb_sram__DOT__word_index__288__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__287__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__287__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__287__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__287__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__287__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__287__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__287__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__287__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__287__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__287__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__287__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__287__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__287__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__287__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__287__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__287__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__287__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__287__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__287__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__287__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__287__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__287__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__287__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__287__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__287__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__287__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__287__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__287__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__287__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__287__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__287__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__287__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__289__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__289__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__287__data))) {
            __Vtask_tb_sram__DOT__protocol_error__290__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__290__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__287__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__291__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__291__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__287__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__287__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__292__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__292__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__293__expected 
        = __Vtask_tb_sram__DOT__axi_read__287__expected;
    __Vtask_tb_sram__DOT__check_eq32__293__actual = __Vtask_tb_sram__DOT__axi_read__287__data;
    __Vtask_tb_sram__DOT__check_eq32__293__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__287__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__293__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__293__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__293__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__293__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__293__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__294__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__294__actual = __Vtask_tb_sram__DOT__axi_read__287__resp;
    __Vtask_tb_sram__DOT__check_eq2__294__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__287__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__294__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__294__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__294__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__294__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__294__actual);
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
    VL_WRITEF("\n[SUITE 10] Concurrent Read and Write Channels\n");
    __Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i = 0U;
    while (VL_GTS_III(32, 0x40U, __Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i)) {
        if (VL_UNLIKELY((0U == VL_MODDIVS_III(32, __Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i, (IData)(8U))))) {
            VL_WRITEF("[S10] Preloading word %0d/64\n",
                      32,__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i);
        }
        __Vtask_tb_sram__DOT__axi_write__296__b_stall = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__296__w_idle = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__296__aw_idle = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__296__awprot = 0U;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__296__strb = 0xfU;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__296__data 
            = (0x600d0000U ^ __Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i);
        vlSelf->__Vtask_tb_sram__DOT__axi_write__296__addr 
            = ((IData)(0x20001000U) + VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i, 2U));
        __Vfunc_tb_sram__DOT__word_index__297__addr 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__296__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__297__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__297__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__297__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__297__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__297__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_write__296__idx = __Vfunc_tb_sram__DOT__word_index__297__Vfuncout;
        VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__296__addr,
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__296__data,
                  4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__296__strb));
        vlSelf->__Vfork_83__sync.init(2U, nullptr);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_83__0(vlSelf);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_83__1(vlSelf);
        co_await vlSelf->__Vfork_83__sync.join(nullptr, 
                                               "tb_sram.sv", 
                                               1644);
        VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
        __Vtask_tb_sram__DOT__receive_bresp__300__stall_cycles 
            = __Vtask_tb_sram__DOT__axi_write__296__b_stall;
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        __Vtask_tb_sram__DOT__receive_bresp__300__timeout = 0U;
        __Vtask_tb_sram__DOT__receive_bresp__300__response_seen = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__300__response_seen)))) {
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
                __Vtask_tb_sram__DOT__receive_bresp__300__response_seen = 1U;
            } else {
                __Vtask_tb_sram__DOT__receive_bresp__300__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__300__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__300__timeout))) {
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
        vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__300__stall_cycles;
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
                __Vtask_tb_sram__DOT__protocol_error__301__message = 
                    std::string{"BVALID disappeared during requested stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__301__message));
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
            __Vtask_tb_sram__DOT__protocol_error__302__message = 
                std::string{"BVALID missing on BREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__302__message));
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
        __Vfunc_tb_sram__DOT__merge_wstrb__303__strb 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__296__strb;
        __Vfunc_tb_sram__DOT__merge_wstrb__303__new_word 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__296__data;
        __Vfunc_tb_sram__DOT__merge_wstrb__303__old_word 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__296__idx];
        __Vfunc_tb_sram__DOT__merge_wstrb__303__merged 
            = __Vfunc_tb_sram__DOT__merge_wstrb__303__old_word;
        if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__303__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__303__merged 
                = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__303__merged) 
                   | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__303__new_word));
        }
        if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__303__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__303__merged 
                = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__303__merged) 
                   | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__303__new_word));
        }
        if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__303__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__303__merged 
                = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__303__merged) 
                   | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__303__new_word));
        }
        if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__303__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__303__merged 
                = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__303__merged) 
                   | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__303__new_word));
        }
        __Vfunc_tb_sram__DOT__merge_wstrb__303__Vfuncout 
            = __Vfunc_tb_sram__DOT__merge_wstrb__303__merged;
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__296__idx] 
            = __Vfunc_tb_sram__DOT__merge_wstrb__303__Vfuncout;
        vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                           + vlSelf->tb_sram__DOT__write_cnt);
        VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__296__addr);
        __Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk13__DOT__i);
    }
    VL_WRITEF("[S10] Preload complete. Starting concurrent tests.\n");
    vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t = 0U;
    while (VL_GTS_III(32, 0x64U, vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t)) {
        vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__raddr 
            = ((IData)(0x20001000U) + (IData)(VL_SHIFTL_III(32,32,32, (IData)(
                                                                              VL_URANDOM_RANGE_I(0U, 0x3fU)), 2U)));
        vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__waddr 
            = ((IData)(0x20001000U) + (IData)(VL_SHIFTL_III(32,32,32, (IData)(
                                                                              VL_URANDOM_RANGE_I(0U, 0x3fU)), 2U)));
        if ((vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__raddr 
             == vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__waddr)) {
            __Vtemp_75 = ((IData)(0x20001000U) + (0xfcU 
                                                  & VL_SHIFTL_III(32,32,32, 
                                                                  ((IData)(1U) 
                                                                   + 
                                                                   VL_EXTEND_II(32,14, 
                                                                                ([&]() {
                                        __Vfunc_tb_sram__DOT__word_index__304__addr 
                                            = vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__waddr;
                                        if (VL_UNLIKELY(
                                                        ((0x20000000U 
                                                          > __Vfunc_tb_sram__DOT__word_index__304__addr) 
                                                         | (0x2000ffffU 
                                                            < __Vfunc_tb_sram__DOT__word_index__304__addr)))) {
                                            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                                                      64,
                                                      VL_TIME_UNITED_Q(1000),
                                                      -9,
                                                      vlSymsp->name(),
                                                      32,
                                                      __Vfunc_tb_sram__DOT__word_index__304__addr);
                                            VL_STOP_MT("tb_sram.sv", 1204, "");
                                        }
                                        __Vfunc_tb_sram__DOT__word_index__304__Vfuncout 
                                            = (0x3fffU 
                                               & ((__Vfunc_tb_sram__DOT__word_index__304__addr 
                                                   - (IData)(0x20000000U)) 
                                                  >> 2U));
                                    }(), (IData)(__Vfunc_tb_sram__DOT__word_index__304__Vfuncout)))), 2U)));
            vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__waddr 
                = __Vtemp_75;
        }
        VL_WRITEF("[S10] Iteration %0d START | R=%08x W=%08x\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t,
                  32,vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__raddr,
                  32,vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__waddr);
        vlSelf->__Vfork_84__sync.init(2U, nullptr);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__0(vlSelf);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_84__1(vlSelf);
        co_await vlSelf->__Vfork_84__sync.join(nullptr, 
                                               "tb_sram.sv", 
                                               2084);
        VL_WRITEF("[S10] Iteration %0d COMPLETE\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t);
        vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t 
            = ((IData)(1U) + vlSelf->__Vtask_tb_sram__DOT__suite_10_concurrent_rw__295__unnamedblk14__DOT__t);
    }
    VL_WRITEF("[S10] Suite completed.\n");
    VL_WRITEF("\n[SUITE 11] Full 64-KB Memory Sweep: 16,384 Words\n");
    __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w = 0U;
    while (VL_GTS_III(32, 0x4000U, __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w)) {
        __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__pattern 
            = (0xc0010000U ^ ((IData)(0x10101U) * __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w));
        __Vtask_tb_sram__DOT__axi_write__322__b_stall 
            = VL_MODDIVS_III(32, __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w, (IData)(3U));
        vlSelf->__Vtask_tb_sram__DOT__axi_write__322__w_idle 
            = VL_MODDIVS_III(32, ((IData)(1U) + __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w), (IData)(4U));
        vlSelf->__Vtask_tb_sram__DOT__axi_write__322__aw_idle 
            = VL_MODDIVS_III(32, __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w, (IData)(3U));
        vlSelf->__Vtask_tb_sram__DOT__axi_write__322__awprot 
            = (7U & __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w);
        vlSelf->__Vtask_tb_sram__DOT__axi_write__322__strb = 0xfU;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__322__data 
            = __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__pattern;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__322__addr 
            = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w, 2U));
        __Vfunc_tb_sram__DOT__word_index__323__addr 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__322__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__323__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__323__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__323__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__323__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__323__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_write__322__idx = __Vfunc_tb_sram__DOT__word_index__323__Vfuncout;
        VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__322__addr,
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__322__data,
                  4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__322__strb));
        vlSelf->__Vfork_86__sync.init(2U, nullptr);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_86__0(vlSelf);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_86__1(vlSelf);
        co_await vlSelf->__Vfork_86__sync.join(nullptr, 
                                               "tb_sram.sv", 
                                               1644);
        VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
        __Vtask_tb_sram__DOT__receive_bresp__326__stall_cycles 
            = __Vtask_tb_sram__DOT__axi_write__322__b_stall;
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        __Vtask_tb_sram__DOT__receive_bresp__326__timeout = 0U;
        __Vtask_tb_sram__DOT__receive_bresp__326__response_seen = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__326__response_seen)))) {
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
                __Vtask_tb_sram__DOT__receive_bresp__326__response_seen = 1U;
            } else {
                __Vtask_tb_sram__DOT__receive_bresp__326__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__326__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__326__timeout))) {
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
        vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__326__stall_cycles;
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
                __Vtask_tb_sram__DOT__protocol_error__327__message = 
                    std::string{"BVALID disappeared during requested stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__327__message));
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
            __Vtask_tb_sram__DOT__protocol_error__328__message = 
                std::string{"BVALID missing on BREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__328__message));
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
        __Vfunc_tb_sram__DOT__merge_wstrb__329__strb 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__322__strb;
        __Vfunc_tb_sram__DOT__merge_wstrb__329__new_word 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__322__data;
        __Vfunc_tb_sram__DOT__merge_wstrb__329__old_word 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__322__idx];
        __Vfunc_tb_sram__DOT__merge_wstrb__329__merged 
            = __Vfunc_tb_sram__DOT__merge_wstrb__329__old_word;
        if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__329__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__329__merged 
                = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__329__merged) 
                   | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__329__new_word));
        }
        if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__329__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__329__merged 
                = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__329__merged) 
                   | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__329__new_word));
        }
        if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__329__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__329__merged 
                = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__329__merged) 
                   | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__329__new_word));
        }
        if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__329__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__329__merged 
                = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__329__merged) 
                   | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__329__new_word));
        }
        __Vfunc_tb_sram__DOT__merge_wstrb__329__Vfuncout 
            = __Vfunc_tb_sram__DOT__merge_wstrb__329__merged;
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__322__idx] 
            = __Vfunc_tb_sram__DOT__merge_wstrb__329__Vfuncout;
        vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                           + vlSelf->tb_sram__DOT__write_cnt);
        VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__322__addr);
        __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk15__DOT__w);
    }
    __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w = 0U;
    while (VL_GTS_III(32, 0x4000U, __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w)) {
        __Vtask_tb_sram__DOT__axi_read__330__noise_araddr_during_stall = 0U;
        __Vtask_tb_sram__DOT__axi_read__330__prot = 
            (7U & __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w);
        __Vtask_tb_sram__DOT__axi_read__330__r_stall 
            = ((0U == VL_MODDIVS_III(32, __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w, (IData)(0x1dU)))
                ? 2U : 0U);
        __Vtask_tb_sram__DOT__axi_read__330__ar_idle 
            = ((0U == VL_MODDIVS_III(32, __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w, (IData)(7U)))
                ? 1U : 0U);
        __Vtask_tb_sram__DOT__axi_read__330__addr = 
            ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w, 2U));
        __Vfunc_tb_sram__DOT__word_index__331__addr 
            = __Vtask_tb_sram__DOT__axi_read__330__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__331__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__331__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__331__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__331__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__331__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_read__330__idx = __Vfunc_tb_sram__DOT__word_index__331__Vfuncout;
        __Vtask_tb_sram__DOT__axi_read__330__expected 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__330__idx];
        vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__330__ar_idle;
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
                   | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__330__ar_idle, 2U) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = (0x7fffU & (0x5d68U ^ (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__330__ar_idle, 2U) 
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
                                                             (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__330__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__330__prot) 
                                                                                << 2U)))))) 
                                                     << 0xaU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (((IData)(
                                                              (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__330__addr)) 
                                                                << 5U) 
                                                               | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__330__prot) 
                                                                                << 2U)))))) 
                                                      >> 0x16U) 
                                                     | ((IData)(
                                                                ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__330__addr)) 
                                                                   << 5U) 
                                                                  | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__330__prot) 
                                                                                << 2U))))) 
                                                                 >> 0x20U)) 
                                                        << 0xaU)));
        __Vtask_tb_sram__DOT__axi_read__330__timeout = 0U;
        __Vtask_tb_sram__DOT__axi_read__330__accepted = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__330__accepted)))) {
            co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_sram.clk)", 
                                                               "tb_sram.sv", 
                                                               1712);
            if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                               >> 0x28U)))) {
                __Vtask_tb_sram__DOT__axi_read__330__accepted = 1U;
            } else {
                __Vtask_tb_sram__DOT__axi_read__330__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__330__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__330__timeout))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              __Vtask_tb_sram__DOT__axi_read__330__addr);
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
            __Vtask_tb_sram__DOT__axi_read__330__data 
                = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 8U));
            __Vtask_tb_sram__DOT__axi_read__330__resp 
                = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 6U)));
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__330__addr);
            VL_STOP_MT("tb_sram.sv", 1725, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
            __Vtask_tb_sram__DOT__axi_read__330__data = 0U;
            __Vtask_tb_sram__DOT__axi_read__330__resp = 0U;
        }
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1736);
        vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
        __Vtask_tb_sram__DOT__axi_read__330__unnamedblk2__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__330__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__330__r_stall)) {
            if (__Vtask_tb_sram__DOT__axi_read__330__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                    = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                       | ((__Vtask_tb_sram__DOT__axi_read__330__addr 
                           ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__330__unnamedblk2__DOT__s, 2U))) 
                          << 0xfU));
                vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                    = ((__Vtask_tb_sram__DOT__axi_read__330__addr 
                        ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__330__unnamedblk2__DOT__s, 2U))) 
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
                __Vtask_tb_sram__DOT__protocol_error__332__message = 
                    std::string{"RVALID dropped while RREADY=0"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__332__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                      >> 8U)) != __Vtask_tb_sram__DOT__axi_read__330__data))) {
                __Vtask_tb_sram__DOT__protocol_error__333__message = 
                    std::string{"RDATA changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__333__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                            >> 6U))) 
                             != (IData)(__Vtask_tb_sram__DOT__axi_read__330__resp)))) {
                __Vtask_tb_sram__DOT__protocol_error__334__message = 
                    std::string{"RRESP changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__334__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            vlSelf->tb_sram__DOT__read_stall_cnt = 
                ((IData)(1U) + vlSelf->tb_sram__DOT__read_stall_cnt);
            __Vtask_tb_sram__DOT__axi_read__330__unnamedblk2__DOT__s 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__330__unnamedblk2__DOT__s);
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
            __Vtask_tb_sram__DOT__protocol_error__335__message = 
                std::string{"RVALID missing on RREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__335__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq32__336__expected 
            = __Vtask_tb_sram__DOT__axi_read__330__expected;
        __Vtask_tb_sram__DOT__check_eq32__336__actual 
            = __Vtask_tb_sram__DOT__axi_read__330__data;
        __Vtask_tb_sram__DOT__check_eq32__336__tag 
            = VL_SFORMATF_NX("READ addr=%08x",32,__Vtask_tb_sram__DOT__axi_read__330__addr) ;
        if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__336__actual 
                       == __Vtask_tb_sram__DOT__check_eq32__336__expected))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq32__336__tag),
                      32,__Vtask_tb_sram__DOT__check_eq32__336__expected,
                      32,__Vtask_tb_sram__DOT__check_eq32__336__actual);
            VL_STOP_MT("tb_sram.sv", 1236, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq2__337__expected = 0U;
        __Vtask_tb_sram__DOT__check_eq2__337__actual 
            = __Vtask_tb_sram__DOT__axi_read__330__resp;
        __Vtask_tb_sram__DOT__check_eq2__337__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                                   32,
                                                                   __Vtask_tb_sram__DOT__axi_read__330__addr) ;
        if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__337__actual) 
                       == (IData)(__Vtask_tb_sram__DOT__check_eq2__337__expected)))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq2__337__tag),
                      2,(IData)(__Vtask_tb_sram__DOT__check_eq2__337__expected),
                      2,__Vtask_tb_sram__DOT__check_eq2__337__actual);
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
        __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__suite_11_full_memory_sweep__321__unnamedblk16__DOT__w);
    }
    VL_WRITEF("\n[SUITE 12] Deterministic LFSR Random Torture (2000 ops)\n");
    __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__unnamedblk17__DOT__t = 0U;
    while (VL_GTS_III(32, 0x7d0U, __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__unnamedblk17__DOT__t)) {
        vlSelf->tb_sram__DOT__lfsr = ((vlSelf->tb_sram__DOT__lfsr 
                                       << 1U) | (1U 
                                                 & VL_REDXOR_32(
                                                                (0x80200003U 
                                                                 & vlSelf->tb_sram__DOT__lfsr))));
        __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_idx 
            = (0x3fffU & vlSelf->tb_sram__DOT__lfsr);
        __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_addr 
            = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_idx, 2U));
        __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_data 
            = (vlSelf->tb_sram__DOT__lfsr ^ ((IData)(0x9e3779b9U) 
                                             * __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__unnamedblk17__DOT__t));
        __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_strb 
            = (0xfU & (vlSelf->tb_sram__DOT__lfsr >> 0x10U));
        __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_prot 
            = (7U & (vlSelf->tb_sram__DOT__lfsr >> 0x14U));
        __Vtask_tb_sram__DOT__axi_write__339__b_stall 
            = VL_MODDIVS_III(32, (7U & (vlSelf->tb_sram__DOT__lfsr 
                                        >> 0x1cU)), (IData)(8U));
        vlSelf->__Vtask_tb_sram__DOT__axi_write__339__w_idle 
            = (3U & (vlSelf->tb_sram__DOT__lfsr >> 0x1aU));
        vlSelf->__Vtask_tb_sram__DOT__axi_write__339__aw_idle 
            = (3U & (vlSelf->tb_sram__DOT__lfsr >> 0x18U));
        vlSelf->__Vtask_tb_sram__DOT__axi_write__339__awprot 
            = __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_prot;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__339__strb 
            = __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_strb;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__339__data 
            = __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_data;
        vlSelf->__Vtask_tb_sram__DOT__axi_write__339__addr 
            = __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_addr;
        __Vfunc_tb_sram__DOT__word_index__340__addr 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__339__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__340__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__340__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__340__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__340__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__340__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_write__339__idx = __Vfunc_tb_sram__DOT__word_index__340__Vfuncout;
        VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__339__addr,
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__339__data,
                  4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__339__strb));
        vlSelf->__Vfork_87__sync.init(2U, nullptr);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_87__0(vlSelf);
        Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_87__1(vlSelf);
        co_await vlSelf->__Vfork_87__sync.join(nullptr, 
                                               "tb_sram.sv", 
                                               1644);
        VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
        __Vtask_tb_sram__DOT__receive_bresp__343__stall_cycles 
            = __Vtask_tb_sram__DOT__axi_write__339__b_stall;
        vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
        __Vtask_tb_sram__DOT__receive_bresp__343__timeout = 0U;
        __Vtask_tb_sram__DOT__receive_bresp__343__response_seen = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__343__response_seen)))) {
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
                __Vtask_tb_sram__DOT__receive_bresp__343__response_seen = 1U;
            } else {
                __Vtask_tb_sram__DOT__receive_bresp__343__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__343__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__343__timeout))) {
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
        vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__343__stall_cycles;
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
                __Vtask_tb_sram__DOT__protocol_error__344__message = 
                    std::string{"BVALID disappeared during requested stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__344__message));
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
            __Vtask_tb_sram__DOT__protocol_error__345__message = 
                std::string{"BVALID missing on BREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__345__message));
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
        __Vfunc_tb_sram__DOT__merge_wstrb__346__strb 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__339__strb;
        __Vfunc_tb_sram__DOT__merge_wstrb__346__new_word 
            = vlSelf->__Vtask_tb_sram__DOT__axi_write__339__data;
        __Vfunc_tb_sram__DOT__merge_wstrb__346__old_word 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__339__idx];
        __Vfunc_tb_sram__DOT__merge_wstrb__346__merged 
            = __Vfunc_tb_sram__DOT__merge_wstrb__346__old_word;
        if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__346__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__346__merged 
                = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__346__merged) 
                   | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__346__new_word));
        }
        if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__346__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__346__merged 
                = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__346__merged) 
                   | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__346__new_word));
        }
        if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__346__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__346__merged 
                = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__346__merged) 
                   | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__346__new_word));
        }
        if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__346__strb))) {
            __Vfunc_tb_sram__DOT__merge_wstrb__346__merged 
                = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__346__merged) 
                   | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__346__new_word));
        }
        __Vfunc_tb_sram__DOT__merge_wstrb__346__Vfuncout 
            = __Vfunc_tb_sram__DOT__merge_wstrb__346__merged;
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__339__idx] 
            = __Vfunc_tb_sram__DOT__merge_wstrb__346__Vfuncout;
        vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                           + vlSelf->tb_sram__DOT__write_cnt);
        VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",
                  32,vlSelf->__Vtask_tb_sram__DOT__axi_write__339__addr);
        __Vtask_tb_sram__DOT__axi_read__347__noise_araddr_during_stall = 1U;
        __Vtask_tb_sram__DOT__axi_read__347__prot = __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_prot;
        __Vtask_tb_sram__DOT__axi_read__347__r_stall 
            = VL_MODDIVS_III(32, (7U & (vlSelf->tb_sram__DOT__lfsr 
                                        >> 0x10U)), (IData)(8U));
        __Vtask_tb_sram__DOT__axi_read__347__ar_idle 
            = (3U & (vlSelf->tb_sram__DOT__lfsr >> 0xeU));
        __Vtask_tb_sram__DOT__axi_read__347__addr = __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__rand_addr;
        __Vfunc_tb_sram__DOT__word_index__348__addr 
            = __Vtask_tb_sram__DOT__axi_read__347__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__348__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__348__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__348__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__348__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__348__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_read__347__idx = __Vfunc_tb_sram__DOT__word_index__348__Vfuncout;
        __Vtask_tb_sram__DOT__axi_read__347__expected 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__347__idx];
        vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__347__ar_idle;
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
                   | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__347__ar_idle, 2U) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = (0x7fffU & (0x5d68U ^ (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__347__ar_idle, 2U) 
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
                                                             (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__347__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__347__prot) 
                                                                                << 2U)))))) 
                                                     << 0xaU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (((IData)(
                                                              (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__347__addr)) 
                                                                << 5U) 
                                                               | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__347__prot) 
                                                                                << 2U)))))) 
                                                      >> 0x16U) 
                                                     | ((IData)(
                                                                ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__347__addr)) 
                                                                   << 5U) 
                                                                  | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__347__prot) 
                                                                                << 2U))))) 
                                                                 >> 0x20U)) 
                                                        << 0xaU)));
        __Vtask_tb_sram__DOT__axi_read__347__timeout = 0U;
        __Vtask_tb_sram__DOT__axi_read__347__accepted = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__347__accepted)))) {
            co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_sram.clk)", 
                                                               "tb_sram.sv", 
                                                               1712);
            if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                               >> 0x28U)))) {
                __Vtask_tb_sram__DOT__axi_read__347__accepted = 1U;
            } else {
                __Vtask_tb_sram__DOT__axi_read__347__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__347__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__347__timeout))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              __Vtask_tb_sram__DOT__axi_read__347__addr);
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
            __Vtask_tb_sram__DOT__axi_read__347__data 
                = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 8U));
            __Vtask_tb_sram__DOT__axi_read__347__resp 
                = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 6U)));
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__347__addr);
            VL_STOP_MT("tb_sram.sv", 1725, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
            __Vtask_tb_sram__DOT__axi_read__347__data = 0U;
            __Vtask_tb_sram__DOT__axi_read__347__resp = 0U;
        }
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1736);
        vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
        __Vtask_tb_sram__DOT__axi_read__347__unnamedblk2__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__347__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__347__r_stall)) {
            if (__Vtask_tb_sram__DOT__axi_read__347__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                    = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                       | ((__Vtask_tb_sram__DOT__axi_read__347__addr 
                           ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__347__unnamedblk2__DOT__s, 2U))) 
                          << 0xfU));
                vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                    = ((__Vtask_tb_sram__DOT__axi_read__347__addr 
                        ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__347__unnamedblk2__DOT__s, 2U))) 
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
                __Vtask_tb_sram__DOT__protocol_error__349__message = 
                    std::string{"RVALID dropped while RREADY=0"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__349__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                      >> 8U)) != __Vtask_tb_sram__DOT__axi_read__347__data))) {
                __Vtask_tb_sram__DOT__protocol_error__350__message = 
                    std::string{"RDATA changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__350__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                            >> 6U))) 
                             != (IData)(__Vtask_tb_sram__DOT__axi_read__347__resp)))) {
                __Vtask_tb_sram__DOT__protocol_error__351__message = 
                    std::string{"RRESP changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__351__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            vlSelf->tb_sram__DOT__read_stall_cnt = 
                ((IData)(1U) + vlSelf->tb_sram__DOT__read_stall_cnt);
            __Vtask_tb_sram__DOT__axi_read__347__unnamedblk2__DOT__s 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__347__unnamedblk2__DOT__s);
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
            __Vtask_tb_sram__DOT__protocol_error__352__message = 
                std::string{"RVALID missing on RREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__352__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq32__353__expected 
            = __Vtask_tb_sram__DOT__axi_read__347__expected;
        __Vtask_tb_sram__DOT__check_eq32__353__actual 
            = __Vtask_tb_sram__DOT__axi_read__347__data;
        __Vtask_tb_sram__DOT__check_eq32__353__tag 
            = VL_SFORMATF_NX("READ addr=%08x",32,__Vtask_tb_sram__DOT__axi_read__347__addr) ;
        if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__353__actual 
                       == __Vtask_tb_sram__DOT__check_eq32__353__expected))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq32__353__tag),
                      32,__Vtask_tb_sram__DOT__check_eq32__353__expected,
                      32,__Vtask_tb_sram__DOT__check_eq32__353__actual);
            VL_STOP_MT("tb_sram.sv", 1236, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq2__354__expected = 0U;
        __Vtask_tb_sram__DOT__check_eq2__354__actual 
            = __Vtask_tb_sram__DOT__axi_read__347__resp;
        __Vtask_tb_sram__DOT__check_eq2__354__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                                   32,
                                                                   __Vtask_tb_sram__DOT__axi_read__347__addr) ;
        if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__354__actual) 
                       == (IData)(__Vtask_tb_sram__DOT__check_eq2__354__expected)))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq2__354__tag),
                      2,(IData)(__Vtask_tb_sram__DOT__check_eq2__354__expected),
                      2,__Vtask_tb_sram__DOT__check_eq2__354__actual);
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
        __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__unnamedblk17__DOT__t 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__suite_12_lfsr_torture__338__unnamedblk17__DOT__t);
    }
    VL_WRITEF("\n[SUITE 13] Mid-Flight Read Reset Recovery\n");
    __Vtask_tb_sram__DOT__axi_write__356__b_stall = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__w_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__aw_idle = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__awprot = 0U;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__strb = 0xfU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__data = 0xbadc0ffeU;
    vlSelf->__Vtask_tb_sram__DOT__axi_write__356__addr = 0x20000900U;
    __Vfunc_tb_sram__DOT__word_index__357__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__356__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__357__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__357__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__357__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__357__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__357__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_write__356__idx = __Vfunc_tb_sram__DOT__word_index__357__Vfuncout;
    VL_WRITEF("[AXI_WRITE] START addr=%x data=%x strb=%b\n",
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__356__addr,
              32,vlSelf->__Vtask_tb_sram__DOT__axi_write__356__data,
              4,(IData)(vlSelf->__Vtask_tb_sram__DOT__axi_write__356__strb));
    vlSelf->__Vfork_88__sync.init(2U, nullptr);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_88__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_88__1(vlSelf);
    co_await vlSelf->__Vfork_88__sync.join(nullptr, 
                                           "tb_sram.sv", 
                                           1644);
    VL_WRITEF("[AXI_WRITE] AW and W completed. Waiting for B.\n");
    __Vtask_tb_sram__DOT__receive_bresp__360__stall_cycles 
        = __Vtask_tb_sram__DOT__axi_write__356__b_stall;
    vlSymsp->TOP__tb_sram__DOT__bus.in[0U] = (0xfffffffeU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[0U]);
    __Vtask_tb_sram__DOT__receive_bresp__360__timeout = 0U;
    __Vtask_tb_sram__DOT__receive_bresp__360__response_seen = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__receive_bresp__360__response_seen)))) {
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
            __Vtask_tb_sram__DOT__receive_bresp__360__response_seen = 1U;
        } else {
            __Vtask_tb_sram__DOT__receive_bresp__360__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__receive_bresp__360__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__receive_bresp__360__timeout))) {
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
    vlSelf->tb_sram__DOT____Vrepeat3 = __Vtask_tb_sram__DOT__receive_bresp__360__stall_cycles;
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
            __Vtask_tb_sram__DOT__protocol_error__361__message = 
                std::string{"BVALID disappeared during requested stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__361__message));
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
        __Vtask_tb_sram__DOT__protocol_error__362__message = 
            std::string{"BVALID missing on BREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__362__message));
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
    __Vfunc_tb_sram__DOT__merge_wstrb__363__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__356__strb;
    __Vfunc_tb_sram__DOT__merge_wstrb__363__new_word 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__356__data;
    __Vfunc_tb_sram__DOT__merge_wstrb__363__old_word 
        = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__356__idx];
    __Vfunc_tb_sram__DOT__merge_wstrb__363__merged 
        = __Vfunc_tb_sram__DOT__merge_wstrb__363__old_word;
    if ((1U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__363__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__363__merged 
            = ((0xffffff00U & __Vfunc_tb_sram__DOT__merge_wstrb__363__merged) 
               | (0xffU & __Vfunc_tb_sram__DOT__merge_wstrb__363__new_word));
    }
    if ((2U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__363__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__363__merged 
            = ((0xffff00ffU & __Vfunc_tb_sram__DOT__merge_wstrb__363__merged) 
               | (0xff00U & __Vfunc_tb_sram__DOT__merge_wstrb__363__new_word));
    }
    if ((4U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__363__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__363__merged 
            = ((0xff00ffffU & __Vfunc_tb_sram__DOT__merge_wstrb__363__merged) 
               | (0xff0000U & __Vfunc_tb_sram__DOT__merge_wstrb__363__new_word));
    }
    if ((8U & (IData)(__Vfunc_tb_sram__DOT__merge_wstrb__363__strb))) {
        __Vfunc_tb_sram__DOT__merge_wstrb__363__merged 
            = ((0xffffffU & __Vfunc_tb_sram__DOT__merge_wstrb__363__merged) 
               | (0xff000000U & __Vfunc_tb_sram__DOT__merge_wstrb__363__new_word));
    }
    __Vfunc_tb_sram__DOT__merge_wstrb__363__Vfuncout 
        = __Vfunc_tb_sram__DOT__merge_wstrb__363__merged;
    vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_write__356__idx] 
        = __Vfunc_tb_sram__DOT__merge_wstrb__363__Vfuncout;
    vlSelf->tb_sram__DOT__write_cnt = ((IData)(1U) 
                                       + vlSelf->tb_sram__DOT__write_cnt);
    VL_WRITEF("[AXI_WRITE] COMPLETE addr=%x\n",32,vlSelf->__Vtask_tb_sram__DOT__axi_write__356__addr);
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       2185);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0x4800800U 
                                              | (0x3ffU 
                                                 & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = 0x1000U;
    co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       2191);
    if (VL_UNLIKELY((1U & (~ (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                      >> 0x28U)))))) {
        __Vtask_tb_sram__DOT__protocol_error__364__message = 
            std::string{"S13: AR not accepted"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__364__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       2195);
    if (VL_UNLIKELY((1U & (~ (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                      >> 5U)))))) {
        __Vtask_tb_sram__DOT__protocol_error__365__message = 
            std::string{"S13: RVALID not asserted"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__365__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       2199);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    vlSelf->tb_sram__DOT__rst_n = 0U;
    co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       2204);
    co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       2204);
    co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       2204);
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       2206);
    vlSelf->tb_sram__DOT__rst_n = 1U;
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffffbffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       2210);
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       2211);
    __Vtask_tb_sram__DOT__check_bit__366__expected = 0U;
    __Vtask_tb_sram__DOT__check_bit__366__actual = 
        (1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                       >> 5U)));
    __Vtask_tb_sram__DOT__check_bit__366__tag = std::string{"S13: RVALID cleared after reset"};
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_bit__366__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_bit__366__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1266: Assertion failed in %Ntb_sram.check_bit: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_bit__366__tag),
                  1,(IData)(__Vtask_tb_sram__DOT__check_bit__366__expected),
                  1,__Vtask_tb_sram__DOT__check_bit__366__actual);
        VL_STOP_MT("tb_sram.sv", 1266, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__axi_read__367__noise_araddr_during_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__367__prot = 0U;
    __Vtask_tb_sram__DOT__axi_read__367__r_stall = 0U;
    __Vtask_tb_sram__DOT__axi_read__367__ar_idle = 0U;
    __Vtask_tb_sram__DOT__axi_read__367__addr = 0x20000900U;
    __Vfunc_tb_sram__DOT__word_index__368__addr = __Vtask_tb_sram__DOT__axi_read__367__addr;
    if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__368__addr) 
                     | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__368__addr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vfunc_tb_sram__DOT__word_index__368__addr);
        VL_STOP_MT("tb_sram.sv", 1204, "");
    }
    __Vfunc_tb_sram__DOT__word_index__368__Vfuncout 
        = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__368__addr 
                       - (IData)(0x20000000U)) >> 2U));
    __Vtask_tb_sram__DOT__axi_read__367__idx = __Vfunc_tb_sram__DOT__word_index__368__Vfuncout;
    __Vtask_tb_sram__DOT__axi_read__367__expected = 
        vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__367__idx];
    vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__367__ar_idle;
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
                                                  | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__367__ar_idle, 2U) 
                                                     << 0xfU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (0x5d68U 
                                                     ^ 
                                                     (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__367__ar_idle, 2U) 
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__367__addr)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (2U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__axi_read__367__prot) 
                                                                                << 2U)))))) 
                                                 << 0xaU));
    vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                              & (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__367__addr)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (2U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__axi_read__367__prot) 
                                                                                << 2U)))))) 
                                                  >> 0x16U) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__367__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__367__prot) 
                                                                                << 2U))))) 
                                                             >> 0x20U)) 
                                                    << 0xaU)));
    __Vtask_tb_sram__DOT__axi_read__367__timeout = 0U;
    __Vtask_tb_sram__DOT__axi_read__367__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__367__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1712);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 0x28U)))) {
            __Vtask_tb_sram__DOT__axi_read__367__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__axi_read__367__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__367__timeout);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__367__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__367__addr);
                VL_STOP_MT("tb_sram.sv", 1718, "");
            }
        }
    }
    co_await vlSelf->__VdlySched.delay(0x3e8ULL, nullptr, 
                                       "tb_sram.sv", 
                                       1723);
    if (VL_LIKELY((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 5U))))) {
        __Vtask_tb_sram__DOT__axi_read__367__data = (IData)(
                                                            (vlSymsp->TOP__tb_sram__DOT__bus.out 
                                                             >> 8U));
        __Vtask_tb_sram__DOT__axi_read__367__resp = 
            (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 6U)));
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_tb_sram__DOT__axi_read__367__addr);
        VL_STOP_MT("tb_sram.sv", 1725, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
        __Vtask_tb_sram__DOT__axi_read__367__data = 0U;
        __Vtask_tb_sram__DOT__axi_read__367__resp = 0U;
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       1736);
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                              & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
    __Vtask_tb_sram__DOT__axi_read__367__unnamedblk2__DOT__s = 0U;
    while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__367__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__367__r_stall)) {
        if (__Vtask_tb_sram__DOT__axi_read__367__noise_araddr_during_stall) {
            vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                   | ((__Vtask_tb_sram__DOT__axi_read__367__addr 
                       ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__367__unnamedblk2__DOT__s, 2U))) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = ((__Vtask_tb_sram__DOT__axi_read__367__addr 
                    ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__367__unnamedblk2__DOT__s, 2U))) 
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
            __Vtask_tb_sram__DOT__protocol_error__369__message = 
                std::string{"RVALID dropped while RREADY=0"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__369__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                  >> 8U)) != __Vtask_tb_sram__DOT__axi_read__367__data))) {
            __Vtask_tb_sram__DOT__protocol_error__370__message = 
                std::string{"RDATA changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__370__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                        >> 6U))) != (IData)(__Vtask_tb_sram__DOT__axi_read__367__resp)))) {
            __Vtask_tb_sram__DOT__protocol_error__371__message = 
                std::string{"RRESP changed during RREADY stall"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__371__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        vlSelf->tb_sram__DOT__read_stall_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__read_stall_cnt);
        __Vtask_tb_sram__DOT__axi_read__367__unnamedblk2__DOT__s 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__367__unnamedblk2__DOT__s);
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
        __Vtask_tb_sram__DOT__protocol_error__372__message = 
            std::string{"RVALID missing on RREADY handshake"};
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__protocol_error__372__message));
        VL_STOP_MT("tb_sram.sv", 1274, "");
        vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                               + vlSelf->tb_sram__DOT__proto_err_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq32__373__expected 
        = __Vtask_tb_sram__DOT__axi_read__367__expected;
    __Vtask_tb_sram__DOT__check_eq32__373__actual = __Vtask_tb_sram__DOT__axi_read__367__data;
    __Vtask_tb_sram__DOT__check_eq32__373__tag = VL_SFORMATF_NX("READ addr=%08x",
                                                                32,
                                                                __Vtask_tb_sram__DOT__axi_read__367__addr) ;
    if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__373__actual 
                   == __Vtask_tb_sram__DOT__check_eq32__373__expected))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq32__373__tag),
                  32,__Vtask_tb_sram__DOT__check_eq32__373__expected,
                  32,__Vtask_tb_sram__DOT__check_eq32__373__actual);
        VL_STOP_MT("tb_sram.sv", 1236, "");
        vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__fail_cnt);
    }
    __Vtask_tb_sram__DOT__check_eq2__374__expected = 0U;
    __Vtask_tb_sram__DOT__check_eq2__374__actual = __Vtask_tb_sram__DOT__axi_read__367__resp;
    __Vtask_tb_sram__DOT__check_eq2__374__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                               32,
                                                               __Vtask_tb_sram__DOT__axi_read__367__addr) ;
    if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__374__actual) 
                   == (IData)(__Vtask_tb_sram__DOT__check_eq2__374__expected)))) {
        vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                          + vlSelf->tb_sram__DOT__pass_cnt);
    } else {
        VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  -1,&(__Vtask_tb_sram__DOT__check_eq2__374__tag),
                  2,(IData)(__Vtask_tb_sram__DOT__check_eq2__374__expected),
                  2,__Vtask_tb_sram__DOT__check_eq2__374__actual);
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
    VL_WRITEF("\n[SUITE 14] Random Read Address/PROT/Backpressure Torture\n");
    __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__unnamedblk18__DOT__t = 0U;
    while (VL_GTS_III(32, 0x3e8U, __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__unnamedblk18__DOT__t)) {
        vlSelf->tb_sram__DOT__lfsr = ((vlSelf->tb_sram__DOT__lfsr 
                                       << 1U) | (1U 
                                                 & VL_REDXOR_32(
                                                                (0x80200003U 
                                                                 & vlSelf->tb_sram__DOT__lfsr))));
        __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__rand_addr 
            = ((IData)(0x20000000U) + (VL_SHIFTL_III(32,32,32, 
                                                     (0x3fffU 
                                                      & vlSelf->tb_sram__DOT__lfsr), 2U) 
                                       + (3U & vlSelf->tb_sram__DOT__lfsr)));
        __Vtask_tb_sram__DOT__axi_read__376__noise_araddr_during_stall = 1U;
        __Vtask_tb_sram__DOT__axi_read__376__prot = 
            (7U & (vlSelf->tb_sram__DOT__lfsr >> 0x14U));
        __Vtask_tb_sram__DOT__axi_read__376__r_stall 
            = VL_MODDIVS_III(32, (7U & (vlSelf->tb_sram__DOT__lfsr 
                                        >> 0x10U)), (IData)(0xcU));
        __Vtask_tb_sram__DOT__axi_read__376__ar_idle 
            = (3U & (vlSelf->tb_sram__DOT__lfsr >> 0xeU));
        __Vtask_tb_sram__DOT__axi_read__376__addr = __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__rand_addr;
        __Vfunc_tb_sram__DOT__word_index__377__addr 
            = __Vtask_tb_sram__DOT__axi_read__376__addr;
        if (VL_UNLIKELY(((0x20000000U > __Vfunc_tb_sram__DOT__word_index__377__addr) 
                         | (0x2000ffffU < __Vfunc_tb_sram__DOT__word_index__377__addr)))) {
            VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1204: Assertion failed in %Ntb_sram.word_index: [TB BUG] Address outside SRAM map: %08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vfunc_tb_sram__DOT__word_index__377__addr);
            VL_STOP_MT("tb_sram.sv", 1204, "");
        }
        __Vfunc_tb_sram__DOT__word_index__377__Vfuncout 
            = (0x3fffU & ((__Vfunc_tb_sram__DOT__word_index__377__addr 
                           - (IData)(0x20000000U)) 
                          >> 2U));
        __Vtask_tb_sram__DOT__axi_read__376__idx = __Vfunc_tb_sram__DOT__word_index__377__Vfuncout;
        __Vtask_tb_sram__DOT__axi_read__376__expected 
            = vlSelf->tb_sram__DOT__golden_mem[__Vtask_tb_sram__DOT__axi_read__376__idx];
        vlSelf->tb_sram__DOT____Vrepeat4 = __Vtask_tb_sram__DOT__axi_read__376__ar_idle;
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
                   | (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__376__ar_idle, 2U) 
                      << 0xfU));
            vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                = (0x7fffU & (0x5d68U ^ (VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__376__ar_idle, 2U) 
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
                                                             (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__376__addr)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__376__prot) 
                                                                                << 2U)))))) 
                                                     << 0xaU));
        vlSymsp->TOP__tb_sram__DOT__bus.in[3U] = (0x7fffU 
                                                  & (((IData)(
                                                              (((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__376__addr)) 
                                                                << 5U) 
                                                               | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__376__prot) 
                                                                                << 2U)))))) 
                                                      >> 0x16U) 
                                                     | ((IData)(
                                                                ((((QData)((IData)(__Vtask_tb_sram__DOT__axi_read__376__addr)) 
                                                                   << 5U) 
                                                                  | (QData)((IData)(
                                                                                (2U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__axi_read__376__prot) 
                                                                                << 2U))))) 
                                                                 >> 0x20U)) 
                                                        << 0xaU)));
        __Vtask_tb_sram__DOT__axi_read__376__timeout = 0U;
        __Vtask_tb_sram__DOT__axi_read__376__accepted = 0U;
        while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__axi_read__376__accepted)))) {
            co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_sram.clk)", 
                                                               "tb_sram.sv", 
                                                               1712);
            if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                               >> 0x28U)))) {
                __Vtask_tb_sram__DOT__axi_read__376__accepted = 1U;
            } else {
                __Vtask_tb_sram__DOT__axi_read__376__timeout 
                    = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__376__timeout);
                if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__axi_read__376__timeout))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1718: Assertion failed in %Ntb_sram.axi_read: [TIMEOUT] ARREADY addr=%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              __Vtask_tb_sram__DOT__axi_read__376__addr);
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
            __Vtask_tb_sram__DOT__axi_read__376__data 
                = (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 8U));
            __Vtask_tb_sram__DOT__axi_read__376__resp 
                = (3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                 >> 6U)));
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1725: Assertion failed in %Ntb_sram.axi_read: [LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,__Vtask_tb_sram__DOT__axi_read__376__addr);
            VL_STOP_MT("tb_sram.sv", 1725, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
            __Vtask_tb_sram__DOT__axi_read__376__data = 0U;
            __Vtask_tb_sram__DOT__axi_read__376__resp = 0U;
        }
        co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1736);
        vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = (0xfffff7ffU 
                                                  & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]);
        __Vtask_tb_sram__DOT__axi_read__376__unnamedblk2__DOT__s = 0U;
        while (VL_LTS_III(32, __Vtask_tb_sram__DOT__axi_read__376__unnamedblk2__DOT__s, __Vtask_tb_sram__DOT__axi_read__376__r_stall)) {
            if (__Vtask_tb_sram__DOT__axi_read__376__noise_araddr_during_stall) {
                vlSymsp->TOP__tb_sram__DOT__bus.in[2U] 
                    = ((0x7fffU & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                       | ((__Vtask_tb_sram__DOT__axi_read__376__addr 
                           ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__376__unnamedblk2__DOT__s, 2U))) 
                          << 0xfU));
                vlSymsp->TOP__tb_sram__DOT__bus.in[3U] 
                    = ((__Vtask_tb_sram__DOT__axi_read__376__addr 
                        ^ ((IData)(0x3fcU) - VL_SHIFTL_III(32,32,32, __Vtask_tb_sram__DOT__axi_read__376__unnamedblk2__DOT__s, 2U))) 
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
                __Vtask_tb_sram__DOT__protocol_error__378__message = 
                    std::string{"RVALID dropped while RREADY=0"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__378__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                      >> 8U)) != __Vtask_tb_sram__DOT__axi_read__376__data))) {
                __Vtask_tb_sram__DOT__protocol_error__379__message = 
                    std::string{"RDATA changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__379__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            if (VL_UNLIKELY(((3U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                                            >> 6U))) 
                             != (IData)(__Vtask_tb_sram__DOT__axi_read__376__resp)))) {
                __Vtask_tb_sram__DOT__protocol_error__380__message = 
                    std::string{"RRESP changed during RREADY stall"};
                VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__380__message));
                VL_STOP_MT("tb_sram.sv", 1274, "");
                vlSelf->tb_sram__DOT__proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_sram__DOT__proto_err_cnt);
            }
            vlSelf->tb_sram__DOT__read_stall_cnt = 
                ((IData)(1U) + vlSelf->tb_sram__DOT__read_stall_cnt);
            __Vtask_tb_sram__DOT__axi_read__376__unnamedblk2__DOT__s 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__axi_read__376__unnamedblk2__DOT__s);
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
            __Vtask_tb_sram__DOT__protocol_error__381__message = 
                std::string{"RVALID missing on RREADY handshake"};
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1274: Assertion failed in %Ntb_sram.protocol_error: [PROTO] %@\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__protocol_error__381__message));
            VL_STOP_MT("tb_sram.sv", 1274, "");
            vlSelf->tb_sram__DOT__proto_err_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_sram__DOT__proto_err_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq32__382__expected 
            = __Vtask_tb_sram__DOT__axi_read__376__expected;
        __Vtask_tb_sram__DOT__check_eq32__382__actual 
            = __Vtask_tb_sram__DOT__axi_read__376__data;
        __Vtask_tb_sram__DOT__check_eq32__382__tag 
            = VL_SFORMATF_NX("READ addr=%08x",32,__Vtask_tb_sram__DOT__axi_read__376__addr) ;
        if (VL_LIKELY((__Vtask_tb_sram__DOT__check_eq32__382__actual 
                       == __Vtask_tb_sram__DOT__check_eq32__382__expected))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1236: Assertion failed in %Ntb_sram.check_eq32: [FAIL] %@ | expected=%08x actual=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq32__382__tag),
                      32,__Vtask_tb_sram__DOT__check_eq32__382__expected,
                      32,__Vtask_tb_sram__DOT__check_eq32__382__actual);
            VL_STOP_MT("tb_sram.sv", 1236, "");
            vlSelf->tb_sram__DOT__fail_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__fail_cnt);
        }
        __Vtask_tb_sram__DOT__check_eq2__383__expected = 0U;
        __Vtask_tb_sram__DOT__check_eq2__383__actual 
            = __Vtask_tb_sram__DOT__axi_read__376__resp;
        __Vtask_tb_sram__DOT__check_eq2__383__tag = VL_SFORMATF_NX("RRESP addr=%08x",
                                                                   32,
                                                                   __Vtask_tb_sram__DOT__axi_read__376__addr) ;
        if (VL_LIKELY(((IData)(__Vtask_tb_sram__DOT__check_eq2__383__actual) 
                       == (IData)(__Vtask_tb_sram__DOT__check_eq2__383__expected)))) {
            vlSelf->tb_sram__DOT__pass_cnt = ((IData)(1U) 
                                              + vlSelf->tb_sram__DOT__pass_cnt);
        } else {
            VL_WRITEF("[%0t] %%Error: tb_sram.sv:1251: Assertion failed in %Ntb_sram.check_eq2: [FAIL] %@ | expected=%b actual=%b\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),-1,&(__Vtask_tb_sram__DOT__check_eq2__383__tag),
                      2,(IData)(__Vtask_tb_sram__DOT__check_eq2__383__expected),
                      2,__Vtask_tb_sram__DOT__check_eq2__383__actual);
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
        __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__unnamedblk18__DOT__t 
            = ((IData)(1U) + __Vtask_tb_sram__DOT__suite_14_random_read_torture__375__unnamedblk18__DOT__t);
    }
    co_await vlSelf->__VtrigSched_h6ffcdaf8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_sram.clk)", 
                                                       "tb_sram.sv", 
                                                       2294);
    VL_WRITEF("\n================================================================\n                    SRAM TEST SUMMARY\n================================================================\nChecks passed                  : %0d\nChecks failed                  : %0d\nProtocol errors                : %0d\nCompleted read transactions    : %0d\nCompleted write transactions   : %0d\nRead stall cycles observed     : %0d\nWrite response stalls observed : %0d\nAW wait cycles observed        : %0d\n",
              32,vlSelf->tb_sram__DOT__pass_cnt,32,
              vlSelf->tb_sram__DOT__fail_cnt,32,vlSelf->tb_sram__DOT__proto_err_cnt,
              32,vlSelf->tb_sram__DOT__read_cnt,32,
              vlSelf->tb_sram__DOT__write_cnt,32,vlSelf->tb_sram__DOT__read_stall_cnt,
              32,vlSelf->tb_sram__DOT__b_stall_cnt,
              32,vlSelf->tb_sram__DOT__aw_wait_cnt);
    VL_WRITEF("W wait cycles observed         : %0d\n================================================================\n",
              32,vlSelf->tb_sram__DOT__w_wait_cnt);
    if (VL_LIKELY(((0U == vlSelf->tb_sram__DOT__fail_cnt) 
                   & (0U == vlSelf->tb_sram__DOT__proto_err_cnt)))) {
        VL_WRITEF("             *** SRAM VERIFICATION PASSED ***\n");
    } else {
        VL_WRITEF("             *** SRAM VERIFICATION FAILED ***\n[%0t] %%Fatal: tb_sram.sv:2315: Assertion failed in %Ntb_sram: SRAM verification failed\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb_sram.sv", 2315, "");
    }
    VL_WRITEF("================================================================\n");
    VL_FINISH_MT("tb_sram.sv", 2319, "");
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_88__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_88__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__359__data;
    __Vtask_tb_sram__DOT__send_wdata__359__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__359__strb;
    __Vtask_tb_sram__DOT__send_wdata__359__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__359__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__359__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__359__timeout;
    __Vtask_tb_sram__DOT__send_wdata__359__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__359__accepted;
    __Vtask_tb_sram__DOT__send_wdata__359__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__359__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__356__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__359__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__356__strb;
    __Vtask_tb_sram__DOT__send_wdata__359__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__356__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__359__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__359__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__359__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__359__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__359__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__359__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__359__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__359__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__359__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__359__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__359__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__359__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__359__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__359__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__359__data);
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
    vlSelf->__Vfork_88__sync.done("tb_sram.sv", 1651);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_88__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_88__0\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat1;
    tb_sram__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__358__addr;
    __Vtask_tb_sram__DOT__send_aw__358__addr = 0;
    CData/*2:0*/ __Vtask_tb_sram__DOT__send_aw__358__prot;
    __Vtask_tb_sram__DOT__send_aw__358__prot = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__358__idle_cycles;
    __Vtask_tb_sram__DOT__send_aw__358__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_aw__358__timeout;
    __Vtask_tb_sram__DOT__send_aw__358__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_aw__358__accepted;
    __Vtask_tb_sram__DOT__send_aw__358__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] AW task START\n");
    __Vtask_tb_sram__DOT__send_aw__358__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__356__aw_idle;
    __Vtask_tb_sram__DOT__send_aw__358__prot = vlSelf->__Vtask_tb_sram__DOT__axi_write__356__awprot;
    __Vtask_tb_sram__DOT__send_aw__358__addr = vlSelf->__Vtask_tb_sram__DOT__axi_write__356__addr;
    tb_sram__DOT____Vrepeat1 = __Vtask_tb_sram__DOT__send_aw__358__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__358__addr)) 
                                                           << 4U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_aw__358__prot) 
                                                                                << 1U)))))) 
                                                 << 6U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[2U] = ((0xfffffc00U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[2U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__358__addr)) 
                                                            << 4U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_aw__358__prot) 
                                                                                << 1U)))))) 
                                                  >> 0x1aU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_aw__358__addr)) 
                                                               << 4U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_aw__358__prot) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 6U)));
    __Vtask_tb_sram__DOT__send_aw__358__timeout = 0U;
    __Vtask_tb_sram__DOT__send_aw__358__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_aw__358__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1504);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 4U)))) {
            __Vtask_tb_sram__DOT__send_aw__358__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_aw__358__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_aw__358__timeout);
            vlSelf->tb_sram__DOT__aw_wait_cnt = ((IData)(1U) 
                                                 + vlSelf->tb_sram__DOT__aw_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_aw__358__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1511: Assertion failed in %Ntb_sram.send_aw: [TIMEOUT] AWREADY addr=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_aw__358__addr);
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
    vlSelf->__Vfork_88__sync.done("tb_sram.sv", 1645);
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_87__1(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5____Vfork_87__1\n"); );
    // Init
    IData/*31:0*/ tb_sram__DOT____Vrepeat2;
    tb_sram__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__342__data;
    __Vtask_tb_sram__DOT__send_wdata__342__data = 0;
    CData/*3:0*/ __Vtask_tb_sram__DOT__send_wdata__342__strb;
    __Vtask_tb_sram__DOT__send_wdata__342__strb = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__342__idle_cycles;
    __Vtask_tb_sram__DOT__send_wdata__342__idle_cycles = 0;
    IData/*31:0*/ __Vtask_tb_sram__DOT__send_wdata__342__timeout;
    __Vtask_tb_sram__DOT__send_wdata__342__timeout = 0;
    CData/*0:0*/ __Vtask_tb_sram__DOT__send_wdata__342__accepted;
    __Vtask_tb_sram__DOT__send_wdata__342__accepted = 0;
    // Body
    VL_WRITEF("[AXI_WRITE] W task START\n");
    __Vtask_tb_sram__DOT__send_wdata__342__idle_cycles 
        = vlSelf->__Vtask_tb_sram__DOT__axi_write__339__w_idle;
    __Vtask_tb_sram__DOT__send_wdata__342__strb = vlSelf->__Vtask_tb_sram__DOT__axi_write__339__strb;
    __Vtask_tb_sram__DOT__send_wdata__342__data = vlSelf->__Vtask_tb_sram__DOT__axi_write__339__data;
    tb_sram__DOT____Vrepeat2 = __Vtask_tb_sram__DOT__send_wdata__342__idle_cycles;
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
                                                         (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__342__data)) 
                                                           << 5U) 
                                                          | (QData)((IData)(
                                                                            (1U 
                                                                             | ((IData)(__Vtask_tb_sram__DOT__send_wdata__342__strb) 
                                                                                << 1U)))))) 
                                                 << 1U));
    vlSymsp->TOP__tb_sram__DOT__bus.in[1U] = ((0xffffffc0U 
                                               & vlSymsp->TOP__tb_sram__DOT__bus.in[1U]) 
                                              | (((IData)(
                                                          (((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__342__data)) 
                                                            << 5U) 
                                                           | (QData)((IData)(
                                                                             (1U 
                                                                              | ((IData)(__Vtask_tb_sram__DOT__send_wdata__342__strb) 
                                                                                << 1U)))))) 
                                                  >> 0x1fU) 
                                                 | ((IData)(
                                                            ((((QData)((IData)(__Vtask_tb_sram__DOT__send_wdata__342__data)) 
                                                               << 5U) 
                                                              | (QData)((IData)(
                                                                                (1U 
                                                                                | ((IData)(__Vtask_tb_sram__DOT__send_wdata__342__strb) 
                                                                                << 1U))))) 
                                                             >> 0x20U)) 
                                                    << 1U)));
    __Vtask_tb_sram__DOT__send_wdata__342__timeout = 0U;
    __Vtask_tb_sram__DOT__send_wdata__342__accepted = 0U;
    while ((1U & (~ (IData)(__Vtask_tb_sram__DOT__send_wdata__342__accepted)))) {
        co_await vlSelf->__VtrigSched_h6ffcda29__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_sram.clk)", 
                                                           "tb_sram.sv", 
                                                           1546);
        if ((1U & (IData)((vlSymsp->TOP__tb_sram__DOT__bus.out 
                           >> 3U)))) {
            __Vtask_tb_sram__DOT__send_wdata__342__accepted = 1U;
        } else {
            __Vtask_tb_sram__DOT__send_wdata__342__timeout 
                = ((IData)(1U) + __Vtask_tb_sram__DOT__send_wdata__342__timeout);
            vlSelf->tb_sram__DOT__w_wait_cnt = ((IData)(1U) 
                                                + vlSelf->tb_sram__DOT__w_wait_cnt);
            if (VL_UNLIKELY(VL_LTES_III(32, 0x64U, __Vtask_tb_sram__DOT__send_wdata__342__timeout))) {
                VL_WRITEF("[%0t] %%Fatal: tb_sram.sv:1553: Assertion failed in %Ntb_sram.send_wdata: [TIMEOUT] WREADY data=%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,__Vtask_tb_sram__DOT__send_wdata__342__data);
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
    vlSelf->__Vfork_87__sync.done("tb_sram.sv", 1651);
}

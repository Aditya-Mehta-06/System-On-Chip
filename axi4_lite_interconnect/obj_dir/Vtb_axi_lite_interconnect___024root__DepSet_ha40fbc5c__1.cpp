// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi_lite_interconnect.h for the primary calling header

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect__Syms.h"
#include "Vtb_axi_lite_interconnect___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_7__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_7__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__368__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__368__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__368__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__368__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__369__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__369__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__369__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__369__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2113);
        tb_axi_lite_interconnect__DOT____Vrepeat2 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat2 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__367__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__368__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__368__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__368__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__368__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__369__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__369__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__369__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__369__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__370__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__addr);
    }
    vlSelf->__Vfork_7__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_7__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_7__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__364__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__364__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__364__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__364__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__365__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__365__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__365__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__365__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__w_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2095);
        tb_axi_lite_interconnect__DOT____Vrepeat1 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat1 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__363__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__364__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__364__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__364__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__364__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__365__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__365__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__365__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__365__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__366__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__362__addr);
    }
    vlSelf->__Vfork_7__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_6__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_6__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__301__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__301__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__301__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__301__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__302__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__302__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__302__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__302__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2113);
        tb_axi_lite_interconnect__DOT____Vrepeat2 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat2 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__300__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__301__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__301__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__301__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__301__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__302__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__302__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__302__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__302__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__303__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__addr);
    }
    vlSelf->__Vfork_6__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_6__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_6__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__297__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__297__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__297__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__297__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__298__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__298__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__298__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__298__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__w_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2095);
        tb_axi_lite_interconnect__DOT____Vrepeat1 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat1 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__296__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__297__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__297__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__297__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__297__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__298__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__298__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__298__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__298__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__299__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__295__addr);
    }
    vlSelf->__Vfork_6__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_5__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_5__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__256__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__256__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__256__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__256__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__257__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__257__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__257__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__257__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2113);
        tb_axi_lite_interconnect__DOT____Vrepeat2 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat2 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__255__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__256__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__256__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__256__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__256__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__257__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__257__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__257__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__257__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__258__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__addr);
    }
    vlSelf->__Vfork_5__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_5__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_5__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__252__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__252__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__252__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__252__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__253__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__253__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__253__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__253__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__w_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2095);
        tb_axi_lite_interconnect__DOT____Vrepeat1 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat1 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__251__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__252__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__252__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__252__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__252__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__253__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__253__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__253__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__253__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__254__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__250__addr);
    }
    vlSelf->__Vfork_5__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_4__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_4__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__189__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__189__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__189__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__189__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__190__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__190__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__190__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__190__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2113);
        tb_axi_lite_interconnect__DOT____Vrepeat2 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat2 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__188__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__189__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__189__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__189__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__189__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__190__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__190__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__190__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__190__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__191__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__addr);
    }
    vlSelf->__Vfork_4__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_4__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_4__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__185__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__185__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__185__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__185__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__186__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__186__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__186__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__186__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__w_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2095);
        tb_axi_lite_interconnect__DOT____Vrepeat1 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat1 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__184__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__185__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__185__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__185__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__185__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__186__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__186__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__186__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__186__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__187__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__183__addr);
    }
    vlSelf->__Vfork_4__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_3__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_3__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__166__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__166__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__166__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__166__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__167__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__167__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__167__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__167__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2113);
        tb_axi_lite_interconnect__DOT____Vrepeat2 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat2 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__165__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__166__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__166__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__166__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__166__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__167__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__167__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__167__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__167__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__168__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__addr);
    }
    vlSelf->__Vfork_3__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_3__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_3__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__162__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__162__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__162__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__162__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__163__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__163__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__163__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__163__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__w_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2095);
        tb_axi_lite_interconnect__DOT____Vrepeat1 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat1 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__161__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__162__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__162__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__162__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__162__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__163__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__163__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__163__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__163__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__164__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__160__addr);
    }
    vlSelf->__Vfork_3__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_2__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_2__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__121__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__121__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__121__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__121__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__122__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__122__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__122__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__122__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2113);
        tb_axi_lite_interconnect__DOT____Vrepeat2 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat2 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__120__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__121__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__121__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__121__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__121__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__122__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__122__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__122__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__122__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__123__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__addr);
    }
    vlSelf->__Vfork_2__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_2__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_2__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__117__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__117__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__117__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__117__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__118__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__118__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__118__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__118__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__w_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2095);
        tb_axi_lite_interconnect__DOT____Vrepeat1 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat1 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__116__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__117__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__117__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__117__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__117__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__118__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__118__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__118__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__118__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__119__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__115__addr);
    }
    vlSelf->__Vfork_2__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_1__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_1__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__98__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__98__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__98__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__98__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__99__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__99__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__99__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__99__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat2)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2113);
        tb_axi_lite_interconnect__DOT____Vrepeat2 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat2 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__97__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__98__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__98__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__98__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__98__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__99__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__99__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__99__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__99__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__100__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__addr);
    }
    vlSelf->__Vfork_1__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_1__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0____Vfork_1__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__94__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__94__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__94__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__94__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__95__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__95__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__95__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__95__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__w_lead_cycles;
    while (VL_LTS_III(32, 0U, tb_axi_lite_interconnect__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2095);
        tb_axi_lite_interconnect__DOT____Vrepeat1 = 
            (tb_axi_lite_interconnect__DOT____Vrepeat1 
             - (IData)(1U));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__93__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__94__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__94__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__94__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__94__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__95__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__95__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__95__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__95__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__96__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__92__addr);
    }
    vlSelf->__Vfork_1__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                 2092);
}

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_8__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_8__1(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_9__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_9__1(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_10__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_10__1(Vtb_axi_lite_interconnect___024root* vlSelf);

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__406__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__406__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__406__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bready_delay = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__416__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__416__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__416__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__416__bready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__417__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__417__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__417__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__417__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__418__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__418__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__418__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__418__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__419__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__419__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__419__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__419__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__420__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__420__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__420__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__420__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__421__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__421__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__421__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__421__bready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__422__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__422__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__422__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__422__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__423__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__423__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__423__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__423__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__424__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__424__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__424__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__424__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__425__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__425__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__425__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__425__bready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__426__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__426__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__426__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__426__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__427__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__427__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__427__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__427__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__428__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__428__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__428__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__428__bready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__429__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__429__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__429__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bready_delay = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__439__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__439__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__439__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__439__bready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__440__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__440__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__440__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__440__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__441__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__441__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__441__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__441__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__442__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__442__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__442__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__442__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__443__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__443__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__443__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__443__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__444__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__444__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__444__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__444__bready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__445__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__445__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__445__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__445__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__446__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__446__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__446__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__446__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__447__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__447__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__447__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__447__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__448__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__448__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__448__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__448__bready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__449__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__449__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__449__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__449__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__450__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__450__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__450__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__450__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__451__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__451__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__451__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__451__bready = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__old_v;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__old_v = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__new_v;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__new_v = 0;
    CData/*3:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__strb;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__strb = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__474__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__474__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__474__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bready_delay = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__484__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__484__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__484__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__484__bready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__485__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__485__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__485__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__485__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__486__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__486__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__486__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__486__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__487__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__487__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__487__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__487__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__488__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__488__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__488__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__488__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__489__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__489__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__489__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__489__bready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__490__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__490__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__490__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__490__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__491__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__491__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__491__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__491__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__492__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__492__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__492__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__492__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__493__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__493__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__493__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__493__bready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__494__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__494__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__494__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__494__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__495__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__495__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__495__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__495__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__496__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__496__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__496__bready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__496__bready = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__old_v;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__old_v = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__new_v;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__new_v = 0;
    CData/*3:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__strb;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__strb = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res;
    __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__519__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__519__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__519__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg;
    // Body
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__386__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel159;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel159;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel159;
            }
            __Vlabel159: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__387__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel160;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel160;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel160;
                }
                __Vlabel160: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__388__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__389__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid,
                      32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__addr);
            goto __Vlabel158;
        }
        if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__390__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel161;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel161;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel161;
                }
                __Vlabel161: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__391__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel162;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel162;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel162;
                    }
                    __Vlabel162: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__392__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel163;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel163;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel163;
                    }
                    __Vlabel163: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__393__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel164;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel164;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel164;
                    }
                    __Vlabel164: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__394__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel165;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel165;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel165;
                        }
                        __Vlabel165: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__395__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel166;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel166;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel166;
                        }
                        __Vlabel166: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__396__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__397__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel167;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel167;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel167;
                }
                __Vlabel167: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__398__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel168;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel168;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel168;
                    }
                    __Vlabel168: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__399__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__addr);
                goto __Vlabel158;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel169;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel169;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel169;
                                            }
                                            __Vlabel169: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__400__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2054);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__401__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__mid 
                                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel170;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel170;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel170;
                                        }
                                        __Vlabel170: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__402__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel171;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel171;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel171;
                }
                __Vlabel171: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__403__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel172;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel172;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel172;
                }
                __Vlabel172: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__404__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__405__rready) 
                          << 0x16U));
            }
        }
        __Vlabel158: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__385__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__406__msg = 
        std::string{"S1: 0xFFFF_FFFC read must DECERR"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__406__cond 
        = ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
           & (3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__406__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__406__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bready_delay = 0U;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__w_lead_cycles = 0U;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__aw_lead_cycles = 0U;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__prot = 0U;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__wstrb = 0xfU;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__wdata = 0xdeadbeefU;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__addr = 0xfffffffcU;
    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid = 1U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bresp = 0U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__aw_to = 0U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__w_to = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen = 0U;
        vlSelf->__Vfork_8__sync.init(2U, nullptr);
        Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_8__0(vlSelf);
        Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_8__1(vlSelf);
        co_await vlSelf->__Vfork_8__sync.join(nullptr, 
                                              "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                              2091);
        if (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__aw_to) 
             | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__w_to))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__timed_out = 1U;
            goto __Vlabel173;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__416__bready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__416__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__416__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__416__bready) 
                          << 0xaU));
            } else {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__416__bready) 
                          << 0x1bU));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2138);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__417__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__417__Vfuncout 
                = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__417__mid)
                          ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                          >> 7U)));
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__417__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__418__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__418__Vfuncout 
                    = (3U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__418__mid)
                              ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                  << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x11U))
                              : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  << 0x18U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                               >> 8U))));
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__418__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2141);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2138);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__419__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__419__Vfuncout 
                    = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__419__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__419__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__420__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__420__Vfuncout 
                        = (3U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__420__mid)
                                  ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x11U))
                                  : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      << 0x18U) | (
                                                   vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                   >> 8U))));
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__420__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2141);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__421__bready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__421__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__421__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__421__bready) 
                          << 0xaU));
            } else {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__421__bready) 
                          << 0x1bU));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d B stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2153);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__422__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__422__Vfuncout 
                = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__422__mid)
                          ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                          >> 7U)));
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__422__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2155);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2153);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__423__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__423__Vfuncout 
                    = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__423__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__423__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2155);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d BVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__addr);
                goto __Vlabel173;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2166);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__424__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__424__Vfuncout 
                                            = (1U & 
                                               ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__424__mid)
                                                 ? 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                 >> 0x10U)
                                                 : 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 7U)));
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__424__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped while BREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2171);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__425__bready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__425__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__425__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__425__bready) 
                          << 0xaU));
            } else {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__425__bready) 
                          << 0x1bU));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2175);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__426__mid 
                                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__426__Vfuncout 
                                        = (1U & ((0U 
                                                  == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__426__mid)
                                                  ? 
                                                 (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x10U)
                                                  : 
                                                 (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 7U)));
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__426__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped before B handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__427__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__427__Vfuncout 
                = (3U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__427__mid)
                          ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                              << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x11U))
                          : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                              << 0x18U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                           >> 8U))));
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__427__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2181);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__428__bready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__428__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__428__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__428__bready) 
                          << 0xaU));
            } else {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__428__bready) 
                          << 0x1bU));
            }
        }
        __Vlabel173: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__bresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_write__407__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__429__msg = 
        std::string{"S1: 0xFFFF_FFFC write must DECERR"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__429__cond 
        = ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
           & (3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__429__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__429__msg));
    }
    VL_WRITEF("\n--- SUITE 2: Exhaustive WSTRB (0..15), PROT (0..7) & Walking-1/0 ---\n");
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s = 0U;
    while (VL_GTS_III(32, 0x10U, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s)) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st 
            = (0xfU & tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s);
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pat 
            = (0xa55a0000U ^ ((IData)(0x103070fU) * tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bready_delay = 0U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__w_lead_cycles = 0U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__aw_lead_cycles = 0U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__prot 
            = (7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U)));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__wstrb 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__wdata 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pat;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__addr = 0x20000320U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid 
            = VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(2U));
        {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__timed_out = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bresp = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__aw_to = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__w_to = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen = 0U;
            vlSelf->__Vfork_9__sync.init(2U, nullptr);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_9__0(vlSelf);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_9__1(vlSelf);
            co_await vlSelf->__Vfork_9__sync.join(nullptr, 
                                                  "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                  2091);
            if (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__aw_to) 
                 | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__w_to))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__timed_out = 1U;
                goto __Vlabel174;
            }
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bready_delay)) {
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__439__bready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__439__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__439__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__439__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__439__bready) 
                              << 0x1bU));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2138);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__440__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__440__Vfuncout 
                    = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__440__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__440__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__441__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__441__Vfuncout 
                        = (3U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__441__mid)
                                  ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x11U))
                                  : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      << 0x18U) | (
                                                   vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                   >> 8U))));
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__441__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2141);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2138);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__442__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__442__Vfuncout 
                        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__442__mid)
                                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 7U)));
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__442__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__443__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__443__Vfuncout 
                            = (3U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__443__mid)
                                      ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          << 0xfU) 
                                         | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                            >> 0x11U))
                                      : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                          << 0x18U) 
                                         | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                            >> 8U))));
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__443__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2141);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__444__bready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__444__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__444__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__444__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__444__bready) 
                              << 0x1bU));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d B stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__addr);
                }
            } else {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2153);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__445__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__445__Vfuncout 
                    = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__445__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__445__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2155);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2153);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__446__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__446__Vfuncout 
                        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__446__mid)
                                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 7U)));
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__446__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2155);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d BVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__addr);
                    goto __Vlabel174;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                    = (__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2166);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__447__mid 
                                                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__447__Vfuncout 
                                                = (1U 
                                                   & ((0U 
                                                       == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__447__mid)
                                                       ? 
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                       >> 0x10U)
                                                       : 
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                       >> 7U)));
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__447__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped while BREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid);
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2171);
                    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                        = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                           - (IData)(1U));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__448__bready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__448__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__448__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__448__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__448__bready) 
                              << 0x1bU));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2175);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__449__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__449__Vfuncout 
                                            = (1U & 
                                               ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__449__mid)
                                                 ? 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                 >> 0x10U)
                                                 : 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 7U)));
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__449__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped before B handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid);
                }
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__450__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__450__Vfuncout 
                    = (3U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__450__mid)
                              ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                  << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x11U))
                              : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  << 0x18U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                               >> 8U))));
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__450__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2181);
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__451__bready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__451__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__451__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__451__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__451__bready) 
                              << 0x1bU));
                }
            }
            __Vlabel174: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__bresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_write__430__timed_out;
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__strb 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st;
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__new_v 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pat;
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__old_v 
            = vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
            [0xc8U];
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res 
            = __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__old_v;
        if ((1U & (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__strb))) {
            __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res 
                = ((0xffffff00U & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res) 
                   | (0xffU & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__new_v));
        }
        if ((2U & (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__strb))) {
            __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res 
                = ((0xffff00ffU & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res) 
                   | (0xff00U & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__new_v));
        }
        if ((4U & (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__strb))) {
            __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res 
                = ((0xff00ffffU & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res) 
                   | (0xff0000U & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__new_v));
        }
        if ((8U & (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__strb))) {
            __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res 
                = ((0xffffffU & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res) 
                   | (0xff000000U & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__new_v));
        }
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__Vfuncout 
            = __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__res;
        vlSelf->tb_axi_lite_interconnect__DOT__golden_s1[0xc8U] 
            = __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__452__Vfuncout;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rready_delay = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__prot 
            = (7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__addr = 0x20000320U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid 
            = VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(3U));
        {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__timed_out = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rdata = 0xdeadbeefU;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rresp = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__ready_seen = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__prot;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__addr;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot) 
                                                                                << 1U) 
                                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__454__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel176;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel176;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel176;
                }
                __Vlabel176: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__455__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__ready_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel177;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel177;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel177;
                    }
                    __Vlabel177: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__ready_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__456__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot) 
                                                                                << 1U) 
                                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__457__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__ready_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__addr);
                goto __Vlabel175;
            }
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rready_delay)) {
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__rready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__458__rready) 
                              << 0x16U));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel178;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel178;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel178;
                    }
                    __Vlabel178: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__459__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel179;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel179;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel179;
                        }
                        __Vlabel179: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__460__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel180;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel180;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel180;
                        }
                        __Vlabel180: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__461__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel181;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel181;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel181;
                        }
                        __Vlabel181: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__462__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel182;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel182;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel182;
                            }
                            __Vlabel182: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rdata 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__463__Vfuncout;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel183;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel183;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel183;
                            }
                            __Vlabel183: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__464__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__rready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__465__rready) 
                              << 0x16U));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__addr);
                }
            } else {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel184;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel184;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel184;
                    }
                    __Vlabel184: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__466__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel185;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel185;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel185;
                        }
                        __Vlabel185: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__467__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__addr);
                    goto __Vlabel175;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2049);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__mid 
                                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel186;
                                                } else if (
                                                           (1U 
                                                            == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel186;
                                                } else {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel186;
                                                }
                                                __Vlabel186: ;
                                            }
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__468__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid);
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2054);
                    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                        = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                           - (IData)(1U));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__rready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__469__rready) 
                              << 0x16U));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2058);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel187;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel187;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel187;
                                            }
                                            __Vlabel187: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__470__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid);
                }
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel188;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel188;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel188;
                    }
                    __Vlabel188: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__471__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel189;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel189;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel189;
                    }
                    __Vlabel189: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__472__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2065);
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__rready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__473__rready) 
                              << 0x16U));
                }
            }
            __Vlabel175: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__453__timed_out;
        __Vtask_tb_axi_lite_interconnect__DOT__check_cond__474__msg 
            = VL_SFORMATF_NX("S2a: S1 WSTRB=%b PROT=%b failed (exp=0x%08x got=0x%08x)",
                             4,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st,
                             3,(7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U))),
                             32,vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                             [0xc8U],32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata) ;
        __Vtask_tb_axi_lite_interconnect__DOT__check_cond__474__cond 
            = ((((((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
                   & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
                  & (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                     == vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                     [0xc8U])) & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__s1_last_wstrb) 
                                  == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st))) 
                & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__s1_last_awprot) 
                   == (7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U))))) 
               & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__s1_last_arprot) 
                  == (7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U)))));
        if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__474__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__474__msg));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bready_delay = 0U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__w_lead_cycles = 0U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__aw_lead_cycles = 0U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__prot 
            = (7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U)));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__wstrb 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__wdata 
            = (~ vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pat);
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__addr = 0x40000320U;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid 
            = VL_MODDIVS_III(32, ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s), (IData)(2U));
        {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__timed_out = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bresp = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__aw_to = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__w_to = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen = 0U;
            vlSelf->__Vfork_10__sync.init(2U, nullptr);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_10__0(vlSelf);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1____Vfork_10__1(vlSelf);
            co_await vlSelf->__Vfork_10__sync.join(
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2091);
            if (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__aw_to) 
                 | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__w_to))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__timed_out = 1U;
                goto __Vlabel190;
            }
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bready_delay)) {
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__484__bready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__484__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__484__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__484__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__484__bready) 
                              << 0x1bU));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2138);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__485__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__485__Vfuncout 
                    = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__485__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__485__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__486__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__486__Vfuncout 
                        = (3U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__486__mid)
                                  ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x11U))
                                  : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      << 0x18U) | (
                                                   vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                   >> 8U))));
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__486__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2141);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2138);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__487__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__487__Vfuncout 
                        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__487__mid)
                                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 7U)));
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__487__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__488__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__488__Vfuncout 
                            = (3U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__488__mid)
                                      ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          << 0xfU) 
                                         | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                            >> 0x11U))
                                      : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                          << 0x18U) 
                                         | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                            >> 8U))));
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__488__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2141);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__489__bready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__489__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__489__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__489__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__489__bready) 
                              << 0x1bU));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d B stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__addr);
                }
            } else {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2153);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__490__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__490__Vfuncout 
                    = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__490__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__490__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2155);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2153);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__491__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__491__Vfuncout 
                        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__491__mid)
                                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 7U)));
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__491__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2155);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d BVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__addr);
                    goto __Vlabel190;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                    = (__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2166);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__492__mid 
                                                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__492__Vfuncout 
                                                = (1U 
                                                   & ((0U 
                                                       == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__492__mid)
                                                       ? 
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                       >> 0x10U)
                                                       : 
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                       >> 7U)));
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__492__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped while BREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid);
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2171);
                    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                        = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                           - (IData)(1U));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__493__bready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__493__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__493__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__493__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__493__bready) 
                              << 0x1bU));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2175);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__494__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__494__Vfuncout 
                                            = (1U & 
                                               ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__494__mid)
                                                 ? 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                 >> 0x10U)
                                                 : 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 7U)));
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__494__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped before B handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid);
                }
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__495__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__495__Vfuncout 
                    = (3U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__495__mid)
                              ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                  << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x11U))
                              : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  << 0x18U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                               >> 8U))));
                __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__495__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2181);
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__496__bready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__496__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_bready__496__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__496__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__496__bready) 
                              << 0x1bU));
                }
            }
            __Vlabel190: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__bresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_write__475__timed_out;
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__strb 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st;
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__new_v 
            = (~ vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pat);
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__old_v 
            = vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
            [0xc8U];
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res 
            = __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__old_v;
        if ((1U & (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__strb))) {
            __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res 
                = ((0xffffff00U & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res) 
                   | (0xffU & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__new_v));
        }
        if ((2U & (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__strb))) {
            __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res 
                = ((0xffff00ffU & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res) 
                   | (0xff00U & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__new_v));
        }
        if ((4U & (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__strb))) {
            __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res 
                = ((0xff00ffffU & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res) 
                   | (0xff0000U & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__new_v));
        }
        if ((8U & (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__strb))) {
            __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res 
                = ((0xffffffU & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res) 
                   | (0xff000000U & __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__new_v));
        }
        __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__Vfuncout 
            = __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__res;
        vlSelf->tb_axi_lite_interconnect__DOT__golden_s2[0xc8U] 
            = __Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__497__Vfuncout;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rready_delay = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__prot 
            = (7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__addr = 0x40000320U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid 
            = VL_MODDIVS_III(32, ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s), (IData)(3U));
        {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__timed_out = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rdata = 0xdeadbeefU;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rresp = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__ready_seen = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__prot;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__addr;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot) 
                                                                                << 1U) 
                                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__499__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel192;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel192;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel192;
                }
                __Vlabel192: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__500__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__ready_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel193;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel193;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel193;
                    }
                    __Vlabel193: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__ready_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__501__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot) 
                                                                                << 1U) 
                                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__502__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__ready_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__addr);
                goto __Vlabel191;
            }
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rready_delay)) {
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__rready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__503__rready) 
                              << 0x16U));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel194;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel194;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel194;
                    }
                    __Vlabel194: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__504__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel195;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel195;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel195;
                        }
                        __Vlabel195: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__505__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel196;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel196;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel196;
                        }
                        __Vlabel196: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__506__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel197;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel197;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel197;
                        }
                        __Vlabel197: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__507__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel198;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel198;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel198;
                            }
                            __Vlabel198: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rdata 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__508__Vfuncout;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel199;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel199;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel199;
                            }
                            __Vlabel199: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__509__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__rready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__510__rready) 
                              << 0x16U));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__addr);
                }
            } else {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel200;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel200;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel200;
                    }
                    __Vlabel200: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__511__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel201;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel201;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel201;
                        }
                        __Vlabel201: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__512__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__addr);
                    goto __Vlabel191;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2049);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__mid 
                                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel202;
                                                } else if (
                                                           (1U 
                                                            == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel202;
                                                } else {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel202;
                                                }
                                                __Vlabel202: ;
                                            }
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__513__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid);
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2054);
                    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                        = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                           - (IData)(1U));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__rready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__514__rready) 
                              << 0x16U));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2058);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel203;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel203;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel203;
                                            }
                                            __Vlabel203: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__515__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid);
                }
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel204;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel204;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel204;
                    }
                    __Vlabel204: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__516__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel205;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel205;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel205;
                    }
                    __Vlabel205: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__517__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2065);
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__rready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__518__rready) 
                              << 0x16U));
                }
            }
            __Vlabel191: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__498__timed_out;
        __Vtask_tb_axi_lite_interconnect__DOT__check_cond__519__msg 
            = VL_SFORMATF_NX("S2a: S2 WSTRB=%b PROT=%b failed (exp=0x%08x got=0x%08x)",
                             4,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st,
                             3,(7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U))),
                             32,vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                             [0xc8U],32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata) ;
        __Vtask_tb_axi_lite_interconnect__DOT__check_cond__519__cond 
            = ((((((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
                   & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
                  & (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                     == vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                     [0xc8U])) & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__s2_last_wstrb) 
                                  == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__unnamedblk5__DOT__st))) 
                & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__s2_last_awprot) 
                   == (7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U))))) 
               & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__s2_last_arprot) 
                  == (7U & VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s, (IData)(8U)))));
        if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__519__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__519__msg));
        }
        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk4__DOT__s);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid = 0U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel207;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel207;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel207;
            }
            __Vlabel207: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel208;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel208;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel208;
                }
                __Vlabel208: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            goto __Vlabel206;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel209;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel209;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel209;
                }
                __Vlabel209: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel210;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel210;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel210;
                    }
                    __Vlabel210: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel211;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel211;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel211;
                    }
                    __Vlabel211: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel212;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel212;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel212;
                    }
                    __Vlabel212: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel213;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel213;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel213;
                        }
                        __Vlabel213: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel214;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel214;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel214;
                        }
                        __Vlabel214: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel215;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel215;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel215;
                }
                __Vlabel215: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel216;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel216;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel216;
                    }
                    __Vlabel216: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
                goto __Vlabel206;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel217;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel217;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel217;
                                            }
                                            __Vlabel217: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2054);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel218;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel218;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel218;
                                        }
                                        __Vlabel218: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel219;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel219;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel219;
                }
                __Vlabel219: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel220;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel220;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel220;
                }
                __Vlabel220: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x16U));
            }
        }
        __Vlabel206: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg 
        = VL_SFORMATF_NX("S2b: S0 ARPROT=000 mismatch (got %b)",
                         3,vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot) ;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
           & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr = 4U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid = 1U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel222;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel222;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel222;
            }
            __Vlabel222: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel223;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel223;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel223;
                }
                __Vlabel223: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            goto __Vlabel221;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel224;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel224;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel224;
                }
                __Vlabel224: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel225;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel225;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel225;
                    }
                    __Vlabel225: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel226;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel226;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel226;
                    }
                    __Vlabel226: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel227;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel227;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel227;
                    }
                    __Vlabel227: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel228;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel228;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel228;
                        }
                        __Vlabel228: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel229;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel229;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel229;
                        }
                        __Vlabel229: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel230;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel230;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel230;
                }
                __Vlabel230: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel231;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel231;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel231;
                    }
                    __Vlabel231: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
                goto __Vlabel221;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel232;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel232;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel232;
                                            }
                                            __Vlabel232: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2054);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel233;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel233;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel233;
                                        }
                                        __Vlabel233: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel234;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel234;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel234;
                }
                __Vlabel234: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel235;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel235;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel235;
                }
                __Vlabel235: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x16U));
            }
        }
        __Vlabel221: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg 
        = VL_SFORMATF_NX("S2b: S0 ARPROT=001 mismatch (got %b)",
                         3,vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot) ;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
           & (1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot = 2U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr = 8U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid = 2U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel237;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel237;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel237;
            }
            __Vlabel237: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel238;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel238;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel238;
                }
                __Vlabel238: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            goto __Vlabel236;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel239;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel239;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel239;
                }
                __Vlabel239: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel240;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel240;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel240;
                    }
                    __Vlabel240: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel241;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel241;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel241;
                    }
                    __Vlabel241: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel242;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel242;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel242;
                    }
                    __Vlabel242: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel243;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel243;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel243;
                        }
                        __Vlabel243: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel244;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel244;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel244;
                        }
                        __Vlabel244: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel245;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel245;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel245;
                }
                __Vlabel245: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel246;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel246;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel246;
                    }
                    __Vlabel246: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
                goto __Vlabel236;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel247;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel247;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel247;
                                            }
                                            __Vlabel247: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2054);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel248;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel248;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel248;
                                        }
                                        __Vlabel248: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel249;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel249;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel249;
                }
                __Vlabel249: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel250;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel250;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel250;
                }
                __Vlabel250: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x16U));
            }
        }
        __Vlabel236: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg 
        = VL_SFORMATF_NX("S2b: S0 ARPROT=010 mismatch (got %b)",
                         3,vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot) ;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
           & (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot = 3U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr = 0xcU;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid = 0U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel252;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel252;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel252;
            }
            __Vlabel252: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel253;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel253;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel253;
                }
                __Vlabel253: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            goto __Vlabel251;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel254;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel254;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel254;
                }
                __Vlabel254: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel255;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel255;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel255;
                    }
                    __Vlabel255: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel256;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel256;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel256;
                    }
                    __Vlabel256: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel257;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel257;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel257;
                    }
                    __Vlabel257: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel258;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel258;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel258;
                        }
                        __Vlabel258: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel259;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel259;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel259;
                        }
                        __Vlabel259: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel260;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel260;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel260;
                }
                __Vlabel260: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel261;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel261;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel261;
                    }
                    __Vlabel261: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
                goto __Vlabel251;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel262;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel262;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel262;
                                            }
                                            __Vlabel262: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2054);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel263;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel263;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel263;
                                        }
                                        __Vlabel263: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel264;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel264;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel264;
                }
                __Vlabel264: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel265;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel265;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel265;
                }
                __Vlabel265: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x16U));
            }
        }
        __Vlabel251: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg 
        = VL_SFORMATF_NX("S2b: S0 ARPROT=011 mismatch (got %b)",
                         3,vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot) ;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
           & (3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot = 4U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr = 0x10U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid = 1U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel267;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel267;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel267;
            }
            __Vlabel267: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel268;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel268;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel268;
                }
                __Vlabel268: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            goto __Vlabel266;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel269;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel269;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel269;
                }
                __Vlabel269: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel270;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel270;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel270;
                    }
                    __Vlabel270: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel271;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel271;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel271;
                    }
                    __Vlabel271: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel272;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel272;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel272;
                    }
                    __Vlabel272: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel273;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel273;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel273;
                        }
                        __Vlabel273: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel274;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel274;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel274;
                        }
                        __Vlabel274: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel275;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel275;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel275;
                }
                __Vlabel275: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel276;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel276;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel276;
                    }
                    __Vlabel276: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
                goto __Vlabel266;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel277;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel277;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel277;
                                            }
                                            __Vlabel277: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2054);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel278;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel278;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel278;
                                        }
                                        __Vlabel278: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel279;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel279;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel279;
                }
                __Vlabel279: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel280;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel280;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel280;
                }
                __Vlabel280: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x16U));
            }
        }
        __Vlabel266: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg 
        = VL_SFORMATF_NX("S2b: S0 ARPROT=100 mismatch (got %b)",
                         3,vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot) ;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
           & (4U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot = 5U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr = 0x14U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid = 2U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel282;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel282;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel282;
            }
            __Vlabel282: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel283;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel283;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel283;
                }
                __Vlabel283: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            goto __Vlabel281;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel284;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel284;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel284;
                }
                __Vlabel284: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel285;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel285;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel285;
                    }
                    __Vlabel285: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel286;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel286;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel286;
                    }
                    __Vlabel286: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel287;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel287;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel287;
                    }
                    __Vlabel287: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel288;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel288;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel288;
                        }
                        __Vlabel288: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel289;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel289;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel289;
                        }
                        __Vlabel289: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel290;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel290;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel290;
                }
                __Vlabel290: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel291;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel291;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel291;
                    }
                    __Vlabel291: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
                goto __Vlabel281;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel292;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel292;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel292;
                                            }
                                            __Vlabel292: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2054);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel293;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel293;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel293;
                                        }
                                        __Vlabel293: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel294;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel294;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel294;
                }
                __Vlabel294: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel295;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel295;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel295;
                }
                __Vlabel295: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x16U));
            }
        }
        __Vlabel281: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg 
        = VL_SFORMATF_NX("S2b: S0 ARPROT=101 mismatch (got %b)",
                         3,vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot) ;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
           & (5U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot = 6U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr = 0x18U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid = 0U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel297;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel297;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel297;
            }
            __Vlabel297: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel298;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel298;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel298;
                }
                __Vlabel298: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            goto __Vlabel296;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel299;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel299;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel299;
                }
                __Vlabel299: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel300;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel300;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel300;
                    }
                    __Vlabel300: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel301;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel301;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel301;
                    }
                    __Vlabel301: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel302;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel302;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel302;
                    }
                    __Vlabel302: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel303;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel303;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel303;
                        }
                        __Vlabel303: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel304;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel304;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel304;
                        }
                        __Vlabel304: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel305;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel305;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel305;
                }
                __Vlabel305: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel306;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel306;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel306;
                    }
                    __Vlabel306: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
                goto __Vlabel296;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel307;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel307;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel307;
                                            }
                                            __Vlabel307: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2054);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel308;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel308;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel308;
                                        }
                                        __Vlabel308: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel309;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel309;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel309;
                }
                __Vlabel309: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel310;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel310;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel310;
                }
                __Vlabel310: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x16U));
            }
        }
        __Vlabel296: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg 
        = VL_SFORMATF_NX("S2b: S0 ARPROT=110 mismatch (got %b)",
                         3,vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot) ;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
           & (6U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot = 7U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr = 0x1cU;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid = 1U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__521__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel312;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel312;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel312;
            }
            __Vlabel312: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__522__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel313;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel313;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel313;
                }
                __Vlabel313: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__523__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__524__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            goto __Vlabel311;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__525__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel314;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel314;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel314;
                }
                __Vlabel314: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__526__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel315;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel315;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel315;
                    }
                    __Vlabel315: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__527__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel316;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel316;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel316;
                    }
                    __Vlabel316: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__528__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel317;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel317;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel317;
                    }
                    __Vlabel317: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__529__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel318;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel318;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel318;
                        }
                        __Vlabel318: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__530__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel319;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel319;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel319;
                        }
                        __Vlabel319: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__531__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__532__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel320;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel320;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel320;
                }
                __Vlabel320: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__533__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel321;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel321;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel321;
                    }
                    __Vlabel321: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__534__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__addr);
                goto __Vlabel311;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel322;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel322;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel322;
                                            }
                                            __Vlabel322: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__535__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2054);
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                       - (IData)(1U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__536__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel323;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel323;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel323;
                                        }
                                        __Vlabel323: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__537__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel324;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel324;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel324;
                }
                __Vlabel324: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__538__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel325;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel325;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel325;
                }
                __Vlabel325: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__539__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__540__rready) 
                          << 0x16U));
            }
        }
        __Vlabel311: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__520__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg 
        = VL_SFORMATF_NX("S2b: S0 ARPROT=111 mismatch (got %b)",
                         3,vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot) ;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
           & (7U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__s0_last_arprot)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__541__msg));
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk7__DOT__b = 0U;
}

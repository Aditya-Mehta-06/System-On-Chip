// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi_lite_interconnect.h for the primary calling header

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect__Syms.h"
#include "Vtb_axi_lite_interconnect___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_27__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_27__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1249__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1249__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1249__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1249__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1250__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1250__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1250__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1250__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1248__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1249__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1249__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1249__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1249__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1250__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1250__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1250__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1250__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1251__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__addr);
    }
    vlSelf->__Vfork_27__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_27__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_27__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1245__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1245__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1245__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1245__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1246__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1246__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1246__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1246__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1244__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1245__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1245__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1245__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1245__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1246__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1246__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1246__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1246__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1247__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1243__addr);
    }
    vlSelf->__Vfork_27__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_26__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_26__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1226__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1226__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1226__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1226__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1227__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1227__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1227__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1227__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1225__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1226__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1226__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1226__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1226__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1227__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1227__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1227__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1227__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1228__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__addr);
    }
    vlSelf->__Vfork_26__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_26__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_26__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1222__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1222__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1222__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1222__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1223__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1223__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1223__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1223__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1221__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1222__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1222__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1222__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1222__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1223__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1223__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1223__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1223__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1224__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1220__addr);
    }
    vlSelf->__Vfork_26__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_25__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_25__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1203__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1203__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1203__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1203__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1204__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1204__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1204__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1204__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1202__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1203__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1203__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1203__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1203__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1204__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1204__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1204__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1204__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1205__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__addr);
    }
    vlSelf->__Vfork_25__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_25__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_25__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1199__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1199__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1199__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1199__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1200__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1200__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1200__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1200__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1198__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1199__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1199__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1199__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1199__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1200__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1200__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1200__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1200__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1201__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1197__addr);
    }
    vlSelf->__Vfork_25__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_24__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_24__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1180__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1180__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1180__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1180__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1181__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1181__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1181__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1181__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1179__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1180__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1180__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1180__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1180__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1181__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1181__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1181__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1181__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1182__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__addr);
    }
    vlSelf->__Vfork_24__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_24__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_24__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1176__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1176__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1176__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1176__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1177__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1177__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1177__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1177__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1175__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1176__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1176__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1176__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1176__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1177__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1177__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1177__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1177__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1178__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1174__addr);
    }
    vlSelf->__Vfork_24__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_23__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_23__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1157__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1157__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1157__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1157__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1158__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1158__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1158__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1158__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1156__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1157__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1157__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1157__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1157__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1158__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1158__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1158__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1158__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1159__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__addr);
    }
    vlSelf->__Vfork_23__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_23__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_23__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1153__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1153__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1153__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1153__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1154__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1154__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1154__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1154__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1152__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1153__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1153__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1153__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1153__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1154__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1154__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1154__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1154__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1155__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1151__addr);
    }
    vlSelf->__Vfork_23__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_22__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_22__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1134__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1134__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1134__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1134__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1135__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1135__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1135__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1135__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1133__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1134__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1134__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1134__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1134__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1135__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1135__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1135__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1135__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1136__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__addr);
    }
    vlSelf->__Vfork_22__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_22__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_22__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1130__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1130__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1130__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1130__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1131__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1131__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1131__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1131__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1129__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1130__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1130__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1130__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1130__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1131__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1131__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1131__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1131__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1132__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1128__addr);
    }
    vlSelf->__Vfork_22__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_21__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_21__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1110__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1110__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1110__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1110__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1111__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1111__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1111__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1111__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1109__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1110__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1110__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1110__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1110__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1111__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1111__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1111__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1111__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1112__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__addr);
    }
    vlSelf->__Vfork_21__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_21__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_21__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1106__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1106__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1106__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1106__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1107__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1107__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1107__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1107__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1105__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1106__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1106__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1106__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1106__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1107__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1107__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1107__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1107__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1108__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1104__addr);
    }
    vlSelf->__Vfork_21__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_20__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_20__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1087__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1087__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1087__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1087__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1088__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1088__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1088__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1088__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1086__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1087__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1087__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1087__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1087__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1088__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1088__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1088__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1088__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1089__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__addr);
    }
    vlSelf->__Vfork_20__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_20__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_20__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1083__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1083__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1083__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1083__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1084__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1084__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1084__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1084__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1082__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1083__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1083__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1083__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1083__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1084__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1084__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1084__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1084__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1085__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1081__addr);
    }
    vlSelf->__Vfork_20__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_19__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_19__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__997__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__997__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__997__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__997__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__998__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__998__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__998__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__998__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__996__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__997__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__997__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__997__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__997__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__998__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__998__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__998__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__998__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__999__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__addr);
    }
    vlSelf->__Vfork_19__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_19__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_19__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__993__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__993__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__993__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__993__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__994__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__994__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__994__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__994__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__992__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__993__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__993__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__993__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__993__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__994__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__994__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__994__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__994__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__995__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__991__addr);
    }
    vlSelf->__Vfork_19__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_18__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_18__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__974__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__974__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__974__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__974__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__975__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__975__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__975__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__975__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__973__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__974__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__974__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__974__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__974__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__975__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__975__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__975__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__975__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__976__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__addr);
    }
    vlSelf->__Vfork_18__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_18__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_18__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__970__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__970__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__970__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__970__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__971__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__971__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__971__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__971__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__969__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__970__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__970__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__970__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__970__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__971__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__971__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__971__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__971__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__972__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__968__addr);
    }
    vlSelf->__Vfork_18__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_17__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_17__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__951__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__951__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__951__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__951__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__952__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__952__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__952__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__952__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__950__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__951__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__951__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__951__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__951__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__952__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__952__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__952__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__952__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__953__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__addr);
    }
    vlSelf->__Vfork_17__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_17__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3____Vfork_17__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__947__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__947__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__947__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__947__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__948__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__948__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__948__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__948__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__946__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__947__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__947__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__947__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__947__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__948__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__948__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__948__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__948__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__949__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__945__addr);
    }
    vlSelf->__Vfork_17__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_28__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_28__1(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_28__2(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_29__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_29__1(Vtb_axi_lite_interconnect___024root* vlSelf);

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1332__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1332__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1332__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1354__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1354__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1354__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m0;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m0 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s0ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s0ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s0r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s0r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m1;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1b = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m2;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2b = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1419__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1419__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1419__msg;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1420__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1420__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1420__msg;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1421__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1421__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1421__msg;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1422__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1422__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1422__msg;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1423__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1423__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1423__msg;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1468__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1468__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1468__msg;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1469__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1469__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1469__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m0;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m0 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s0ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s0ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s0r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s0r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m1;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1b = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m2;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2b = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__rready = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1513__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1513__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1513__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m0;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m0 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s0ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s0ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s0r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s0r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m1;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1b = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m2;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2b = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1536__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1536__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1536__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1558__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1558__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1558__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1580__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1580__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1580__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1602__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1602__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1602__msg;
    // Body
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1312__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel599;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel599;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel599;
            }
            __Vlabel599: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1313__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel600;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel600;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel600;
                }
                __Vlabel600: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1314__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1315__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid,
                      32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__addr);
            goto __Vlabel598;
        }
        if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1316__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel601;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel601;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel601;
                }
                __Vlabel601: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1317__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel602;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel602;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel602;
                    }
                    __Vlabel602: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1318__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel603;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel603;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel603;
                    }
                    __Vlabel603: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1319__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel604;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel604;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel604;
                    }
                    __Vlabel604: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1320__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel605;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel605;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel605;
                        }
                        __Vlabel605: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1321__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel606;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel606;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel606;
                        }
                        __Vlabel606: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1322__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1323__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel607;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel607;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel607;
                }
                __Vlabel607: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1324__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel608;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel608;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel608;
                    }
                    __Vlabel608: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1325__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__addr);
                goto __Vlabel598;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel609;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel609;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel609;
                                            }
                                            __Vlabel609: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1326__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid);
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
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1327__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__mid 
                                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel610;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel610;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel610;
                                        }
                                        __Vlabel610: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1328__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel611;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel611;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel611;
                }
                __Vlabel611: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1329__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel612;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel612;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel612;
                }
                __Vlabel612: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1330__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1331__rready) 
                          << 0x16U));
            }
        }
        __Vlabel598: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1311__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1332__msg = 
        std::string{"S5: S1[207] readback"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1332__cond 
        = ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
           & (0xcafebabeU == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1332__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1332__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__addr = 0x4000033cU;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid = 2U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1334__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel614;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel614;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel614;
            }
            __Vlabel614: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1335__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel615;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel615;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel615;
                }
                __Vlabel615: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1336__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1337__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__addr);
            goto __Vlabel613;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1338__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel616;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel616;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel616;
                }
                __Vlabel616: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1339__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel617;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel617;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel617;
                    }
                    __Vlabel617: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1340__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel618;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel618;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel618;
                    }
                    __Vlabel618: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1341__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel619;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel619;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel619;
                    }
                    __Vlabel619: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1342__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel620;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel620;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel620;
                        }
                        __Vlabel620: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1343__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel621;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel621;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel621;
                        }
                        __Vlabel621: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1344__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1345__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel622;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel622;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel622;
                }
                __Vlabel622: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1346__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel623;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel623;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel623;
                    }
                    __Vlabel623: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1347__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__addr);
                goto __Vlabel613;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel624;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel624;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel624;
                                            }
                                            __Vlabel624: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1348__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid);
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
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1349__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel625;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel625;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel625;
                                        }
                                        __Vlabel625: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1350__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel626;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel626;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel626;
                }
                __Vlabel626: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1351__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel627;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel627;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel627;
                }
                __Vlabel627: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1352__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1353__rready) 
                          << 0x16U));
            }
        }
        __Vlabel613: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1333__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1354__msg = 
        std::string{"S5: S2[207] readback"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1354__cond 
        = ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
           & (0xdeadf00dU == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1354__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1354__msg));
    }
    VL_WRITEF("\n--- SUITE 6: Fixed-Priority Ordering & Preemption Immunity ---\n");
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2b = 6U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2w = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2aw = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2r = 8U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m2 = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1b = 6U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1w = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1aw = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1r = 4U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m1 = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s0r = 4U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s0ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m0 = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m0;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s0ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s0r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m1;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1w;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s1b;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__m2;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2r;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2w;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1355__s2b;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2194);
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2523);
    vlSelf->__Vfork_28__sync.init(3U, nullptr);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_28__0(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_28__1(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_28__2(vlSelf);
    co_await vlSelf->__Vfork_28__sync.join(nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2524);
    VL_WRITEF("    [INFO] Read Preemption/Priority timestamps: M2=%0t, M0=%0t, M1=%0t\n",
              64,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m2,
              -9,64,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m0,
              -9,64,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m1,
              -9);
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1419__msg = 
        std::string{"S6a: Active M2 read corrupted/failed"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1419__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t2)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r2))) 
           & (0xdeadf00dU == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d2));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1419__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1419__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1420__msg = 
        std::string{"S6a: Waiting M0 read failed"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1420__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t0)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r0))) 
           & (0xb0070010U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d0));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1420__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1420__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1421__msg = 
        std::string{"S6a: Waiting M1 read failed"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1421__cond 
        = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t1)) 
            & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r1))) 
           & (0xcafebabeU == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d1));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1421__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1421__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1422__msg = 
        std::string{"S6a: M0 illegally preempted active M2!"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1422__cond 
        = (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m2 
           < vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m0);
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1422__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1422__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1423__msg = 
        std::string{"S6a: Fixed priority violated (M0 must beat M1 when both wait)!"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1423__cond 
        = (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m0 
           < vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m1);
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1423__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1423__msg));
    }
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2549);
    vlSelf->__Vfork_29__sync.init(2U, nullptr);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_29__0(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4____Vfork_29__1(vlSelf);
    co_await vlSelf->__Vfork_29__sync.join(nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2550);
    vlSelf->tb_axi_lite_interconnect__DOT__golden_s2[0xd0U] = 0xa1a1a1a1U;
    vlSelf->tb_axi_lite_interconnect__DOT__golden_s1[0xd0U] = 0xb0b0b0b0U;
    VL_WRITEF("    [INFO] Write Preemption timestamps: M1=%0t, M0=%0t\n",
              64,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m1,
              -9,64,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m0,
              -9);
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1468__msg = 
        std::string{"S6b: Write preemption test failed"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1468__cond 
        = ((((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t1)) 
             & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r1))) 
            & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t0))) 
           & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r0)));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1468__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1468__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1469__msg = 
        std::string{"S6b: M0 illegally preempted active M1 write!"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1469__cond 
        = (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m1 
           < vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__fin_m0);
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1469__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1469__msg));
    }
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2b = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2w = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2aw = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2r = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m2 = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1b = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1w = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1aw = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1r = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m1 = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s0r = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s0ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m0 = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m0;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s0ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s0r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m1;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1w;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s1b;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__m2;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2r;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2w;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1470__s2b;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2194);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__addr = 0x20000340U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid = 0U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1472__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel629;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel629;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel629;
            }
            __Vlabel629: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1473__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel630;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel630;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel630;
                }
                __Vlabel630: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1474__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1475__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__addr);
            goto __Vlabel628;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1476__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel631;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel631;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel631;
                }
                __Vlabel631: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1477__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel632;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel632;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel632;
                    }
                    __Vlabel632: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1478__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel633;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel633;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel633;
                    }
                    __Vlabel633: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1479__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel634;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel634;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel634;
                    }
                    __Vlabel634: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1480__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel635;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel635;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel635;
                        }
                        __Vlabel635: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1481__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel636;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel636;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel636;
                        }
                        __Vlabel636: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1482__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1483__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel637;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel637;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel637;
                }
                __Vlabel637: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1484__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel638;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel638;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel638;
                    }
                    __Vlabel638: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1485__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__addr);
                goto __Vlabel628;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel639;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel639;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel639;
                                            }
                                            __Vlabel639: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1486__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid);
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
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1487__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel640;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel640;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel640;
                                        }
                                        __Vlabel640: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1488__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel641;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel641;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel641;
                }
                __Vlabel641: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1489__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel642;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel642;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel642;
                }
                __Vlabel642: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1490__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1491__rready) 
                          << 0x16U));
            }
        }
        __Vlabel628: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d0 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r0 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t0 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1471__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rready_delay = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__addr = 0x40000340U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid = 1U;
    {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__timed_out = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rdata = 0xdeadbeefU;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rresp = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__ready_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid = 1U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__prot;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__addr;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1493__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles = 0U;
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2001);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
        {
            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                             >> 0x18U));
                goto __Vlabel644;
            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__mid)) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                             >> 0xfU));
                goto __Vlabel644;
            } else {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__Vfuncout 
                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                             >> 6U));
                goto __Vlabel644;
            }
            __Vlabel644: ;
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__ready_seen 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1494__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2003);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles);
        while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__ready_seen)) 
                & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles))) {
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel645;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel645;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel645;
                }
                __Vlabel645: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1495__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles);
        }
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__mid 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid)))))) 
                      << 0x15U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid)))))) 
                                  >> 0xbU) | ((IData)(
                                                      ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr)) 
                                                         << 4U) 
                                                        | (QData)((IData)(
                                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot) 
                                                                            << 1U) 
                                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid))))) 
                                                       >> 0x20U)) 
                                              << 0x15U)));
        } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid)))))) 
                      << 6U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid)))))) 
                       >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr)) 
                                               << 4U) 
                                              | (QData)((IData)(
                                                                (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot) 
                                                                  << 1U) 
                                                                 | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid))))) 
                                             >> 0x20U)) 
                                    << 6U)));
        } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__mid)) {
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                   | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr)) 
                                << 4U) | (QData)((IData)(
                                                         (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot) 
                                                           << 1U) 
                                                          | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid)))))) 
                      << 0x17U));
            vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                   | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr)) 
                                 << 4U) | (QData)((IData)(
                                                          (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot) 
                                                            << 1U) 
                                                           | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid)))))) 
                       >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__addr)) 
                                            << 4U) 
                                           | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1496__valid))))) 
                                          >> 0x20U)) 
                                 << 0x17U)));
        }
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__ready_seen))))) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__timed_out = 1U;
            VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid,
                      32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__addr);
            goto __Vlabel643;
        }
        if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rready_delay)) {
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1497__rready) 
                          << 0x16U));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2018);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel646;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel646;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel646;
                }
                __Vlabel646: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1498__Vfuncout;
            if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen) {
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel647;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel647;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel647;
                    }
                    __Vlabel647: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1499__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel648;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel648;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel648;
                    }
                    __Vlabel648: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1500__Vfuncout;
            }
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2024);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel649;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel649;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel649;
                    }
                    __Vlabel649: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1501__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel650;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel650;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel650;
                        }
                        __Vlabel650: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1502__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel651;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel651;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel651;
                        }
                        __Vlabel651: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1503__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1504__rready) 
                          << 0x16U));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__addr);
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2036);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x15U));
                    goto __Vlabel652;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xcU));
                    goto __Vlabel652;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 3U));
                    goto __Vlabel652;
                }
                __Vlabel652: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1505__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2038);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel653;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel653;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel653;
                    }
                    __Vlabel653: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1506__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__cycles);
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__valid_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__addr);
                goto __Vlabel643;
            }
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rready_delay 
                   - (IData)(1U));
            while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2049);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel654;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel654;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel654;
                                            }
                                            __Vlabel654: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1507__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid);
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
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__rready = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1508__rready) 
                          << 0x16U));
            }
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2058);
            if (VL_UNLIKELY((1U & (~ ([&]() {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__mid 
                                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
                                    {
                                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                      >> 0x15U));
                                            goto __Vlabel655;
                                        } else if (
                                                   (1U 
                                                    == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__mid)) {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                      >> 0xcU));
                                            goto __Vlabel655;
                                        } else {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__Vfuncout 
                                                = (1U 
                                                   & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                      >> 3U));
                                            goto __Vlabel655;
                                        }
                                        __Vlabel655: ;
                                    }
                                }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1509__Vfuncout)))))) {
                vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid);
            }
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                            << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      >> 0x18U));
                    goto __Vlabel656;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                            << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xfU));
                    goto __Vlabel656;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__Vfuncout 
                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                            << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 6U));
                    goto __Vlabel656;
                }
                __Vlabel656: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rdata 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1510__Vfuncout;
            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x16U));
                    goto __Vlabel657;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 0xdU));
                    goto __Vlabel657;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__Vfuncout 
                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                 >> 4U));
                    goto __Vlabel657;
                }
                __Vlabel657: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rresp 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1511__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2065);
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__rready = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__rready) 
                          << 0x14U));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__rready) 
                          << 5U));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1512__rready) 
                          << 0x16U));
            }
        }
        __Vlabel643: ;
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d1 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rdata;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__r1 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__rresp;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t1 
        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1492__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1513__msg = 
        std::string{"S6b: Post-contention data integrity failed"};
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1513__cond 
        = ((((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t0)) 
             & (0xb0b0b0b0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d0)) 
            & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__t1))) 
           & (0xa1a1a1a1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk9__DOT__d1));
    if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1513__cond)) {
        vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
        VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                  -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1513__msg));
    }
    VL_WRITEF("\n--- SUITE 7: Zero-Bubble Back-to-Back Turnaround Storm ---\n");
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2b = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2w = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2aw = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2r = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m2 = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1b = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1w = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1aw = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1r = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m1 = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s0r = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s0ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m0 = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m0;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s0ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s0r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m1;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1w;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s1b;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__m2;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2r;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2w;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1514__s2b;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2194);
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k = 0U;
    while (VL_GTS_III(32, 0xcU, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k)) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__slv 
            = VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k, (IData)(4U));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__idx 
            = ((IData)(0xd2U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k);
        if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__slv)) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rready_delay = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__prot = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__addr 
                = VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__idx, 2U);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid 
                = VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k, (IData)(3U));
            {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__timed_out = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rdata = 0xdeadbeefU;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rresp = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__ready_seen = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__prot;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__addr;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid)))))) 
                              << 0x15U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                        = (0x1ffffffU & (((IData)((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid)))))) 
                                          >> 0xbU) 
                                         | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid))))) 
                                                     >> 0x20U)) 
                                            << 0x15U)));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid)))))) 
                              << 6U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid)))))) 
                               >> 0x1aU) | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid))))) 
                                                     >> 0x20U)) 
                                            << 6U)));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid)))))) 
                              << 0x17U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1516__valid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel659;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel659;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel659;
                    }
                    __Vlabel659: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__ready_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1517__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__ready_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2001);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                         >> 0x18U));
                            goto __Vlabel660;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0xfU));
                            goto __Vlabel660;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 6U));
                            goto __Vlabel660;
                        }
                        __Vlabel660: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__ready_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1518__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2003);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid)))))) 
                              << 0x15U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                        = (0x1ffffffU & (((IData)((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid)))))) 
                                          >> 0xbU) 
                                         | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid))))) 
                                                     >> 0x20U)) 
                                            << 0x15U)));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid)))))) 
                              << 6U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid)))))) 
                               >> 0x1aU) | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid))))) 
                                                     >> 0x20U)) 
                                            << 6U)));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid)))))) 
                              << 0x17U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1519__valid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__ready_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__addr);
                    goto __Vlabel658;
                }
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rready_delay)) {
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__rready = 1U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1520__rready) 
                                  << 0x16U));
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles = 0U;
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel661;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel661;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel661;
                        }
                        __Vlabel661: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1521__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel662;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel662;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel662;
                            }
                            __Vlabel662: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rdata 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1522__Vfuncout;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel663;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel663;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel663;
                            }
                            __Vlabel663: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1523__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles);
                    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen)) 
                            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles))) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2018);
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x15U));
                                goto __Vlabel664;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xcU));
                                goto __Vlabel664;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 3U));
                                goto __Vlabel664;
                            }
                            __Vlabel664: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1524__Vfuncout;
                        if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__mid 
                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                            {
                                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                            << 8U) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                                    goto __Vlabel665;
                                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                            << 0x11U) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 0xfU));
                                    goto __Vlabel665;
                                } else {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                            << 0x1aU) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                              >> 6U));
                                    goto __Vlabel665;
                                }
                                __Vlabel665: ;
                            }
                            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rdata 
                                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1525__Vfuncout;
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__mid 
                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                            {
                                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                 >> 0x16U));
                                    goto __Vlabel666;
                                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xdU));
                                    goto __Vlabel666;
                                } else {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 4U));
                                    goto __Vlabel666;
                                }
                                __Vlabel666: ;
                            }
                            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rresp 
                                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1526__Vfuncout;
                        }
                        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                           2024);
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles 
                            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles);
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__rready = 0U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1527__rready) 
                                  << 0x16U));
                    }
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen))))) {
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__timed_out = 1U;
                        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid,
                                  32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__addr);
                    }
                } else {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles = 0U;
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel667;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel667;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel667;
                        }
                        __Vlabel667: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1528__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles);
                    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen)) 
                            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles))) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2036);
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x15U));
                                goto __Vlabel668;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xcU));
                                goto __Vlabel668;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 3U));
                                goto __Vlabel668;
                            }
                            __Vlabel668: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1529__Vfuncout;
                        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                           2038);
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles 
                            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__cycles);
                    }
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__valid_seen))))) {
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__timed_out = 1U;
                        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid,
                                  32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__addr);
                        goto __Vlabel658;
                    }
                    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                        = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rready_delay 
                           - (IData)(1U));
                    while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2049);
                        if (VL_UNLIKELY((1U & (~ ([&]() {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__mid 
                                                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                                                {
                                                    if (
                                                        (0U 
                                                         == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__mid)) {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                                >> 0x15U));
                                                        goto __Vlabel669;
                                                    } else if (
                                                               (1U 
                                                                == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__mid)) {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                                >> 0xcU));
                                                        goto __Vlabel669;
                                                    } else {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                                >> 3U));
                                                        goto __Vlabel669;
                                                    }
                                                    __Vlabel669: ;
                                                }
                                            }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1530__Vfuncout)))))) {
                            vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                            VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                      64,VL_TIME_UNITED_Q(1000),
                                      -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid);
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
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__rready = 1U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1531__rready) 
                                  << 0x16U));
                    }
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2058);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__mid 
                                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel670;
                                                } else if (
                                                           (1U 
                                                            == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel670;
                                                } else {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel670;
                                                }
                                                __Vlabel670: ;
                                            }
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1532__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid);
                    }
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel671;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel671;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel671;
                        }
                        __Vlabel671: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1533__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel672;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel672;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel672;
                        }
                        __Vlabel672: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1534__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2065);
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__rready = 0U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1535__rready) 
                                  << 0x16U));
                    }
                }
                __Vlabel658: ;
            }
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rdata;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__rresp;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1515__timed_out;
            __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1536__msg 
                = VL_SFORMATF_NX("S7: B2B Read[%0d] S0 failed",
                                 32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k) ;
            __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1536__cond 
                = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
                    & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
                   & (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                      == (0xb0070000U | vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__idx)));
            if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1536__cond)) {
                vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
                VL_WRITEF("  [FAIL] %0t ns : %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1536__msg));
            }
        } else if ((1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__slv)) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rready_delay = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__prot = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__addr 
                = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__idx, 2U));
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid 
                = VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k, (IData)(3U));
            {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__timed_out = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rdata = 0xdeadbeefU;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rresp = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__ready_seen = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__prot;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__addr;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid)))))) 
                              << 0x15U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                        = (0x1ffffffU & (((IData)((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid)))))) 
                                          >> 0xbU) 
                                         | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid))))) 
                                                     >> 0x20U)) 
                                            << 0x15U)));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid)))))) 
                              << 6U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid)))))) 
                               >> 0x1aU) | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid))))) 
                                                     >> 0x20U)) 
                                            << 6U)));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid)))))) 
                              << 0x17U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1538__valid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel674;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel674;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel674;
                    }
                    __Vlabel674: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__ready_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1539__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__ready_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2001);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                         >> 0x18U));
                            goto __Vlabel675;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0xfU));
                            goto __Vlabel675;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 6U));
                            goto __Vlabel675;
                        }
                        __Vlabel675: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__ready_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1540__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2003);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid)))))) 
                              << 0x15U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                        = (0x1ffffffU & (((IData)((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid)))))) 
                                          >> 0xbU) 
                                         | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid))))) 
                                                     >> 0x20U)) 
                                            << 0x15U)));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid)))))) 
                              << 6U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid)))))) 
                               >> 0x1aU) | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid))))) 
                                                     >> 0x20U)) 
                                            << 6U)));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid)))))) 
                              << 0x17U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1541__valid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__ready_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__addr);
                    goto __Vlabel673;
                }
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rready_delay)) {
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__rready = 1U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1542__rready) 
                                  << 0x16U));
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles = 0U;
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel676;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel676;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel676;
                        }
                        __Vlabel676: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1543__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel677;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel677;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel677;
                            }
                            __Vlabel677: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rdata 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1544__Vfuncout;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel678;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel678;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel678;
                            }
                            __Vlabel678: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1545__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles);
                    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen)) 
                            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles))) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2018);
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x15U));
                                goto __Vlabel679;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xcU));
                                goto __Vlabel679;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 3U));
                                goto __Vlabel679;
                            }
                            __Vlabel679: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1546__Vfuncout;
                        if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__mid 
                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                            {
                                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                            << 8U) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                                    goto __Vlabel680;
                                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                            << 0x11U) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 0xfU));
                                    goto __Vlabel680;
                                } else {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                            << 0x1aU) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                              >> 6U));
                                    goto __Vlabel680;
                                }
                                __Vlabel680: ;
                            }
                            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rdata 
                                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1547__Vfuncout;
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__mid 
                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                            {
                                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                 >> 0x16U));
                                    goto __Vlabel681;
                                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xdU));
                                    goto __Vlabel681;
                                } else {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 4U));
                                    goto __Vlabel681;
                                }
                                __Vlabel681: ;
                            }
                            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rresp 
                                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1548__Vfuncout;
                        }
                        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                           2024);
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles 
                            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles);
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__rready = 0U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1549__rready) 
                                  << 0x16U));
                    }
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen))))) {
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__timed_out = 1U;
                        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid,
                                  32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__addr);
                    }
                } else {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles = 0U;
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel682;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel682;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel682;
                        }
                        __Vlabel682: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1550__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles);
                    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen)) 
                            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles))) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2036);
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x15U));
                                goto __Vlabel683;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xcU));
                                goto __Vlabel683;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 3U));
                                goto __Vlabel683;
                            }
                            __Vlabel683: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1551__Vfuncout;
                        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                           2038);
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles 
                            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__cycles);
                    }
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__valid_seen))))) {
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__timed_out = 1U;
                        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid,
                                  32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__addr);
                        goto __Vlabel673;
                    }
                    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                        = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rready_delay 
                           - (IData)(1U));
                    while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2049);
                        if (VL_UNLIKELY((1U & (~ ([&]() {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__mid 
                                                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                                                {
                                                    if (
                                                        (0U 
                                                         == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__mid)) {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                                >> 0x15U));
                                                        goto __Vlabel684;
                                                    } else if (
                                                               (1U 
                                                                == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__mid)) {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                                >> 0xcU));
                                                        goto __Vlabel684;
                                                    } else {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                                >> 3U));
                                                        goto __Vlabel684;
                                                    }
                                                    __Vlabel684: ;
                                                }
                                            }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1552__Vfuncout)))))) {
                            vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                            VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                      64,VL_TIME_UNITED_Q(1000),
                                      -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid);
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
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__rready = 1U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1553__rready) 
                                  << 0x16U));
                    }
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2058);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__mid 
                                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel685;
                                                } else if (
                                                           (1U 
                                                            == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel685;
                                                } else {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel685;
                                                }
                                                __Vlabel685: ;
                                            }
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1554__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid);
                    }
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel686;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel686;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel686;
                        }
                        __Vlabel686: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1555__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel687;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel687;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel687;
                        }
                        __Vlabel687: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1556__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2065);
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__rready = 0U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1557__rready) 
                                  << 0x16U));
                    }
                }
                __Vlabel673: ;
            }
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rdata;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__rresp;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1537__timed_out;
            __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1558__msg 
                = VL_SFORMATF_NX("S7: B2B Read[%0d] S1 failed",
                                 32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k) ;
            __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1558__cond 
                = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
                    & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
                   & (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                      == vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                      [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__idx)]));
            if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1558__cond)) {
                vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
                VL_WRITEF("  [FAIL] %0t ns : %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1558__msg));
            }
        } else if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__slv)) {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rready_delay = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__prot = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__addr 
                = ((IData)(0x40000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__idx, 2U));
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid 
                = VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k, (IData)(3U));
            {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__timed_out = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rdata = 0xdeadbeefU;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rresp = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__ready_seen = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__prot;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__addr;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid)))))) 
                              << 0x15U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                        = (0x1ffffffU & (((IData)((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid)))))) 
                                          >> 0xbU) 
                                         | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid))))) 
                                                     >> 0x20U)) 
                                            << 0x15U)));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid)))))) 
                              << 6U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid)))))) 
                               >> 0x1aU) | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid))))) 
                                                     >> 0x20U)) 
                                            << 6U)));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid)))))) 
                              << 0x17U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1560__valid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel689;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel689;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel689;
                    }
                    __Vlabel689: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__ready_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1561__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__ready_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2001);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                         >> 0x18U));
                            goto __Vlabel690;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0xfU));
                            goto __Vlabel690;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 6U));
                            goto __Vlabel690;
                        }
                        __Vlabel690: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__ready_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1562__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2003);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid)))))) 
                              << 0x15U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                        = (0x1ffffffU & (((IData)((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid)))))) 
                                          >> 0xbU) 
                                         | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid))))) 
                                                     >> 0x20U)) 
                                            << 0x15U)));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid)))))) 
                              << 6U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid)))))) 
                               >> 0x1aU) | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid))))) 
                                                     >> 0x20U)) 
                                            << 6U)));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid)))))) 
                              << 0x17U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1563__valid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__ready_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__addr);
                    goto __Vlabel688;
                }
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rready_delay)) {
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__rready = 1U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1564__rready) 
                                  << 0x16U));
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles = 0U;
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel691;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel691;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel691;
                        }
                        __Vlabel691: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1565__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel692;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel692;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel692;
                            }
                            __Vlabel692: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rdata 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1566__Vfuncout;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel693;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel693;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel693;
                            }
                            __Vlabel693: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1567__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles);
                    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen)) 
                            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles))) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2018);
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x15U));
                                goto __Vlabel694;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xcU));
                                goto __Vlabel694;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 3U));
                                goto __Vlabel694;
                            }
                            __Vlabel694: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1568__Vfuncout;
                        if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__mid 
                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                            {
                                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                            << 8U) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                                    goto __Vlabel695;
                                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                            << 0x11U) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 0xfU));
                                    goto __Vlabel695;
                                } else {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                            << 0x1aU) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                              >> 6U));
                                    goto __Vlabel695;
                                }
                                __Vlabel695: ;
                            }
                            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rdata 
                                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1569__Vfuncout;
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__mid 
                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                            {
                                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                 >> 0x16U));
                                    goto __Vlabel696;
                                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xdU));
                                    goto __Vlabel696;
                                } else {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 4U));
                                    goto __Vlabel696;
                                }
                                __Vlabel696: ;
                            }
                            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rresp 
                                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1570__Vfuncout;
                        }
                        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                           2024);
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles 
                            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles);
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__rready = 0U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1571__rready) 
                                  << 0x16U));
                    }
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen))))) {
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__timed_out = 1U;
                        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid,
                                  32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__addr);
                    }
                } else {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles = 0U;
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel697;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel697;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel697;
                        }
                        __Vlabel697: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1572__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles);
                    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen)) 
                            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles))) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2036);
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x15U));
                                goto __Vlabel698;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xcU));
                                goto __Vlabel698;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 3U));
                                goto __Vlabel698;
                            }
                            __Vlabel698: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1573__Vfuncout;
                        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                           2038);
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles 
                            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__cycles);
                    }
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__valid_seen))))) {
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__timed_out = 1U;
                        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid,
                                  32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__addr);
                        goto __Vlabel688;
                    }
                    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                        = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rready_delay 
                           - (IData)(1U));
                    while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2049);
                        if (VL_UNLIKELY((1U & (~ ([&]() {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__mid 
                                                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                                                {
                                                    if (
                                                        (0U 
                                                         == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__mid)) {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                                >> 0x15U));
                                                        goto __Vlabel699;
                                                    } else if (
                                                               (1U 
                                                                == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__mid)) {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                                >> 0xcU));
                                                        goto __Vlabel699;
                                                    } else {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                                >> 3U));
                                                        goto __Vlabel699;
                                                    }
                                                    __Vlabel699: ;
                                                }
                                            }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1574__Vfuncout)))))) {
                            vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                            VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                      64,VL_TIME_UNITED_Q(1000),
                                      -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid);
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
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__rready = 1U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1575__rready) 
                                  << 0x16U));
                    }
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2058);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__mid 
                                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel700;
                                                } else if (
                                                           (1U 
                                                            == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel700;
                                                } else {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel700;
                                                }
                                                __Vlabel700: ;
                                            }
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1576__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid);
                    }
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel701;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel701;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel701;
                        }
                        __Vlabel701: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1577__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel702;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel702;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel702;
                        }
                        __Vlabel702: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1578__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2065);
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__rready = 0U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1579__rready) 
                                  << 0x16U));
                    }
                }
                __Vlabel688: ;
            }
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rdata;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__rresp;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1559__timed_out;
            __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1580__msg 
                = VL_SFORMATF_NX("S7: B2B Read[%0d] S2 failed",
                                 32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k) ;
            __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1580__cond 
                = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
                    & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
                   & (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                      == vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                      [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__idx)]));
            if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1580__cond)) {
                vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
                VL_WRITEF("  [FAIL] %0t ns : %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1580__msg));
            }
        } else {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rready_delay = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__prot = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__addr 
                = ((IData)(0x80000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__unnamedblk11__DOT__idx, 2U));
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid 
                = VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k, (IData)(3U));
            {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__timed_out = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rdata = 0xdeadbeefU;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rresp = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__ready_seen = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__prot;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__addr;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid)))))) 
                              << 0x15U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                        = (0x1ffffffU & (((IData)((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid)))))) 
                                          >> 0xbU) 
                                         | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid))))) 
                                                     >> 0x20U)) 
                                            << 0x15U)));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid)))))) 
                              << 6U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid)))))) 
                               >> 0x1aU) | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid))))) 
                                                     >> 0x20U)) 
                                            << 6U)));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid)))))) 
                              << 0x17U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1582__valid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel704;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel704;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel704;
                    }
                    __Vlabel704: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__ready_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1583__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__ready_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2001);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                         >> 0x18U));
                            goto __Vlabel705;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0xfU));
                            goto __Vlabel705;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 6U));
                            goto __Vlabel705;
                        }
                        __Vlabel705: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__ready_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1584__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2003);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid)))))) 
                              << 0x15U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                        = (0x1ffffffU & (((IData)((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid)))))) 
                                          >> 0xbU) 
                                         | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid))))) 
                                                     >> 0x20U)) 
                                            << 0x15U)));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid)))))) 
                              << 6U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid)))))) 
                               >> 0x1aU) | ((IData)(
                                                    ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot) 
                                                                          << 1U) 
                                                                         | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid))))) 
                                                     >> 0x20U)) 
                                            << 6U)));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid)))))) 
                              << 0x17U));
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot) 
                                                                    << 1U) 
                                                                   | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__addr)) 
                                                    << 4U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__prot) 
                                                                       << 1U) 
                                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1585__valid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__ready_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__addr);
                    goto __Vlabel703;
                }
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rready_delay)) {
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__rready = 1U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1586__rready) 
                                  << 0x16U));
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles = 0U;
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel706;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel706;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel706;
                        }
                        __Vlabel706: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1587__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel707;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel707;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel707;
                            }
                            __Vlabel707: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rdata 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1588__Vfuncout;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel708;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel708;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel708;
                            }
                            __Vlabel708: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1589__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles);
                    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen)) 
                            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles))) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2018);
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x15U));
                                goto __Vlabel709;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xcU));
                                goto __Vlabel709;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 3U));
                                goto __Vlabel709;
                            }
                            __Vlabel709: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1590__Vfuncout;
                        if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__mid 
                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                            {
                                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                            << 8U) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                                    goto __Vlabel710;
                                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                            << 0x11U) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 0xfU));
                                    goto __Vlabel710;
                                } else {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__Vfuncout 
                                        = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                            << 0x1aU) 
                                           | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                              >> 6U));
                                    goto __Vlabel710;
                                }
                                __Vlabel710: ;
                            }
                            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rdata 
                                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1591__Vfuncout;
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__mid 
                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                            {
                                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                 >> 0x16U));
                                    goto __Vlabel711;
                                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__mid)) {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xdU));
                                    goto __Vlabel711;
                                } else {
                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__Vfuncout 
                                        = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 4U));
                                    goto __Vlabel711;
                                }
                                __Vlabel711: ;
                            }
                            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rresp 
                                = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1592__Vfuncout;
                        }
                        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                           2024);
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles 
                            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles);
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__rready = 0U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1593__rready) 
                                  << 0x16U));
                    }
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen))))) {
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__timed_out = 1U;
                        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid,
                                  32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__addr);
                    }
                } else {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles = 0U;
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel712;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel712;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel712;
                        }
                        __Vlabel712: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1594__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles);
                    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen)) 
                            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles))) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2036);
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x15U));
                                goto __Vlabel713;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xcU));
                                goto __Vlabel713;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__Vfuncout 
                                    = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 3U));
                                goto __Vlabel713;
                            }
                            __Vlabel713: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1595__Vfuncout;
                        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                           2038);
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles 
                            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__cycles);
                    }
                    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__valid_seen))))) {
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__timed_out = 1U;
                        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid,
                                  32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__addr);
                        goto __Vlabel703;
                    }
                    vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                        = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rready_delay 
                           - (IData)(1U));
                    while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                           nullptr, 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2049);
                        if (VL_UNLIKELY((1U & (~ ([&]() {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__mid 
                                                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                                                {
                                                    if (
                                                        (0U 
                                                         == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__mid)) {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                                >> 0x15U));
                                                        goto __Vlabel714;
                                                    } else if (
                                                               (1U 
                                                                == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__mid)) {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                                >> 0xcU));
                                                        goto __Vlabel714;
                                                    } else {
                                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__Vfuncout 
                                                            = 
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                                >> 3U));
                                                        goto __Vlabel714;
                                                    }
                                                    __Vlabel714: ;
                                                }
                                            }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1596__Vfuncout)))))) {
                            vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                            VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                      64,VL_TIME_UNITED_Q(1000),
                                      -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid);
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
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__rready = 1U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1597__rready) 
                                  << 0x16U));
                    }
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2058);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__mid 
                                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel715;
                                                } else if (
                                                           (1U 
                                                            == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel715;
                                                } else {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel715;
                                                }
                                                __Vlabel715: ;
                                            }
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1598__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid);
                    }
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel716;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel716;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel716;
                        }
                        __Vlabel716: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1599__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel717;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel717;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel717;
                        }
                        __Vlabel717: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1600__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2065);
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__rready = 0U;
                    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__mid;
                    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                            = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__rready) 
                                  << 0x14U));
                    } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                            = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__rready) 
                                  << 5U));
                    } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__mid)) {
                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                            = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                               | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1601__rready) 
                                  << 0x16U));
                    }
                }
                __Vlabel703: ;
            }
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rdata;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__rresp;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__1581__timed_out;
            __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1602__msg 
                = VL_SFORMATF_NX("S7: B2B Read[%0d] S3 failed",
                                 32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k) ;
            __Vtask_tb_axi_lite_interconnect__DOT__check_cond__1602__cond 
                = ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
                   & (3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp)));
            if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1602__cond)) {
                vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
            } else {
                vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                    = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
                VL_WRITEF("  [FAIL] %0t ns : %@\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1602__msg));
            }
        }
        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk10__DOT__k);
    }
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk12__DOT__k = 0U;
}

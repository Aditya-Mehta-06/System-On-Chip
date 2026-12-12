// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi_lite_interconnect.h for the primary calling header

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect__Syms.h"
#include "Vtb_axi_lite_interconnect___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_39__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_39__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1897__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1897__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1897__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1897__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1898__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1898__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1898__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1898__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1896__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1897__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1897__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1897__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1897__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1898__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1898__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1898__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1898__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1899__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__addr);
    }
    vlSelf->__Vfork_39__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_39__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_39__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1893__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1893__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1893__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1893__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1894__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1894__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1894__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1894__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1892__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1893__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1893__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1893__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1893__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1894__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1894__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1894__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1894__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1895__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1891__addr);
    }
    vlSelf->__Vfork_39__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_38__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_38__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1874__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1874__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1874__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1874__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1875__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1875__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1875__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1875__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1873__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1874__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1874__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1874__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1874__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1875__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1875__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1875__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1875__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1876__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__addr);
    }
    vlSelf->__Vfork_38__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_38__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_38__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1870__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1870__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1870__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1870__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1871__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1871__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1871__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1871__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1869__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1870__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1870__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1870__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1870__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1871__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1871__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1871__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1871__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1872__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1868__addr);
    }
    vlSelf->__Vfork_38__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_37__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_37__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1806__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1806__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1806__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1806__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1807__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1807__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1807__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1807__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1805__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1806__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1806__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1806__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1806__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1807__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1807__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1807__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1807__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1808__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__addr);
    }
    vlSelf->__Vfork_37__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_37__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_37__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1802__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1802__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1802__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1802__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1803__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1803__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1803__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1803__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1801__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1802__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1802__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1802__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1802__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1803__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1803__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1803__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1803__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1804__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1800__addr);
    }
    vlSelf->__Vfork_37__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_36__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_36__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1739__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1739__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1739__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1739__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1740__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1740__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1740__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1740__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1738__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1739__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1739__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1739__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1739__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1740__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1740__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1740__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1740__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1741__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__addr);
    }
    vlSelf->__Vfork_36__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_36__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_36__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1735__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1735__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1735__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1735__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1736__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1736__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1736__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1736__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1734__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1735__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1735__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1735__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1735__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1736__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1736__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1736__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1736__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1737__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1733__addr);
    }
    vlSelf->__Vfork_36__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_35__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_35__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1678__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1678__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1678__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1678__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1679__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1679__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1679__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1679__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1677__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1678__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1678__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1678__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1678__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1679__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1679__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1679__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1679__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1680__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__addr);
    }
    vlSelf->__Vfork_35__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_35__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_35__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1674__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1674__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1674__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1674__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1675__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1675__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1675__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1675__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1673__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1674__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1674__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1674__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1674__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1675__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1675__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1675__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1675__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1676__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1672__addr);
    }
    vlSelf->__Vfork_35__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_34__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_34__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1655__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1655__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1655__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1655__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1656__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1656__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1656__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1656__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1654__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1655__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1655__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1655__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1655__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1656__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1656__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1656__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1656__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1657__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__addr);
    }
    vlSelf->__Vfork_34__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_34__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_34__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1651__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1651__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1651__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1651__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1652__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1652__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1652__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1652__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1650__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1651__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1651__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1651__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1651__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1652__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1652__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1652__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1652__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1653__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1649__addr);
    }
    vlSelf->__Vfork_34__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_33__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_33__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1632__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1632__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1632__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1632__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1633__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1633__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1633__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1633__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1631__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1632__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1632__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1632__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1632__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1633__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1633__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1633__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1633__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1634__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__addr);
    }
    vlSelf->__Vfork_33__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_33__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_33__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1628__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1628__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1628__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1628__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1629__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1629__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1629__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1629__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1627__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1628__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1628__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1628__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1628__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1629__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1629__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1629__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1629__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1630__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1626__addr);
    }
    vlSelf->__Vfork_33__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_32__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_32__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1609__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1609__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1609__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1609__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1610__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1610__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1610__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1610__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1608__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1609__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1609__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1609__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1609__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1610__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1610__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1610__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__1610__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__1611__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__addr);
    }
    vlSelf->__Vfork_32__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_32__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5____Vfork_32__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1605__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1605__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1605__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1605__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1606__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1606__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1606__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1606__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1604__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1605__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1605__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1605__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1605__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1606__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid;
        __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1606__Vfuncout 
            = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1606__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__rdy 
            = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__1606__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__1607__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__1603__addr);
    }
    vlSelf->__Vfork_32__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__1(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__2(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__1(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__2(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4(Vtb_axi_lite_interconnect___024root* vlSelf);

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__total_proto;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__total_proto = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m0;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m0 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s0ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s0ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s0r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s0r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m1;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1b = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m2;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2b = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m0;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m0 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s0ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s0ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s0r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s0r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m1;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1b = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m2;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2ar;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2ar = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2r;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2r = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2aw;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2aw = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2w;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2w = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2b;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2b = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2091__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2091__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2091__msg;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__prot = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rready_delay;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rready_delay = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rdata;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rdata = 0;
    CData/*1:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rresp;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rresp = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__timed_out;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__timed_out = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__ready_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__ready_seen = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__mid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__rready = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__mid = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__mid = 0;
    CData/*1:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__mid = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__rready;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__rready = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2113__cond;
    __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2113__cond = 0;
    std::string __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2113__msg;
    // Body
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__0(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__1(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__2(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4(vlSelf);
    co_await vlSelf->__Vfork_40__sync.join(nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2792);
    VL_WRITEF("    [Phase B] 125 Tx in Coupled AW+W Mode...\n");
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2b = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2w = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2aw = 2U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2r = 2U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2ar = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m2 = 2U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1b = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1w = 2U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1aw = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1r = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1ar = 2U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m1 = 2U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s0r = 2U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s0ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m0 = 1U;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m0;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s0ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s0r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m1;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1w;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s1b;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__m2;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2r;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2w;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__1915__s2b;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2194);
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2791);
    vlSelf->__Vfork_43__sync.init(5U, nullptr);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__0(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__1(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__2(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3(vlSelf);
    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4(vlSelf);
    co_await vlSelf->__Vfork_43__sync.join(nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2792);
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2b = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2w = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2aw = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2r = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m2 = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1b = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1w = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1aw = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1r = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m1 = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s0r = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s0ar = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m0 = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m0;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s0ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s0_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s0r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m1;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1r;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1w;
    vlSelf->tb_axi_lite_interconnect__DOT__s1_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s1b;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_mode 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__m2;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2ar;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_r_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2r;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2aw;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2w;
    vlSelf->tb_axi_lite_interconnect__DOT__s2_b_dly 
        = __Vtask_tb_axi_lite_interconnect__DOT__cfg_slaves__2069__s2b;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2194);
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i = 0U;
    while (VL_GTS_III(32, 0x80U, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i)) {
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rready_delay = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__addr 
            = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i, 2U));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid 
            = VL_MODDIVS_III(32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i, (IData)(3U));
        {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__timed_out = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rdata = 0xdeadbeefU;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rresp = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__ready_seen = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__prot;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__addr;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot) 
                                                                                << 1U) 
                                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2071__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel834;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel834;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel834;
                }
                __Vlabel834: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2072__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__ready_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel835;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel835;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel835;
                    }
                    __Vlabel835: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__ready_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2073__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot) 
                                                                                << 1U) 
                                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2074__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__ready_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__addr);
                goto __Vlabel833;
            }
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rready_delay)) {
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__rready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2075__rready) 
                              << 0x16U));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel836;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel836;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel836;
                    }
                    __Vlabel836: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2076__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel837;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel837;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel837;
                        }
                        __Vlabel837: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2077__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel838;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel838;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel838;
                        }
                        __Vlabel838: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2078__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel839;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel839;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel839;
                        }
                        __Vlabel839: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2079__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel840;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel840;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel840;
                            }
                            __Vlabel840: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rdata 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2080__Vfuncout;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel841;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel841;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel841;
                            }
                            __Vlabel841: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2081__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__rready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2082__rready) 
                              << 0x16U));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__addr);
                }
            } else {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel842;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel842;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel842;
                    }
                    __Vlabel842: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2083__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel843;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel843;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel843;
                        }
                        __Vlabel843: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2084__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__addr);
                    goto __Vlabel833;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2049);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__mid 
                                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel844;
                                                } else if (
                                                           (1U 
                                                            == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel844;
                                                } else {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel844;
                                                }
                                                __Vlabel844: ;
                                            }
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2085__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid);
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
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__rready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2086__rready) 
                              << 0x16U));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2058);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel845;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel845;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel845;
                                            }
                                            __Vlabel845: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2087__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid);
                }
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel846;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel846;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel846;
                    }
                    __Vlabel846: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2088__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel847;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel847;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel847;
                    }
                    __Vlabel847: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2089__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2065);
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__rready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2090__rready) 
                              << 0x16U));
                }
            }
            __Vlabel833: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2070__timed_out;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__exp_val 
            = vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
            [(0xffU & tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i)];
        __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2091__msg 
            = VL_SFORMATF_NX("S10 Final S1[%0d] mismatch: exp=0x%08x got=0x%08x",
                             32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__exp_val,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata) ;
        __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2091__cond 
            = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
                & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
               & (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                  == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__exp_val));
        if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2091__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2091__msg));
        }
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rready_delay = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__prot = 0U;
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__addr 
            = ((IData)(0x40000000U) + VL_SHIFTL_III(32,32,32, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i, 2U));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid 
            = VL_MODDIVS_III(32, ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i), (IData)(3U));
        {
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__timed_out = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rdata = 0xdeadbeefU;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rresp = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__ready_seen = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid = 1U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__prot;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__addr;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot) 
                                                                                << 1U) 
                                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2093__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
            {
                if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel849;
                } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__mid)) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel849;
                } else {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel849;
                }
                __Vlabel849: ;
            }
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__ready_seen 
                = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2094__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles 
                = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles);
            while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__ready_seen)) 
                    & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel850;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel850;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel850;
                    }
                    __Vlabel850: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__ready_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_arready__2095__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles);
            }
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr = 0U;
            __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__mid 
                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot) 
                                                                                << 1U) 
                                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot) 
                                                               << 1U) 
                                                              | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__prot) 
                                                                   << 1U) 
                                                                  | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__2096__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__ready_seen))))) {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid,
                          32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__addr);
                goto __Vlabel848;
            }
            if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rready_delay)) {
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__rready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2097__rready) 
                              << 0x16U));
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel851;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel851;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel851;
                    }
                    __Vlabel851: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2098__Vfuncout;
                if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen) {
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel852;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel852;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel852;
                        }
                        __Vlabel852: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rdata 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2099__Vfuncout;
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel853;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel853;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel853;
                        }
                        __Vlabel853: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rresp 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2100__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel854;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel854;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel854;
                        }
                        __Vlabel854: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2101__Vfuncout;
                    if (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel855;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel855;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel855;
                            }
                            __Vlabel855: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rdata 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2102__Vfuncout;
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__mid 
                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                        {
                            if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel856;
                            } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__mid)) {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel856;
                            } else {
                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel856;
                            }
                            __Vlabel856: ;
                        }
                        __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rresp 
                            = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2103__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles);
                }
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__rready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2104__rready) 
                              << 0x16U));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__addr);
                }
            } else {
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel857;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel857;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel857;
                    }
                    __Vlabel857: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2105__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles 
                    = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles);
                while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__mid 
                        = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                    {
                        if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel858;
                        } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__mid)) {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel858;
                        } else {
                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel858;
                        }
                        __Vlabel858: ;
                    }
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen 
                        = __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2106__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles 
                        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__valid_seen))))) {
                    __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid,
                              32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__addr);
                    goto __Vlabel848;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2049);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__mid 
                                                = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel859;
                                                } else if (
                                                           (1U 
                                                            == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__mid)) {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel859;
                                                } else {
                                                    __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel859;
                                                }
                                                __Vlabel859: ;
                                            }
                                        }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2107__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid);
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
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__rready = 1U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2108__rready) 
                              << 0x16U));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2058);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__mid 
                                            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                                        {
                                            if ((0U 
                                                 == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel860;
                                            } else if (
                                                       (1U 
                                                        == __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__mid)) {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel860;
                                            } else {
                                                __Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel860;
                                            }
                                            __Vlabel860: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__2109__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,__Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid);
                }
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel861;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel861;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel861;
                    }
                    __Vlabel861: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rdata 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__2110__Vfuncout;
                __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                {
                    if ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel862;
                    } else if ((1U == __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__mid)) {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel862;
                    } else {
                        __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel862;
                    }
                    __Vlabel862: ;
                }
                __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rresp 
                    = __Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__2111__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2065);
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__rready = 0U;
                __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__mid 
                    = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__mid;
                if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__rready) 
                              << 0x14U));
                } else if ((1U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__rready) 
                              << 5U));
                } else if ((2U == __Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__2112__rready) 
                              << 0x16U));
                }
            }
            __Vlabel848: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to 
            = __Vtask_tb_axi_lite_interconnect__DOT__axi_read__2092__timed_out;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__exp_val 
            = vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
            [(0xffU & tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i)];
        __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2113__msg 
            = VL_SFORMATF_NX("S10 Final S2[%0d] mismatch: exp=0x%08x got=0x%08x",
                             32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__exp_val,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata) ;
        __Vtask_tb_axi_lite_interconnect__DOT__check_cond__2113__cond 
            = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__to)) 
                & (0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__resp))) 
               & (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__rdata 
                  == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__exp_val));
        if (VL_LIKELY(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2113__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2113__msg));
        }
        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk25__DOT__i);
    }
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__total_proto 
        = (vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
           + vlSelf->tb_axi_lite_interconnect__DOT__mon_proto_err_cnt);
    VL_WRITEF("\n=====================================================================\n  CORNER-CASE & PROTOCOL TORTURE SUMMARY\n=====================================================================\n  Total Checks Passed : %0d\n  Total Checks Failed : %0d\n  Protocol Violations : %0d\n  Slave Traffic       : S0(R=%0d) S1(R=%0d, W=%0d) S2(R=%0d, W=%0d)\n",
              32,vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt,
              32,vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt,
              32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__total_proto,
              32,vlSelf->tb_axi_lite_interconnect__DOT__s0_rd_cnt,
              32,vlSelf->tb_axi_lite_interconnect__DOT__s1_rd_cnt,
              32,vlSelf->tb_axi_lite_interconnect__DOT__s1_wr_cnt,
              32,vlSelf->tb_axi_lite_interconnect__DOT__s2_rd_cnt,
              32,vlSelf->tb_axi_lite_interconnect__DOT__s2_wr_cnt);
    if (((0U == vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt) 
         & (0U == tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__total_proto))) {
        VL_WRITEF("  >>> ALL TORTURE SUITES PASSED: ZERO BUGS / ZERO VIOLATIONS <<<\n");
    } else {
        VL_WRITEF("  >>> TORTURE SUITE FAILED: INSPECT [FAIL]/[PROTO] LINES ABOVE <<<\n");
    }
    VL_WRITEF("=====================================================================\n\n");
    VL_FINISH_MT("axi_top_tb/tb_axi_lite_interconnect.sv", 2948, "");
}

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4____Vfork_45__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4____Vfork_45__1(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4\n"); );
    // Body
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed = 0U;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__i = 0U;
    while (VL_GTS_III(32, 0x19U, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__slv 
            = (3U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2033__Vfuncout));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx 
            = ((IData)(0x40U) + (0x3fU & ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s 
                            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s;
                        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2034__Vfuncout)));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__aw_l 
            = ((0U == VL_MODDIV_III(32, ([&]() {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s 
                                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s 
                                = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s 
                                   ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s, 0xdU));
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s 
                                = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s 
                                   ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s, 0x11U));
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s 
                                = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s 
                                   ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s, 5U));
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__Vfuncout 
                                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s;
                            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__s;
                        }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2035__Vfuncout), (IData)(3U)))
                ? VL_MODDIV_III(32, ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s 
                            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s;
                        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2036__Vfuncout), (IData)(3U))
                : 0U);
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__w_l 
            = (((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__aw_l) 
                && (0U == VL_MODDIV_III(32, ([&]() {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s 
                                    = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s 
                                    = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s 
                                       ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s, 0xdU));
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s 
                                    = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s 
                                       ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s, 0x11U));
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s 
                                    = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s 
                                       ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s, 5U));
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__Vfuncout 
                                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s;
                                vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__s;
                            }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2037__Vfuncout), (IData)(3U))))
                ? VL_MODDIV_III(32, ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s 
                            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s;
                        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2038__Vfuncout), (IData)(3U))
                : 0U);
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s 
            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s 
               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s, 0xdU));
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s 
            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s 
               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s, 0x11U));
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s 
            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s 
               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s, 5U));
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__Vfuncout 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__s;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__wv 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2039__Vfuncout;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__st 
            = (0xfU & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2040__Vfuncout));
        if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__addr 
                = VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx, 2U);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__exp_r = 2U;
        } else if ((1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__addr 
                = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__exp_r = 0U;
        } else if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__addr 
                = ((IData)(0x40000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__exp_r = 0U;
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__addr 
                = ((IData)(0x80000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__exp_r = 3U;
        }
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bready_delay 
            = VL_MODDIV_III(32, ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2042__Vfuncout), (IData)(3U));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_lead_cycles 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__w_l;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_lead_cycles 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__aw_l;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__prot 
            = (7U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2043__Vfuncout));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__wstrb 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__st;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__wdata 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__wv;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__addr 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__addr;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid = 1U;
        {
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__timed_out = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bresp = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_to = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_to = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen = 0U;
            vlSelf->__Vfork_45__sync.init(2U, nullptr);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4____Vfork_45__0(vlSelf);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4____Vfork_45__1(vlSelf);
            co_await vlSelf->__Vfork_45__sync.join(
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2091);
            if (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_to) 
                 | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_to))) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__timed_out = 1U;
                goto __Vlabel863;
            }
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bready_delay)) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2052__bready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2052__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2052__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2052__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2052__bready) 
                              << 0x1bU));
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2138);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2053__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2053__Vfuncout 
                    = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2053__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2053__Vfuncout;
                if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2054__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2054__Vfuncout 
                        = (3U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2054__mid)
                                  ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x11U))
                                  : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      << 0x18U) | (
                                                   vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                   >> 8U))));
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bresp 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2054__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2141);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2138);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2055__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2055__Vfuncout 
                        = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2055__mid)
                                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 7U)));
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2055__Vfuncout;
                    if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2056__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2056__Vfuncout 
                            = (3U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2056__mid)
                                      ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          << 0xfU) 
                                         | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                            >> 0x11U))
                                      : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                          << 0x18U) 
                                         | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                            >> 8U))));
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bresp 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2056__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2141);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles);
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2057__bready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2057__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2057__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2057__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2057__bready) 
                              << 0x1bU));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d B stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__addr);
                }
            } else {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2153);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2058__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2058__Vfuncout 
                    = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2058__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2058__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2155);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2153);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2059__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2059__Vfuncout 
                        = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2059__mid)
                                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 7U)));
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2059__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2155);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d BVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__addr);
                    goto __Vlabel863;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                    = (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2166);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2060__mid 
                                                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2060__Vfuncout 
                                                = (1U 
                                                   & ((0U 
                                                       == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2060__mid)
                                                       ? 
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                       >> 0x10U)
                                                       : 
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                       >> 7U)));
                                        }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2060__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped while BREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid);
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
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2061__bready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2061__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2061__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2061__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2061__bready) 
                              << 0x1bU));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2175);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2062__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2062__Vfuncout 
                                            = (1U & 
                                               ((0U 
                                                 == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2062__mid)
                                                 ? 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                 >> 0x10U)
                                                 : 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 7U)));
                                    }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2062__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped before B handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid);
                }
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2063__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2063__Vfuncout 
                    = (3U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2063__mid)
                              ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                  << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x11U))
                              : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  << 0x18U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                               >> 8U))));
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bresp 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2063__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2181);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2064__bready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2064__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2064__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2064__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2064__bready) 
                              << 0x1bU));
                }
            }
            __Vlabel863: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__r 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__bresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__t 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__timed_out;
        if (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__t)) 
             & (1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__slv))) {
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__strb 
                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__st;
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__new_v 
                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__wv;
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__old_v 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx)];
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__old_v;
            if ((1U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res 
                    = ((0xffffff00U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res) 
                       | (0xffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__new_v));
            }
            if ((2U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res 
                    = ((0xffff00ffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res) 
                       | (0xff00U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__new_v));
            }
            if ((4U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res 
                    = ((0xff00ffffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res) 
                       | (0xff0000U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__new_v));
            }
            if ((8U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res 
                    = ((0xffffffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res) 
                       | (0xff000000U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__new_v));
            }
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__Vfuncout 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__res;
            vlSelf->tb_axi_lite_interconnect__DOT__golden_s1[(0xffU 
                                                              & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx)] 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2065__Vfuncout;
        }
        if (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__t)) 
             & (2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__slv))) {
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__strb 
                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__st;
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__new_v 
                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__wv;
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__old_v 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx)];
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__old_v;
            if ((1U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res 
                    = ((0xffffff00U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res) 
                       | (0xffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__new_v));
            }
            if ((2U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res 
                    = ((0xffff00ffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res) 
                       | (0xff00U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__new_v));
            }
            if ((4U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res 
                    = ((0xff00ffffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res) 
                       | (0xff0000U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__new_v));
            }
            if ((8U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res 
                    = ((0xffffffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res) 
                       | (0xff000000U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__new_v));
            }
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__Vfuncout 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__res;
            vlSelf->tb_axi_lite_interconnect__DOT__golden_s2[(0xffU 
                                                              & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__idx)] 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2066__Vfuncout;
        }
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2067__msg 
            = VL_SFORMATF_NX("S10-P1 M1-WR[%0d] slv=%0d failed",
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__i,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__unnamedblk24__DOT__slv) ;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2067__cond 
            = ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__t)) 
               & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__r) 
                  == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__exp_r)));
        if (VL_LIKELY(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2067__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2067__msg));
        }
        vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat27 
            = (1U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2068__Vfuncout));
        while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat27)) {
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2911);
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat27 
                = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat27 
                   - (IData)(1U));
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__i 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__unnamedblk23__DOT__i);
    }
    vlSelf->__Vfork_43__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2888);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4____Vfork_45__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4____Vfork_45__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2049__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2049__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2049__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2049__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2048__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2049__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2049__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2049__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2049__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2050__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2050__Vfuncout 
            = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2050__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__rdy 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2050__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2051__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__addr);
    }
    vlSelf->__Vfork_45__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4____Vfork_45__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__4____Vfork_45__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2045__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2045__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2045__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2045__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2044__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2045__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2045__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2045__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2045__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2046__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2046__Vfuncout 
            = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2046__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__rdy 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2046__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2047__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__addr);
    }
    vlSelf->__Vfork_45__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3____Vfork_44__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3____Vfork_44__1(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3\n"); );
    // Body
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed = 0x22220000U;
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__i = 0U;
    while (VL_GTS_III(32, 0x19U, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__slv 
            = (3U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1997__Vfuncout));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx 
            = (0x3fU & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1998__Vfuncout));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__aw_l 
            = ((0U == VL_MODDIV_III(32, ([&]() {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s 
                                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s 
                                = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s 
                                   ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s, 0xdU));
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s 
                                = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s 
                                   ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s, 0x11U));
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s 
                                = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s 
                                   ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s, 5U));
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__Vfuncout 
                                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s;
                            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__s;
                        }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1999__Vfuncout), (IData)(3U)))
                ? VL_MODDIV_III(32, ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s 
                            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s;
                        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2000__Vfuncout), (IData)(3U))
                : 0U);
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__w_l 
            = (((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__aw_l) 
                && (0U == VL_MODDIV_III(32, ([&]() {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s 
                                    = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s 
                                    = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s 
                                       ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s, 0xdU));
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s 
                                    = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s 
                                       ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s, 0x11U));
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s 
                                    = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s 
                                       ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s, 5U));
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__Vfuncout 
                                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s;
                                vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__s;
                            }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2001__Vfuncout), (IData)(3U))))
                ? VL_MODDIV_III(32, ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s 
                            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s;
                        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2002__Vfuncout), (IData)(3U))
                : 0U);
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s 
            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s 
               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s, 0xdU));
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s 
            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s 
               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s, 0x11U));
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s 
            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s 
               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s, 5U));
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__Vfuncout 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__s;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__wv 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2003__Vfuncout;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__st 
            = (0xfU & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2004__Vfuncout));
        if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__addr 
                = VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx, 2U);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__exp_r = 2U;
        } else if ((1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__addr 
                = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__exp_r = 0U;
        } else if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__addr 
                = ((IData)(0x40000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__exp_r = 0U;
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__addr 
                = ((IData)(0x80000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__exp_r = 3U;
        }
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bready_delay 
            = VL_MODDIV_III(32, ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2006__Vfuncout), (IData)(3U));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_lead_cycles 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__w_l;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_lead_cycles 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__aw_l;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__prot 
            = (7U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2007__Vfuncout));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__wstrb 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__st;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__wdata 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__wv;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__addr 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__addr;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid = 0U;
        {
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__timed_out = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bresp = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_to = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_to = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen = 0U;
            vlSelf->__Vfork_44__sync.init(2U, nullptr);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3____Vfork_44__0(vlSelf);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3____Vfork_44__1(vlSelf);
            co_await vlSelf->__Vfork_44__sync.join(
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2091);
            if (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_to) 
                 | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_to))) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__timed_out = 1U;
                goto __Vlabel864;
            }
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bready_delay)) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2016__bready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2016__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2016__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2016__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2016__bready) 
                              << 0x1bU));
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2138);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2017__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2017__Vfuncout 
                    = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2017__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2017__Vfuncout;
                if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2018__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2018__Vfuncout 
                        = (3U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2018__mid)
                                  ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                      << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x11U))
                                  : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      << 0x18U) | (
                                                   vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                   >> 8U))));
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bresp 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2018__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2141);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2138);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2019__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2019__Vfuncout 
                        = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2019__mid)
                                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 7U)));
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2019__Vfuncout;
                    if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2020__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2020__Vfuncout 
                            = (3U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2020__mid)
                                      ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          << 0xfU) 
                                         | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                            >> 0x11U))
                                      : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                          << 0x18U) 
                                         | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                            >> 8U))));
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bresp 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2020__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2141);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles);
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2021__bready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2021__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2021__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2021__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2021__bready) 
                              << 0x1bU));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d B stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__addr);
                }
            } else {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2153);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2022__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2022__Vfuncout 
                    = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2022__mid)
                              ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                              >> 7U)));
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2022__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2155);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2153);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2023__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2023__Vfuncout 
                        = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2023__mid)
                                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x10U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                  >> 7U)));
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2023__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2155);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d BVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__addr);
                    goto __Vlabel864;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3 
                    = (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat3)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2166);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2024__mid 
                                                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2024__Vfuncout 
                                                = (1U 
                                                   & ((0U 
                                                       == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2024__mid)
                                                       ? 
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                       >> 0x10U)
                                                       : 
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                       >> 7U)));
                                        }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2024__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped while BREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid);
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
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2025__bready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2025__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2025__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2025__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2025__bready) 
                              << 0x1bU));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2175);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2026__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2026__Vfuncout 
                                            = (1U & 
                                               ((0U 
                                                 == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2026__mid)
                                                 ? 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                 >> 0x10U)
                                                 : 
                                                (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 7U)));
                                    }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bvalid__2026__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d BVALID dropped before B handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid);
                }
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2027__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2027__Vfuncout 
                    = (3U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2027__mid)
                              ? ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                  << 0xfU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x11U))
                              : ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  << 0x18U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                               >> 8U))));
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bresp 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_bresp__2027__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2181);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2028__bready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2028__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2028__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                        = ((0xfffffbffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2028__bready) 
                              << 0xaU));
                } else {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                        = ((0xf7ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_bready__2028__bready) 
                              << 0x1bU));
                }
            }
            __Vlabel864: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__r 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__bresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__t 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__timed_out;
        if (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__t)) 
             & (1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__slv))) {
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__strb 
                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__st;
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__new_v 
                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__wv;
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__old_v 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx)];
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__old_v;
            if ((1U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res 
                    = ((0xffffff00U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res) 
                       | (0xffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__new_v));
            }
            if ((2U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res 
                    = ((0xffff00ffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res) 
                       | (0xff00U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__new_v));
            }
            if ((4U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res 
                    = ((0xff00ffffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res) 
                       | (0xff0000U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__new_v));
            }
            if ((8U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res 
                    = ((0xffffffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res) 
                       | (0xff000000U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__new_v));
            }
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__Vfuncout 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__res;
            vlSelf->tb_axi_lite_interconnect__DOT__golden_s1[(0xffU 
                                                              & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx)] 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2029__Vfuncout;
        }
        if (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__t)) 
             & (2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__slv))) {
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__strb 
                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__st;
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__new_v 
                = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__wv;
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__old_v 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx)];
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__old_v;
            if ((1U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res 
                    = ((0xffffff00U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res) 
                       | (0xffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__new_v));
            }
            if ((2U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res 
                    = ((0xffff00ffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res) 
                       | (0xff00U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__new_v));
            }
            if ((4U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res 
                    = ((0xff00ffffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res) 
                       | (0xff0000U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__new_v));
            }
            if ((8U & (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__strb))) {
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res 
                    = ((0xffffffU & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res) 
                       | (0xff000000U & vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__new_v));
            }
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__Vfuncout 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__res;
            vlSelf->tb_axi_lite_interconnect__DOT__golden_s2[(0xffU 
                                                              & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__idx)] 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__apply_wstrb__2030__Vfuncout;
        }
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2031__msg 
            = VL_SFORMATF_NX("S10-P1 M0-WR[%0d] slv=%0d failed",
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__i,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__unnamedblk22__DOT__slv) ;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2031__cond 
            = ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__t)) 
               & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__r) 
                  == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__exp_r)));
        if (VL_LIKELY(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2031__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__2031__msg));
        }
        vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat26 
            = (1U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s 
                        = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s;
                    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__2032__Vfuncout));
        while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat26)) {
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2883);
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat26 
                = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat26 
                   - (IData)(1U));
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__i 
            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__unnamedblk21__DOT__i);
    }
    vlSelf->__Vfork_43__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2860);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3____Vfork_44__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3____Vfork_44__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat2;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2013__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2013__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2013__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2013__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data = 0;
    CData/*3:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat2 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__wstrb;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__wdata;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2012__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2116);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2013__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2013__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2013__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xaU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2013__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2118);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2116);
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2014__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2014__Vfuncout 
            = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2014__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x13U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xaU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__rdy 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_wready__2014__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2118);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
            = ((0x7ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid)))))) 
                  << 0xbU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid)))))) 
                   >> 0x15U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data)) 
                                           << 5U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid))))) 
                                         >> 0x20U)) 
                                << 0xbU)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
            = ((0xfffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data)) 
                            << 5U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid)))))) 
                  << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
            = (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data)) 
                          << 5U) | (QData)((IData)(
                                                   (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb) 
                                                     << 1U) 
                                                    | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid)))))) 
                >> 4U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data)) 
                                     << 5U) | (QData)((IData)(
                                                              (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb) 
                                                                << 1U) 
                                                               | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid))))) 
                                   >> 0x20U)) << 0x1cU));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((0xfffffffeU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__data)) 
                             << 5U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__strb) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_w__2015__valid))))) 
                           >> 0x20U)) >> 4U));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__addr);
    }
    vlSelf->__Vfork_44__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3____Vfork_44__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__3____Vfork_44__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT____Vrepeat1;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__c;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__c = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__rdy;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__rdy = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__valid = 0;
    CData/*0:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2009__Vfuncout;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2009__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2009__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2009__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__mid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__mid = 0;
    IData/*31:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__addr = 0;
    CData/*2:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__prot = 0;
    CData/*0:0*/ __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__valid;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__valid = 0;
    // Body
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__c = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__rdy = 0U;
    tb_axi_lite_interconnect__DOT____Vrepeat1 = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_lead_cycles;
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
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__valid = 1U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__prot 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__prot;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__addr 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__addr;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2008__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    co_await vlSelf->__VdlySched.delay(0xfa0ULL, nullptr, 
                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                       2098);
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2009__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
    __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2009__Vfuncout 
        = (1U & ((0U == __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2009__mid)
                  ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                     >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                  >> 0xbU)));
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__rdy 
        = __Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2009__Vfuncout;
    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2100);
    __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__c 
        = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__c);
    while (((~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__rdy)) 
            & VL_GTS_III(32, 0x3e8U, __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__c))) {
        co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                           nullptr, 
                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                           2098);
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2010__mid 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2010__Vfuncout 
            = (1U & ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2010__mid)
                      ? (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                         >> 0x14U) : (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                      >> 0xbU)));
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__rdy 
            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_awready__2010__Vfuncout;
        co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                           "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                           2100);
        __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__c 
            = ((IData)(1U) + __Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__c);
    }
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__valid = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__prot = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__addr = 0U;
    __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__mid 
        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid;
    if ((0U == __Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__mid)) {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
            = ((0xffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__valid)))))) 
                  << 0x10U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
            = ((0xfff00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__valid)))))) 
                   >> 0x10U) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__valid))))) 
                                         >> 0x20U)) 
                                << 0x10U)));
    } else {
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
            = ((1U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U]) 
               | ((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__addr)) 
                            << 4U) | (QData)((IData)(
                                                     (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__prot) 
                                                       << 1U) 
                                                      | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__valid)))))) 
                  << 1U));
        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
            = ((0xffffffe0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
               | (((IData)((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__addr)) 
                             << 4U) | (QData)((IData)(
                                                      (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__prot) 
                                                        << 1U) 
                                                       | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__valid)))))) 
                   >> 0x1fU) | ((IData)(((((QData)((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__addr)) 
                                           << 4U) | (QData)((IData)(
                                                                    (((IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__prot) 
                                                                      << 1U) 
                                                                     | (IData)(__Vtask_tb_axi_lite_interconnect__DOT__drive_aw__2011__valid))))) 
                                         >> 0x20U)) 
                                << 1U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_phase__DOT__rdy))))) {
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_to = 1U;
        VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08x\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__mid,
                  32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__addr);
    }
    vlSelf->__Vfork_44__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__2(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__2\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__i;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__i = 0;
    // Body
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed = 0x44440000U;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__i = 0U;
    while (VL_GTS_III(32, 0x19U, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__slv 
            = (3U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1970__Vfuncout));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__idx 
            = ((IData)(0x80U) + VL_MODDIV_III(32, ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s 
                            = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s;
                        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1971__Vfuncout), (IData)(0x48U)));
        if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__addr 
                = VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__idx, 2U);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp 
                = (0xb0070000U | vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__idx);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp_r = 0U;
        } else if ((1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__addr 
                = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp_r = 0U;
        } else if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__addr 
                = ((IData)(0x40000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp_r = 0U;
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__addr 
                = ((IData)(0x80000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp = 0U;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp_r = 3U;
        }
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rready_delay 
            = VL_MODDIV_III(32, ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1973__Vfuncout), (IData)(3U));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__prot 
            = (7U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1974__Vfuncout));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__addr 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__addr;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid = 2U;
        {
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__timed_out = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rdata = 0xdeadbeefU;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rresp = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__ready_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid = 1U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__prot;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__addr;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1975__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
            {
                if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel866;
                } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel866;
                } else {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel866;
                }
                __Vlabel866: ;
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__ready_seen 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles 
                = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles);
            while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__ready_seen)) 
                    & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel867;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel867;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel867;
                    }
                    __Vlabel867: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__ready_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles);
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1978__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__ready_seen))))) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__addr);
                goto __Vlabel865;
            }
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rready_delay)) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1979__rready) 
                              << 0x16U));
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel868;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel868;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel868;
                    }
                    __Vlabel868: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__Vfuncout;
                if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel869;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel869;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel869;
                        }
                        __Vlabel869: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rdata 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__Vfuncout;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel870;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel870;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel870;
                        }
                        __Vlabel870: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rresp 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel871;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel871;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel871;
                        }
                        __Vlabel871: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__Vfuncout;
                    if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel872;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel872;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel872;
                            }
                            __Vlabel872: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rdata 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__Vfuncout;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel873;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel873;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel873;
                            }
                            __Vlabel873: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rresp 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles);
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1986__rready) 
                              << 0x16U));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__addr);
                }
            } else {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel874;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel874;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel874;
                    }
                    __Vlabel874: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel875;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel875;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel875;
                        }
                        __Vlabel875: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__addr);
                    goto __Vlabel865;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2049);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__mid 
                                                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel876;
                                                } else if (
                                                           (1U 
                                                            == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel876;
                                                } else {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel876;
                                                }
                                                __Vlabel876: ;
                                            }
                                        }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid);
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
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1990__rready) 
                              << 0x16U));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2058);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                                        {
                                            if ((0U 
                                                 == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel877;
                                            } else if (
                                                       (1U 
                                                        == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel877;
                                            } else {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel877;
                                            }
                                            __Vlabel877: ;
                                        }
                                    }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid);
                }
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel878;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel878;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel878;
                    }
                    __Vlabel878: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rdata 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__Vfuncout;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel879;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel879;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel879;
                    }
                    __Vlabel879: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rresp 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2065);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1994__rready) 
                              << 0x16U));
                }
            }
            __Vlabel865: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__d 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__r 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__t 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__timed_out;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1995__msg 
            = VL_SFORMATF_NX("S10-P1 M2-RD[%0d] slv=%0d failed",
                             32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__i,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__unnamedblk20__DOT__slv) ;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1995__cond 
            = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__t)) 
                & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__r) 
                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp_r))) 
               & ((0U != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp_r)) 
                  | (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__d 
                     == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__exp)));
        if (VL_LIKELY(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1995__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1995__msg));
        }
        vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat25 
            = (1U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1996__Vfuncout));
        while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat25)) {
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2855);
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat25 
                = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat25 
                   - (IData)(1U));
        }
        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__i 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__i);
    }
    vlSelf->__Vfork_43__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2838);
}

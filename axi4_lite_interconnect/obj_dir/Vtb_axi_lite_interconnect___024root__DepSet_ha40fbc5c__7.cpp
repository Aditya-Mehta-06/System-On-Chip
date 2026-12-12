// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi_lite_interconnect.h for the primary calling header

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect__Syms.h"
#include "Vtb_axi_lite_interconnect___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i = 0;
    // Body
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed = 0xaaaa0000U;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i = 0U;
    while (VL_GTS_III(32, 0x19U, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv 
            = (3U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__Vfuncout));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx 
            = ((IData)(0x80U) + VL_MODDIV_III(32, ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                            = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s;
                        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__Vfuncout), (IData)(0x48U)));
        if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr 
                = VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx, 2U);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp 
                = (0xb0070000U | vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r = 0U;
        } else if ((1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr 
                = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r = 0U;
        } else if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr 
                = ((IData)(0x40000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r = 0U;
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr 
                = ((IData)(0x80000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp = 0U;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r = 3U;
        }
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rready_delay 
            = VL_MODDIV_III(32, ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__Vfuncout), (IData)(3U));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__prot 
            = (7U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__Vfuncout));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid = 1U;
        {
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata = 0xdeadbeefU;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid = 1U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__prot;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
            {
                if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel881;
                } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel881;
                } else {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel881;
                }
                __Vlabel881: ;
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
            while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen)) 
                    & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel882;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel882;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel882;
                    }
                    __Vlabel882: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen))))) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr);
                goto __Vlabel880;
            }
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rready_delay)) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__rready) 
                              << 0x16U));
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel883;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel883;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel883;
                    }
                    __Vlabel883: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__Vfuncout;
                if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel884;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel884;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel884;
                        }
                        __Vlabel884: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__Vfuncout;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel885;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel885;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel885;
                        }
                        __Vlabel885: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel886;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel886;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel886;
                        }
                        __Vlabel886: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__Vfuncout;
                    if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel887;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel887;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel887;
                            }
                            __Vlabel887: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__Vfuncout;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel888;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel888;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel888;
                            }
                            __Vlabel888: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__rready) 
                              << 0x16U));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr);
                }
            } else {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel889;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel889;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel889;
                    }
                    __Vlabel889: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel890;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel890;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel890;
                        }
                        __Vlabel890: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr);
                    goto __Vlabel880;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2049);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__mid 
                                                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel891;
                                                } else if (
                                                           (1U 
                                                            == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel891;
                                                } else {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel891;
                                                }
                                                __Vlabel891: ;
                                            }
                                        }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid);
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
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__rready) 
                              << 0x16U));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2058);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                                        {
                                            if ((0U 
                                                 == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel892;
                                            } else if (
                                                       (1U 
                                                        == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel892;
                                            } else {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel892;
                                            }
                                            __Vlabel892: ;
                                        }
                                    }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid);
                }
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel893;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel893;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel893;
                    }
                    __Vlabel893: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__Vfuncout;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel894;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel894;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel894;
                    }
                    __Vlabel894: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2065);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__rready) 
                              << 0x16U));
                }
            }
            __Vlabel880: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__d 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__r 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__t 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1968__msg 
            = VL_SFORMATF_NX("S10-P1 M1-RD[%0d] slv=%0d failed",
                             32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv) ;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1968__cond 
            = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__t)) 
                & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__r) 
                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r))) 
               & ((0U != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r)) 
                  | (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__d 
                     == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp)));
        if (VL_LIKELY(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1968__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1968__msg));
        }
        vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat24 
            = (1U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__Vfuncout));
        while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat24)) {
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2833);
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat24 
                = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat24 
                   - (IData)(1U));
        }
        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i);
    }
    vlSelf->__Vfork_43__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2816);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_43__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i = 0;
    // Body
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed = 0x88880000U;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i = 0U;
    while (VL_GTS_III(32, 0x19U, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv 
            = (3U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__Vfuncout));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx 
            = ((IData)(0x80U) + VL_MODDIV_III(32, ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                            = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s;
                        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__Vfuncout), (IData)(0x48U)));
        if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr 
                = VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx, 2U);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp 
                = (0xb0070000U | vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r = 0U;
        } else if ((1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr 
                = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r = 0U;
        } else if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr 
                = ((IData)(0x40000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r = 0U;
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr 
                = ((IData)(0x80000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp = 0U;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r = 3U;
        }
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rready_delay 
            = VL_MODDIV_III(32, ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__Vfuncout), (IData)(3U));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__prot 
            = (7U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__Vfuncout));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid = 0U;
        {
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata = 0xdeadbeefU;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid = 1U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__prot;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
            {
                if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel896;
                } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel896;
                } else {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel896;
                }
                __Vlabel896: ;
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
            while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen)) 
                    & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel897;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel897;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel897;
                    }
                    __Vlabel897: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen))))) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr);
                goto __Vlabel895;
            }
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rready_delay)) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__rready) 
                              << 0x16U));
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel898;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel898;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel898;
                    }
                    __Vlabel898: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__Vfuncout;
                if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel899;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel899;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel899;
                        }
                        __Vlabel899: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__Vfuncout;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel900;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel900;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel900;
                        }
                        __Vlabel900: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel901;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel901;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel901;
                        }
                        __Vlabel901: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__Vfuncout;
                    if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel902;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel902;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel902;
                            }
                            __Vlabel902: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__Vfuncout;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel903;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel903;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel903;
                            }
                            __Vlabel903: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__rready) 
                              << 0x16U));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr);
                }
            } else {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel904;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel904;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel904;
                    }
                    __Vlabel904: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel905;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel905;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel905;
                        }
                        __Vlabel905: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr);
                    goto __Vlabel895;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2049);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__mid 
                                                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel906;
                                                } else if (
                                                           (1U 
                                                            == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel906;
                                                } else {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel906;
                                                }
                                                __Vlabel906: ;
                                            }
                                        }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid);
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
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__rready) 
                              << 0x16U));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2058);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                                        {
                                            if ((0U 
                                                 == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel907;
                                            } else if (
                                                       (1U 
                                                        == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel907;
                                            } else {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel907;
                                            }
                                            __Vlabel907: ;
                                        }
                                    }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid);
                }
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel908;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel908;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel908;
                    }
                    __Vlabel908: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__Vfuncout;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel909;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel909;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel909;
                    }
                    __Vlabel909: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2065);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__rready) 
                              << 0x16U));
                }
            }
            __Vlabel895: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__d 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__r 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__t 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1941__msg 
            = VL_SFORMATF_NX("S10-P1 M0-RD[%0d] slv=%0d failed",
                             32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv) ;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1941__cond 
            = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__t)) 
                & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__r) 
                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r))) 
               & ((0U != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r)) 
                  | (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__d 
                     == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp)));
        if (VL_LIKELY(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1941__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1941__msg));
        }
        vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat23 
            = (1U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__Vfuncout));
        while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat23)) {
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2811);
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat23 
                = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat23 
                   - (IData)(1U));
        }
        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i);
    }
    vlSelf->__Vfork_43__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2794);
}

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4____Vfork_42__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4____Vfork_42__1(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4\n"); );
    // Body
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_wr__DOT__seed = 0x55550005U;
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
            vlSelf->__Vfork_42__sync.init(2U, nullptr);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4____Vfork_42__0(vlSelf);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4____Vfork_42__1(vlSelf);
            co_await vlSelf->__Vfork_42__sync.join(
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2091);
            if (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__aw_to) 
                 | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__w_to))) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2041__timed_out = 1U;
                goto __Vlabel910;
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
                    goto __Vlabel910;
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
            __Vlabel910: ;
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
            = VL_SFORMATF_NX("S10-P0 M1-WR[%0d] slv=%0d failed",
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
    vlSelf->__Vfork_40__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2888);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4____Vfork_42__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4____Vfork_42__1\n"); );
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
    vlSelf->__Vfork_42__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4____Vfork_42__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__4____Vfork_42__0\n"); );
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
    vlSelf->__Vfork_42__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3____Vfork_41__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3____Vfork_41__1(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3\n"); );
    // Body
    vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_wr__DOT__seed = 0x44440004U;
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
            vlSelf->__Vfork_41__sync.init(2U, nullptr);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3____Vfork_41__0(vlSelf);
            Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3____Vfork_41__1(vlSelf);
            co_await vlSelf->__Vfork_41__sync.join(
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2091);
            if (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__aw_to) 
                 | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__w_to))) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_write__2005__timed_out = 1U;
                goto __Vlabel911;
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
                    goto __Vlabel911;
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
            __Vlabel911: ;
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
            = VL_SFORMATF_NX("S10-P0 M0-WR[%0d] slv=%0d failed",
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
    vlSelf->__Vfork_40__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2860);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3____Vfork_41__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3____Vfork_41__1\n"); );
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
    vlSelf->__Vfork_41__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2110);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3____Vfork_41__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__3____Vfork_41__0\n"); );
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
    vlSelf->__Vfork_41__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2092);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__2(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__2\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__i;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__unnamedblk19__DOT__i = 0;
    // Body
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__seed = 0x33330003U;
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
                    goto __Vlabel913;
                } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel913;
                } else {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1976__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel913;
                }
                __Vlabel913: ;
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
                        goto __Vlabel914;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel914;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1977__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel914;
                    }
                    __Vlabel914: ;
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
                goto __Vlabel912;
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
                        goto __Vlabel915;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel915;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1980__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel915;
                    }
                    __Vlabel915: ;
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
                            goto __Vlabel916;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel916;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1981__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel916;
                        }
                        __Vlabel916: ;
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
                            goto __Vlabel917;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel917;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1982__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel917;
                        }
                        __Vlabel917: ;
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
                            goto __Vlabel918;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel918;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1983__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel918;
                        }
                        __Vlabel918: ;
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
                                goto __Vlabel919;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel919;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1984__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel919;
                            }
                            __Vlabel919: ;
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
                                goto __Vlabel920;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel920;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1985__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel920;
                            }
                            __Vlabel920: ;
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
                        goto __Vlabel921;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel921;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1987__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel921;
                    }
                    __Vlabel921: ;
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
                            goto __Vlabel922;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel922;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1988__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel922;
                        }
                        __Vlabel922: ;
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
                    goto __Vlabel912;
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
                                                    goto __Vlabel923;
                                                } else if (
                                                           (1U 
                                                            == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel923;
                                                } else {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1989__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel923;
                                                }
                                                __Vlabel923: ;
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
                                                goto __Vlabel924;
                                            } else if (
                                                       (1U 
                                                        == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel924;
                                            } else {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1991__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel924;
                                            }
                                            __Vlabel924: ;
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
                        goto __Vlabel925;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel925;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1992__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel925;
                    }
                    __Vlabel925: ;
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
                        goto __Vlabel926;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel926;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1993__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel926;
                    }
                    __Vlabel926: ;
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
            __Vlabel912: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__d 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__r 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m2_rd__DOT__t 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1972__timed_out;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1995__msg 
            = VL_SFORMATF_NX("S10-P0 M2-RD[%0d] slv=%0d failed",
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
    vlSelf->__Vfork_40__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2838);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i = 0;
    // Body
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed = 0x22220002U;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i = 0U;
    while (VL_GTS_III(32, 0x19U, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv 
            = (3U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1943__Vfuncout));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx 
            = ((IData)(0x80U) + VL_MODDIV_III(32, ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                            = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s;
                        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1944__Vfuncout), (IData)(0x48U)));
        if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr 
                = VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx, 2U);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp 
                = (0xb0070000U | vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r = 0U;
        } else if ((1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr 
                = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r = 0U;
        } else if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr 
                = ((IData)(0x40000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r = 0U;
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr 
                = ((IData)(0x80000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp = 0U;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r = 3U;
        }
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rready_delay 
            = VL_MODDIV_III(32, ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1946__Vfuncout), (IData)(3U));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__prot 
            = (7U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1947__Vfuncout));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__addr;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid = 1U;
        {
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata = 0xdeadbeefU;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid = 1U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__prot;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1948__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
            {
                if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel928;
                } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel928;
                } else {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel928;
                }
                __Vlabel928: ;
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1949__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
            while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen)) 
                    & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel929;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel929;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel929;
                    }
                    __Vlabel929: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1950__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1951__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__ready_seen))))) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr);
                goto __Vlabel927;
            }
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rready_delay)) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1952__rready) 
                              << 0x16U));
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel930;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel930;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel930;
                    }
                    __Vlabel930: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1953__Vfuncout;
                if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel931;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel931;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel931;
                        }
                        __Vlabel931: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1954__Vfuncout;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel932;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel932;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel932;
                        }
                        __Vlabel932: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1955__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel933;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel933;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel933;
                        }
                        __Vlabel933: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1956__Vfuncout;
                    if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel934;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel934;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel934;
                            }
                            __Vlabel934: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1957__Vfuncout;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel935;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel935;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel935;
                            }
                            __Vlabel935: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1958__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1959__rready) 
                              << 0x16U));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr);
                }
            } else {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel936;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel936;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel936;
                    }
                    __Vlabel936: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1960__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel937;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel937;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel937;
                        }
                        __Vlabel937: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1961__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__addr);
                    goto __Vlabel927;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2049);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__mid 
                                                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel938;
                                                } else if (
                                                           (1U 
                                                            == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel938;
                                                } else {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel938;
                                                }
                                                __Vlabel938: ;
                                            }
                                        }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1962__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid);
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
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1963__rready) 
                              << 0x16U));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2058);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                                        {
                                            if ((0U 
                                                 == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel939;
                                            } else if (
                                                       (1U 
                                                        == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel939;
                                            } else {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel939;
                                            }
                                            __Vlabel939: ;
                                        }
                                    }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1964__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid);
                }
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel940;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel940;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel940;
                    }
                    __Vlabel940: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1965__Vfuncout;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel941;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel941;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel941;
                    }
                    __Vlabel941: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1966__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2065);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1967__rready) 
                              << 0x16U));
                }
            }
            __Vlabel927: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__d 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__r 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__t 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1945__timed_out;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1968__msg 
            = VL_SFORMATF_NX("S10-P0 M1-RD[%0d] slv=%0d failed",
                             32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__unnamedblk18__DOT__slv) ;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1968__cond 
            = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__t)) 
                & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__r) 
                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r))) 
               & ((0U != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp_r)) 
                  | (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__d 
                     == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__exp)));
        if (VL_LIKELY(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1968__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1968__msg));
        }
        vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat24 
            = (1U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1969__Vfuncout));
        while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat24)) {
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2833);
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat24 
                = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat24 
                   - (IData)(1U));
        }
        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m1_rd__DOT__unnamedblk17__DOT__i);
    }
    vlSelf->__Vfork_40__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2816);
}

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6____Vfork_40__0\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i = 0;
    // Body
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed = 0x11110001U;
    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i = 0U;
    while (VL_GTS_III(32, 0x19U, tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i)) {
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv 
            = (3U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1916__Vfuncout));
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx 
            = ((IData)(0x80U) + VL_MODDIV_III(32, ([&]() {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                            = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s, 0xdU));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                               ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s, 0x11U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                            = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s 
                               ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s, 5U));
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__Vfuncout 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s;
                        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__s;
                    }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1917__Vfuncout), (IData)(0x48U)));
        if ((0U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr 
                = VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx, 2U);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp 
                = (0xb0070000U | vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx);
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r = 0U;
        } else if ((1U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr 
                = ((IData)(0x20000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s1
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r = 0U;
        } else if ((2U == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv)) {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr 
                = ((IData)(0x40000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp 
                = vlSelf->tb_axi_lite_interconnect__DOT__golden_s2
                [(0xffU & vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx)];
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r = 0U;
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr 
                = ((IData)(0x80000000U) + VL_SHIFTL_III(32,32,32, vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__idx, 2U));
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp = 0U;
            vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r = 3U;
        }
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rready_delay 
            = VL_MODDIV_III(32, ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1919__Vfuncout), (IData)(3U));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__prot 
            = (7U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1920__Vfuncout));
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr 
            = vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__addr;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid = 0U;
        {
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata = 0xdeadbeefU;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid = 1U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__prot;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1921__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles = 0U;
            co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                               nullptr, 
                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                               2001);
            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
            {
                if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                 >> 0x18U));
                    goto __Vlabel943;
                } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__mid)) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                 >> 0xfU));
                    goto __Vlabel943;
                } else {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__Vfuncout 
                        = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                 >> 6U));
                    goto __Vlabel943;
                }
                __Vlabel943: ;
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen 
                = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1922__Vfuncout;
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2003);
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
            while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen)) 
                    & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles))) {
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2001);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                     >> 0x18U));
                        goto __Vlabel944;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0xfU));
                        goto __Vlabel944;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 6U));
                        goto __Vlabel944;
                    }
                    __Vlabel944: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_arready__1923__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2003);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
            }
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr = 0U;
            vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__mid 
                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                    = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                          << 0x15U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU] 
                    = (0x1ffffffU & (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                                      >> 0xbU) | ((IData)(
                                                          ((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                                             << 4U) 
                                                            | (QData)((IData)(
                                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                                << 1U) 
                                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid))))) 
                                                           >> 0x20U)) 
                                                  << 0x15U)));
            } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                    = ((0x3fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                          << 6U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                    = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                           >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid))))) 
                                                 >> 0x20U)) 
                                        << 6U)));
            } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__mid)) {
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                    = ((0x7fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                       | ((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                          << 0x17U));
                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                    = ((0xf8000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U]) 
                       | (((IData)((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                << 1U) 
                                                               | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid)))))) 
                           >> 9U) | ((IData)(((((QData)((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__addr)) 
                                                << 4U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__prot) 
                                                                   << 1U) 
                                                                  | (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_ar__1924__valid))))) 
                                              >> 0x20U)) 
                                     << 0x17U)));
            }
            if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__ready_seen))))) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out = 1U;
                VL_WRITEF("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid,
                          32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr);
                goto __Vlabel942;
            }
            if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rready_delay)) {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1925__rready) 
                              << 0x16U));
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2018);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel945;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel945;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel945;
                    }
                    __Vlabel945: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1926__Vfuncout;
                if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen) {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                    << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                              >> 0x18U));
                            goto __Vlabel946;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                    << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                 >> 0xfU));
                            goto __Vlabel946;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__Vfuncout 
                                = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                    << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                 >> 6U));
                            goto __Vlabel946;
                        }
                        __Vlabel946: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1927__Vfuncout;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x16U));
                            goto __Vlabel947;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xdU));
                            goto __Vlabel947;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__Vfuncout 
                                = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 4U));
                            goto __Vlabel947;
                        }
                        __Vlabel947: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1928__Vfuncout;
                }
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2024);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2018);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel948;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel948;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel948;
                        }
                        __Vlabel948: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1929__Vfuncout;
                    if (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                        << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                  >> 0x18U));
                                goto __Vlabel949;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                        << 0x11U) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        >> 0xfU));
                                goto __Vlabel949;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__Vfuncout 
                                    = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                        << 0x1aU) | 
                                       (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                        >> 6U));
                                goto __Vlabel949;
                            }
                            __Vlabel949: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1930__Vfuncout;
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__mid 
                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                        {
                            if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                             >> 0x16U));
                                goto __Vlabel950;
                            } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__mid)) {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xdU));
                                goto __Vlabel950;
                            } else {
                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__Vfuncout 
                                    = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 4U));
                                goto __Vlabel950;
                            }
                            __Vlabel950: ;
                        }
                        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp 
                            = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1931__Vfuncout;
                    }
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2024);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1932__rready) 
                              << 0x16U));
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr);
                }
            } else {
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles = 0U;
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2036);
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x15U));
                        goto __Vlabel951;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xcU));
                        goto __Vlabel951;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__Vfuncout 
                            = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 3U));
                        goto __Vlabel951;
                    }
                    __Vlabel951: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1933__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2038);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                    = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
                while (((~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen)) 
                        & VL_GTS_III(32, 0x3e8U, vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles))) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2036);
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__mid 
                        = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                    {
                        if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                         >> 0x15U));
                            goto __Vlabel952;
                        } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__mid)) {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                         >> 0xcU));
                            goto __Vlabel952;
                        } else {
                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__Vfuncout 
                                = (1U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                         >> 3U));
                            goto __Vlabel952;
                        }
                        __Vlabel952: ;
                    }
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1934__Vfuncout;
                    co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                       nullptr, 
                                                                       "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                       2038);
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles 
                        = ((IData)(1U) + vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__cycles);
                }
                if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__valid_seen))))) {
                    vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out = 1U;
                    VL_WRITEF("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08x\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid,
                              32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__addr);
                    goto __Vlabel942;
                }
                vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0 
                    = (vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rready_delay 
                       - (IData)(1U));
                while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat0)) {
                    co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                       nullptr, 
                                                       "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                       2049);
                    if (VL_UNLIKELY((1U & (~ ([&]() {
                                            vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__mid 
                                                = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                                            {
                                                if (
                                                    (0U 
                                                     == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                            >> 0x15U));
                                                    goto __Vlabel953;
                                                } else if (
                                                           (1U 
                                                            == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__mid)) {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                            >> 0xcU));
                                                    goto __Vlabel953;
                                                } else {
                                                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__Vfuncout 
                                                        = 
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                            >> 3U));
                                                    goto __Vlabel953;
                                                }
                                                __Vlabel953: ;
                                            }
                                        }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1935__Vfuncout)))))) {
                        vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                            = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                        VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid);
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
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__rready = 1U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1936__rready) 
                              << 0x16U));
                }
                co_await vlSelf->__VdlySched.delay(0xfa0ULL, 
                                                   nullptr, 
                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                   2058);
                if (VL_UNLIKELY((1U & (~ ([&]() {
                                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__mid 
                                            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                                        {
                                            if ((0U 
                                                 == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                                        >> 0x15U));
                                                goto __Vlabel954;
                                            } else if (
                                                       (1U 
                                                        == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__mid)) {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                                        >> 0xcU));
                                                goto __Vlabel954;
                                            } else {
                                                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                                        >> 3U));
                                                goto __Vlabel954;
                                            }
                                            __Vlabel954: ;
                                        }
                                    }(), (IData)(vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rvalid__1937__Vfuncout)))))) {
                    vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt 
                        = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__tb_proto_err_cnt);
                    VL_WRITEF("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,32,vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid);
                }
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
                                << 8U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                          >> 0x18U));
                        goto __Vlabel955;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                << 0x11U) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                             >> 0xfU));
                        goto __Vlabel955;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__Vfuncout 
                            = ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                << 0x1aU) | (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                             >> 6U));
                        goto __Vlabel955;
                    }
                    __Vlabel955: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rdata__1938__Vfuncout;
                vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                {
                    if ((0U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
                                     >> 0x16U));
                        goto __Vlabel956;
                    } else if ((1U == vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__mid)) {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
                                     >> 0xdU));
                        goto __Vlabel956;
                    } else {
                        vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__Vfuncout 
                            = (3U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
                                     >> 4U));
                        goto __Vlabel956;
                    }
                    __Vlabel956: ;
                }
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp 
                    = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__get_rresp__1939__Vfuncout;
                co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                                   nullptr, 
                                                                   "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                                   "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                                   2065);
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__rready = 0U;
                vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__mid 
                    = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__mid;
                if ((0U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                        = ((0xffefffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__rready) 
                              << 0x14U));
                } else if ((1U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                        = ((0xffffffdfU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__rready) 
                              << 5U));
                } else if ((2U == vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__mid)) {
                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
                        = ((0xffbfffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
                           | ((IData)(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__drive_rready__1940__rready) 
                              << 0x16U));
                }
            }
            __Vlabel942: ;
        }
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__d 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rdata;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__r 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__rresp;
        vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__t 
            = vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__axi_read__1918__timed_out;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1941__msg 
            = VL_SFORMATF_NX("S10-P0 M0-RD[%0d] slv=%0d failed",
                             32,tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i,
                             32,vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__unnamedblk16__DOT__slv) ;
        vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1941__cond 
            = (((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__t)) 
                & ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__r) 
                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r))) 
               & ((0U != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp_r)) 
                  | (vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__d 
                     == vlSelf->tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__exp)));
        if (VL_LIKELY(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1941__cond)) {
            vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__pass_cnt);
        } else {
            vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt 
                = ((IData)(1U) + vlSelf->tb_axi_lite_interconnect__DOT__fail_cnt);
            VL_WRITEF("  [FAIL] %0t ns : %@\n",64,VL_TIME_UNITED_Q(1000),
                      -9,-1,&(vlSelf->__Vtask_tb_axi_lite_interconnect__DOT__check_cond__1941__msg));
        }
        vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat23 
            = (1U & ([&]() {
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                        = tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed;
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s, 0xdU));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                           ^ VL_SHIFTR_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s, 0x11U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                        = (vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s 
                           ^ VL_SHIFTL_III(32,32,32, vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s, 5U));
                    vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__Vfuncout 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s;
                    tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__seed 
                        = vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__s;
                }(), vlSelf->__Vfunc_tb_axi_lite_interconnect__DOT__next_rand__1942__Vfuncout));
        while (VL_LTS_III(32, 0U, vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat23)) {
            co_await vlSelf->__VtrigSched_hde119e16__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb_axi_lite_interconnect.bus.clk_i)", 
                                                               "axi_top_tb/tb_axi_lite_interconnect.sv", 
                                                               2811);
            vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat23 
                = (vlSelf->tb_axi_lite_interconnect__DOT____Vrepeat23 
                   - (IData)(1U));
        }
        tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i 
            = ((IData)(1U) + tb_axi_lite_interconnect__DOT__unnamedblk3__DOT__unnamedblk14__DOT__th_m0_rd__DOT__unnamedblk15__DOT__i);
    }
    vlSelf->__Vfork_40__sync.done("axi_top_tb/tb_axi_lite_interconnect.sv", 
                                  2794);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___dump_triggers__act(Vtb_axi_lite_interconnect___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_axi_lite_interconnect___024root___eval_triggers__act(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in) 
                                     != (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if__in__1)));
    vlSelf->__VactTriggered.set(1U, (((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.clk_i) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__bus__clk_i__0))) 
                                     | ((~ (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.rst_ni)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__bus__rst_ni__0))));
    vlSelf->__VactTriggered.set(2U, ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.clk_i) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__bus__clk_i__0))));
    vlSelf->__VactTriggered.set(3U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(4U, ((~ (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.clk_i)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__bus__clk_i__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if__in__1 
        = vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in;
    vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__bus__clk_i__0 
        = vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.clk_i;
    vlSelf->__Vtrigprevexpr___TOP__tb_axi_lite_interconnect__DOT__bus__rst_ni__0 
        = vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.rst_ni;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(0U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_axi_lite_interconnect___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_axi_lite_interconnect___024root___act_sequent__TOP__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___act_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__ar_handshake;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__ar_handshake = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_handshake;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_handshake = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_handshake;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_handshake = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_handshake;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_handshake = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_handshake;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_handshake = 0;
    // Body
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
        = ((0x1fULL & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out) 
           | (((QData)((IData)((1U & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_reg))))) 
               << 0x28U) | (((QData)((IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_reg)) 
                             << 0x27U) | ((QData)((IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_reg)) 
                                          << 0x25U))));
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__ar_handshake 
        = (IData)((((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in) 
                    >> 8U) & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                              >> 0x28U)));
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_handshake 
        = (1U & ((IData)((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                          >> 0x27U)) & ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in) 
                                        >> 5U)));
    if (tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__ar_handshake) {
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_next = 1U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_next 
            = (3U & ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in) 
                     >> 6U));
    } else if (tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_handshake) {
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_next = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_next = 0U;
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_next 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_valid_reg;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_next 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__r_resp_reg;
    }
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
        = ((0x1ffffffffe3ULL & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out) 
           | ((QData)((IData)(((4U & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen)) 
                                      << 2U)) | ((2U 
                                                  & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen)) 
                                                     << 1U)) 
                                                 | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen) 
                                                    & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen)))))) 
              << 2U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
        = ((0x1fffffffffcULL & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out) 
           | (IData)((IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_reg)));
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_handshake 
        = (1U & (((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in) 
                  >> 4U) & (IData)((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                    >> 4U))));
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_handshake 
        = (1U & (((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in) 
                  >> 1U) & (IData)((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                    >> 3U))));
    tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_handshake 
        = (1U & ((IData)((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                          >> 2U)) & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in)));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen_next 
        = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen;
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen_next 
        = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen;
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_next 
        = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_reg;
    if (tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_handshake) {
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen_next = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen_next = 0U;
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_next 
            = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_reg;
    } else {
        if (tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_handshake) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__aw_seen_next = 1U;
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__b_resp_next 
                = (3U & ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in) 
                         >> 2U));
        }
        if (tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_handshake) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_error_slave__DOT__w_seen_next = 1U;
        }
    }
}

VL_INLINE_OPT void Vtb_axi_lite_interconnect___024root___act_comb__TOP__0(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___act_comb__TOP__0\n"); );
    // Body
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U] 
        = ((0x3ffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U]) 
           | ((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)) 
                                          & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s0_mode) 
                                             & (0U 
                                                == vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly))) 
                                         | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))))) 
                        << 0x23U) | (((QData)((IData)(
                                                      vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__mem
                                                      [vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q])) 
                                      << 3U) | (QData)((IData)(
                                                               (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q) 
                                                                 << 1U) 
                                                                | (4U 
                                                                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)))))))) 
              << 0x12U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U] 
        = ((0xffc00000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U]) 
           | (((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)) 
                                           & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s0_mode) 
                                              & (0U 
                                                 == vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly))) 
                                          | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))))) 
                         << 0x23U) | (((QData)((IData)(
                                                       vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__mem
                                                       [vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q])) 
                                       << 3U) | (QData)((IData)(
                                                                (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q) 
                                                                  << 1U) 
                                                                 | (4U 
                                                                    == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)))))))) 
               >> 0xeU) | ((IData)(((((QData)((IData)(
                                                      (((0U 
                                                         == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state)) 
                                                        & ((0U 
                                                            == vlSelf->tb_axi_lite_interconnect__DOT__s0_mode) 
                                                           & (0U 
                                                              == vlSelf->tb_axi_lite_interconnect__DOT__s0_ar_dly))) 
                                                       | (2U 
                                                          == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))))) 
                                      << 0x23U) | (
                                                   ((QData)((IData)(
                                                                    vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__mem
                                                                    [vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_idx_q])) 
                                                    << 3U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rresp_q) 
                                                                       << 1U) 
                                                                      | (4U 
                                                                         == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s0_rom__DOT__rd_state))))))) 
                                    >> 0x20U)) << 0x12U)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
        = ((0x3fffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U]) 
           | ((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)) 
                                          & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                                             & (0U 
                                                == vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly))) 
                                         | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))))) 
                        << 0x23U) | (((QData)((IData)(
                                                      vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                                                      [vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q])) 
                                      << 3U) | (QData)((IData)(
                                                               (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q) 
                                                                 << 1U) 
                                                                | (4U 
                                                                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)))))))) 
              << 0xeU));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U] 
        = ((0xfffc0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U]) 
           | (((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)) 
                                           & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                                              & (0U 
                                                 == vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly))) 
                                          | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))))) 
                         << 0x23U) | (((QData)((IData)(
                                                       vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                                                       [vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q])) 
                                       << 3U) | (QData)((IData)(
                                                                (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q) 
                                                                  << 1U) 
                                                                 | (4U 
                                                                    == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)))))))) 
               >> 0x12U) | ((IData)(((((QData)((IData)(
                                                       (((0U 
                                                          == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state)) 
                                                         & ((0U 
                                                             == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                                                            & (0U 
                                                               == vlSelf->tb_axi_lite_interconnect__DOT__s1_ar_dly))) 
                                                        | (2U 
                                                           == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))))) 
                                       << 0x23U) | 
                                      (((QData)((IData)(
                                                        vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__mem
                                                        [vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_idx_q])) 
                                        << 3U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rresp_q) 
                                                                   << 1U) 
                                                                  | (4U 
                                                                     == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__rd_state))))))) 
                                     >> 0x20U)) << 0xeU)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U] 
        = ((0x1fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U]) 
           | ((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)) 
                                          & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                                             & (0U 
                                                == vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly))) 
                                         | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))))) 
                        << 0x23U) | (((QData)((IData)(
                                                      vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                                                      [vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q])) 
                                      << 3U) | (QData)((IData)(
                                                               (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q) 
                                                                 << 1U) 
                                                                | (4U 
                                                                   == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)))))))) 
              << 5U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
        = ((0xfffffe00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U]) 
           | (((IData)((((QData)((IData)((((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)) 
                                           & ((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                                              & (0U 
                                                 == vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly))) 
                                          | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))))) 
                         << 0x23U) | (((QData)((IData)(
                                                       vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                                                       [vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q])) 
                                       << 3U) | (QData)((IData)(
                                                                (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q) 
                                                                  << 1U) 
                                                                 | (4U 
                                                                    == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)))))))) 
               >> 0x1bU) | ((IData)(((((QData)((IData)(
                                                       (((0U 
                                                          == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state)) 
                                                         & ((0U 
                                                             == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                                                            & (0U 
                                                               == vlSelf->tb_axi_lite_interconnect__DOT__s2_ar_dly))) 
                                                        | (2U 
                                                           == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))))) 
                                       << 0x23U) | 
                                      (((QData)((IData)(
                                                        vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__mem
                                                        [vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_idx_q])) 
                                        << 3U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rresp_q) 
                                                                   << 1U) 
                                                                  | (4U 
                                                                     == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__rd_state))))))) 
                                     >> 0x20U)) << 5U)));
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__awready_o 
        = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state)) 
           & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_done_q)) 
              & (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                  & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_aw_dly)) 
                 | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_armed_q) 
                    & (0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__aw_cnt)))));
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__awready_o 
        = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state)) 
           & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_done_q)) 
              & (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                  & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_aw_dly)) 
                 | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_armed_q) 
                    & (0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__aw_cnt)))));
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__wready_o 
        = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state)) 
           & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_done_q)) 
              & (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_mode) 
                  & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s1_w_dly)) 
                 | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_armed_q) 
                    & (0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__w_cnt)))));
    vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__wready_o 
        = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state)) 
           & ((~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_done_q)) 
              & (((0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_mode) 
                  & (0U == vlSelf->tb_axi_lite_interconnect__DOT__s2_w_dly)) 
                 | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_armed_q) 
                    & (0U == vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__w_cnt)))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
        = ((0xffffdfffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U]) 
           | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__awready_o) 
              << 0xdU));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U] 
        = ((0xffffffefU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U]) 
           | ((IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__awready_o) 
              << 4U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
        = ((0xffffe1ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U]) 
           | (0xfffffe00U & (((IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s1_sram__wready_o) 
                              << 0xcU) | (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__bresp_q) 
                                           << 0xaU) 
                                          | ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s1_sram__DOT__gen_rw__DOT__wr_state)) 
                                             << 9U)))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U] 
        = ((0xfffffff0U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U]) 
           | (((IData)(vlSelf->tb_axi_lite_interconnect__DOT____Vcellout__u_s2_apb__wready_o) 
               << 3U) | (((IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__bresp_q) 
                          << 1U) | (2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__u_s2_apb__DOT__gen_rw__DOT__wr_state)))));
}

extern const VlUnpacked<CData/*2:0*/, 8> Vtb_axi_lite_interconnect__ConstPool__TABLE_h4a0eea04_0;
extern const VlWide<9>/*287:0*/ Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0;
extern const VlWide<8>/*255:0*/ Vtb_axi_lite_interconnect__ConstPool__CONST_h9513bbd8_0;

VL_INLINE_OPT void Vtb_axi_lite_interconnect___024root___act_comb__TOP__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___act_comb__TOP__1\n"); );
    // Init
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__dec_addr_in;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__dec_addr_in = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__ar_handshake;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__ar_handshake = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__r_handshake;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__r_handshake = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_arvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_arvalid = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_arready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_arready = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_rready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_rready = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_rvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_rvalid = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata = 0;
    CData/*2:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot = 0;
    CData/*1:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__b_handshake;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__b_handshake = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_complete;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_complete = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_complete;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_complete = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_awvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_awvalid = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_awready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_awready = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_wvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_wvalid = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_wready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_wready = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_bready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_bready = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_bvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_bvalid = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__dec_addr_in;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__dec_addr_in = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr = 0;
    IData/*31:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata = 0;
    CData/*2:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot = 0;
    CData/*3:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb = 0;
    CData/*1:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bresp;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bresp = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awready = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wready = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bvalid;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bvalid = 0;
    CData/*0:0*/ tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bready;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bready = 0;
    CData/*2:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*2:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    VlWide<8>/*254:0*/ TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in;
    VL_ZERO_W(255, TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in);
    VlWide<9>/*257:0*/ TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out;
    VL_ZERO_W(258, TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out);
    VlWide<6>/*162:0*/ TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in;
    VL_ZERO_W(163, TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in);
    VlWide<8>/*233:0*/ TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out;
    VL_ZERO_W(234, TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out);
    // Body
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[0U] 
        = (IData)((((QData)((IData)((1U & (IData)((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                                   >> 0x28U))))) 
                    << 0x23U) | (((QData)((IData)((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                                   >> 5U))) 
                                  << 3U) | (QData)((IData)(
                                                           ((6U 
                                                             & ((IData)(
                                                                        (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                                                         >> 0x25U)) 
                                                                << 1U)) 
                                                            | (1U 
                                                               & (IData)(
                                                                         (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                                                          >> 0x27U)))))))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[1U] 
        = (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U])) 
                                        << 0x1bU) | 
                                       ((QData)((IData)(
                                                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U])) 
                                        >> 5U)))) << 4U) 
           | (IData)(((((QData)((IData)((1U & (IData)(
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                                       >> 0x28U))))) 
                        << 0x23U) | (((QData)((IData)(
                                                      (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                                       >> 5U))) 
                                      << 3U) | (QData)((IData)(
                                                               ((6U 
                                                                 & ((IData)(
                                                                            (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                                                             >> 0x25U)) 
                                                                    << 1U)) 
                                                                | (1U 
                                                                   & (IData)(
                                                                             (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                                                              >> 0x27U)))))))) 
                      >> 0x20U)));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[2U] 
        = (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U])) 
                                        << 0x1bU) | 
                                       ((QData)((IData)(
                                                        vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U])) 
                                        >> 5U)))) >> 0x1cU) 
           | (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                           vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                           << 0x12U) 
                                          | ((QData)((IData)(
                                                             vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U])) 
                                             >> 0xeU)))) 
               << 8U) | ((IData)(((0xfffffffffULL & 
                                   (((QData)((IData)(
                                                     vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U])) 
                                     << 0x1bU) | ((QData)((IData)(
                                                                  vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U])) 
                                                  >> 5U))) 
                                  >> 0x20U)) << 4U)));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[3U] 
        = (((0xfU & ((IData)((0xfffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                                 << 0x12U) 
                                                | ((QData)((IData)(
                                                                   vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U])) 
                                                   >> 0xeU)))) 
                     >> 0x18U)) | ((IData)(((0xfffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U])) 
                                                 << 0x1bU) 
                                                | ((QData)((IData)(
                                                                   vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U])) 
                                                   >> 5U))) 
                                            >> 0x20U)) 
                                   >> 0x1cU)) | (((IData)(
                                                          (0xfffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                               << 0xeU) 
                                                              | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                                                 >> 0x12U)))) 
                                                  << 0xcU) 
                                                 | ((0xf0U 
                                                     & ((IData)(
                                                                (0xfffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                                                     << 0x12U) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U])) 
                                                                       >> 0xeU)))) 
                                                        >> 0x18U)) 
                                                    | ((IData)(
                                                               ((0xfffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                                                     << 0x12U) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U])) 
                                                                       >> 0xeU))) 
                                                                >> 0x20U)) 
                                                       << 8U))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
        = ((0xfU & (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                                 vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                 << 0xeU) 
                                                | ((QData)((IData)(
                                                                   vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                                   >> 0x12U)))) 
                     >> 0x14U) | ((IData)(((0xfffffffffULL 
                                            & (((QData)((IData)(
                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                                << 0x12U) 
                                               | ((QData)((IData)(
                                                                  vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U])) 
                                                  >> 0xeU))) 
                                           >> 0x20U)) 
                                  >> 0x18U))) | (((IData)(
                                                          (0x1fffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U])) 
                                                               << 0xaU) 
                                                              | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                                 >> 0x16U)))) 
                                                  << 0x10U) 
                                                 | ((0xff0U 
                                                     & ((IData)(
                                                                (0xfffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                                     << 0xeU) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                                                       >> 0x12U)))) 
                                                        >> 0x14U)) 
                                                    | ((IData)(
                                                               ((0xfffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                                     << 0xeU) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                                                       >> 0x12U))) 
                                                                >> 0x20U)) 
                                                       << 0xcU))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
        = ((0xfU & (((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                                  vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U])) 
                                                  << 0xaU) 
                                                 | ((QData)((IData)(
                                                                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                    >> 0x16U)))) 
                     >> 0x10U) | ((IData)(((0xfffffffffULL 
                                            & (((QData)((IData)(
                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                << 0xeU) 
                                               | ((QData)((IData)(
                                                                  vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[2U])) 
                                                  >> 0x12U))) 
                                           >> 0x20U)) 
                                  >> 0x14U))) | (((IData)(
                                                          (0x1fffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U])) 
                                                               << 0x1bU) 
                                                              | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U])) 
                                                                 >> 5U)))) 
                                                  << 0x15U) 
                                                 | ((0xfff0U 
                                                     & ((IData)(
                                                                (0x1fffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U])) 
                                                                     << 0xaU) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                                       >> 0x16U)))) 
                                                        >> 0x10U)) 
                                                    | ((IData)(
                                                               ((0x1fffffffffULL 
                                                                 & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U])) 
                                                                     << 0xaU) 
                                                                    | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                                       >> 0x16U))) 
                                                                >> 0x20U)) 
                                                       << 0x10U))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
        = ((0xfU & (((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                                  vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U])) 
                                                  << 0x1bU) 
                                                 | ((QData)((IData)(
                                                                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U])) 
                                                    >> 5U)))) 
                     >> 0xbU) | ((IData)(((0x1fffffffffULL 
                                           & (((QData)((IData)(
                                                               vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U])) 
                                               << 0xaU) 
                                              | ((QData)((IData)(
                                                                 vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[3U])) 
                                                 >> 0x16U))) 
                                          >> 0x20U)) 
                                 >> 0x10U))) | (((IData)(
                                                         (0x1fffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU])) 
                                                              << 0xcU) 
                                                             | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU])) 
                                                                >> 0x14U)))) 
                                                 << 0x1aU) 
                                                | ((0x1ffff0U 
                                                    & ((IData)(
                                                               (0x1fffffffffULL 
                                                                & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U])) 
                                                                    << 0x1bU) 
                                                                   | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U])) 
                                                                      >> 5U)))) 
                                                       >> 0xbU)) 
                                                   | ((IData)(
                                                              ((0x1fffffffffULL 
                                                                & (((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U])) 
                                                                    << 0x1bU) 
                                                                   | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U])) 
                                                                      >> 5U))) 
                                                               >> 0x20U)) 
                                                      << 0x15U))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[7U] 
        = ((0xfU & (((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                                  vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU])) 
                                                  << 0xcU) 
                                                 | ((QData)((IData)(
                                                                    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU])) 
                                                    >> 0x14U)))) 
                     >> 6U) | ((IData)(((0x1fffffffffULL 
                                         & (((QData)((IData)(
                                                             vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U])) 
                                             << 0x1bU) 
                                            | ((QData)((IData)(
                                                               vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U])) 
                                               >> 5U))) 
                                        >> 0x20U)) 
                               >> 0xbU))) | ((0x3fffff0U 
                                              & ((IData)(
                                                         (0x1fffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU])) 
                                                              << 0xcU) 
                                                             | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU])) 
                                                                >> 0x14U)))) 
                                                 >> 6U)) 
                                             | ((IData)(
                                                        ((0x1fffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xbU])) 
                                                              << 0xcU) 
                                                             | ((QData)((IData)(
                                                                                vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU])) 
                                                                >> 0x14U))) 
                                                         >> 0x20U)) 
                                                << 0x1aU)));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
        = ((((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
              << 0x14U) | (0xf8000U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[4U] 
                                       >> 0xcU))) | 
            ((0x7c00U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[1U] 
                         << 1U)) | ((0x3e0U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0U] 
                                               << 5U)) 
                                    | (0x18U & ((IData)(
                                                        (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                                         >> 3U)) 
                                                << 3U))))) 
           | ((6U & ((IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out) 
                     << 1U)) | (1U & (IData)((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.out 
                                              >> 2U)))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[1U] 
        = ((7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
                  >> 0xcU)) | ((0x7ff8U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
                                           >> 0xcU)) 
                               | ((vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
                                   << 0x14U) | (0xf8000U 
                                                & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[5U] 
                                                   >> 0xcU)))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[2U] 
        = ((7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
                  >> 0xcU)) | ((0xfe000000U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                                               << 0xfU)) 
                               | ((0x7ff8U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
                                              >> 0xcU)) 
                                  | (0x1ff8000U & (
                                                   (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[7U] 
                                                    << 0x14U) 
                                                   | (0xf8000U 
                                                      & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[6U] 
                                                         >> 0xcU)))))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[3U] 
        = ((7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                  >> 0x11U)) | (((0x1ff8000U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
                                                << 0xfU)) 
                                 | (0x7ff8U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[8U] 
                                               >> 0x11U))) 
                                | (0xfe000000U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
                                                  << 0xfU))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[4U] 
        = ((7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
                  >> 0x11U)) | (((0x1ff8000U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                                                << 0xfU)) 
                                 | (0x7ff8U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[9U] 
                                               >> 0x11U))) 
                                | (0xfe000000U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                                                  << 0xfU))));
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[5U] 
        = (7U & (vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.in[0xaU] 
                 >> 0x11U));
    if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_rready 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                     >> 0x1aU));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_arvalid 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                     >> 0x1bU));
    } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_rready 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                     >> 0x15U));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_arvalid 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                     >> 0x16U));
    } else {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_rready 
            = (1U & ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg)) 
                     && (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                               >> 0x10U))));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_arvalid 
            = (1U & ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg)) 
                     && (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                               >> 0x11U))));
    }
    if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
        if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
            tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_rvalid 
                = (1U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[0U]);
            tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_arready 
                = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[1U] 
                         >> 3U));
        } else {
            tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_rvalid 
                = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[1U] 
                         >> 4U));
            tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_arready 
                = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[2U] 
                         >> 7U));
        }
    } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_rvalid 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[2U] 
                     >> 8U));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_arready 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[3U] 
                     >> 0xbU));
    } else {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_rvalid 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[3U] 
                     >> 0xcU));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_arready 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                     >> 0xfU));
    }
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__r_handshake 
        = ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_rready) 
           & (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_rvalid));
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__ar_handshake 
        = ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_m_arvalid) 
           & (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_s_arready));
    __Vtableidx1 = ((4U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                           >> 0xfU)) | ((2U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                                               >> 0x15U)) 
                                        | (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                                                 >> 0x1bU))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if.out 
        = Vtb_axi_lite_interconnect__ConstPool__TABLE_h4a0eea04_0
        [__Vtableidx1];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0[0U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0[1U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0[2U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0[3U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[4U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0[4U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0[5U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0[6U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[7U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0[7U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h8599945e_0[8U];
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid = 0U;
    if ((0U != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state))) {
        if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state))) {
            if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr 
                    = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[7U] 
                        << 1U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                                  >> 0x1fU));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot 
                    = (7U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                             >> 0x1cU));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                             >> 0x1bU));
            } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr 
                    = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                        << 6U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                                  >> 0x1aU));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot 
                    = (7U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                             >> 0x17U));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                             >> 0x16U));
            } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr 
                    = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                        << 0xbU) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                                    >> 0x15U));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot 
                    = (7U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                             >> 0x12U));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                             >> 0x11U));
            } else {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr = 0U;
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot = 0U;
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid = 0U;
            }
            if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
                if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U] 
                        = ((7U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U]) 
                           | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                   << 1U) 
                                                                  | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid)))))) 
                              << 3U));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U] 
                        = ((0xffffff80U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U]) 
                           | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                    << 1U) 
                                                                   | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid)))))) 
                               >> 0x1dU) | ((IData)(
                                                    ((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                          << 1U) 
                                                                         | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid))))) 
                                                     >> 0x20U)) 
                                            << 3U)));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[1U] 
                                 >> 3U));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U] 
                        = ((0xfffffffcU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U]) 
                           | (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__err_resp_reg));
                } else {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U] 
                        = ((0xffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U]) 
                           | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                   << 1U) 
                                                                  | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid)))))) 
                              << 8U));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U] 
                        = ((0xfffff000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U]) 
                           | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                    << 1U) 
                                                                   | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid)))))) 
                               >> 0x18U) | ((IData)(
                                                    ((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                          << 1U) 
                                                                         | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid))))) 
                                                     >> 0x20U)) 
                                            << 8U)));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[2U] 
                                 >> 7U));
                }
            } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U] 
                    = ((0x1fffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U]) 
                       | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                               << 1U) 
                                                              | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid)))))) 
                          << 0xdU));
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U] 
                    = ((0xfffe0000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U]) 
                       | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                << 1U) 
                                                               | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid)))))) 
                           >> 0x13U) | ((IData)(((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(
                                                                    (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                      << 1U) 
                                                                     | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid))))) 
                                                 >> 0x20U)) 
                                        << 0xdU)));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[3U] 
                             >> 0xbU));
            } else {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U] 
                    = ((0x3ffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U]) 
                       | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                    << 4U) | (QData)((IData)(
                                                             (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                               << 1U) 
                                                              | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid)))))) 
                          << 0x12U));
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[4U] 
                    = ((0xffc00000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[4U]) 
                       | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                     << 4U) | (QData)((IData)(
                                                              (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                << 1U) 
                                                               | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid)))))) 
                           >> 0xeU) | ((IData)(((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_araddr)) 
                                                  << 4U) 
                                                 | (QData)((IData)(
                                                                   (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arprot) 
                                                                     << 1U) 
                                                                    | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arvalid))))) 
                                                >> 0x20U)) 
                                       << 0x12U)));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                             >> 0xfU));
            }
            if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U] 
                    = ((1U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U]) 
                       | (3U & ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready) 
                                << 1U)));
            } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U] 
                    = ((0xdfffffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U]) 
                       | ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready) 
                          << 0x1dU));
            } else {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U] 
                    = ((0xfdffffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U]) 
                       | (((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg)) 
                           && (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_arready)) 
                          << 0x19U));
            }
        } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state))) {
            if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
                if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata 
                        = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[1U] 
                            << 0x1dU) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[0U] 
                                         >> 3U));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp 
                        = (3U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[0U] 
                                 >> 1U));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid 
                        = (1U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[0U]);
                } else {
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata 
                        = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[2U] 
                            << 0x19U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[1U] 
                                         >> 7U));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp 
                        = (3U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[1U] 
                                 >> 5U));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[1U] 
                                 >> 4U));
                }
            } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata 
                    = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[3U] 
                        << 0x15U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[2U] 
                                     >> 0xbU));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp 
                    = (3U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[2U] 
                             >> 9U));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[2U] 
                             >> 8U));
            } else {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata 
                    = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                        << 0x11U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[3U] 
                                     >> 0xfU));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp 
                    = (3U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[3U] 
                             >> 0xdU));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[3U] 
                             >> 0xcU));
            }
            if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U] 
                    = ((0x3fffffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U]) 
                       | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                    << 3U) | (QData)((IData)(
                                                             (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                               << 1U) 
                                                              | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid)))))) 
                          << 0x1eU));
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[7U] 
                    = (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                  << 3U) | (QData)((IData)(
                                                           (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                             << 1U) 
                                                            | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid)))))) 
                        >> 2U) | ((IData)(((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                             << 3U) 
                                            | (QData)((IData)(
                                                              (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                                << 1U) 
                                                               | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid))))) 
                                           >> 0x20U)) 
                                  << 0x1eU));
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U] 
                    = ((2U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U]) 
                       | (3U & ((IData)(((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                           << 3U) | (QData)((IData)(
                                                                    (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                                      << 1U) 
                                                                     | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid))))) 
                                         >> 0x20U)) 
                                >> 2U)));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                             >> 0x1aU));
            } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U] 
                    = ((0x3ffffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U]) 
                       | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                    << 3U) | (QData)((IData)(
                                                             (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                               << 1U) 
                                                              | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid)))))) 
                          << 0x1aU));
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U] 
                    = ((0xe0000000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U]) 
                       | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                     << 3U) | (QData)((IData)(
                                                              (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                                << 1U) 
                                                               | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid)))))) 
                           >> 6U) | ((IData)(((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                                << 3U) 
                                               | (QData)((IData)(
                                                                 (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                                   << 1U) 
                                                                  | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid))))) 
                                              >> 0x20U)) 
                                     << 0x1aU)));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                             >> 0x15U));
            } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_master_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[4U] 
                    = ((0x3fffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[4U]) 
                       | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                    << 3U) | (QData)((IData)(
                                                             (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                               << 1U) 
                                                              | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid)))))) 
                          << 0x16U));
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U] 
                    = ((0xfe000000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U]) 
                       | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                     << 3U) | (QData)((IData)(
                                                              (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                                << 1U) 
                                                               | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid)))))) 
                           >> 0xaU) | ((IData)(((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rdata)) 
                                                  << 3U) 
                                                 | (QData)((IData)(
                                                                   (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rresp) 
                                                                     << 1U) 
                                                                    | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rvalid))))) 
                                                >> 0x20U)) 
                                       << 0x16U)));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                             >> 0x10U));
            } else {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U] 
                    = (0x3fffffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U]);
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[7U] = 0U;
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U] 
                    = (2U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U]);
                tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready = 0U;
            }
            if ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
                if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U] 
                        = ((0xfffffffbU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U]) 
                           | ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready) 
                              << 2U));
                } else {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U] 
                        = ((0xffffff7fU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U]) 
                           | ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready) 
                              << 7U));
                }
            } else if ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__active_slave_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U] 
                    = ((0xffffefffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U]) 
                       | ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready) 
                          << 0xcU));
            } else {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U] 
                    = ((0xfffdffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U]) 
                       | ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__sel_rready) 
                          << 0x11U));
            }
        }
    }
    if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg))) {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_bready 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[2U] 
                     >> 0x19U));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_wvalid 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[2U] 
                     >> 0x1aU));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_awvalid 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[3U] 
                     >> 0x1fU));
    } else {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_bready 
            = (1U & ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg)) 
                     && (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                               >> 0xfU))));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_wvalid 
            = (1U & ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg)) 
                     && (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                               >> 0x10U))));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_awvalid 
            = (1U & ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg)) 
                     && (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[1U] 
                               >> 0x15U))));
    }
    if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_bvalid 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                     >> 0xaU));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_wready 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                     >> 0xdU));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_awready 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                     >> 0xeU));
    } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_bvalid 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                     >> 5U));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_wready 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                     >> 8U));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_awready 
            = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                     >> 9U));
    } else {
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_bvalid 
            = (1U & ((3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg)) 
                     && (1U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U])));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_wready 
            = (1U & ((3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg)) 
                     && (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                               >> 3U))));
        tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_awready 
            = (1U & ((3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg)) 
                     && (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                               >> 4U))));
    }
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__b_handshake 
        = ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_bready) 
           & (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_bvalid));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_handshake 
        = (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_wvalid) 
            & (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_wready)) 
           & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_done_reg)));
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_complete 
        = ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_done_reg) 
           | (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_handshake));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_handshake 
        = (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_m_awvalid) 
            & (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_s_awready)) 
           & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_done_reg)));
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_complete 
        = ((IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_done_reg) 
           | (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_handshake));
    __Vtableidx2 = ((2U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[1U] 
                           >> 0x14U)) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[3U] 
                                         >> 0x1fU));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if.out 
        = Vtb_axi_lite_interconnect__ConstPool__TABLE_h4a0eea04_0
        [__Vtableidx2];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[0U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h9513bbd8_0[0U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[1U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h9513bbd8_0[1U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[2U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h9513bbd8_0[2U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[3U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h9513bbd8_0[3U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h9513bbd8_0[4U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h9513bbd8_0[5U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[6U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h9513bbd8_0[6U];
    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U] 
        = Vtb_axi_lite_interconnect__ConstPool__CONST_h9513bbd8_0[7U];
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awready = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wready = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bready = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bresp = 0U;
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bvalid = 0U;
    if ((0U != (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state))) {
        if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state))) {
            if ((1U & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_done_reg)))) {
                if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg))) {
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr 
                        = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[5U] 
                            << 0x1dU) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[4U] 
                                         >> 3U));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot 
                        = (7U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[4U]);
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid 
                        = (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[3U] 
                           >> 0x1fU);
                } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg))) {
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr 
                        = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[2U] 
                            << 7U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[1U] 
                                      >> 0x19U));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot 
                        = (7U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[1U] 
                                 >> 0x16U));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[1U] 
                                 >> 0x15U));
                } else {
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr = 0U;
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot = 0U;
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid = 0U;
                }
                if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U] 
                        = ((0xfffffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U]) 
                           | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot) 
                                                                   << 1U) 
                                                                  | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid)))))) 
                              << 0x1cU));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[6U] 
                        = (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr)) 
                                      << 4U) | (QData)((IData)(
                                                               (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot) 
                                                                 << 1U) 
                                                                | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid)))))) 
                            >> 4U) | ((IData)(((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr)) 
                                                 << 4U) 
                                                | (QData)((IData)(
                                                                  (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot) 
                                                                    << 1U) 
                                                                   | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid))))) 
                                               >> 0x20U)) 
                                      << 0x1cU));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awready 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                                 >> 0xeU));
                } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[3U] 
                        = ((0x3ffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[3U]) 
                           | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot) 
                                                                   << 1U) 
                                                                  | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid)))))) 
                              << 0x12U));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U] 
                        = ((0xffc00000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U]) 
                           | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot) 
                                                                    << 1U) 
                                                                   | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid)))))) 
                               >> 0xeU) | ((IData)(
                                                   ((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr)) 
                                                      << 4U) 
                                                     | (QData)((IData)(
                                                                       (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot) 
                                                                         << 1U) 
                                                                        | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid))))) 
                                                    >> 0x20U)) 
                                           << 0x12U)));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awready 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                                 >> 9U));
                } else if ((3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[1U] 
                        = ((0xffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[1U]) 
                           | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr)) 
                                        << 4U) | (QData)((IData)(
                                                                 (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot) 
                                                                   << 1U) 
                                                                  | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid)))))) 
                              << 8U));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[2U] 
                        = ((0xfffff000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[2U]) 
                           | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr)) 
                                         << 4U) | (QData)((IData)(
                                                                  (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot) 
                                                                    << 1U) 
                                                                   | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid)))))) 
                               >> 0x18U) | ((IData)(
                                                    ((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awaddr)) 
                                                       << 4U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awprot) 
                                                                          << 1U) 
                                                                         | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awvalid))))) 
                                                     >> 0x20U)) 
                                            << 8U)));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awready 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                                 >> 4U));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[0U] 
                        = ((0xfffffffcU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[0U]) 
                           | (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__err_resp_reg));
                } else {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U] 
                        = (0xfffffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U]);
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[6U] = 0U;
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awready = 0U;
                }
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U] 
                    = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg))
                        ? ((0x1ffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U]) 
                           | (0x3ffU & ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awready) 
                                        << 9U))) : 
                       ((0x3efU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U]) 
                        | (0x3ffU & (((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg)) 
                                      && (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_awready)) 
                                     << 4U))));
            }
            if ((1U & (~ (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_done_reg)))) {
                if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg))) {
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata 
                        = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[3U] 
                            << 1U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[2U] 
                                      >> 0x1fU));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb 
                        = (0xfU & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[2U] 
                                   >> 0x1bU));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[2U] 
                                 >> 0x1aU));
                } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg))) {
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata 
                        = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[1U] 
                            << 0xbU) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                                        >> 0x15U));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb 
                        = (0xfU & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                                   >> 0x11U));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                                 >> 0x10U));
                } else {
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata = 0U;
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb = 0U;
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid = 0U;
                }
                if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U] 
                        = ((0x7fffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U]) 
                           | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata)) 
                                        << 5U) | (QData)((IData)(
                                                                 (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb) 
                                                                   << 1U) 
                                                                  | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid)))))) 
                              << 0x17U));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U] 
                        = ((0xf0000000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U]) 
                           | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata)) 
                                         << 5U) | (QData)((IData)(
                                                                  (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb) 
                                                                    << 1U) 
                                                                   | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid)))))) 
                               >> 9U) | ((IData)(((
                                                   ((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata)) 
                                                    << 5U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb) 
                                                                       << 1U) 
                                                                      | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid))))) 
                                                  >> 0x20U)) 
                                         << 0x17U)));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wready 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                                 >> 0xdU));
                } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[2U] 
                        = ((0x1fffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[2U]) 
                           | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata)) 
                                        << 5U) | (QData)((IData)(
                                                                 (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb) 
                                                                   << 1U) 
                                                                  | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid)))))) 
                              << 0xdU));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[3U] 
                        = ((0xfffc0000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[3U]) 
                           | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata)) 
                                         << 5U) | (QData)((IData)(
                                                                  (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb) 
                                                                    << 1U) 
                                                                   | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid)))))) 
                               >> 0x13U) | ((IData)(
                                                    ((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata)) 
                                                       << 5U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb) 
                                                                          << 1U) 
                                                                         | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid))))) 
                                                     >> 0x20U)) 
                                            << 0xdU)));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wready 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                                 >> 8U));
                } else if ((3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[0U] 
                        = ((7U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[0U]) 
                           | ((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata)) 
                                        << 5U) | (QData)((IData)(
                                                                 (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb) 
                                                                   << 1U) 
                                                                  | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid)))))) 
                              << 3U));
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[1U] 
                        = ((0xffffff00U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[1U]) 
                           | (((IData)((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata)) 
                                         << 5U) | (QData)((IData)(
                                                                  (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb) 
                                                                    << 1U) 
                                                                   | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid)))))) 
                               >> 0x1dU) | ((IData)(
                                                    ((((QData)((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wdata)) 
                                                       << 5U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wstrb) 
                                                                          << 1U) 
                                                                         | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wvalid))))) 
                                                     >> 0x20U)) 
                                            << 3U)));
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wready 
                        = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                                 >> 3U));
                } else {
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U] 
                        = (0x7fffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U]);
                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U] 
                        = (0xf0000000U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U]);
                    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wready = 0U;
                }
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U] 
                    = ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg))
                        ? ((0x2ffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U]) 
                           | (0x3ffU & ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wready) 
                                        << 8U))) : 
                       ((0x3f7U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U]) 
                        | (0x3ffU & (((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg)) 
                                      && (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_wready)) 
                                     << 3U))));
            }
        } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state))) {
            if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bresp 
                    = (3U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                             >> 0xbU));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bvalid 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                             >> 0xaU));
            } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bresp 
                    = (3U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                             >> 6U));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bvalid 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                             >> 5U));
            } else if ((3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bresp 
                    = (3U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                             >> 1U));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bvalid 
                    = (1U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U]);
            } else {
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bresp = 0U;
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bvalid = 0U;
            }
            if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U] 
                    = ((0x31fU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U]) 
                       | (0x3e0U & (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bresp) 
                                     << 6U) | ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bvalid) 
                                               << 5U))));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bready 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[2U] 
                             >> 0x19U));
            } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_master_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U] 
                    = ((0x3f8U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U]) 
                       | (0x3ffU & (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bresp) 
                                     << 1U) | (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bvalid))));
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bready 
                    = (1U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[0U] 
                             >> 0xfU));
            } else {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U] 
                    = (0x3f8U & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U]);
                tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bready = 0U;
            }
            if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U] 
                    = ((0xffbfffffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U]) 
                       | ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bready) 
                          << 0x16U));
            } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg))) {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[2U] 
                    = ((0xffffefffU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[2U]) 
                       | ((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bready) 
                          << 0xcU));
            } else {
                TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[0U] 
                    = ((0xfffffffbU & TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[0U]) 
                       | (((3U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__active_slave_reg)) 
                           && (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__sel_bready)) 
                          << 2U));
            }
        }
    }
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__next_state 
        = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state;
    if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state))) {
        if ((4U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if.out))) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__next_state = 1U;
        }
    } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state))) {
        if (tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__ar_handshake) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__present_state))) {
        if (tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__r_handshake) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__next_state = 0U;
        }
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__next_state = 0U;
    }
    tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__dec_addr_in 
        = ((0U == (3U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if.out)))
            ? ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[7U] 
                << 1U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                          >> 0x1fU)) : ((1U == (3U 
                                                & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if.out)))
                                         ? ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[6U] 
                                             << 6U) 
                                            | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                                               >> 0x1aU))
                                         : ((2U == 
                                             (3U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if.out)))
                                             ? ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[5U] 
                                                 << 0xbU) 
                                                | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__in[4U] 
                                                   >> 0x15U))
                                             : 0U)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
        = ((0x1fffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU]) 
           | ((IData)((0xfffffffffULL & (((QData)((IData)(
                                                          TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U])) 
                                          << 0x22U) 
                                         | (((QData)((IData)(
                                                             TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[7U])) 
                                             << 2U) 
                                            | ((QData)((IData)(
                                                               TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U])) 
                                               >> 0x1eU))))) 
              << 0x15U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xbU] 
        = (0x1ffffffU & (((IData)((0xfffffffffULL & 
                                   (((QData)((IData)(
                                                     TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U])) 
                                     << 0x22U) | (((QData)((IData)(
                                                                   TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[7U])) 
                                                   << 2U) 
                                                  | ((QData)((IData)(
                                                                     TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U])) 
                                                     >> 0x1eU))))) 
                          >> 0xbU) | ((IData)(((0xfffffffffULL 
                                                & (((QData)((IData)(
                                                                    TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[8U])) 
                                                    << 0x22U) 
                                                   | (((QData)((IData)(
                                                                       TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[7U])) 
                                                       << 2U) 
                                                      | ((QData)((IData)(
                                                                         TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U])) 
                                                         >> 0x1eU)))) 
                                               >> 0x20U)) 
                                      << 0x15U)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
        = ((0xfffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U]) 
           | ((IData)((0xfffffffffULL & (((QData)((IData)(
                                                          TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U])) 
                                          << 6U) | 
                                         ((QData)((IData)(
                                                          TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U])) 
                                          >> 0x1aU)))) 
              << 0xcU));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
        = ((0xffff0000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU]) 
           | (((IData)((0xfffffffffULL & (((QData)((IData)(
                                                           TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U])) 
                                           << 6U) | 
                                          ((QData)((IData)(
                                                           TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U])) 
                                           >> 0x1aU)))) 
               >> 0x14U) | ((IData)(((0xfffffffffULL 
                                      & (((QData)((IData)(
                                                          TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[6U])) 
                                          << 6U) | 
                                         ((QData)((IData)(
                                                          TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U])) 
                                          >> 0x1aU))) 
                                     >> 0x20U)) << 0xcU)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
        = ((0x1ffffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U]) 
           | (0xfe000000U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U] 
                             << 0xdU)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[6U] 
        = (((0x1ffe000U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U] 
                           << 0xdU)) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U] 
                                        >> 0x13U)) 
           | (0xfe000000U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U] 
                             << 0xdU)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[7U] 
        = (((0x1ffe000U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[4U] 
                           << 0xdU)) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[3U] 
                                        >> 0x13U)) 
           | (0xfe000000U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[4U] 
                             << 0xdU)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[8U] 
        = (((0x1ffe000U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U] 
                           << 0xdU)) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[4U] 
                                        >> 0x13U)) 
           | (0xfe000000U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U] 
                             << 0xdU)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
        = ((0xffffff80U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U]) 
           | (0x7fU & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[5U] 
                       >> 0x13U)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
        = ((0x3ffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U]) 
           | ((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                           TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U])) 
                                           << 0x19U) 
                                          | ((QData)((IData)(
                                                             TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U])) 
                                             >> 7U)))) 
              << 0xaU));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
        = ((0xffff8000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U]) 
           | (((IData)((0x1fffffffffULL & (((QData)((IData)(
                                                            TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U])) 
                                            << 0x19U) 
                                           | ((QData)((IData)(
                                                              TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U])) 
                                              >> 7U)))) 
               >> 0x16U) | ((IData)(((0x1fffffffffULL 
                                      & (((QData)((IData)(
                                                          TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[2U])) 
                                          << 0x19U) 
                                         | ((QData)((IData)(
                                                            TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[1U])) 
                                            >> 7U))) 
                                     >> 0x20U)) << 0xaU)));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__next_state 
        = vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state;
    if ((0U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state))) {
        if ((4U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if.out))) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__next_state = 1U;
        }
    } else if ((1U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state))) {
        if (((IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__aw_complete) 
             & (IData)(tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__w_complete))) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__present_state))) {
        if (tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__b_handshake) {
            vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__next_state = 0U;
        }
    } else {
        vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__next_state = 0U;
    }
    tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__dec_addr_in 
        = ((0U == (3U & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if.out)))
            ? ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[5U] 
                << 0x1dU) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[4U] 
                             >> 3U)) : ((1U == (3U 
                                                & (IData)(vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if.out)))
                                         ? ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[2U] 
                                             << 7U) 
                                            | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__in[1U] 
                                               >> 0x19U))
                                         : 0U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if.in 
        = (((0x100U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U] 
                       << 5U)) | ((0xc0U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U] 
                                            << 6U)) 
                                  | (0x20U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__read_if__DOT__out[0U] 
                                              << 3U)))) 
           | ((0x10U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[1U] 
                        >> 4U)) | ((0xcU & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[0U] 
                                            << 2U)) 
                                   | (3U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[0U] 
                                            >> 2U)))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU] 
        = ((0xffe0ffffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0xaU]) 
           | (0x1f0000U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U] 
                           << 0xbU)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U] 
        = ((0xfffff07fU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[9U]) 
           | (0xf80U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[7U] 
                        << 7U)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U] 
        = ((0x7fffU & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[3U]) 
           | ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U] 
               << 0x19U) | (0x1ff8000U & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U] 
                                          >> 7U))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[4U] 
        = ((0x7fffU & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U] 
                       >> 7U)) | ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[6U] 
                                   << 0x19U) | (0x1ff8000U 
                                                & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[5U] 
                                                   >> 7U))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U] 
        = ((0xfe000000U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[5U]) 
           | ((0x7fffU & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[6U] 
                          >> 7U)) | (0x1ff8000U & (
                                                   TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[6U] 
                                                   >> 7U))));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[0U] 
        = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[3U] 
            << 0x14U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[2U] 
                         >> 0xcU));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[1U] 
        = ((TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U] 
            << 0x14U) | (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[3U] 
                         >> 0xcU));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U] 
        = ((0xfffffc00U & vlSymsp->TOP__tb_axi_lite_interconnect__DOT__bus.out[2U]) 
           | (0x3ffU & (TOP__tb_axi_lite_interconnect__DOT__dut__DOT__write_if__DOT__out[4U] 
                        >> 0xcU)));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decode__DOT__sel 
        = ((4U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decode__DOT__sel)) 
           | (((0x20000000U == (0xffff0000U & tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__dec_addr_in)) 
               << 1U) | (0U == (0xfffff000U & tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__dec_addr_in))));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decode__DOT__sel 
        = ((3U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decode__DOT__sel)) 
           | ((0x40000000U == (0xffffc000U & tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__dec_addr_in)) 
              << 2U));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decode__DOT__sel 
        = ((4U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decode__DOT__sel)) 
           | (((0x20000000U == (0xffff0000U & tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__dec_addr_in)) 
               << 1U) | (0U == (0xfffff000U & tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__dec_addr_in))));
    vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decode__DOT__sel 
        = ((3U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decode__DOT__sel)) 
           | ((0x40000000U == (0xffffc000U & tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__dec_addr_in)) 
              << 2U));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if.out 
        = ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decode__DOT__sel))
            ? 0U : ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decode__DOT__sel))
                     ? 4U : ((4U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decode__DOT__sel))
                              ? 8U : 0xfU)));
    vlSymsp->TOP__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if.out 
        = ((1U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decode__DOT__sel))
            ? 0xeU : ((2U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decode__DOT__sel))
                       ? 4U : ((4U & (IData)(vlSelf->tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decode__DOT__sel))
                                ? 8U : 0xfU)));
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv_system.h for the primary calling header

#include "Vtb_riscv_system__pch.h"
#include "Vtb_riscv_system__Syms.h"
#include "Vtb_riscv_system___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_riscv_system___024root___dump_triggers__act(Vtb_riscv_system___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_riscv_system___024root___eval_triggers__act(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((~ (IData)(vlSelf->tb_riscv_system__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_riscv_system__DOT__clk__0)));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_riscv_system__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_riscv_system__DOT__clk__0))));
    vlSelf->__VactTriggered.set(2U, (((IData)(vlSelf->tb_riscv_system__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_riscv_system__DOT__clk__0))) 
                                     | ((IData)(vlSelf->tb_riscv_system__DOT__reset) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_riscv_system__DOT__reset__0)))));
    vlSelf->__VactTriggered.set(3U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb_riscv_system__DOT__clk__0 
        = vlSelf->tb_riscv_system__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_riscv_system__DOT__reset__0 
        = vlSelf->tb_riscv_system__DOT__reset;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_riscv_system___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_riscv_system___024root___nba_sequent__TOP__0(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__tb_riscv_system__DOT__shadow_rf__v0;
    __Vdlyvdim0__tb_riscv_system__DOT__shadow_rf__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_riscv_system__DOT__shadow_rf__v0;
    __Vdlyvval__tb_riscv_system__DOT__shadow_rf__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_riscv_system__DOT__shadow_rf__v0;
    __Vdlyvset__tb_riscv_system__DOT__shadow_rf__v0 = 0;
    IData/*31:0*/ __Vdly__tb_riscv_system__DOT__cycle_cnt;
    __Vdly__tb_riscv_system__DOT__cycle_cnt = 0;
    // Body
    __Vdly__tb_riscv_system__DOT__cycle_cnt = vlSelf->tb_riscv_system__DOT__cycle_cnt;
    __Vdlyvset__tb_riscv_system__DOT__shadow_rf__v0 = 0U;
    if (vlSelf->tb_riscv_system__DOT__reset) {
        __Vdly__tb_riscv_system__DOT__cycle_cnt = 0U;
        vlSelf->tb_riscv_system__DOT__tohost_hit = 0U;
    } else if (vlSelf->tb_riscv_system__DOT__test_active) {
        __Vdly__tb_riscv_system__DOT__cycle_cnt = ((IData)(1U) 
                                                   + vlSelf->tb_riscv_system__DOT__cycle_cnt);
        if ((((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
               >> 3U) & (0x3fcU == ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                                     << 0x12U) | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                                  >> 0xeU)))) 
             & (0xcafebabeU == vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.out))) {
            vlSelf->tb_riscv_system__DOT__tohost_hit = 1U;
        }
    }
    if ((1U & (~ (IData)(vlSelf->tb_riscv_system__DOT__reset)))) {
        if (vlSelf->tb_riscv_system__DOT__test_active) {
            if (((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                          >> 0x2fU)) & (0U != (0x1fU 
                                               & (IData)(
                                                         (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                          >> 0x20U)))))) {
                __Vdlyvval__tb_riscv_system__DOT__shadow_rf__v0 
                    = (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in);
                __Vdlyvset__tb_riscv_system__DOT__shadow_rf__v0 = 1U;
                __Vdlyvdim0__tb_riscv_system__DOT__shadow_rf__v0 
                    = (0x1fU & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                        >> 0x20U)));
            }
        }
    }
    vlSelf->tb_riscv_system__DOT__cycle_cnt = __Vdly__tb_riscv_system__DOT__cycle_cnt;
    if (__Vdlyvset__tb_riscv_system__DOT__shadow_rf__v0) {
        vlSelf->tb_riscv_system__DOT__shadow_rf[__Vdlyvdim0__tb_riscv_system__DOT__shadow_rf__v0] 
            = __Vdlyvval__tb_riscv_system__DOT__shadow_rf__v0;
    }
}

VL_INLINE_OPT void Vtb_riscv_system___024root___nba_sequent__TOP__1(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0;
    __Vdlyvdim0__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0;
    __Vdlyvval__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0;
    __Vdlyvset__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0;
    __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0;
    __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0;
    __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1;
    __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1;
    __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1;
    __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2;
    __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2;
    __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2;
    __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3;
    __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3;
    __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3;
    __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4;
    __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4;
    __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4 = 0;
    SData/*15:0*/ __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4;
    __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4 = 0;
    CData/*0:0*/ __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5;
    __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5;
    __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5 = 0;
    SData/*15:0*/ __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5;
    __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5 = 0;
    CData/*0:0*/ __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5 = 0;
    CData/*7:0*/ __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6;
    __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6 = 0;
    IData/*31:0*/ __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6;
    __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6 = 0;
    CData/*0:0*/ __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6 = 0;
    // Body
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.__Vdly__out 
        = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out;
    __Vdlyvset__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0 = 0U;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0 = 0U;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1 = 0U;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2 = 0U;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3 = 0U;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4 = 0U;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5 = 0U;
    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6 = 0U;
    if (vlSelf->tb_riscv_system__DOT__reset) {
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.__Vdly__out = 0U;
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__mul_div_reg2 = 0U;
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter = 0x20U;
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U] = 0U;
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U] = 0U;
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[2U] = 0U;
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state = 0U;
    } else {
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.__Vdly__out 
            = ((IData)((0ULL != (0x300000000ULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.in)))
                ? vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out
                : (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.in));
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__mul_div_reg2 
            = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2;
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter 
            = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_counter;
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U] 
            = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U];
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U] 
            = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U];
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[2U] 
            = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U];
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state 
            = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state;
    }
    if (((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                  >> 0x2fU)) & (0U != (0x1fU & (IData)(
                                                       (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                        >> 0x20U)))))) {
        __Vdlyvval__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0 
            = (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in);
        __Vdlyvset__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0 = 1U;
        __Vdlyvdim0__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0 
            = (0x1fU & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                >> 0x20U)));
    }
    if ((8U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U])) {
        if ((0xaU == (0xfU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                              >> 5U)))) {
            if ((0x8000U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U])) {
                if ((0x4000U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U])) {
                    __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0 
                        = (0xffU & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.out);
                    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0 = 1U;
                    __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0 = 0x18U;
                    __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0 
                        = (0xffU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                    >> 0x10U));
                } else {
                    __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1 
                        = (0xffU & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.out);
                    __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1 = 1U;
                    __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1 = 0x10U;
                    __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1 
                        = (0xffU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                    >> 0x10U));
                }
            } else if ((0x4000U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U])) {
                __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2 
                    = (0xffU & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.out);
                __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2 = 1U;
                __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2 = 8U;
                __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2 
                    = (0xffU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                >> 0x10U));
            } else {
                __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3 
                    = (0xffU & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.out);
                __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3 = 1U;
                __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3 = 0U;
                __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3 
                    = (0xffU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                >> 0x10U));
            }
        } else if ((0xbU == (0xfU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                     >> 5U)))) {
            if ((0x8000U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U])) {
                __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4 
                    = (0xffffU & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.out);
                __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4 = 1U;
                __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4 = 0x10U;
                __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4 
                    = (0xffU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                >> 0x10U));
            } else {
                __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5 
                    = (0xffffU & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.out);
                __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5 = 1U;
                __Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5 = 0U;
                __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5 
                    = (0xffU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                >> 0x10U));
            }
        } else {
            __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6 
                = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.out;
            __Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6 = 1U;
            __Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6 
                = (0xffU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                            >> 0x10U));
        }
    }
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__sign 
        = ((1U & (~ (IData)(vlSelf->tb_riscv_system__DOT__reset))) 
           && (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign));
    if (__Vdlyvset__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0) {
        vlSelf->tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem[__Vdlyvdim0__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0] 
            = __Vdlyvval__tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem__v0;
    }
    if (__Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0) {
        vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0))) 
                & vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0) 
                                   << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v0))));
    }
    if (__Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1) {
        vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1))) 
                & vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1) 
                                   << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v1))));
    }
    if (__Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2) {
        vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2))) 
                & vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2) 
                                   << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v2))));
    }
    if (__Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3) {
        vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3))) 
                & vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3) 
                                   << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v3))));
    }
    if (__Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4) {
        vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4] 
            = (((~ ((IData)(0xffffU) << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4))) 
                & vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4) 
                                   << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v4))));
    }
    if (__Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5) {
        vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5] 
            = (((~ ((IData)(0xffffU) << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5))) 
                & vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                [__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5) 
                                   << (IData)(__Vdlyvlsb__tb_riscv_system__DOT__u_dmem__DOT__dmem__v5))));
    }
    if (__Vdlyvset__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6) {
        vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem[__Vdlyvdim0__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6] 
            = __Vdlyvval__tb_riscv_system__DOT__u_dmem__DOT__dmem__v6;
    }
}

extern const VlUnpacked<CData/*3:0*/, 2048> Vtb_riscv_system__ConstPool__TABLE_h4febd7b9_0;

VL_INLINE_OPT void Vtb_riscv_system___024root___nba_sequent__TOP__2(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___nba_sequent__TOP__2\n"); );
    // Init
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__id_uses_rs1;
    tb_riscv_system__DOT__dut__DOT__id_uses_rs1 = 0;
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__id_uses_rs2;
    tb_riscv_system__DOT__dut__DOT__id_uses_rs2 = 0;
    IData/*16:0*/ tb_riscv_system__DOT__dut__DOT__u_instr_decoder__DOT__controls;
    tb_riscv_system__DOT__dut__DOT__u_instr_decoder__DOT__controls = 0;
    SData/*10:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*10:0*/ TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in;
    TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in = 0;
    SData/*10:0*/ TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if__DOT__in;
    TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if__DOT__in = 0;
    QData/*35:0*/ TOP__tb_riscv_system__DOT__dut__DOT__store_red_if__DOT__in;
    TOP__tb_riscv_system__DOT__dut__DOT__store_red_if__DOT__in = 0;
    VlWide<5>/*129:0*/ TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in;
    VL_ZERO_W(130, TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in);
    VlWide<7>/*223:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_8;
    // Body
    if (vlSelf->tb_riscv_system__DOT__reset) {
        __Vtemp_1[1U] = 0U;
        __Vtemp_1[2U] = 0U;
        __Vtemp_1[3U] = 0U;
        __Vtemp_1[4U] = 0U;
        __Vtemp_1[5U] = 0U;
        __Vtemp_1[6U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] = 0U;
        __Vtemp_8[1U] = 0U;
        __Vtemp_8[2U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[3U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] = 0U;
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] = 0U;
    } else {
        if ((1U & (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out))) {
            __Vtemp_1[1U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[1U];
            __Vtemp_1[2U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[2U];
            __Vtemp_1[3U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[3U];
            __Vtemp_1[4U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[4U];
            __Vtemp_1[5U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[5U];
            __Vtemp_1[6U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[6U];
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U];
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] = 0U;
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] = 0U;
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] = 0U;
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] = 0U;
        } else {
            if ((1U & ((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__hazard_if.out) 
                       | (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_hazard_stall)))) {
                __Vtemp_1[1U] = 0U;
                __Vtemp_1[2U] = 0U;
                __Vtemp_1[3U] = 0U;
                __Vtemp_1[4U] = 0U;
                __Vtemp_1[5U] = 0U;
                __Vtemp_1[6U] = 0U;
                vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] = 0U;
            } else {
                __Vtemp_1[1U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[1U];
                __Vtemp_1[2U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[2U];
                __Vtemp_1[3U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[3U];
                __Vtemp_1[4U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[4U];
                __Vtemp_1[5U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[5U];
                __Vtemp_1[6U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[6U];
                vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                    = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[0U];
            }
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.in[0U];
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] 
                = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.in[1U];
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.in[2U];
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.in[3U];
        }
        if ((1U & ((((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__hazard_if.out) 
                     >> 2U) | (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_hazard_stall)) 
                   | (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out)))) {
            __Vtemp_8[1U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[1U];
            __Vtemp_8[2U] = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[2U];
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U] 
                = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U];
        } else if ((1U & (((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__hazard_if.out) 
                           >> 1U) & (~ (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_hazard_stall))))) {
            __Vtemp_8[1U] = 0U;
            __Vtemp_8[2U] = 0U;
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U] = 0U;
        } else {
            __Vtemp_8[1U] = (IData)((((QData)((IData)(
                                                      ((0x1000U 
                                                        > 
                                                        (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out 
                                                         >> 2U))
                                                        ? 
                                                       vlSelf->tb_riscv_system__DOT__imem
                                                       [
                                                       (0xfffU 
                                                        & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out 
                                                           >> 2U))]
                                                        : 0x13U))) 
                                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out))));
            __Vtemp_8[2U] = (IData)(((((QData)((IData)(
                                                       ((0x1000U 
                                                         > 
                                                         (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out 
                                                          >> 2U))
                                                         ? 
                                                        vlSelf->tb_riscv_system__DOT__imem
                                                        [
                                                        (0xfffU 
                                                         & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out 
                                                            >> 2U))]
                                                         : 0x13U))) 
                                       << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out))) 
                                     >> 0x20U));
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U] 
                = ((IData)(4U) + vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out);
        }
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
            = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.in[0U];
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
            = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.in[1U];
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
            = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.in[2U];
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[3U] 
            = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.in[3U];
    }
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[1U] 
        = __Vtemp_1[1U];
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[2U] 
        = __Vtemp_1[2U];
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[3U] 
        = __Vtemp_1[3U];
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[4U] 
        = __Vtemp_1[4U];
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[5U] 
        = __Vtemp_1[5U];
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[6U] 
        = __Vtemp_1[6U];
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[1U] 
        = __Vtemp_8[1U];
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[2U] 
        = __Vtemp_8[2U];
    TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if__DOT__in 
        = ((0x400U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                      >> 4U)) | ((0x300U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                            << 8U)) 
                                 | (0xffU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                             >> 3U))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
        = ((0x3ffffffffffffULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out) 
           | ((QData)((IData)((0x7fU & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[2U]))) 
              << 0x32U));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
        = ((0x1fc0007ffffffffULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out) 
           | ((QData)((IData)(((0x7c00U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[2U] 
                                           >> 5U)) 
                               | ((0x3e0U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[2U] 
                                             >> 0xfU)) 
                                  | (0x1fU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[2U] 
                                              >> 7U)))))) 
              << 0x23U));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
        = ((0x1fffff800000000ULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out) 
           | (((QData)((IData)((7U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[2U] 
                                      >> 0xcU)))) << 0x20U) 
              | (QData)((IData)(((0xfe000000U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[2U]) 
                                 | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[2U] 
                                    >> 7U))))));
    TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[0U] 
        = ((((((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                << 0x18U) | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                             >> 8U)) + ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                                         << 0x18U) 
                                        | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                           >> 8U))) 
             - (IData)(4U)) << 2U) | (3U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U]));
    TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[1U] 
        = ((((((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                << 0x18U) | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                             >> 8U)) + ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                                         << 0x18U) 
                                        | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                           >> 8U))) 
             - (IData)(4U)) >> 0x1eU) | ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                                          << 0x1aU) 
                                         | (0x3fffffcU 
                                            & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                               >> 6U))));
    TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[2U] 
        = ((3U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                  >> 6U)) | ((IData)((((QData)((IData)(
                                                       ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                                                         << 0x18U) 
                                                        | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                                                           >> 8U)))) 
                                       << 0x20U) | (QData)((IData)(
                                                                   ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[3U] 
                                                                     << 0x18U) 
                                                                    | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                                                                       >> 8U)))))) 
                             << 2U));
    TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[3U] 
        = (((IData)((((QData)((IData)(((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                                        << 0x18U) | 
                                       (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                                        >> 8U)))) << 0x20U) 
                     | (QData)((IData)(((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[3U] 
                                         << 0x18U) 
                                        | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                                           >> 8U)))))) 
            >> 0x1eU) | ((IData)(((((QData)((IData)(
                                                    ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                                                      << 0x18U) 
                                                     | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                                                        >> 8U)))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[3U] 
                                                                  << 0x18U) 
                                                                 | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                                                                    >> 8U))))) 
                                  >> 0x20U)) << 2U));
    TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[4U] 
        = ((IData)(((((QData)((IData)(((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                                        << 0x18U) | 
                                       (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[1U] 
                                        >> 8U)))) << 0x20U) 
                     | (QData)((IData)(((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[3U] 
                                         << 0x18U) 
                                        | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[2U] 
                                           >> 8U))))) 
                    >> 0x20U)) >> 0x1eU);
    TOP__tb_riscv_system__DOT__dut__DOT__store_red_if__DOT__in 
        = (((QData)((IData)((0xfU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                     >> 5U)))) << 0x20U) 
           | (QData)((IData)(((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                               << 0x12U) | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] 
                                            >> 0xeU)))));
    __Vtableidx1 = TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if__DOT__in;
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if.out 
        = Vtb_riscv_system__ConstPool__TABLE_h4febd7b9_0
        [__Vtableidx1];
    if ((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                       >> 0x38U)))) {
        tb_riscv_system__DOT__dut__DOT__id_uses_rs2 
            = ((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                              >> 0x37U))) && ((1U & 
                                               (~ (IData)(
                                                          (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                           >> 0x36U)))) 
                                              && ((1U 
                                                   & (~ (IData)(
                                                                (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                 >> 0x35U)))) 
                                                  && ((1U 
                                                       & (~ (IData)(
                                                                    (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                     >> 0x34U)))) 
                                                      && ((1U 
                                                           & (IData)(
                                                                     (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                      >> 0x33U))) 
                                                          && (1U 
                                                              & (IData)(
                                                                        (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                         >> 0x32U))))))));
        tb_riscv_system__DOT__dut__DOT__id_uses_rs1 
            = ((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                              >> 0x37U))) && ((1U & 
                                               (~ (IData)(
                                                          (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                           >> 0x36U)))) 
                                              && ((1U 
                                                   & (~ (IData)(
                                                                (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                 >> 0x35U)))) 
                                                  && ((1U 
                                                       & (IData)(
                                                                 (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                  >> 0x34U)))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(
                                                                  (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                   >> 0x33U))) 
                                                       && (1U 
                                                           & (IData)(
                                                                     (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                      >> 0x32U))))
                                                       : 
                                                      ((1U 
                                                        & (IData)(
                                                                  (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                   >> 0x33U))) 
                                                       && (1U 
                                                           & (IData)(
                                                                     (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                      >> 0x32U))))))));
    } else {
        tb_riscv_system__DOT__dut__DOT__id_uses_rs2 
            = ((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                              >> 0x37U))) && ((1U & 
                                               (~ (IData)(
                                                          (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                           >> 0x35U)))) 
                                              && ((1U 
                                                   & (~ (IData)(
                                                                (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                 >> 0x34U)))) 
                                                  && ((1U 
                                                       & (IData)(
                                                                 (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                  >> 0x33U))) 
                                                      && (1U 
                                                          & (IData)(
                                                                    (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                     >> 0x32U)))))));
        tb_riscv_system__DOT__dut__DOT__id_uses_rs1 
            = ((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                              >> 0x37U))) ? ((1U & 
                                              (~ (IData)(
                                                         (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                          >> 0x35U)))) 
                                             && ((1U 
                                                  & (~ (IData)(
                                                               (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                >> 0x34U)))) 
                                                 && ((1U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                 >> 0x33U))) 
                                                     && (1U 
                                                         & (IData)(
                                                                   (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                                    >> 0x32U))))))
                : ((1U & (~ (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                     >> 0x35U)))) && 
                   ((1U & (~ (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                      >> 0x34U)))) 
                    && ((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                       >> 0x33U))) 
                        && (1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                          >> 0x32U)))))));
    }
    TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in 
        = ((0x7f0U & ((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                               >> 0x32U)) << 4U)) | 
           ((0xeU & ((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                              >> 0x20U)) << 1U)) | 
            (1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                           >> 0x19U)))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if.writedata 
        = ((2U & TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[0U])
            ? ((1U & TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[0U])
                ? ((TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[1U] 
                    << 0x1eU) | (TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[0U] 
                                 >> 2U)) : ((TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[2U] 
                                             << 0x1eU) 
                                            | (TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[1U] 
                                               >> 2U)))
            : ((1U & TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[0U])
                ? ((TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[3U] 
                    << 0x1eU) | (TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[2U] 
                                 >> 2U)) : ((TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[4U] 
                                             << 0x1eU) 
                                            | (TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if__DOT__in[3U] 
                                               >> 2U))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__store_red_if.out 
        = ((9U == (0xfU & (IData)((TOP__tb_riscv_system__DOT__dut__DOT__store_red_if__DOT__in 
                                   >> 0x20U)))) ? (IData)(TOP__tb_riscv_system__DOT__dut__DOT__store_red_if__DOT__in)
            : ((0xaU == (0xfU & (IData)((TOP__tb_riscv_system__DOT__dut__DOT__store_red_if__DOT__in 
                                         >> 0x20U))))
                ? (0xffU & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__store_red_if__DOT__in))
                : ((0xbU == (0xfU & (IData)((TOP__tb_riscv_system__DOT__dut__DOT__store_red_if__DOT__in 
                                             >> 0x20U))))
                    ? (0xffffU & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__store_red_if__DOT__in))
                    : 0U)));
    vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs2_eff 
        = ((IData)(tb_riscv_system__DOT__dut__DOT__id_uses_rs2)
            ? (0x1fU & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                >> 0x28U))) : 0U);
    vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff 
        = ((IData)(tb_riscv_system__DOT__dut__DOT__id_uses_rs1)
            ? (0x1fU & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                >> 0x2dU))) : 0U);
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
        = (0x3fffeU & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out);
    if ((1U & (~ ((IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in) 
                  >> 0xaU)))) {
        if ((0x200U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))) {
            if ((0x100U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))) {
                if ((1U & (~ ((IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in) 
                              >> 7U)))) {
                    if ((1U & (~ ((IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in) 
                                  >> 6U)))) {
                        if ((0x20U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))) {
                            if ((0x10U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))) {
                                if ((1U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))) {
                                    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
                                        = (1U | vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tb_riscv_system__DOT__dut__DOT__u_instr_decoder__DOT__controls 
        = ((0x400U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
            ? ((0x200U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                ? ((0x100U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                    ? 0U : ((0x80U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                             ? ((0x40U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                 ? ((0x20U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                     ? ((0x10U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                         ? 0x5130U : 0U)
                                     : 0U) : 0U) : 
                            ((0x40U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                              ? ((0x20U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                  ? ((0x10U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                      ? 0x5180U : 0U)
                                  : 0U) : ((0x20U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                            ? ((0x10U 
                                                & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                ? (
                                                   (8U 
                                                    & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                      ? 0x18228U
                                                      : 0x18227U)
                                                     : 
                                                    ((2U 
                                                      & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                      ? 0x18226U
                                                      : 0x18225U))
                                                    : 
                                                   ((4U 
                                                     & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                     ? 0U
                                                     : 0x8220U))
                                                : 0U)
                                            : 0U))))
                : 0U) : ((0x200U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                          ? ((0x100U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                              ? ((0x80U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                  ? 0U : ((0x40U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                           ? ((0x20U 
                                               & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                               ? ((0x10U 
                                                   & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                   ? 0x190ccU
                                                   : 0U)
                                               : 0U)
                                           : ((0x20U 
                                               & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                               ? ((0x10U 
                                                   & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                   ? 0x11000U
                                                   : 0U)
                                               : 0U)))
                              : ((0x80U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                  ? 0U : ((0x40U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                           ? 0U : (
                                                   (0x20U 
                                                    & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                    ? 
                                                   ((0x10U 
                                                     & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                     ? 
                                                    ((0U 
                                                      == 
                                                      (7U 
                                                       & ((IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in) 
                                                          >> 1U)))
                                                      ? 0x49aU
                                                      : 
                                                     ((1U 
                                                       == 
                                                       (7U 
                                                        & ((IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in) 
                                                           >> 1U)))
                                                       ? 0x49bU
                                                       : 
                                                      ((2U 
                                                        == 
                                                        (7U 
                                                         & ((IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in) 
                                                            >> 1U)))
                                                        ? 0x499U
                                                        : 0U)))
                                                     : 0U)
                                                    : 0U))))
                          : ((0x100U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                              ? ((0x80U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                  ? 0U : ((0x40U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                           ? ((0x20U 
                                               & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                               ? ((0x10U 
                                                   & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                   ? 0x1f0ccU
                                                   : 0U)
                                               : 0U)
                                           : ((0x20U 
                                               & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                               ? ((0x10U 
                                                   & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                   ? 0x11080U
                                                   : 0U)
                                               : 0U)))
                              : ((0x80U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                  ? 0U : ((0x40U & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                           ? 0U : (
                                                   (0x20U 
                                                    & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                    ? 
                                                   ((0x10U 
                                                     & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                     ? 
                                                    ((8U 
                                                      & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                      ? 
                                                     ((4U 
                                                       & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                       ? 0U
                                                       : 
                                                      ((2U 
                                                        & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                        ? 0x3884U
                                                        : 0x3883U))
                                                      : 
                                                     ((4U 
                                                       & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                       ? 
                                                      ((2U 
                                                        & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                        ? 0U
                                                        : 0x3882U)
                                                       : 
                                                      ((2U 
                                                        & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if__DOT__in))
                                                        ? 0x3881U
                                                        : 0x3880U)))
                                                     : 0U)
                                                    : 0U))))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
        = (((QData)((IData)((1U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                   >> 2U)))) << 0x2fU) 
           | (((QData)((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff)) 
               << 0x2aU) | (((QData)((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs2_eff)) 
                             << 0x25U) | (((QData)((IData)(
                                                           (0x1fU 
                                                            & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                                               >> 3U)))) 
                                           << 0x20U) 
                                          | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if.writedata))))));
    vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_raw_hazard 
        = ((IData)(((0x19c000000000000ULL == (0x1fc000000000000ULL 
                                              & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out)) 
                    & (0U != (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff)))) 
           & (((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                >> 0x12U) & ((0x1fU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                       >> 0x13U)) == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff))) 
              | ((IData)((0x14U == (0x14U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U]))) 
                 & ((0x1fU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                              >> 9U)) == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff)))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
        = ((1U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out) 
           | ((0x20000U & (tb_riscv_system__DOT__dut__DOT__u_instr_decoder__DOT__controls 
                           << 0xaU)) | ((0x1fc00U & 
                                         (tb_riscv_system__DOT__dut__DOT__u_instr_decoder__DOT__controls 
                                          << 2U)) | 
                                        ((0x300U & 
                                          (tb_riscv_system__DOT__dut__DOT__u_instr_decoder__DOT__controls 
                                           >> 7U)) 
                                         | (0xfeU & 
                                            (tb_riscv_system__DOT__dut__DOT__u_instr_decoder__DOT__controls 
                                             << 1U))))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext 
        = ((0x80U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out)
            ? ((0x40U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out)
                ? 0U : ((0x20U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out)
                         ? 0U : ((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                          >> 5U)) << 0xcU)))
            : ((0x40U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out)
                ? ((0x20U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out)
                    ? (((- (IData)((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                  >> 0x18U))))) 
                        << 0x14U) | ((0xff000U & ((IData)(
                                                          (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                           >> 5U)) 
                                                  << 0xcU)) 
                                     | ((0x800U & ((IData)(
                                                           (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                            >> 0xdU)) 
                                                   << 0xbU)) 
                                        | (0x7feU & 
                                           ((IData)(
                                                    (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                     >> 0xeU)) 
                                            << 1U)))))
                    : (((- (IData)((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                  >> 0x18U))))) 
                        << 0xcU) | ((0x800U & ((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out) 
                                               << 0xbU)) 
                                    | ((0x7e0U & ((IData)(
                                                          (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                           >> 0x12U)) 
                                                  << 5U)) 
                                       | (0x1eU & ((IData)(
                                                           (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                            >> 1U)) 
                                                   << 1U))))))
                : ((0x20U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out)
                    ? (((- (IData)((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                  >> 0x18U))))) 
                        << 0xcU) | ((0xfe0U & ((IData)(
                                                       (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                        >> 0x12U)) 
                                               << 5U)) 
                                    | (0x1fU & (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out))))
                    : (((- (IData)((1U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                  >> 0x18U))))) 
                        << 0xcU) | (0xfffU & (IData)(
                                                     (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                      >> 0xdU)))))));
}

VL_INLINE_OPT void Vtb_riscv_system___024root___nba_sequent__TOP__3(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___nba_sequent__TOP__3\n"); );
    // Body
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out 
        = vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.__Vdly__out;
}

VL_INLINE_OPT void Vtb_riscv_system___024root___nba_comb__TOP__0(Vtb_riscv_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv_system___024root___nba_comb__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__ex_branch_taken;
    tb_riscv_system__DOT__dut__DOT__ex_branch_taken = 0;
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__id_jump_eff;
    tb_riscv_system__DOT__dut__DOT__id_jump_eff = 0;
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__u_pc_mux__DOT__branch_detect;
    tb_riscv_system__DOT__dut__DOT__u_pc_mux__DOT__branch_detect = 0;
    QData/*32:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__trial_q;
    tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__trial_q = 0;
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__u_hazard_unit__DOT__branch_hazard;
    tb_riscv_system__DOT__dut__DOT__u_hazard_unit__DOT__branch_hazard = 0;
    VlWide<4>/*101:0*/ TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in;
    VL_ZERO_W(102, TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in);
    IData/*31:0*/ TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__out;
    TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__out = 0;
    VlWide<4>/*97:0*/ TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in;
    VL_ZERO_W(98, TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in);
    IData/*31:0*/ TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__out;
    TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__out = 0;
    VlWide<3>/*68:0*/ TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in;
    VL_ZERO_W(69, TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in);
    VlWide<3>/*67:0*/ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in;
    VL_ZERO_W(68, TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in);
    VlWide<3>/*64:0*/ TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in;
    VL_ZERO_W(65, TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in);
    VlWide<3>/*64:0*/ TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in;
    VL_ZERO_W(65, TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in);
    QData/*35:0*/ TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in;
    TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in = 0;
    IData/*31:0*/ TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out;
    TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out = 0;
    VlWide<5>/*129:0*/ TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in;
    VL_ZERO_W(130, TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in);
    IData/*31:0*/ TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__writedata;
    TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__writedata = 0;
    VlWide<5>/*149:0*/ TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in;
    VL_ZERO_W(150, TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in);
    IData/*21:0*/ TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in;
    TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in = 0;
    VlWide<6>/*191:0*/ __Vtemp_11;
    VlWide<3>/*95:0*/ __Vtemp_13;
    // Body
    TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
        = (((QData)((IData)((0xfU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                     >> 5U)))) << 0x20U) 
           | (QData)((IData)(((0x10U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U])
                               ? VL_SHIFTR_III(32,32,32, 
                                               vlSelf->tb_riscv_system__DOT__u_dmem__DOT__dmem
                                               [(0xffU 
                                                 & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                                    >> 0x10U))], 
                                               VL_SHIFTL_III(32,32,32, 
                                                             (3U 
                                                              & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                                                 >> 0xeU)), 3U))
                               : 0U))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out 
        = ((0xffffffffULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out) 
           | ((QData)((IData)(((0U == (0x1fU & (IData)(
                                                       (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                        >> 0x2aU))))
                                ? 0U : (((((0x1fU & (IData)(
                                                            (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                             >> 0x2aU))) 
                                           == (0x1fU 
                                               & (IData)(
                                                         (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                          >> 0x20U)))) 
                                          & (IData)(
                                                    (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                     >> 0x2fU))) 
                                         & (0U != (0x1fU 
                                                   & (IData)(
                                                             (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                              >> 0x20U)))))
                                         ? (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in)
                                         : vlSelf->tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem
                                        [(0x1fU & (IData)(
                                                          (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                           >> 0x2aU)))])))) 
              << 0x20U));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out 
        = ((0xffffffff00000000ULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out) 
           | (IData)((IData)(((0U == (0x1fU & (IData)(
                                                      (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                       >> 0x25U))))
                               ? 0U : (((((0x1fU & (IData)(
                                                           (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                            >> 0x25U))) 
                                          == (0x1fU 
                                              & (IData)(
                                                        (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                         >> 0x20U)))) 
                                         & (IData)(
                                                   (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                    >> 0x2fU))) 
                                        & (0U != (0x1fU 
                                                  & (IData)(
                                                            (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                             >> 0x20U)))))
                                        ? (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in)
                                        : vlSelf->tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem
                                       [(0x1fU & (IData)(
                                                         (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.in 
                                                          >> 0x25U)))])))));
    TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out 
        = ((1U & (IData)((TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
                          >> 0x23U))) ? 0U : ((1U & (IData)(
                                                            (TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
                                                             >> 0x22U)))
                                               ? ((1U 
                                                   & (IData)(
                                                             (TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
                                                              >> 0x21U)))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(
                                                              (TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
                                                               >> 0x20U)))
                                                    ? 0U
                                                    : 
                                                   (0xffffU 
                                                    & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in))))
                                               : ((1U 
                                                   & (IData)(
                                                             (TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
                                                              >> 0x21U)))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(
                                                              (TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
                                                               >> 0x20U)))
                                                    ? 
                                                   (0xffU 
                                                    & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in))
                                                    : (IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in))
                                                   : 
                                                  ((1U 
                                                    & (IData)(
                                                              (TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
                                                               >> 0x20U)))
                                                    ? 
                                                   (((- (IData)(
                                                                (1U 
                                                                 & (IData)(
                                                                           (TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
                                                                            >> 0xfU))))) 
                                                     << 0x10U) 
                                                    | (0xffffU 
                                                       & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in)))
                                                    : 
                                                   (((- (IData)(
                                                                (1U 
                                                                 & (IData)(
                                                                           (TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in 
                                                                            >> 7U))))) 
                                                     << 8U) 
                                                    | (0xffU 
                                                       & (IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__in)))))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.in[0U] 
        = (((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] 
             << 0x1aU) | (0x3ffff00U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                        >> 6U))) | 
           ((0xf8U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                      >> 6U)) | (7U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U])));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.in[1U] 
        = ((0xffU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] 
                     >> 6U)) | ((IData)((((QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out)) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                                                             << 0x12U) 
                                                            | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                                               >> 0xeU)))))) 
                                << 8U));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.in[2U] 
        = (((IData)((((QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                                                    << 0x12U) 
                                                   | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                                      >> 0xeU)))))) 
            >> 0x18U) | ((IData)(((((QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out)) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                                                                  << 0x12U) 
                                                                 | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                                                    >> 0xeU))))) 
                                  >> 0x20U)) << 8U));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.in[3U] 
        = ((IData)(((((QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                                                    << 0x12U) 
                                                   | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                                      >> 0xeU))))) 
                    >> 0x20U)) >> 0x18U);
    TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[0U] 
        = ((((((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                << 0x12U) | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                             >> 0xeU)) + ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] 
                                           << 0x12U) 
                                          | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                             >> 0xeU))) 
             - (IData)(4U)) << 2U) | (3U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U]));
    TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[1U] 
        = ((((((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                << 0x12U) | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                             >> 0xeU)) + ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] 
                                           << 0x12U) 
                                          | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                             >> 0xeU))) 
             - (IData)(4U)) >> 0x1eU) | ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] 
                                          << 0x14U) 
                                         | (0xffffcU 
                                            & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                               >> 0xcU))));
    TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[2U] 
        = ((3U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[1U] 
                  >> 0xcU)) | ((IData)((((QData)((IData)(
                                                         ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                                                           << 0x12U) 
                                                          | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                                             >> 0xeU)))) 
                                         << 0x20U) 
                                        | (QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out)))) 
                               << 2U));
    TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[3U] 
        = (((IData)((((QData)((IData)(((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                                        << 0x12U) | 
                                       (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                        >> 0xeU)))) 
                      << 0x20U) | (QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out)))) 
            >> 0x1eU) | ((IData)(((((QData)((IData)(
                                                    ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                                                      << 0x12U) 
                                                     | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                                        >> 0xeU)))) 
                                    << 0x20U) | (QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out))) 
                                  >> 0x20U)) << 2U));
    TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[4U] 
        = ((IData)(((((QData)((IData)(((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[3U] 
                                        << 0x12U) | 
                                       (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[2U] 
                                        >> 0xeU)))) 
                      << 0x20U) | (QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__load_ext_if__DOT__out))) 
                    >> 0x20U)) >> 0x1eU);
    TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__writedata 
        = ((2U & TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[0U])
            ? ((1U & TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[0U])
                ? ((TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[1U] 
                    << 0x1eU) | (TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[0U] 
                                 >> 2U)) : ((TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[2U] 
                                             << 0x1eU) 
                                            | (TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[1U] 
                                               >> 2U)))
            : ((1U & TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[0U])
                ? ((TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[3U] 
                    << 0x1eU) | (TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[2U] 
                                 >> 2U)) : ((TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[4U] 
                                             << 0x1eU) 
                                            | (TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__in[3U] 
                                               >> 2U))));
    TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[0U] 
        = ((((((IData)((4U == (0x14U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U]))) 
               & (0U != (0x1fU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                  >> 9U)))) & ((0x1fU 
                                                & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                                   >> 9U)) 
                                               == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff)))
              ? TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__writedata
              : ((((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                    >> 2U) & (0U != (0x1fU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                              >> 3U)))) 
                  & ((0x1fU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                               >> 3U)) == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff)))
                  ? vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if.writedata
                  : (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out 
                             >> 0x20U)))) << 2U) | 
           (3U & (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                          >> 0x34U))));
    TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[1U] 
        = ((((((IData)((4U == (0x14U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U]))) 
               & (0U != (0x1fU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                  >> 9U)))) & ((0x1fU 
                                                & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                                   >> 9U)) 
                                               == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff)))
              ? TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__writedata
              : ((((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                    >> 2U) & (0U != (0x1fU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                              >> 3U)))) 
                  & ((0x1fU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                               >> 3U)) == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff)))
                  ? vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if.writedata
                  : (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out 
                             >> 0x20U)))) >> 0x1eU) 
           | ((IData)((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext)) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[1U])))) 
              << 2U));
    TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[2U] 
        = (((IData)((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext)) 
                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[1U])))) 
            >> 0x1eU) | ((IData)(((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext)) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[1U]))) 
                                  >> 0x20U)) << 2U));
    TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[3U] 
        = ((IData)(((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext)) 
                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[1U]))) 
                    >> 0x20U)) >> 0x1eU);
    TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[0U] 
        = ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[5U] 
            << 0x1eU) | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[4U] 
                         >> 2U));
    TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[1U] 
        = (IData)((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if.writedata)) 
                    << 0x20U) | (QData)((IData)(((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[6U] 
                                                  << 0x1eU) 
                                                 | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[5U] 
                                                    >> 2U))))));
    TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[2U] 
        = (IData)(((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if.writedata)) 
                     << 0x20U) | (QData)((IData)(((
                                                   vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[6U] 
                                                   << 0x1eU) 
                                                  | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[5U] 
                                                     >> 2U))))) 
                   >> 0x20U));
    TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[3U] 
        = (IData)((((QData)((IData)(((0xffcU & ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[1U] 
                                                 << 0xaU) 
                                                | (0x3fcU 
                                                   & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                                      >> 0x16U)))) 
                                     | ((2U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                               >> 1U)) 
                                        | (1U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                                 >> 2U)))))) 
                    << 0x2aU) | (((QData)((IData)((0x1fU 
                                                   & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                                      >> 9U)))) 
                                  << 0x25U) | (((QData)((IData)(
                                                                (0x1fU 
                                                                 & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                                                    >> 3U)))) 
                                                << 0x20U) 
                                               | (QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__writedata))))));
    TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
        = (IData)(((((QData)((IData)(((0xffcU & ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[1U] 
                                                  << 0xaU) 
                                                 | (0x3fcU 
                                                    & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                                       >> 0x16U)))) 
                                      | ((2U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                                >> 1U)) 
                                         | (1U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                                  >> 2U)))))) 
                     << 0x2aU) | (((QData)((IData)(
                                                   (0x1fU 
                                                    & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.out[0U] 
                                                       >> 9U)))) 
                                   << 0x25U) | (((QData)((IData)(
                                                                 (0x1fU 
                                                                  & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mem_wb_if.out[0U] 
                                                                     >> 3U)))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if__DOT__writedata))))) 
                   >> 0x20U));
    TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__out 
        = ((0U == (3U & TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[0U]))
            ? (((TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[2U] 
                 << 0x1eU) | (TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[1U] 
                              >> 2U)) + ((TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[3U] 
                                          << 0x1eU) 
                                         | (TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[2U] 
                                            >> 2U)))
            : ((1U == (3U & TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[0U]))
                ? (0xfffffffeU & (((TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[1U] 
                                    << 0x1eU) | (TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[0U] 
                                                 >> 2U)) 
                                  + ((TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[3U] 
                                      << 0x1eU) | (
                                                   TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[2U] 
                                                   >> 2U))))
                : ((3U == (3U & TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[0U]))
                    ? (((TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[2U] 
                         << 0x1eU) | (TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[1U] 
                                      >> 2U)) + ((TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[3U] 
                                                  << 0x1eU) 
                                                 | (TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__in[2U] 
                                                    >> 2U)))
                    : 0U)));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
        = ((0xffffffffULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out) 
           | ((QData)((IData)(((((TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                  >> 0xbU) & (0U != 
                                              (0x1fU 
                                               & (TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                                  >> 5U)))) 
                                & ((0x1fU & (TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                             >> 5U)) 
                                   == (0x1fU & (TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                                >> 0x11U))))
                                ? TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[3U]
                                : ((((TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                      >> 0xaU) & (0U 
                                                  != 
                                                  (0x1fU 
                                                   & TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U]))) 
                                    & ((0x1fU & TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U]) 
                                       == (0x1fU & 
                                           (TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                            >> 0x11U))))
                                    ? TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[2U]
                                    : TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[1U])))) 
              << 0x20U));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
        = ((0xffffffff00000000ULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out) 
           | (IData)((IData)(((((TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                 >> 0xbU) & (0U != 
                                             (0x1fU 
                                              & (TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                                 >> 5U)))) 
                               & ((0x1fU & (TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                            >> 5U)) 
                                  == (0x1fU & (TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                               >> 0xcU))))
                               ? TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[3U]
                               : ((((TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                     >> 0xaU) & (0U 
                                                 != 
                                                 (0x1fU 
                                                  & TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U]))) 
                                   & ((0x1fU & TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U]) 
                                      == (0x1fU & (
                                                   TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[4U] 
                                                   >> 0xcU))))
                                   ? TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[2U]
                                   : TOP__tb_riscv_system__DOT__dut__DOT__fwd_if__DOT__in[0U])))));
    __Vtemp_11[0U] = ((((TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__out 
                         << 0x1bU) | (((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff) 
                                       << 0x16U) | 
                                      (((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs2_eff) 
                                        << 0x11U) | 
                                       (0x1f000U & 
                                        ((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                  >> 0x23U)) 
                                         << 0xcU))))) 
                       | ((0xf00U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
                                     >> 3U)) | ((0x80U 
                                                 & ((IData)(
                                                            (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                             >> 0x37U)) 
                                                    << 7U)) 
                                                | (0x40U 
                                                   & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
                                                      << 6U))))) 
                      | ((0x30U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
                                   >> 0xbU)) | ((8U 
                                                 & ((IData)(
                                                            (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                             >> 0x1eU)) 
                                                    << 3U)) 
                                                | (7U 
                                                   & (IData)(
                                                             (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_parser_if.out 
                                                              >> 0x20U))))));
    __Vtemp_11[1U] = ((0x3fU & ((TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__out 
                                 >> 5U) | (((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff) 
                                            >> 0xaU) 
                                           | ((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs2_eff) 
                                              >> 0xfU)))) 
                      | ((0xfc0U & ((0x7ffffc0U & (TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__out 
                                                   >> 5U)) 
                                    | ((0x3fffc0U & 
                                        ((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff) 
                                         >> 0xaU)) 
                                       | (0x1ffc0U 
                                          & ((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs2_eff) 
                                             >> 0xfU))))) 
                         | ((0x7fff000U & (TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__out 
                                           >> 5U)) 
                            | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U] 
                               << 0x1bU))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[0U] 
        = ((__Vtemp_11[0U] << 7U) | ((0x78U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
                                               << 2U)) 
                                     | ((4U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
                                               >> 0xfU)) 
                                        | (3U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
                                                 >> 8U)))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[1U] 
        = ((__Vtemp_11[0U] >> 0x19U) | (__Vtemp_11[1U] 
                                        << 7U));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[2U] 
        = ((__Vtemp_11[1U] >> 0x19U) | ((0x1f80U & 
                                         (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U] 
                                          << 2U)) | 
                                        ((0x7e000U 
                                          & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U] 
                                             << 2U)) 
                                         | (0xfff80000U 
                                            & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U] 
                                               << 2U)))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[3U] 
        = (((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__if_id_if.out[0U] 
             >> 0x1eU) | (0x7cU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext 
                                   << 2U))) | ((0x1f80U 
                                                & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext 
                                                   << 2U)) 
                                               | ((0x7e000U 
                                                   & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext 
                                                      << 2U)) 
                                                  | (0xfff80000U 
                                                     & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext 
                                                        << 2U)))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[4U] 
        = (((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__immext_if.immext 
             >> 0x1eU) | (0x7cU & ((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out) 
                                   << 2U))) | ((0x1f80U 
                                                & ((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out) 
                                                   << 2U)) 
                                               | ((0x7e000U 
                                                   & ((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out) 
                                                      << 2U)) 
                                                  | (0xfff80000U 
                                                     & ((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out) 
                                                        << 2U)))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[5U] 
        = ((((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out) 
             >> 0x1eU) | (0x7cU & ((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out 
                                            >> 0x20U)) 
                                   << 2U))) | ((0x1f80U 
                                                & ((IData)(
                                                           (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out 
                                                            >> 0x20U)) 
                                                   << 2U)) 
                                               | ((0x7e000U 
                                                   & ((IData)(
                                                              (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out 
                                                               >> 0x20U)) 
                                                      << 2U)) 
                                                  | (0xfff80000U 
                                                     & ((IData)(
                                                                (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out 
                                                                 >> 0x20U)) 
                                                        << 2U)))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.in[6U] 
        = ((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__reg_file_if.out 
                    >> 0x20U)) >> 0x1eU);
    TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U] 
        = (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out);
    TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U] 
        = (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
                   >> 0x20U));
    TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U] 
        = ((8U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                  >> 0xaU)) | (7U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                     >> 7U)));
    tb_riscv_system__DOT__dut__DOT__ex_branch_taken = 0U;
    if ((0x8000U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U])) {
        tb_riscv_system__DOT__dut__DOT__ex_branch_taken 
            = ((0x200U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U])
                ? ((0x100U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U])
                    ? ((0x80U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U])
                        ? ((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
                                    >> 0x20U)) >= (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out))
                        : ((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
                                    >> 0x20U)) < (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out)))
                    : ((0x80U & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U])
                        ? VL_GTES_III(32, (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
                                                   >> 0x20U)), (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out))
                        : VL_LTS_III(32, (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
                                                  >> 0x20U)), (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out))))
                : ((1U & (~ (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                             >> 8U))) && ((0x80U & 
                                           vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U])
                                           ? ((IData)(
                                                      (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
                                                       >> 0x20U)) 
                                              != (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out))
                                           : ((IData)(
                                                      (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
                                                       >> 0x20U)) 
                                              == (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out)))));
    }
    TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[0U] 
        = (((IData)((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[4U] 
                                                    << 0x1eU) 
                                                   | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[3U] 
                                                      >> 2U)))))) 
            << 1U) | (1U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                            >> 2U)));
    TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[1U] 
        = (((IData)((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[4U] 
                                                    << 0x1eU) 
                                                   | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[3U] 
                                                      >> 2U)))))) 
            >> 0x1fU) | ((IData)(((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out)) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[4U] 
                                                                  << 0x1eU) 
                                                                 | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[3U] 
                                                                    >> 2U))))) 
                                  >> 0x20U)) << 1U));
    TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[2U] 
        = ((IData)(((((QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out)) 
                      << 0x20U) | (QData)((IData)((
                                                   (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[4U] 
                                                    << 0x1eU) 
                                                   | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[3U] 
                                                      >> 2U))))) 
                    >> 0x20U)) >> 0x1fU);
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state 
        = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state;
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_counter 
        = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter;
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
        = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__mul_div_reg2;
    tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__trial_q = 0ULL;
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
        = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U];
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] 
        = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U];
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] 
        = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[2U];
    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign 
        = vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__sign;
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out = 0ULL;
    if ((4U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) {
        if ((0U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
            if ((8U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) {
                if ((0U == TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U])) {
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 2U;
                    if (((4U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) 
                         | (5U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0xffffffffU;
                    } else if (((6U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) 
                                | (7U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U];
                    }
                } else if (((0x80000000U == TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]) 
                            & (0xffffffffU == TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]))) {
                    if ((4U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 2U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] = 0x80000000U;
                    } else if ((6U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 2U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                    } else if ((5U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 1U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U];
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = 0U;
                    } else if ((7U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 1U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U];
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = 0U;
                    }
                } else {
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 1U;
                    if ((4U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U] 
                                >> 0x1fU) ? ((IData)(1U) 
                                             + (~ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]))
                                : TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]);
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign 
                            = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U] 
                                ^ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]) 
                               >> 0x1fU);
                    } else if ((5U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U];
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = 0U;
                    } else if ((6U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        if ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U] 
                             >> 0x1fU)) {
                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                                = ((IData)(1U) + (~ 
                                                  TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]));
                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = 1U;
                        } else {
                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                                = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U];
                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = 0U;
                        }
                    } else if ((7U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U];
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = 0U;
                    }
                }
                if ((0U != TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U])) {
                    if (((0x80000000U == TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]) 
                         & (0xffffffffU == TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]))) {
                        if ((4U != (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                            if ((6U != (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                                if ((5U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                                        = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U];
                                } else if ((7U == (7U 
                                                   & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                                        = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U];
                                }
                            }
                        }
                    } else if ((4U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U] 
                                >> 0x1fU) ? ((IData)(1U) 
                                             + (~ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]))
                                : TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]);
                    } else if ((5U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U];
                    } else if ((6U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U] 
                                >> 0x1fU) ? ((IData)(1U) 
                                             + (~ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]))
                                : TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]);
                    } else if ((7U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U];
                    }
                }
                vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out 
                    = (1ULL | vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out);
            }
        } else if ((1U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
            if ((0U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter))) {
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 2U;
                if (vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign) {
                    if (((4U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) 
                         | (5U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = ((IData)(1U) + (~ vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U]));
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                            = (IData)((0x1ffffffffULL 
                                       & (((QData)((IData)(
                                                           vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[2U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])))));
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                            = (IData)(((0x1ffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[2U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])))) 
                                       >> 0x20U));
                    } else if (((6U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) 
                                | (7U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])))) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = (IData)((((QData)((IData)(
                                                        ((IData)(1U) 
                                                         + 
                                                         (~ 
                                                          vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])))) 
                                        << 0x20U) | (QData)((IData)(
                                                                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U]))));
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                            = (IData)(((((QData)((IData)(
                                                         ((IData)(1U) 
                                                          + 
                                                          (~ 
                                                           vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U]))) 
                                       >> 0x20U));
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                            = (1U & vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[2U]);
                    }
                }
            } else {
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 1U;
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                    = ((IData)((((QData)((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U])))) 
                       << 1U);
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                    = (((IData)((((QData)((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U])))) 
                        >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U]))) 
                                              >> 0x20U)) 
                                     << 1U));
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                    = ((IData)(((((QData)((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U]))) 
                                >> 0x20U)) >> 0x1fU);
                tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__trial_q 
                    = (0x1ffffffffULL & ((((QData)((IData)(
                                                           vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U]))) 
                                         - (QData)((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__mul_div_reg2))));
                if ((1U & (~ (IData)((tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__trial_q 
                                      >> 0x20U))))) {
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                        = (IData)(tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__trial_q);
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                        = (1U & (IData)((tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__trial_q 
                                         >> 0x20U)));
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                        = (1U | vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U]);
                }
            }
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out 
                = (1ULL | vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out);
        } else {
            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 0U;
            if ((2U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
                vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out 
                    = ((1ULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out) 
                       | ((QData)((IData)((((4U == 
                                             (7U & 
                                              TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) 
                                            | (5U == 
                                               (7U 
                                                & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])))
                                            ? vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U]
                                            : (((6U 
                                                 == 
                                                 (7U 
                                                  & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) 
                                                | (7U 
                                                   == 
                                                   (7U 
                                                    & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])))
                                                ? vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U]
                                                : 0U)))) 
                          << 1U));
            }
        }
        if ((0U != (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
            if ((1U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_counter 
                    = ((0U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter))
                        ? 0x20U : (0x3fU & ((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter) 
                                            - (IData)(1U))));
            }
        }
    } else {
        if ((0U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
            if ((8U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) {
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 1U;
                if ((0U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                        = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U] 
                            >> 0x1fU) ? ((IData)(1U) 
                                         + (~ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]))
                            : TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]);
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                        = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U] 
                            >> 0x1fU) ? ((IData)(1U) 
                                         + (~ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]))
                            : TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]);
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign 
                        = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U] 
                            ^ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]) 
                           >> 0x1fU);
                } else if ((1U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                        = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U] 
                            >> 0x1fU) ? ((IData)(1U) 
                                         + (~ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]))
                            : TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]);
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                        = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U] 
                            >> 0x1fU) ? ((IData)(1U) 
                                         + (~ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]))
                            : TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]);
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign 
                        = ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U] 
                            ^ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U]) 
                           >> 0x1fU);
                } else if ((2U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                    if ((TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U] 
                         >> 0x1fU)) {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = ((IData)(1U) + (~ TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U]));
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U];
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = 1U;
                    } else {
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U];
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                            = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U];
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                        vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = 0U;
                    }
                } else if ((3U == (7U & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) {
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2 
                        = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[1U];
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                        = TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[0U];
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] = 0U;
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign = 0U;
                }
                vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out 
                    = (1ULL | vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out);
            }
        } else if ((1U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
            if ((0U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter))) {
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 2U;
                if (vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign) {
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                        = (IData)((1ULL + (~ (((QData)((IData)(
                                                               vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U]))))));
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                        = (IData)(((1ULL + (~ (((QData)((IData)(
                                                                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U]))))) 
                                   >> 0x20U));
                }
            } else {
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 1U;
                if ((1U & vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U])) {
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                        = (IData)((0x1ffffffffULL & 
                                   ((QData)((IData)(
                                                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                    + (QData)((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__mul_div_reg2)))));
                    vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                        = (1U & (IData)(((0x1ffffffffULL 
                                          & ((QData)((IData)(
                                                             vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U])) 
                                             + (QData)((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__mul_div_reg2)))) 
                                         >> 0x20U)));
                }
                __Vtemp_13[1U] = ((vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] 
                                   << 0x1fU) | (IData)(
                                                       ((0x7fffffffffffffffULL 
                                                         & (((QData)((IData)(
                                                                             vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U])) 
                                                             << 0x1fU) 
                                                            | ((QData)((IData)(
                                                                               vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U])) 
                                                               >> 1U))) 
                                                        >> 0x20U)));
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U] 
                    = (IData)((0x7fffffffffffffffULL 
                               & (((QData)((IData)(
                                                   vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U])) 
                                   << 0x1fU) | ((QData)((IData)(
                                                                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[0U])) 
                                                >> 1U))));
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[1U] 
                    = __Vtemp_13[1U];
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem[2U] = 0U;
            }
            vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out 
                = (1ULL | vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out);
        } else {
            vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state = 0U;
            if ((2U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
                vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out 
                    = ((1ULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out) 
                       | ((QData)((IData)(((0U == (7U 
                                                   & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))
                                            ? vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[0U]
                                            : ((((1U 
                                                  == 
                                                  (7U 
                                                   & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])) 
                                                 | (2U 
                                                    == 
                                                    (7U 
                                                     & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U]))) 
                                                | (3U 
                                                   == 
                                                   (7U 
                                                    & TOP__tb_riscv_system__DOT__dut__DOT__mdu_if__DOT__in[2U])))
                                                ? vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem[1U]
                                                : 0U)))) 
                          << 1U));
            }
        }
        if ((0U != (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
            if ((1U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state))) {
                vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_counter 
                    = ((0U == (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter))
                        ? 0x20U : (0x3fU & ((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter) 
                                            - (IData)(1U))));
            }
        }
    }
    tb_riscv_system__DOT__dut__DOT__id_jump_eff = (1U 
                                                   & (((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__instr_dec_if.out 
                                                        >> 0xaU) 
                                                       & (~ (IData)(tb_riscv_system__DOT__dut__DOT__ex_branch_taken))) 
                                                      & (~ (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_raw_hazard))));
    TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U] 
        = (IData)((((QData)((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
                                     >> 0x20U))) << 0x20U) 
                   | (QData)((IData)(((1U & TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[0U])
                                       ? ((1U & TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[0U])
                                           ? ((TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[1U] 
                                               << 0x1fU) 
                                              | (TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[0U] 
                                                 >> 1U))
                                           : 0U) : 
                                      ((TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[2U] 
                                        << 0x1fU) | 
                                       (TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[1U] 
                                        >> 1U)))))));
    TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U] 
        = (IData)(((((QData)((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out 
                                      >> 0x20U))) << 0x20U) 
                    | (QData)((IData)(((1U & TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[0U])
                                        ? ((1U & TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[0U])
                                            ? ((TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[1U] 
                                                << 0x1fU) 
                                               | (TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[0U] 
                                                  >> 1U))
                                            : 0U) : 
                                       ((TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[2U] 
                                         << 0x1fU) 
                                        | (TOP__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if__DOT__in[1U] 
                                           >> 1U)))))) 
                   >> 0x20U));
    TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U] 
        = (((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if.out) 
            << 1U) | (1U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                            >> 0xdU)));
    vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_hazard_stall 
        = (((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_raw_hazard) 
            & (~ (IData)(tb_riscv_system__DOT__dut__DOT__ex_branch_taken))) 
           & (~ (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out)));
    if ((1U & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])) {
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out = 0ULL;
    } else {
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out 
            = ((1ULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out) 
               | ((QData)((IData)(((0x10U & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                    ? ((8U & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                        ? 0U : ((4U 
                                                 & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                                 ? 
                                                ((2U 
                                                  & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                                  ? 0U
                                                  : 
                                                 TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U])
                                                 : 
                                                ((2U 
                                                  & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                                  ? 
                                                 VL_SHIFTRS_III(32,32,5, 
                                                                TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U], 
                                                                (0x1fU 
                                                                 & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U]))
                                                  : 
                                                 (TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U] 
                                                  >> 
                                                  (0x1fU 
                                                   & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U])))))
                                    : ((8U & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                        ? ((4U & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                            ? ((2U 
                                                & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                                ? (
                                                   TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U] 
                                                   << 
                                                   (0x1fU 
                                                    & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U]))
                                                : (
                                                   (TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U] 
                                                    < 
                                                    TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U])
                                                    ? 1U
                                                    : 0U))
                                            : ((2U 
                                                & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                                ? (
                                                   VL_LTS_III(32, 
                                                              TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U], 
                                                              TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U])
                                                    ? 1U
                                                    : 0U)
                                                : (
                                                   TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U] 
                                                   ^ 
                                                   TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U])))
                                        : ((4U & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                            ? ((2U 
                                                & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                                ? (
                                                   TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U] 
                                                   | TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U])
                                                : (
                                                   TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U] 
                                                   & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U]))
                                            : ((2U 
                                                & TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[2U])
                                                ? (
                                                   TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U] 
                                                   - 
                                                   TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U])
                                                : (
                                                   TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[1U] 
                                                   + 
                                                   TOP__tb_riscv_system__DOT__dut__DOT__alu_if__DOT__in[0U]))))))) 
                  << 1U));
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out 
            = ((0x1fffffffeULL & vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out) 
               | (IData)((IData)((0U == (IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out 
                                                 >> 1U))))));
    }
    TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[0U] 
        = (IData)((((QData)((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out 
                                     >> 1U))) << 0x20U) 
                   | (QData)((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out 
                                      >> 1U)))));
    TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[1U] 
        = (IData)(((((QData)((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out 
                                      >> 1U))) << 0x20U) 
                    | (QData)((IData)((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out 
                                       >> 1U)))) >> 0x20U));
    TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[2U] 
        = (1U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                 >> 0xdU));
    TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[0U] 
        = TOP__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if__DOT__out;
    TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[1U] 
        = (IData)((((QData)((IData)(((IData)(4U) + vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out))) 
                    << 0x20U) | (QData)((IData)(((vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[2U] 
                                                  << 0x1eU) 
                                                 | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[1U] 
                                                    >> 2U))))));
    TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[2U] 
        = (IData)(((((QData)((IData)(((IData)(4U) + vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.out))) 
                     << 0x20U) | (QData)((IData)(((
                                                   vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[2U] 
                                                   << 0x1eU) 
                                                  | (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[1U] 
                                                     >> 2U))))) 
                   >> 0x20U));
    TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[3U] 
        = ((0xfffffff8U & ((0x20U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                     >> 0xaU)) | ((0x10U 
                                                   & ((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out) 
                                                      << 4U)) 
                                                  | ((IData)(tb_riscv_system__DOT__dut__DOT__id_jump_eff) 
                                                     << 3U)))) 
           | (7U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                    >> 7U)));
    TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in 
        = (((0x200000U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                          << 4U)) | (((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs1_eff) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__id_rs2_eff) 
                                                    << 0xbU) 
                                                   | (0x7c0U 
                                                      & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                                         >> 0xdU))))) 
           | ((0x38U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                        >> 4U)) | ((4U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                          >> 0xdU)) 
                                   | ((2U & ((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__alu_if.out) 
                                             << 1U)) 
                                      | (IData)(tb_riscv_system__DOT__dut__DOT__id_jump_eff)))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.in[0U] 
        = (((0xffffc000U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[2U] 
                            << 0xcU)) | ((0x3e00U & 
                                          (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                           >> 0xaU)) 
                                         | ((0x1e0U 
                                             & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                                << 2U)) 
                                            | (0x10U 
                                               & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                                  >> 0xdU))))) 
           | ((8U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                     >> 0xdU)) | ((4U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                         >> 0x10U)) 
                                  | (3U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[0U] 
                                           >> 0xbU)))));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.in[1U] 
        = ((0xfU & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[2U] 
                    >> 0x14U)) | (((0x3000U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[3U] 
                                               << 0xcU)) 
                                   | (0xff0U & (vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__id_ex_if.out[2U] 
                                                >> 0x14U))) 
                                  | ((IData)((((QData)((IData)(
                                                               ((1U 
                                                                 & TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[2U])
                                                                 ? 
                                                                TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[0U]
                                                                 : 
                                                                TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[1U]))) 
                                               << 0x20U) 
                                              | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out)))) 
                                     << 0xeU)));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.in[2U] 
        = ((0xfU & ((IData)((((QData)((IData)(((1U 
                                                & TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[2U])
                                                ? TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[0U]
                                                : TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[1U]))) 
                              << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out)))) 
                    >> 0x12U)) | ((0x3ff0U & ((IData)(
                                                      (((QData)((IData)(
                                                                        ((1U 
                                                                          & TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[2U])
                                                                          ? 
                                                                         TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[0U]
                                                                          : 
                                                                         TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[1U]))) 
                                                        << 0x20U) 
                                                       | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out)))) 
                                              >> 0x12U)) 
                                  | ((IData)(((((QData)((IData)(
                                                                ((1U 
                                                                  & TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[2U])
                                                                  ? 
                                                                 TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[0U]
                                                                  : 
                                                                 TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[1U]))) 
                                                << 0x20U) 
                                               | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out))) 
                                              >> 0x20U)) 
                                     << 0xeU)));
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__ex_mem_if.in[3U] 
        = ((0xfU & ((IData)(((((QData)((IData)(((1U 
                                                 & TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[2U])
                                                 ? 
                                                TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[0U]
                                                 : 
                                                TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[1U]))) 
                               << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out))) 
                             >> 0x20U)) >> 0x12U)) 
           | (0x3ff0U & ((IData)(((((QData)((IData)(
                                                    ((1U 
                                                      & TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[2U])
                                                      ? 
                                                     TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[0U]
                                                      : 
                                                     TOP__tb_riscv_system__DOT__dut__DOT__result_mux_if__DOT__in[1U]))) 
                                    << 0x20U) | (QData)((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__fwd_if.out))) 
                                  >> 0x20U)) >> 0x12U)));
    tb_riscv_system__DOT__dut__DOT__u_pc_mux__DOT__branch_detect 
        = ((((((IData)((0x30U == (0x37U & TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[3U]))) 
               | (IData)((0x21U == (0x37U & TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[3U])))) 
              | (IData)((0x24U == (0x37U & TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[3U])))) 
             | (IData)((0x35U == (0x37U & TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[3U])))) 
            | (IData)((0x26U == (0x37U & TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[3U])))) 
           | (IData)((0x37U == (0x37U & TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[3U]))));
    tb_riscv_system__DOT__dut__DOT__u_hazard_unit__DOT__branch_hazard 
        = ((((((IData)((6U == (0x3eU & TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in))) 
               | (IData)((0xcU == (0x3eU & TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in)))) 
              | (IData)((0x24U == (0x3eU & TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in)))) 
             | (IData)((0x2eU == (0x3eU & TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in)))) 
            | (IData)((0x34U == (0x3eU & TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in)))) 
           | (IData)((0x3eU == (0x3eU & TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in))));
    TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__out 
        = TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[2U];
    if (tb_riscv_system__DOT__dut__DOT__u_pc_mux__DOT__branch_detect) {
        TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__out 
            = TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[1U];
    } else if ((8U & TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[3U])) {
        TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__out 
            = TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__in[0U];
    }
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__hazard_if.out = 0U;
    if ((((TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in 
           >> 0x15U) & (((0x1fU & (TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in 
                                   >> 0x10U)) == (0x1fU 
                                                  & (TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in 
                                                     >> 6U))) 
                        | ((0x1fU & (TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in 
                                     >> 0xbU)) == (0x1fU 
                                                   & (TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in 
                                                      >> 6U))))) 
         & (0U != (0x1fU & (TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in 
                            >> 6U))))) {
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__hazard_if.out = 0xdU;
    } else if (tb_riscv_system__DOT__dut__DOT__u_hazard_unit__DOT__branch_hazard) {
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__hazard_if.out = 3U;
    } else if ((1U & TOP__tb_riscv_system__DOT__dut__DOT__hazard_if__DOT__in)) {
        vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__hazard_if.out = 2U;
    }
    vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__pc_if.in 
        = (((QData)((IData)((((IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__hazard_if.out) 
                              >> 3U) | (IData)(vlSelf->tb_riscv_system__DOT__dut__DOT__jalr_hazard_stall)))) 
            << 0x21U) | (((QData)((IData)((1U & (IData)(vlSymsp->TOP__tb_riscv_system__DOT__dut__DOT__mdu_if.out)))) 
                          << 0x20U) | (QData)((IData)(TOP__tb_riscv_system__DOT__dut__DOT__pc_mux_if__DOT__out))));
}

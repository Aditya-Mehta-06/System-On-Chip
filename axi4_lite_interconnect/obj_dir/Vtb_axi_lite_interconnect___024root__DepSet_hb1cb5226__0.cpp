// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_axi_lite_interconnect.h for the primary calling header

#include "Vtb_axi_lite_interconnect__pch.h"
#include "Vtb_axi_lite_interconnect___024root.h"

VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__2(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5(Vtb_axi_lite_interconnect___024root* vlSelf);
VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__0(vlSelf);
    co_await Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__1(vlSelf);
    co_await Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__2(vlSelf);
    co_await Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__3(vlSelf);
    co_await Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__4(vlSelf);
    co_await Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__5(vlSelf);
    co_await Vtb_axi_lite_interconnect___024root___eval_initial__TOP__Vtiming__1__6(vlSelf);
}

void Vtb_axi_lite_interconnect___024root___act_sequent__TOP__0(Vtb_axi_lite_interconnect___024root* vlSelf);
void Vtb_axi_lite_interconnect___024root___act_comb__TOP__0(Vtb_axi_lite_interconnect___024root* vlSelf);
void Vtb_axi_lite_interconnect___024root___act_comb__TOP__1(Vtb_axi_lite_interconnect___024root* vlSelf);

void Vtb_axi_lite_interconnect___024root___eval_act(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_act\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___act_sequent__TOP__0(vlSelf);
    }
    if ((0x18ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___act_comb__TOP__0(vlSelf);
    }
    if ((0x19ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___act_comb__TOP__1(vlSelf);
    }
}

void Vtb_axi_lite_interconnect___024root___nba_sequent__TOP__0(Vtb_axi_lite_interconnect___024root* vlSelf);
void Vtb_axi_lite_interconnect___024root___nba_sequent__TOP__1(Vtb_axi_lite_interconnect___024root* vlSelf);
void Vtb_axi_lite_interconnect___024root___nba_comb__TOP__1(Vtb_axi_lite_interconnect___024root* vlSelf);

void Vtb_axi_lite_interconnect___024root___eval_nba(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_nba\n"); );
    // Body
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((5ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___act_sequent__TOP__0(vlSelf);
    }
    if ((0x1aULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((0x1fULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_axi_lite_interconnect___024root___act_comb__TOP__1(vlSelf);
    }
}

void Vtb_axi_lite_interconnect___024root___timing_resume(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___timing_resume\n"); );
    // Body
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_hde119e16__0.resume("@(negedge tb_axi_lite_interconnect.bus.clk_i)");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_axi_lite_interconnect___024root___timing_commit(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___timing_commit\n"); );
    // Body
    if ((! (0x10ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_hde119e16__0.commit("@(negedge tb_axi_lite_interconnect.bus.clk_i)");
    }
}

void Vtb_axi_lite_interconnect___024root___eval_triggers__act(Vtb_axi_lite_interconnect___024root* vlSelf);

bool Vtb_axi_lite_interconnect___024root___eval_phase__act(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<5> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_axi_lite_interconnect___024root___eval_triggers__act(vlSelf);
    Vtb_axi_lite_interconnect___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_axi_lite_interconnect___024root___timing_resume(vlSelf);
        Vtb_axi_lite_interconnect___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_axi_lite_interconnect___024root___eval_phase__nba(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_axi_lite_interconnect___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___dump_triggers__nba(Vtb_axi_lite_interconnect___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_axi_lite_interconnect___024root___dump_triggers__act(Vtb_axi_lite_interconnect___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_axi_lite_interconnect___024root___eval(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_axi_lite_interconnect___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("axi_top_tb/tb_axi_lite_interconnect.sv", 1542, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_axi_lite_interconnect___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("axi_top_tb/tb_axi_lite_interconnect.sv", 1542, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_axi_lite_interconnect___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_axi_lite_interconnect___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_axi_lite_interconnect___024root___eval_debug_assertions(Vtb_axi_lite_interconnect___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_axi_lite_interconnect__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_axi_lite_interconnect___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG

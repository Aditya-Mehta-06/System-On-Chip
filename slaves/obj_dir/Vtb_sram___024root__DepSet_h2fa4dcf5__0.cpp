// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sram.h for the primary calling header

#include "Vtb_sram__pch.h"
#include "Vtb_sram___024root.h"

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2(Vtb_sram___024root* vlSelf);

void Vtb_sram___024root___eval_initial(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial\n"); );
    // Body
    Vtb_sram___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_sram___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_sram__DOT__clk__0 
        = vlSelf->tb_sram__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__0(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    vlSelf->tb_sram__DOT__clk = 0U;
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb_sram.sv", 
                                           1153);
        vlSelf->tb_sram__DOT__clk = (1U & (~ (IData)(vlSelf->tb_sram__DOT__clk)));
    }
}

VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4(Vtb_sram___024root* vlSelf);
VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5(Vtb_sram___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_sram___024root___eval_initial__TOP__Vtiming__2(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    co_await Vtb_sram___024root___eval_initial__TOP__Vtiming__2__0(vlSelf);
    co_await Vtb_sram___024root___eval_initial__TOP__Vtiming__2__1(vlSelf);
    co_await Vtb_sram___024root___eval_initial__TOP__Vtiming__2__2(vlSelf);
    co_await Vtb_sram___024root___eval_initial__TOP__Vtiming__2__3(vlSelf);
    co_await Vtb_sram___024root___eval_initial__TOP__Vtiming__2__4(vlSelf);
    co_await Vtb_sram___024root___eval_initial__TOP__Vtiming__2__5(vlSelf);
}

void Vtb_sram___024root___act_comb__TOP__0(Vtb_sram___024root* vlSelf);

void Vtb_sram___024root___eval_act(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_act\n"); );
    // Body
    if ((7ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_sram___024root___act_comb__TOP__0(vlSelf);
    }
}

void Vtb_sram___024root___nba_sequent__TOP__0(Vtb_sram___024root* vlSelf);
void Vtb_sram___024root___nba_comb__TOP__0(Vtb_sram___024root* vlSelf);

void Vtb_sram___024root___eval_nba(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_sram___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((7ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_sram___024root___nba_comb__TOP__0(vlSelf);
    }
}

void Vtb_sram___024root___timing_resume(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___timing_resume\n"); );
    // Body
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h6ffcdaf8__0.resume("@(negedge tb_sram.clk)");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h6ffcda29__0.resume("@(posedge tb_sram.clk)");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_sram___024root___timing_commit(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___timing_commit\n"); );
    // Body
    if ((! (4ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h6ffcdaf8__0.commit("@(negedge tb_sram.clk)");
    }
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h6ffcda29__0.commit("@(posedge tb_sram.clk)");
    }
}

void Vtb_sram___024root___eval_triggers__act(Vtb_sram___024root* vlSelf);

bool Vtb_sram___024root___eval_phase__act(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_sram___024root___eval_triggers__act(vlSelf);
    Vtb_sram___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_sram___024root___timing_resume(vlSelf);
        Vtb_sram___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_sram___024root___eval_phase__nba(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_sram___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sram___024root___dump_triggers__nba(Vtb_sram___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sram___024root___dump_triggers__act(Vtb_sram___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_sram___024root___eval(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_sram___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb_sram.sv", 1142, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_sram___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb_sram.sv", 1142, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_sram___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_sram___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_sram___024root___eval_debug_assertions(Vtb_sram___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_sram__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sram___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG

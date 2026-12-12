// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv32_soc_top.h for the primary calling header

#include "Vtb_rv32_soc_top__pch.h"
#include "Vtb_rv32_soc_top___024root.h"

void Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__0(Vtb_rv32_soc_top___024root* vlSelf);
VlCoroutine Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__1(Vtb_rv32_soc_top___024root* vlSelf);
VlCoroutine Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__2(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__3(Vtb_rv32_soc_top___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__0(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    co_await Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__1(vlSelf);
    co_await Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__2(vlSelf);
    Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__3(vlSelf);
}

void Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__3(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__0__3\n"); );
    // Init
    std::string __Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__tag;
    IData/*31:0*/ __Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__got;
    __Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__got = 0;
    IData/*31:0*/ __Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__exp;
    __Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__exp = 0;
    std::string __Vtemp_3;
    // Body
    if ((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__iss_only)))) {
        __Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__exp = 0U;
        __Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__got 
            = vlSelf->tb_rv32_soc_top__DOT__proto_err;
        __Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__tag = 
            std::string{"Global AXI4-Lite Protocol Violations"};
        if (VL_LIKELY((__Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__got 
                       == __Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__exp))) {
            vlSelf->tb_rv32_soc_top__DOT__total_pass 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__total_pass);
        } else {
            vlSelf->tb_rv32_soc_top__DOT__total_fail 
                = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__total_fail);
            VL_WRITEF("[FAIL][cyc=%0#] %@ : got=0x%08x  exp=0x%08x\n",
                      32,vlSelf->tb_rv32_soc_top__DOT__cycle_cnt,
                      -1,&(__Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__tag),
                      32,__Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__got,
                      32,__Vtask_tb_rv32_soc_top__DOT__expect_eq__8921__exp);
        }
    }
    VL_WRITEF("\n============================================================\n  RV32IM SoC TORTURE SUMMARY\n");
    vlSelf->tb_rv32_soc_top__DOT__unnamedblk52__DOT__i = 0U;
    while (VL_LTS_III(32, vlSelf->tb_rv32_soc_top__DOT__unnamedblk52__DOT__i, vlSelf->tb_rv32_soc_top__DOT__n_suites)) {
        __Vtemp_3 = vlSelf->tb_rv32_soc_top__DOT__sname
            [(0x3fU & vlSelf->tb_rv32_soc_top__DOT__unnamedblk52__DOT__i)];
        VL_WRITEF("  %-58@ pass=%-6d fail=%0d\n",-1,
                  &(__Vtemp_3),32,vlSelf->tb_rv32_soc_top__DOT__spass
                  [(0x3fU & vlSelf->tb_rv32_soc_top__DOT__unnamedblk52__DOT__i)],
                  32,vlSelf->tb_rv32_soc_top__DOT__sfail
                  [(0x3fU & vlSelf->tb_rv32_soc_top__DOT__unnamedblk52__DOT__i)]);
        vlSelf->tb_rv32_soc_top__DOT__unnamedblk52__DOT__i 
            = ((IData)(1U) + vlSelf->tb_rv32_soc_top__DOT__unnamedblk52__DOT__i);
    }
    VL_WRITEF("------------------------------------------------------------\n  PASSED : %0d\n  FAILED : %0d\n  PROTO  : %0d violations\n",
              32,vlSelf->tb_rv32_soc_top__DOT__total_pass,
              32,vlSelf->tb_rv32_soc_top__DOT__total_fail,
              32,vlSelf->tb_rv32_soc_top__DOT__proto_err);
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__iss_only))))) {
        VL_WRITEF("  COVERAGE: M0 rd=%0d wr=%0d | S2 rd=%0d wr=%0d | resp OKAY=%0d SLVERR=%0d DECERR=%0d | max S2 stall=%0d cyc | abs cycles=%0d\n",
                  32,vlSelf->tb_rv32_soc_top__DOT__cov_m0_rd,
                  32,vlSelf->tb_rv32_soc_top__DOT__cov_m0_wr,
                  32,vlSelf->tb_rv32_soc_top__DOT__cov_s2_rd,
                  32,vlSelf->tb_rv32_soc_top__DOT__cov_s2_wr,
                  32,vlSelf->tb_rv32_soc_top__DOT__cov_okay,
                  32,vlSelf->tb_rv32_soc_top__DOT__cov_slverr,
                  32,vlSelf->tb_rv32_soc_top__DOT__cov_decerr,
                  32,vlSelf->tb_rv32_soc_top__DOT__cov_s2_stall_max,
                  32,vlSelf->tb_rv32_soc_top__DOT__abs_cycles);
    }
    VL_WRITEF("============================================================\n\n");
    if (((0U == vlSelf->tb_rv32_soc_top__DOT__total_fail) 
         & (0U == vlSelf->tb_rv32_soc_top__DOT__proto_err))) {
        VL_WRITEF(">>> ALL TORTURE SUITES PASSED! <<<\n");
    } else {
        VL_WRITEF(">>> FAILURES DETECTED -- INSPECT LOGS / tb_rv32_soc_top.vcd <<<\n");
    }
    VL_FINISH_MT("tb_rv32_soc_top.sv", 6581, "");
}

VL_INLINE_OPT VlCoroutine Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__1(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb_rv32_soc_top.sv", 
                                           3296);
        vlSelf->tb_rv32_soc_top__DOT__clk_i = (1U & 
                                               (~ (IData)(vlSelf->tb_rv32_soc_top__DOT__clk_i)));
    }
}

void Vtb_rv32_soc_top___024root___act_sequent__TOP__0(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_sequent__TOP__1(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_sequent__TOP__2(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_sequent__TOP__3(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_comb__TOP__0(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_sequent__TOP__4(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_comb__TOP__1(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_comb__TOP__2(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_comb__TOP__3(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___act_comb__TOP__4(Vtb_rv32_soc_top___024root* vlSelf);

void Vtb_rv32_soc_top___024root___eval_act(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_act\n"); );
    // Body
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[6U] = 1U;
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[7U] = 1U;
    }
    if ((0x60ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[8U] = 1U;
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__4(vlSelf);
        vlSelf->__Vm_traceActivity[9U] = 1U;
    }
    if ((6ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
    }
    if ((0x69ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
    }
    if ((0x6bULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
    }
    if ((0x6fULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__4(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_rv32_soc_top___024root___nba_sequent__TOP__2(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->tb_rv32_soc_top__DOT__cycle_cnt = vlSelf->__Vdly__tb_rv32_soc_top__DOT__cycle_cnt;
    vlSelf->tb_rv32_soc_top__DOT__s2_arready_i = vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_arready_i;
    vlSelf->tb_rv32_soc_top__DOT__s2_awready_i = vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_awready_i;
    vlSelf->tb_rv32_soc_top__DOT__s2_wready_i = vlSelf->__Vdly__tb_rv32_soc_top__DOT__s2_wready_i;
}

void Vtb_rv32_soc_top___024root___nba_sequent__TOP__0(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___nba_sequent__TOP__1(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___nba_comb__TOP__1(Vtb_rv32_soc_top___024root* vlSelf);

void Vtb_rv32_soc_top___024root___eval_nba(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_nba\n"); );
    // Body
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
    }
    if ((0x70ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___nba_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
    }
    if ((0x22ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___nba_comb__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
    }
    if ((0x28ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
    }
    if ((0x34ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
    }
    if ((0x11ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
    }
    if ((0x36ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
    }
    if ((0x79ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
    }
    if ((0x7bULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
    }
    if ((0x7fULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_rv32_soc_top___024root___act_comb__TOP__4(vlSelf);
    }
}

void Vtb_rv32_soc_top___024root___timing_resume(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___timing_resume\n"); );
    // Body
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h69ae2b7e__0.resume("@(posedge tb_rv32_soc_top.clk_i)");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h69ae2c3b__0.resume("@(negedge tb_rv32_soc_top.clk_i)");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_rv32_soc_top___024root___timing_commit(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___timing_commit\n"); );
    // Body
    if ((! (0x20ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h69ae2b7e__0.commit("@(posedge tb_rv32_soc_top.clk_i)");
    }
    if ((! (0x40ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h69ae2c3b__0.commit("@(negedge tb_rv32_soc_top.clk_i)");
    }
}

void Vtb_rv32_soc_top___024root___eval_triggers__act(Vtb_rv32_soc_top___024root* vlSelf);

bool Vtb_rv32_soc_top___024root___eval_phase__act(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<8> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_rv32_soc_top___024root___eval_triggers__act(vlSelf);
    Vtb_rv32_soc_top___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_rv32_soc_top___024root___timing_resume(vlSelf);
        Vtb_rv32_soc_top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_rv32_soc_top___024root___eval_phase__nba(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_rv32_soc_top___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv32_soc_top___024root___dump_triggers__nba(Vtb_rv32_soc_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv32_soc_top___024root___dump_triggers__act(Vtb_rv32_soc_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_rv32_soc_top___024root___eval(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_rv32_soc_top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb_rv32_soc_top.sv", 3129, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_rv32_soc_top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb_rv32_soc_top.sv", 3129, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_rv32_soc_top___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_rv32_soc_top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_rv32_soc_top___024root___eval_debug_assertions(Vtb_rv32_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv32_soc_top___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG

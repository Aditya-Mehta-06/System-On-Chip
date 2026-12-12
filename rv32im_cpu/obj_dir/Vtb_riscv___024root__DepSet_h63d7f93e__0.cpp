// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv__Syms.h"
#include "Vtb_riscv___024root.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg.h"
#include "Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg.h"

VlCoroutine Vtb_riscv___024root___eval_initial__TOP__Vtiming__0__2(Vtb_riscv___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_riscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_riscv___024root___eval_initial__TOP__Vtiming__0__2\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf;
    __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__unnamedblk15__DOT__i;
    __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__unnamedblk15__DOT__i = 0;
    VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> __Vtask_tb_riscv__DOT__run_random__1025__p;
    VlClassRef<Vtb_riscv_rv_tests_pkg__03a__03arv_gen> __Vtask_tb_riscv__DOT__run_random__1025__g;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_random__1025__sd;
    __Vtask_tb_riscv__DOT__run_random__1025__sd = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_random__1025__p0;
    __Vtask_tb_riscv__DOT__run_random__1025__p0 = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_random__1025__p1;
    __Vtask_tb_riscv__DOT__run_random__1025__p1 = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_random__1025__f0;
    __Vtask_tb_riscv__DOT__run_random__1025__f0 = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_random__1025__mr;
    __Vtask_tb_riscv__DOT__run_random__1025__mr = 0;
    std::string __Vtask_tb_riscv__DOT__run_random__1025__nm;
    CData/*0:0*/ __Vfunc_tb_riscv__DOT__contains__1027__Vfuncout;
    __Vfunc_tb_riscv__DOT__contains__1027__Vfuncout = 0;
    std::string __Vfunc_tb_riscv__DOT__contains__1027__s;
    std::string __Vfunc_tb_riscv__DOT__contains__1027__sub;
    IData/*31:0*/ __Vfunc_tb_riscv__DOT__contains__1027__unnamedblk1__DOT__i;
    __Vfunc_tb_riscv__DOT__contains__1027__unnamedblk1__DOT__i = 0;
    std::string __Vtask_tb_riscv__DOT__run_program__1030__name;
    VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> __Vtask_tb_riscv__DOT__run_program__1030__p;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__midreset;
    __Vtask_tb_riscv__DOT__run_program__1030__midreset = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk5__DOT__i;
    __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk5__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi;
    __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i;
    __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i = 0;
    VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03arv_iss> __Vtask_tb_riscv__DOT__run_program__1030__iss;
    CData/*0:0*/ __Vtask_tb_riscv__DOT__run_program__1030__ok;
    __Vtask_tb_riscv__DOT__run_program__1030__ok = 0;
    CData/*0:0*/ __Vtask_tb_riscv__DOT__run_program__1030__fail_this;
    __Vtask_tb_riscv__DOT__run_program__1030__fail_this = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__halt_pc;
    __Vtask_tb_riscv__DOT__run_program__1030__halt_pc = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__cyc;
    __Vtask_tb_riscv__DOT__run_program__1030__cyc = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__hits;
    __Vtask_tb_riscv__DOT__run_program__1030__hits = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__maxcyc;
    __Vtask_tb_riscv__DOT__run_program__1030__maxcyc = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__mism;
    __Vtask_tb_riscv__DOT__run_program__1030__mism = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__st_mism;
    __Vtask_tb_riscv__DOT__run_program__1030__st_mism = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__off;
    __Vtask_tb_riscv__DOT__run_program__1030__off = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__exp_w;
    __Vtask_tb_riscv__DOT__run_program__1030__exp_w = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__run_program__1030__got_w;
    __Vtask_tb_riscv__DOT__run_program__1030__got_w = 0;
    CData/*0:0*/ __Vtask_run__1033__Vfuncout;
    __Vtask_run__1033__Vfuncout = 0;
    VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> __Vtask_tb_riscv__DOT__hw_reset__1034__p;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__hw_reset__1034__cycles;
    __Vtask_tb_riscv__DOT__hw_reset__1034__cycles = 0;
    VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> __Vtask_tb_riscv__DOT__load_dut__1035__p;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk3__DOT__i;
    __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk4__DOT__i;
    __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk4__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__imem_wr__1036__idx;
    __Vtask_tb_riscv__DOT__imem_wr__1036__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__imem_wr__1036__v;
    __Vtask_tb_riscv__DOT__imem_wr__1036__v = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__dmem_wr__1037__idx;
    __Vtask_tb_riscv__DOT__dmem_wr__1037__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__dmem_wr__1037__v;
    __Vtask_tb_riscv__DOT__dmem_wr__1037__v = 0;
    VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> __Vtask_tb_riscv__DOT__hw_reset__1038__p;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__hw_reset__1038__cycles;
    __Vtask_tb_riscv__DOT__hw_reset__1038__cycles = 0;
    VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> __Vtask_tb_riscv__DOT__load_dut__1039__p;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk3__DOT__i;
    __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk4__DOT__i;
    __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk4__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__imem_wr__1040__idx;
    __Vtask_tb_riscv__DOT__imem_wr__1040__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__imem_wr__1040__v;
    __Vtask_tb_riscv__DOT__imem_wr__1040__v = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__dmem_wr__1041__idx;
    __Vtask_tb_riscv__DOT__dmem_wr__1041__idx = 0;
    IData/*31:0*/ __Vtask_tb_riscv__DOT__dmem_wr__1041__v;
    __Vtask_tb_riscv__DOT__dmem_wr__1041__v = 0;
    IData/*31:0*/ __Vtask_word__1042__Vfuncout;
    __Vtask_word__1042__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv__DOT__dmem_rd__1043__Vfuncout;
    __Vfunc_tb_riscv__DOT__dmem_rd__1043__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_riscv__DOT__dmem_rd__1043__idx;
    __Vfunc_tb_riscv__DOT__dmem_rd__1043__idx = 0;
    CData/*0:0*/ __Vfunc_tb_riscv__DOT__contains__1046__Vfuncout;
    __Vfunc_tb_riscv__DOT__contains__1046__Vfuncout = 0;
    std::string __Vfunc_tb_riscv__DOT__contains__1046__s;
    std::string __Vfunc_tb_riscv__DOT__contains__1046__sub;
    IData/*31:0*/ __Vfunc_tb_riscv__DOT__contains__1046__unnamedblk1__DOT__i;
    __Vfunc_tb_riscv__DOT__contains__1046__unnamedblk1__DOT__i = 0;
    std::string __Vtemp_4;
    std::string __Vtemp_23;
    // Body
    if (VL_UNLIKELY((1U & (~ (IData)((0U != vlSelf->tb_riscv__DOT__only_dir)))))) {
        __Vtask_tb_riscv__DOT__run_random__1025__g 
            = VL_NEW(Vtb_riscv_rv_tests_pkg__03a__03arv_gen, vlSymsp);
        VL_WRITEF("\n=== CONSTRAINED-RANDOM TESTS (seed=%0x, %0d programs/profile, %0d instrs) ===\n",
                  32,vlSelf->tb_riscv__DOT__base_seed,
                  32,vlSelf->tb_riscv__DOT__nrand,32,
                  vlSelf->tb_riscv__DOT__ninstr);
        if (VL_LTES_III(32, 0U, vlSelf->tb_riscv__DOT__one_prof)) {
            __Vtask_tb_riscv__DOT__run_random__1025__p0 
                = vlSelf->tb_riscv__DOT__one_prof;
            __Vtask_tb_riscv__DOT__run_random__1025__p1 
                = vlSelf->tb_riscv__DOT__one_prof;
        } else {
            __Vtask_tb_riscv__DOT__run_random__1025__p0 = 0U;
            __Vtask_tb_riscv__DOT__run_random__1025__p1 = 7U;
        }
        __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf 
            = __Vtask_tb_riscv__DOT__run_random__1025__p0;
        while (VL_LTES_III(32, __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf, __Vtask_tb_riscv__DOT__run_random__1025__p1)) {
            __Vtask_tb_riscv__DOT__run_random__1025__f0 
                = vlSelf->tb_riscv__DOT__nfail;
            __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__unnamedblk15__DOT__i = 0U;
            while (VL_LTS_III(32, __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__unnamedblk15__DOT__i, 
                              ((IData)(vlSelf->tb_riscv__DOT__one_seed_set)
                                ? 1U : vlSelf->tb_riscv__DOT__nrand))) {
                {
                    __Vtask_tb_riscv__DOT__run_random__1025__sd 
                        = ((IData)(vlSelf->tb_riscv__DOT__one_seed_set)
                            ? vlSelf->tb_riscv__DOT__one_seed
                            : ((vlSelf->tb_riscv__DOT__base_seed 
                                + ((IData)(0x186a3U) 
                                   * __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf)) 
                               + ((IData)(0x1eefU) 
                                  * __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__unnamedblk15__DOT__i)));
                    __Vtask_tb_riscv__DOT__run_random__1025__nm 
                        = VL_SFORMATF_NX("R_P%0d_S%0#",
                                         32,__Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf,
                                         32,__Vtask_tb_riscv__DOT__run_random__1025__sd) ;
                    if ((1U & (~ ([&]() {
                                        __Vfunc_tb_riscv__DOT__contains__1027__sub 
                                            = vlSelf->tb_riscv__DOT__filter;
                                        __Vfunc_tb_riscv__DOT__contains__1027__s 
                                            = __Vtask_tb_riscv__DOT__run_random__1025__nm;
                                        {
                                            if ((0U 
                                                 == 
                                                 VL_LEN_IN(__Vfunc_tb_riscv__DOT__contains__1027__sub))) {
                                                __Vfunc_tb_riscv__DOT__contains__1027__Vfuncout = 1U;
                                                goto __Vlabel317;
                                            }
                                            __Vfunc_tb_riscv__DOT__contains__1027__unnamedblk1__DOT__i = 0U;
                                            while (
                                                   VL_LTES_III(32, 
                                                               (__Vfunc_tb_riscv__DOT__contains__1027__unnamedblk1__DOT__i 
                                                                + 
                                                                VL_LEN_IN(__Vfunc_tb_riscv__DOT__contains__1027__sub)), 
                                                               VL_LEN_IN(__Vfunc_tb_riscv__DOT__contains__1027__s))) {
                                                if (
                                                    (VL_SUBSTR_N(__Vfunc_tb_riscv__DOT__contains__1027__s,__Vfunc_tb_riscv__DOT__contains__1027__unnamedblk1__DOT__i,
                                                                 ((__Vfunc_tb_riscv__DOT__contains__1027__unnamedblk1__DOT__i 
                                                                   + 
                                                                   VL_LEN_IN(__Vfunc_tb_riscv__DOT__contains__1027__sub)) 
                                                                  - (IData)(1U))) 
                                                     == __Vfunc_tb_riscv__DOT__contains__1027__sub)) {
                                                    __Vfunc_tb_riscv__DOT__contains__1027__Vfuncout = 1U;
                                                    goto __Vlabel317;
                                                }
                                                __Vfunc_tb_riscv__DOT__contains__1027__unnamedblk1__DOT__i 
                                                    = 
                                                    ((IData)(1U) 
                                                     + __Vfunc_tb_riscv__DOT__contains__1027__unnamedblk1__DOT__i);
                                            }
                                            __Vfunc_tb_riscv__DOT__contains__1027__Vfuncout = 0U;
                                            __Vlabel317: ;
                                        }
                                    }(), (IData)(__Vfunc_tb_riscv__DOT__contains__1027__Vfuncout))))) {
                        goto __Vlabel316;
                    }
                    (void)VL_URANDOM_SEEDED_II(__Vtask_tb_riscv__DOT__run_random__1025__sd);
                    __Vtask_tb_riscv__DOT__run_random__1025__p 
                        = VL_NEW(Vtb_riscv_rv_tb_pkg__03a__03aprog_t, vlSymsp);
                    VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_random__1025__g, "testbench/tb_riscv.sv", 287)->__VnoInFunc_gen_program(vlSymsp, __Vtask_tb_riscv__DOT__run_random__1025__p, vlSelf->tb_riscv__DOT__ninstr, __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf);
                    __Vtask_tb_riscv__DOT__run_random__1025__mr 
                        = ((9U == VL_MODDIVS_III(32, __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__unnamedblk15__DOT__i, (IData)(0xaU)))
                            ? ((IData)(0x14U) + (IData)(
                                                        VL_URANDOM_RANGE_I(0U, 0x50U)))
                            : 0U);
                    __Vtask_tb_riscv__DOT__run_program__1030__midreset 
                        = __Vtask_tb_riscv__DOT__run_random__1025__mr;
                    __Vtask_tb_riscv__DOT__run_program__1030__p 
                        = __Vtask_tb_riscv__DOT__run_random__1025__p;
                    __Vtask_tb_riscv__DOT__run_program__1030__name 
                        = __Vtask_tb_riscv__DOT__run_random__1025__nm;
                    {
                        __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk5__DOT__i = 0U;
                        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk5__DOT__i)) {
                            vlSelf->tb_riscv__DOT__dinit[(0x3ffU 
                                                          & __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk5__DOT__i)] 
                                = VL_RANDOM_I();
                            __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk5__DOT__i 
                                = ((IData)(1U) + __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk5__DOT__i);
                        }
                        __Vtask_tb_riscv__DOT__run_program__1030__iss 
                            = VL_NEW(Vtb_riscv_rv_tb_pkg__03a__03arv_iss, vlSymsp);
                        VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 161)->__VnoInFunc_load(vlSymsp, __Vtask_tb_riscv__DOT__run_program__1030__p, vlSelf->tb_riscv__DOT__dinit);
                        VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 162)->__VnoInFunc_run(vlSymsp, 0x1e8480ULL, __Vtask_run__1033__Vfuncout);
                        __Vtask_tb_riscv__DOT__run_program__1030__ok 
                            = __Vtask_run__1033__Vfuncout;
                        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_riscv__DOT__run_program__1030__ok))))) {
                            vlSelf->tb_riscv__DOT__ngen_err 
                                = ((IData)(1U) + vlSelf->tb_riscv__DOT__ngen_err);
                            __Vtemp_4 = VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 165)
                                ->__PVT__err_msg;
                            VL_WRITEF("[GEN/ISS ERROR] %@ : %@ (icount=%0#)\n",
                                      -1,&(__Vtask_tb_riscv__DOT__run_program__1030__name),
                                      -1,&(__Vtemp_4),
                                      64,VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 165)
                                      ->__PVT__icount);
                            if (VL_UNLIKELY((0U != vlSelf->tb_riscv__DOT__stop_on_fail))) {
                                VL_FINISH_MT("testbench/tb_riscv.sv", 166, "");
                            }
                            goto __Vlabel318;
                        }
                        __Vtask_tb_riscv__DOT__run_program__1030__halt_pc 
                            = VL_MULS_III(32, (IData)(4U), (IData)(VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__p, "testbench/tb_riscv.sv", 169)
                                                                   ->__PVT__halt_idx));
                        __Vtask_tb_riscv__DOT__run_program__1030__maxcyc 
                            = ((IData)(0xbb8U) + (IData)(
                                                         (0x2dULL 
                                                          * (QData)(VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 170)
                                                                    ->__PVT__icount))));
                        if (VL_LTS_III(32, 0U, __Vtask_tb_riscv__DOT__run_program__1030__midreset)) {
                            __Vtask_tb_riscv__DOT__hw_reset__1034__cycles = 3U;
                            __Vtask_tb_riscv__DOT__hw_reset__1034__p 
                                = __Vtask_tb_riscv__DOT__run_program__1030__p;
                            vlSelf->tb_riscv__DOT__reset = 1U;
                            vlSelf->tb_riscv__DOT____Vrepeat0 
                                = __Vtask_tb_riscv__DOT__hw_reset__1034__cycles;
                            while (VL_LTS_III(32, 0U, vlSelf->tb_riscv__DOT____Vrepeat0)) {
                                co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(posedge tb_riscv.clk)", 
                                                                                "testbench/tb_riscv.sv", 
                                                                                144);
                                vlSelf->tb_riscv__DOT____Vrepeat0 
                                    = (vlSelf->tb_riscv__DOT____Vrepeat0 
                                       - (IData)(1U));
                            }
                            __Vtask_tb_riscv__DOT__load_dut__1035__p 
                                = __Vtask_tb_riscv__DOT__hw_reset__1034__p;
                            __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk3__DOT__i = 0U;
                            while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk3__DOT__i)) {
                                __Vtask_tb_riscv__DOT__imem_wr__1036__v 
                                    = VL_NULL_CHECK(__Vtask_tb_riscv__DOT__load_dut__1035__p, "testbench/tb_riscv.sv", 138)
                                    ->__PVT__w[(0xfffU 
                                                & __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk3__DOT__i)];
                                __Vtask_tb_riscv__DOT__imem_wr__1036__idx 
                                    = __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk3__DOT__i;
                                vlSelf->tb_riscv__DOT__dut__DOT__u_imem__DOT__imem[(0xfffU 
                                                                                & __Vtask_tb_riscv__DOT__imem_wr__1036__idx)] 
                                    = __Vtask_tb_riscv__DOT__imem_wr__1036__v;
                                __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk3__DOT__i 
                                    = ((IData)(1U) 
                                       + __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk3__DOT__i);
                            }
                            __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk4__DOT__i = 0U;
                            while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk4__DOT__i)) {
                                __Vtask_tb_riscv__DOT__dmem_wr__1037__v 
                                    = vlSelf->tb_riscv__DOT__dinit
                                    [(0x3ffU & __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk4__DOT__i)];
                                __Vtask_tb_riscv__DOT__dmem_wr__1037__idx 
                                    = __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk4__DOT__i;
                                vlSelf->tb_riscv__DOT__dut__DOT__u_dmem__DOT__dmem[(0x3ffU 
                                                                                & __Vtask_tb_riscv__DOT__dmem_wr__1037__idx)] 
                                    = __Vtask_tb_riscv__DOT__dmem_wr__1037__v;
                                __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk4__DOT__i 
                                    = ((IData)(1U) 
                                       + __Vtask_tb_riscv__DOT__load_dut__1035__unnamedblk4__DOT__i);
                            }
                            vlSelf->tb_riscv__DOT__dut_st_log.clear();
                            co_await vlSelf->__VtrigSched_hb8687b5c__0.trigger(0U, 
                                                                               nullptr, 
                                                                               "@(negedge tb_riscv.clk)", 
                                                                               "testbench/tb_riscv.sv", 
                                                                               147);
                            vlSelf->tb_riscv__DOT__reset = 0U;
                            vlSelf->tb_riscv__DOT____Vrepeat1 
                                = __Vtask_tb_riscv__DOT__run_program__1030__midreset;
                            while (VL_LTS_III(32, 0U, vlSelf->tb_riscv__DOT____Vrepeat1)) {
                                co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(posedge tb_riscv.clk)", 
                                                                                "testbench/tb_riscv.sv", 
                                                                                174);
                                vlSelf->tb_riscv__DOT____Vrepeat1 
                                    = (vlSelf->tb_riscv__DOT____Vrepeat1 
                                       - (IData)(1U));
                            }
                        }
                        __Vtask_tb_riscv__DOT__hw_reset__1038__cycles = 4U;
                        __Vtask_tb_riscv__DOT__hw_reset__1038__p 
                            = __Vtask_tb_riscv__DOT__run_program__1030__p;
                        vlSelf->tb_riscv__DOT__reset = 1U;
                        vlSelf->tb_riscv__DOT____Vrepeat0 
                            = __Vtask_tb_riscv__DOT__hw_reset__1038__cycles;
                        while (VL_LTS_III(32, 0U, vlSelf->tb_riscv__DOT____Vrepeat0)) {
                            co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                               nullptr, 
                                                                               "@(posedge tb_riscv.clk)", 
                                                                               "testbench/tb_riscv.sv", 
                                                                               144);
                            vlSelf->tb_riscv__DOT____Vrepeat0 
                                = (vlSelf->tb_riscv__DOT____Vrepeat0 
                                   - (IData)(1U));
                        }
                        __Vtask_tb_riscv__DOT__load_dut__1039__p 
                            = __Vtask_tb_riscv__DOT__hw_reset__1038__p;
                        __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk3__DOT__i = 0U;
                        while (VL_GTS_III(32, 0x1000U, __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk3__DOT__i)) {
                            __Vtask_tb_riscv__DOT__imem_wr__1040__v 
                                = VL_NULL_CHECK(__Vtask_tb_riscv__DOT__load_dut__1039__p, "testbench/tb_riscv.sv", 138)
                                ->__PVT__w[(0xfffU 
                                            & __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk3__DOT__i)];
                            __Vtask_tb_riscv__DOT__imem_wr__1040__idx 
                                = __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk3__DOT__i;
                            vlSelf->tb_riscv__DOT__dut__DOT__u_imem__DOT__imem[(0xfffU 
                                                                                & __Vtask_tb_riscv__DOT__imem_wr__1040__idx)] 
                                = __Vtask_tb_riscv__DOT__imem_wr__1040__v;
                            __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk3__DOT__i 
                                = ((IData)(1U) + __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk3__DOT__i);
                        }
                        __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk4__DOT__i = 0U;
                        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk4__DOT__i)) {
                            __Vtask_tb_riscv__DOT__dmem_wr__1041__v 
                                = vlSelf->tb_riscv__DOT__dinit
                                [(0x3ffU & __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk4__DOT__i)];
                            __Vtask_tb_riscv__DOT__dmem_wr__1041__idx 
                                = __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk4__DOT__i;
                            vlSelf->tb_riscv__DOT__dut__DOT__u_dmem__DOT__dmem[(0x3ffU 
                                                                                & __Vtask_tb_riscv__DOT__dmem_wr__1041__idx)] 
                                = __Vtask_tb_riscv__DOT__dmem_wr__1041__v;
                            __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk4__DOT__i 
                                = ((IData)(1U) + __Vtask_tb_riscv__DOT__load_dut__1039__unnamedblk4__DOT__i);
                        }
                        vlSelf->tb_riscv__DOT__dut_st_log.clear();
                        co_await vlSelf->__VtrigSched_hb8687b5c__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(negedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           147);
                        vlSelf->tb_riscv__DOT__reset = 0U;
                        __Vtask_tb_riscv__DOT__run_program__1030__cyc = 0U;
                        __Vtask_tb_riscv__DOT__run_program__1030__hits = 0U;
                        while (((0xcU > __Vtask_tb_riscv__DOT__run_program__1030__hits) 
                                & (__Vtask_tb_riscv__DOT__run_program__1030__cyc 
                                   < __Vtask_tb_riscv__DOT__run_program__1030__maxcyc))) {
                            co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                               nullptr, 
                                                                               "@(posedge tb_riscv.clk)", 
                                                                               "testbench/tb_riscv.sv", 
                                                                               180);
                            __Vtask_tb_riscv__DOT__run_program__1030__cyc 
                                = ((IData)(1U) + __Vtask_tb_riscv__DOT__run_program__1030__cyc);
                            if ((vlSymsp->TOP__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_if.out 
                                 == __Vtask_tb_riscv__DOT__run_program__1030__halt_pc)) {
                                __Vtask_tb_riscv__DOT__run_program__1030__hits 
                                    = ((IData)(1U) 
                                       + __Vtask_tb_riscv__DOT__run_program__1030__hits);
                            }
                        }
                        __Vtask_tb_riscv__DOT__run_program__1030__fail_this 
                            = (0xcU > __Vtask_tb_riscv__DOT__run_program__1030__hits);
                        if (VL_UNLIKELY(__Vtask_tb_riscv__DOT__run_program__1030__fail_this)) {
                            VL_WRITEF("[FAIL] %@ : TIMEOUT after %0# cycles (halt pc %08x never reached; ISS retired %0# instrs)\n",
                                      -1,&(__Vtask_tb_riscv__DOT__run_program__1030__name),
                                      32,__Vtask_tb_riscv__DOT__run_program__1030__cyc,
                                      32,__Vtask_tb_riscv__DOT__run_program__1030__halt_pc,
                                      64,VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 185)
                                      ->__PVT__icount);
                        }
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        co_await vlSelf->__VtrigSched_hb8687a9d__0.trigger(0U, 
                                                                           nullptr, 
                                                                           "@(posedge tb_riscv.clk)", 
                                                                           "testbench/tb_riscv.sv", 
                                                                           186);
                        __Vtask_tb_riscv__DOT__run_program__1030__mism = 0U;
                        __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi = 0U;
                        while (VL_GTS_III(32, 0x400U, __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi)) {
                            VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 191)->__VnoInFunc_word(vlSymsp, __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi, __Vtask_word__1042__Vfuncout);
                            __Vtask_tb_riscv__DOT__run_program__1030__exp_w 
                                = __Vtask_word__1042__Vfuncout;
                            __Vfunc_tb_riscv__DOT__dmem_rd__1043__idx 
                                = __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi;
                            __Vfunc_tb_riscv__DOT__dmem_rd__1043__Vfuncout 
                                = vlSelf->tb_riscv__DOT__dut__DOT__u_dmem__DOT__dmem
                                [(0x3ffU & __Vfunc_tb_riscv__DOT__dmem_rd__1043__idx)];
                            __Vtask_tb_riscv__DOT__run_program__1030__got_w 
                                = __Vfunc_tb_riscv__DOT__dmem_rd__1043__Vfuncout;
                            if ((__Vtask_tb_riscv__DOT__run_program__1030__exp_w 
                                 != __Vtask_tb_riscv__DOT__run_program__1030__got_w)) {
                                __Vtask_tb_riscv__DOT__run_program__1030__mism 
                                    = ((IData)(1U) 
                                       + __Vtask_tb_riscv__DOT__run_program__1030__mism);
                                if (VL_UNLIKELY(VL_GTES_III(32, 8U, __Vtask_tb_riscv__DOT__run_program__1030__mism))) {
                                    VL_WRITEF("[FAIL] %@ : DMEM[0x%04x] expected %08x got %08x\n",
                                              -1,&(__Vtask_tb_riscv__DOT__run_program__1030__name),
                                              32,VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi),
                                              32,__Vtask_tb_riscv__DOT__run_program__1030__exp_w,
                                              32,__Vtask_tb_riscv__DOT__run_program__1030__got_w);
                                    __Vtask_tb_riscv__DOT__run_program__1030__off 
                                        = (VL_MULS_III(32, (IData)(4U), __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi) 
                                           - (IData)(0x400U));
                                    if (VL_UNLIKELY(
                                                    (VL_LTES_III(32, 0U, __Vtask_tb_riscv__DOT__run_program__1030__off) 
                                                     & VL_GTS_III(32, 0x800U, __Vtask_tb_riscv__DOT__run_program__1030__off)))) {
                                        VL_WRITEF("       -> signature word #%0d (checkpoint-block %0d, reg x%0d if checkpoint)\n",
                                                  32,
                                                  VL_DIVS_III(32, __Vtask_tb_riscv__DOT__run_program__1030__off, (IData)(4U)),
                                                  32,
                                                  VL_DIVS_III(32, __Vtask_tb_riscv__DOT__run_program__1030__off, (IData)(0x80U)),
                                                  32,
                                                  VL_DIVS_III(32, 
                                                              VL_MODDIVS_III(32, __Vtask_tb_riscv__DOT__run_program__1030__off, (IData)(0x80U)), (IData)(4U)));
                                    }
                                }
                            }
                            __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi 
                                = ((IData)(1U) + __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk6__DOT__wi);
                        }
                        if (VL_LTS_III(32, 0U, __Vtask_tb_riscv__DOT__run_program__1030__mism)) {
                            __Vtask_tb_riscv__DOT__run_program__1030__fail_this = 1U;
                        }
                        if (VL_UNLIKELY(VL_LTS_III(32, 8U, __Vtask_tb_riscv__DOT__run_program__1030__mism))) {
                            VL_WRITEF("       ... %0d more DMEM mismatches\n",
                                      32,(__Vtask_tb_riscv__DOT__run_program__1030__mism 
                                          - (IData)(8U)));
                        }
                        __Vtask_tb_riscv__DOT__run_program__1030__st_mism = 0U;
                        if (VL_UNLIKELY((vlSelf->tb_riscv__DOT__dut_st_log.size() 
                                         != VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 208)
                                         ->__PVT__st_log.size()))) {
                            __Vtask_tb_riscv__DOT__run_program__1030__st_mism = 1U;
                            VL_WRITEF("[FAIL] %@ : store-trace length DUT=%0d ISS=%0d\n",
                                      -1,&(__Vtask_tb_riscv__DOT__run_program__1030__name),
                                      32,vlSelf->tb_riscv__DOT__dut_st_log.size(),
                                      32,VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 210)
                                      ->__PVT__st_log.size());
                        }
                        __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i = 0U;
                        {
                            while (VL_LTS_III(32, __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i, 
                                              (VL_LTS_III(32, vlSelf->tb_riscv__DOT__dut_st_log.size(), VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 212)
                                                          ->__PVT__st_log.size())
                                                ? vlSelf->tb_riscv__DOT__dut_st_log.size()
                                                : VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 212)
                                               ->__PVT__st_log.size()))) {
                                if (VL_UNLIKELY((vlSelf->tb_riscv__DOT__dut_st_log.at(__Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i) 
                                                 != VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 213)
                                                 ->__PVT__st_log.at(__Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i)))) {
                                    VL_WRITEF("[FAIL] %@ : store-trace[%0d] DUT word-addr %0x ISS %0x\n",
                                              -1,&(__Vtask_tb_riscv__DOT__run_program__1030__name),
                                              32,__Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i,
                                              32,vlSelf->tb_riscv__DOT__dut_st_log.at(__Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i),
                                              32,VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 214)
                                              ->__PVT__st_log.at(__Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i));
                                    __Vtask_tb_riscv__DOT__run_program__1030__st_mism = 1U;
                                    goto __Vlabel319;
                                }
                                __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i 
                                    = ((IData)(1U) 
                                       + __Vtask_tb_riscv__DOT__run_program__1030__unnamedblk7__DOT__i);
                            }
                            __Vlabel319: ;
                        }
                        if ((0U != __Vtask_tb_riscv__DOT__run_program__1030__st_mism)) {
                            __Vtask_tb_riscv__DOT__run_program__1030__fail_this = 1U;
                        }
                        vlSelf->tb_riscv__DOT__total_cycles 
                            = (vlSelf->tb_riscv__DOT__total_cycles 
                               + (QData)((IData)(__Vtask_tb_riscv__DOT__run_program__1030__cyc)));
                        vlSelf->tb_riscv__DOT__total_instr 
                            = (vlSelf->tb_riscv__DOT__total_instr 
                               + (QData)(VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 220)
                                         ->__PVT__icount));
                        if (VL_UNLIKELY(__Vtask_tb_riscv__DOT__run_program__1030__fail_this)) {
                            vlSelf->tb_riscv__DOT__nfail 
                                = ((IData)(1U) + vlSelf->tb_riscv__DOT__nfail);
                            VL_WRITEF("       last fetch addresses (oldest -> newest): %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x %0x\n",
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, vlSelf->tb_riscv__DOT__ph, (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(1U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(2U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(3U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(4U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(5U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(6U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(7U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(8U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(9U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0xaU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0xbU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0xcU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0xdU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0xeU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0xfU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x10U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x11U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x12U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x13U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x14U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x15U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x16U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x17U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x18U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x19U) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x1aU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x1bU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x1cU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x1dU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x1eU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))],
                                      32,vlSelf->tb_riscv__DOT__pc_hist
                                      [(0x1fU & VL_MODDIVS_III(32, 
                                                               ((IData)(0x1fU) 
                                                                + vlSelf->tb_riscv__DOT__ph), (IData)(0x20U)))]);
                            if (VL_UNLIKELY((0U != vlSelf->tb_riscv__DOT__stop_on_fail))) {
                                VL_WRITEF("\n==================== SUMMARY ====================\n");
                                vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_cov_report(vlSymsp);
                                VL_WRITEF("  programs run     : %0d  (pass %0d / fail %0d / generator-ISS errors %0d)\n  SVA violations   : %0d\n",
                                          32,(vlSelf->tb_riscv__DOT__npass 
                                              + vlSelf->tb_riscv__DOT__nfail),
                                          32,vlSelf->tb_riscv__DOT__npass,
                                          32,vlSelf->tb_riscv__DOT__nfail,
                                          32,vlSelf->tb_riscv__DOT__ngen_err,
                                          32,vlSelf->tb_riscv__DOT__nsva);
                                if (VL_UNLIKELY(VL_LTS_IQQ(64, 0ULL, vlSelf->tb_riscv__DOT__total_instr))) {
                                    VL_WRITEF("  overall CPI      : %0.3f  (%0d cycles / %0d retired instrs)\n",
                                              64,(VL_ISTOR_D_Q(64, vlSelf->tb_riscv__DOT__total_cycles) 
                                                  / 
                                                  VL_ISTOR_D_Q(64, vlSelf->tb_riscv__DOT__total_instr)),
                                              64,vlSelf->tb_riscv__DOT__total_cycles,
                                              64,vlSelf->tb_riscv__DOT__total_instr);
                                }
                                if (((((0U == vlSelf->tb_riscv__DOT__nfail) 
                                       & (0U == vlSelf->tb_riscv__DOT__ngen_err)) 
                                      & (0U == vlSelf->tb_riscv__DOT__nsva)) 
                                     & VL_LTS_III(32, 0U, vlSelf->tb_riscv__DOT__npass))) {
                                    VL_WRITEF("\n*** TESTBENCH PASSED ***\n\n");
                                } else {
                                    VL_WRITEF("\n*** TESTBENCH FAILED ***\n\n");
                                }
                                VL_FINISH_MT("testbench/tb_riscv.sv", 226, "");
                            }
                        } else {
                            vlSelf->tb_riscv__DOT__npass 
                                = ((IData)(1U) + vlSelf->tb_riscv__DOT__npass);
                            if (VL_UNLIKELY((1U & (
                                                   (0U 
                                                    != vlSelf->tb_riscv__DOT__verbose) 
                                                   | (~ 
                                                      ([&]() {
                                                        __Vfunc_tb_riscv__DOT__contains__1046__sub = 
                                                            std::string{"R_P"};
                                                        __Vfunc_tb_riscv__DOT__contains__1046__s 
                                                            = __Vtask_tb_riscv__DOT__run_program__1030__name;
                                                        {
                                                            if (
                                                                (0U 
                                                                 == 
                                                                 VL_LEN_IN(__Vfunc_tb_riscv__DOT__contains__1046__sub))) {
                                                                __Vfunc_tb_riscv__DOT__contains__1046__Vfuncout = 1U;
                                                                goto __Vlabel320;
                                                            }
                                                            __Vfunc_tb_riscv__DOT__contains__1046__unnamedblk1__DOT__i = 0U;
                                                            while (
                                                                   VL_LTES_III(32, 
                                                                               (__Vfunc_tb_riscv__DOT__contains__1046__unnamedblk1__DOT__i 
                                                                                + 
                                                                                VL_LEN_IN(__Vfunc_tb_riscv__DOT__contains__1046__sub)), 
                                                                               VL_LEN_IN(__Vfunc_tb_riscv__DOT__contains__1046__s))) {
                                                                if (
                                                                    (VL_SUBSTR_N(__Vfunc_tb_riscv__DOT__contains__1046__s,__Vfunc_tb_riscv__DOT__contains__1046__unnamedblk1__DOT__i,
                                                                                ((__Vfunc_tb_riscv__DOT__contains__1046__unnamedblk1__DOT__i 
                                                                                + 
                                                                                VL_LEN_IN(__Vfunc_tb_riscv__DOT__contains__1046__sub)) 
                                                                                - (IData)(1U))) 
                                                                     == __Vfunc_tb_riscv__DOT__contains__1046__sub)) {
                                                                    __Vfunc_tb_riscv__DOT__contains__1046__Vfuncout = 1U;
                                                                    goto __Vlabel320;
                                                                }
                                                                __Vfunc_tb_riscv__DOT__contains__1046__unnamedblk1__DOT__i 
                                                                    = 
                                                                    ((IData)(1U) 
                                                                     + __Vfunc_tb_riscv__DOT__contains__1046__unnamedblk1__DOT__i);
                                                            }
                                                            __Vfunc_tb_riscv__DOT__contains__1046__Vfuncout = 0U;
                                                            __Vlabel320: ;
                                                        }
                                                    }(), (IData)(__Vfunc_tb_riscv__DOT__contains__1046__Vfuncout))))))) {
                                VL_WRITEF("[PASS] %-34@ instr=%6# cycles=%7# CPI=%0.2f\n",
                                          -1,&(__Vtask_tb_riscv__DOT__run_program__1030__name),
                                          64,VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 230)
                                          ->__PVT__icount,
                                          32,__Vtask_tb_riscv__DOT__run_program__1030__cyc,
                                          64,(VL_ITOR_D_I(32, __Vtask_tb_riscv__DOT__run_program__1030__cyc) 
                                              / VL_ITOR_D_Q(64, VL_NULL_CHECK(__Vtask_tb_riscv__DOT__run_program__1030__iss, "testbench/tb_riscv.sv", 230)
                                                            ->__PVT__icount)));
                            }
                        }
                        __Vlabel318: ;
                    }
                    __Vlabel316: ;
                }
                __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__unnamedblk15__DOT__i 
                    = ((IData)(1U) + __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__unnamedblk15__DOT__i);
            }
            __Vtemp_23 = vlSelf->tb_riscv__DOT__PROF_NAME
                [(7U & __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf)];
            VL_WRITEF("  profile %0d (%@): %0d failing\n",
                      32,__Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf,
                      -1,&(__Vtemp_23),32,(vlSelf->tb_riscv__DOT__nfail 
                                           - __Vtask_tb_riscv__DOT__run_random__1025__f0));
            __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf 
                = ((IData)(1U) + __Vtask_tb_riscv__DOT__run_random__1025__unnamedblk14__DOT__pf);
        }
    }
    VL_WRITEF("\n==================== SUMMARY ====================\n");
    vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_cov_report(vlSymsp);
    VL_WRITEF("  programs run     : %0d  (pass %0d / fail %0d / generator-ISS errors %0d)\n  SVA violations   : %0d\n",
              32,(vlSelf->tb_riscv__DOT__npass + vlSelf->tb_riscv__DOT__nfail),
              32,vlSelf->tb_riscv__DOT__npass,32,vlSelf->tb_riscv__DOT__nfail,
              32,vlSelf->tb_riscv__DOT__ngen_err,32,
              vlSelf->tb_riscv__DOT__nsva);
    if (VL_UNLIKELY(VL_LTS_IQQ(64, 0ULL, vlSelf->tb_riscv__DOT__total_instr))) {
        VL_WRITEF("  overall CPI      : %0.3f  (%0d cycles / %0d retired instrs)\n",
                  64,(VL_ISTOR_D_Q(64, vlSelf->tb_riscv__DOT__total_cycles) 
                      / VL_ISTOR_D_Q(64, vlSelf->tb_riscv__DOT__total_instr)),
                  64,vlSelf->tb_riscv__DOT__total_cycles,
                  64,vlSelf->tb_riscv__DOT__total_instr);
    }
    if (((((0U == vlSelf->tb_riscv__DOT__nfail) & (0U 
                                                   == vlSelf->tb_riscv__DOT__ngen_err)) 
          & (0U == vlSelf->tb_riscv__DOT__nsva)) & 
         VL_LTS_III(32, 0U, vlSelf->tb_riscv__DOT__npass))) {
        VL_WRITEF("\n*** TESTBENCH PASSED ***\n\n");
    } else {
        VL_WRITEF("\n*** TESTBENCH FAILED ***\n\n");
    }
    VL_FINISH_MT("testbench/tb_riscv.sv", 319, "");
}

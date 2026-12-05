// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg.h"
#include "Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg.h"

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_gen_class(Vtb_riscv__Syms* __restrict vlSymsp, VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> p, IData/*31:0*/ k, IData/*31:0*/ avoid) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_gen_class\n"); );
    // Init
    IData/*31:0*/ __Vrepeat0;
    __Vrepeat0 = 0;
    IData/*31:0*/ __Vrepeat1;
    __Vrepeat1 = 0;
    IData/*31:0*/ __Vrepeat2;
    __Vrepeat2 = 0;
    IData/*31:0*/ __Vrepeat3;
    __Vrepeat3 = 0;
    IData/*31:0*/ __Vrepeat4;
    __Vrepeat4 = 0;
    IData/*31:0*/ __Vfunc_dst__7__Vfuncout;
    __Vfunc_dst__7__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__9__Vfuncout;
    __Vfunc_pick_src__9__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__10__Vfuncout;
    __Vfunc_pick_src__10__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__12__Vfuncout;
    __Vfunc_dst__12__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__14__Vfuncout;
    __Vfunc_pick_src__14__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_rnd_imm__15__Vfuncout;
    __Vfunc_rnd_imm__15__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__17__Vfuncout;
    __Vfunc_dst__17__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__20__Vfuncout;
    __Vfunc_dst__20__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__23__Vfuncout;
    __Vfunc_dst__23__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__25__Vfuncout;
    __Vfunc_pick_src__25__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__26__Vfuncout;
    __Vfunc_pick_src__26__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__28__Vfuncout;
    __Vfunc_dst__28__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__30__Vfuncout;
    __Vfunc_pick_src__30__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__31__Vfuncout;
    __Vfunc_pick_src__31__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__33__Vfuncout;
    __Vfunc_dst__33__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_off_for__35__Vfuncout;
    __Vfunc_off_for__35__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__38__Vfuncout;
    __Vfunc_pick_src__38__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_off_for__39__Vfuncout;
    __Vfunc_off_for__39__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__40__Vfuncout;
    __Vfunc_dst__40__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__41__Vfuncout;
    __Vfunc_dst__41__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_off_for__42__Vfuncout;
    __Vfunc_off_for__42__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__47__Vfuncout;
    __Vfunc_dst__47__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__51__Vfuncout;
    __Vfunc_pick_src__51__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__52__Vfuncout;
    __Vfunc_pick_src__52__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_src__53__Vfuncout;
    __Vfunc_pick_src__53__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__56__Vfuncout;
    __Vfunc_dst__56__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst_nz_nonres__60__Vfuncout;
    __Vfunc_dst_nz_nonres__60__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__61__Vfuncout;
    __Vfunc_dst__61__Vfuncout = 0;
    // Body
    IData/*31:0*/ rd;
    rd = 0;
    IData/*31:0*/ f3;
    f3 = 0;
    IData/*31:0*/ sz;
    sz = 0;
    IData/*31:0*/ off;
    off = 0;
    IData/*31:0*/ rt;
    rt = 0;
    IData/*31:0*/ t;
    t = 0;
    IData/*31:0*/ dl;
    dl = 0;
    IData/*31:0*/ mode;
    mode = 0;
    IData/*31:0*/ isld;
    isld = 0;
    IData/*31:0*/ im;
    im = 0;
    IData/*31:0*/ nskip;
    nskip = 0;
    IData/*31:0*/ nfill;
    nfill = 0;
    IData/*31:0*/ off1;
    off1 = 0;
    IData/*31:0*/ off2;
    off2 = 0;
    IData/*31:0*/ bf3;
    bf3 = 0;
    if (((((((((0U == k) | (1U == k)) | (2U == k)) 
             | (3U == k)) | (4U == k)) | (5U == k)) 
          | (6U == k)) | (7U == k))) {
        if ((0U == k)) {
            this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__7__Vfuncout);
            rd = __Vfunc_dst__7__Vfuncout;
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 105)->__VnoInFunc_rr(vlSymsp, 
                                                                               VL_URANDOM_RANGE_I(0U, 9U), rd, 
                                                                               ([&]() {
                        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__9__Vfuncout);
                    }(), __Vfunc_pick_src__9__Vfuncout), 
                                                                               ([&]() {
                        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__10__Vfuncout);
                    }(), __Vfunc_pick_src__10__Vfuncout));
            this->__VnoInFunc_push_recent(vlSymsp, rd);
        } else if ((1U == k)) {
            this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__12__Vfuncout);
            rd = __Vfunc_dst__12__Vfuncout;
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 110)->__VnoInFunc_ii(vlSymsp, 
                                                                               VL_URANDOM_RANGE_I(0U, 8U), rd, 
                                                                               ([&]() {
                        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__14__Vfuncout);
                    }(), __Vfunc_pick_src__14__Vfuncout), 
                                                                               ([&]() {
                        this->__VnoInFunc_rnd_imm(vlSymsp, __Vfunc_rnd_imm__15__Vfuncout);
                    }(), __Vfunc_rnd_imm__15__Vfuncout));
            this->__VnoInFunc_push_recent(vlSymsp, rd);
        } else if ((2U == k)) {
            this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__17__Vfuncout);
            rd = __Vfunc_dst__17__Vfuncout;
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 113)->__VnoInFunc_lui(vlSymsp, rd, 
                                                                                VL_RANDOM_I());
            this->__VnoInFunc_push_recent(vlSymsp, rd);
        } else if ((3U == k)) {
            this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__20__Vfuncout);
            rd = __Vfunc_dst__20__Vfuncout;
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 114)->__VnoInFunc_auipc(vlSymsp, rd, 
                                                                                VL_RANDOM_I());
            this->__VnoInFunc_push_recent(vlSymsp, rd);
        } else if ((4U == k)) {
            this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__23__Vfuncout);
            rd = __Vfunc_dst__23__Vfuncout;
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 117)->__VnoInFunc_rr(vlSymsp, 
                                                                               ((IData)(0xaU) 
                                                                                + (IData)(
                                                                                VL_URANDOM_RANGE_I(0U, 3U))), rd, 
                                                                               ([&]() {
                        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__25__Vfuncout);
                    }(), __Vfunc_pick_src__25__Vfuncout), 
                                                                               ([&]() {
                        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__26__Vfuncout);
                    }(), __Vfunc_pick_src__26__Vfuncout));
            this->__VnoInFunc_push_recent(vlSymsp, rd);
        } else if ((5U == k)) {
            this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__28__Vfuncout);
            rd = __Vfunc_dst__28__Vfuncout;
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 122)->__VnoInFunc_rr(vlSymsp, 
                                                                               ((IData)(0xeU) 
                                                                                + (IData)(
                                                                                VL_URANDOM_RANGE_I(0U, 3U))), rd, 
                                                                               ([&]() {
                        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__30__Vfuncout);
                    }(), __Vfunc_pick_src__30__Vfuncout), 
                                                                               ([&]() {
                        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__31__Vfuncout);
                    }(), __Vfunc_pick_src__31__Vfuncout));
            this->__VnoInFunc_push_recent(vlSymsp, rd);
        } else if ((6U == k)) {
            this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__33__Vfuncout);
            rd = __Vfunc_dst__33__Vfuncout;
            if ((0U == VL_URANDOM_RANGE_I(0U, 4U))) {
                f3 = 0U;
                sz = 1U;
            } else if ((1U == VL_URANDOM_RANGE_I(0U, 4U))) {
                f3 = 1U;
                sz = 2U;
            } else if ((2U == VL_URANDOM_RANGE_I(0U, 4U))) {
                f3 = 2U;
                sz = 4U;
            } else if ((3U == VL_URANDOM_RANGE_I(0U, 4U))) {
                f3 = 4U;
                sz = 1U;
            } else {
                f3 = 5U;
                sz = 2U;
            }
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 134)->__VnoInFunc_ld(vlSymsp, f3, rd, 0x1eU, 
                                                                               ([&]() {
                        this->__VnoInFunc_off_for(vlSymsp, sz, __Vfunc_off_for__35__Vfuncout);
                    }(), __Vfunc_off_for__35__Vfuncout));
            this->__VnoInFunc_push_recent(vlSymsp, rd);
        } else {
            if ((0U == VL_URANDOM_RANGE_I(0U, 2U))) {
                f3 = 0U;
                sz = 1U;
            } else if ((1U == VL_URANDOM_RANGE_I(0U, 2U))) {
                f3 = 1U;
                sz = 2U;
            } else {
                f3 = 2U;
                sz = 4U;
            }
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 143)->__VnoInFunc_st(vlSymsp, f3, 
                                                                               ([&]() {
                        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__38__Vfuncout);
                    }(), __Vfunc_pick_src__38__Vfuncout), 0x1eU, 
                                                                               ([&]() {
                        this->__VnoInFunc_off_for(vlSymsp, sz, __Vfunc_off_for__39__Vfuncout);
                    }(), __Vfunc_off_for__39__Vfuncout));
        }
    } else if ((8U == k)) {
        this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__40__Vfuncout);
        rt = __Vfunc_dst__40__Vfuncout;
        while ((0U == rt)) {
            this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__41__Vfuncout);
            rt = __Vfunc_dst__41__Vfuncout;
        }
        isld = VL_URANDOM_RANGE_I(0U, 1U);
        if ((0U != isld)) {
            if ((0U == VL_URANDOM_RANGE_I(0U, 4U))) {
                f3 = 0U;
                sz = 1U;
            } else if ((1U == VL_URANDOM_RANGE_I(0U, 4U))) {
                f3 = 1U;
                sz = 2U;
            } else if ((2U == VL_URANDOM_RANGE_I(0U, 4U))) {
                f3 = 2U;
                sz = 4U;
            } else if ((3U == VL_URANDOM_RANGE_I(0U, 4U))) {
                f3 = 4U;
                sz = 1U;
            } else {
                f3 = 5U;
                sz = 2U;
            }
        } else if ((0U == VL_URANDOM_RANGE_I(0U, 2U))) {
            f3 = 0U;
            sz = 1U;
        } else if ((1U == VL_URANDOM_RANGE_I(0U, 2U))) {
            f3 = 1U;
            sz = 2U;
        } else {
            f3 = 2U;
            sz = 4U;
        }
        this->__VnoInFunc_off_for(vlSymsp, sz, __Vfunc_off_for__42__Vfuncout);
        t = __Vfunc_off_for__42__Vfuncout;
        dl = VL_URANDOM_RANGE_I(0U, 0x40U);
        mode = VL_URANDOM_RANGE_I(0U, 2U);
        if ((0U == mode)) {
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 166)->__VnoInFunc_ii(vlSymsp, 0U, rt, 0x1eU, t);
            im = 0U;
        } else if ((1U == mode)) {
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 167)->__VnoInFunc_ii(vlSymsp, 0U, rt, 0x1eU, 
                                                                               (t 
                                                                                + dl));
            im = (- dl);
        } else {
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 168)->__VnoInFunc_ii(vlSymsp, 0U, rt, 0x1eU, 
                                                                               (t 
                                                                                - dl));
            im = dl;
        }
        nfill = VL_URANDOM_RANGE_I(0U, 2U);
        __Vrepeat0 = nfill;
        while (VL_LTS_III(32, 0U, __Vrepeat0)) {
            this->__VnoInFunc_gen_simple(vlSymsp, p, rt);
            __Vrepeat0 = (__Vrepeat0 - (IData)(1U));
        }
        if ((0U != isld)) {
            this->__VnoInFunc_dst(vlSymsp, 0xffffffffU, __Vfunc_dst__47__Vfuncout);
            rd = __Vfunc_dst__47__Vfuncout;
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 174)->__VnoInFunc_ld(vlSymsp, f3, rd, rt, im);
            this->__VnoInFunc_push_recent(vlSymsp, rd);
        } else {
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 176)->__VnoInFunc_st(vlSymsp, f3, 
                                                                               ([&]() {
                        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__51__Vfuncout);
                    }(), __Vfunc_pick_src__51__Vfuncout), rt, im);
        }
    } else if ((9U == k)) {
        if ((0U == VL_URANDOM_RANGE_I(0U, 5U))) {
            bf3 = 0U;
        } else if ((1U == VL_URANDOM_RANGE_I(0U, 5U))) {
            bf3 = 1U;
        } else if ((2U == VL_URANDOM_RANGE_I(0U, 5U))) {
            bf3 = 4U;
        } else if ((3U == VL_URANDOM_RANGE_I(0U, 5U))) {
            bf3 = 5U;
        } else {
            bf3 = ((4U == VL_URANDOM_RANGE_I(0U, 5U))
                    ? 6U : 7U);
        }
        this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__52__Vfuncout);
        rd = __Vfunc_pick_src__52__Vfuncout;
        t = ((0xfU > VL_URANDOM_RANGE_I(0U, 0x63U))
              ? rd : ([&]() {
                    this->__VnoInFunc_pick_src(vlSymsp, __Vfunc_pick_src__53__Vfuncout);
                }(), __Vfunc_pick_src__53__Vfuncout));
        nskip = VL_URANDOM_RANGE_I(1U, 4U);
        VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 183)->__VnoInFunc_br(vlSymsp, bf3, rd, t, 
                                                                           VL_MULS_III(32, (IData)(4U), 
                                                                                ((IData)(1U) 
                                                                                + nskip)));
        __Vrepeat1 = nskip;
        while (VL_LTS_III(32, 0U, __Vrepeat1)) {
            this->__VnoInFunc_gen_simple(vlSymsp, p, 0xffffffffU);
            __Vrepeat1 = (__Vrepeat1 - (IData)(1U));
        }
    } else if ((0xaU == k)) {
        this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__56__Vfuncout);
        rd = __Vfunc_dst__56__Vfuncout;
        nskip = VL_URANDOM_RANGE_I(0U, 4U);
        VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 189)->__VnoInFunc_jal(vlSymsp, rd, 
                                                                            VL_MULS_III(32, (IData)(4U), 
                                                                                ((IData)(1U) 
                                                                                + nskip)));
        this->__VnoInFunc_push_recent(vlSymsp, rd);
        __Vrepeat2 = nskip;
        while (VL_LTS_III(32, 0U, __Vrepeat2)) {
            this->__VnoInFunc_gen_simple(vlSymsp, p, 0xffffffffU);
            __Vrepeat2 = (__Vrepeat2 - (IData)(1U));
        }
    } else if ((0xbU == k)) {
        this->__VnoInFunc_dst_nz_nonres(vlSymsp, avoid, __Vfunc_dst_nz_nonres__60__Vfuncout);
        rt = __Vfunc_dst_nz_nonres__60__Vfuncout;
        this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__61__Vfuncout);
        rd = __Vfunc_dst__61__Vfuncout;
        nfill = VL_URANDOM_RANGE_I(0U, 2U);
        nskip = VL_URANDOM_RANGE_I(0U, 3U);
        if ((0U == VL_URANDOM_RANGE_I(0U, 3U))) {
            off2 = 0U;
        } else if ((1U == VL_URANDOM_RANGE_I(0U, 3U))) {
            off2 = 1U;
        } else {
            off2 = ((2U == VL_URANDOM_RANGE_I(0U, 3U))
                     ? 0xfffffffcU : 5U);
        }
        off1 = (VL_MULS_III(32, (IData)(4U), ((IData)(3U) 
                                              + (nfill 
                                                 + nskip))) 
                - off2);
        VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 200)->__VnoInFunc_auipc(vlSymsp, rt, 0U);
        VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 201)->__VnoInFunc_ii(vlSymsp, 0U, rt, rt, off1);
        __Vrepeat3 = nfill;
        while (VL_LTS_III(32, 0U, __Vrepeat3)) {
            this->__VnoInFunc_gen_simple(vlSymsp, p, rt);
            __Vrepeat3 = (__Vrepeat3 - (IData)(1U));
        }
        VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 203)->__VnoInFunc_jalr(vlSymsp, rd, rt, off2);
        this->__VnoInFunc_push_recent(vlSymsp, rd);
        __Vrepeat4 = nskip;
        while (VL_LTS_III(32, 0U, __Vrepeat4)) {
            this->__VnoInFunc_gen_simple(vlSymsp, p, 0xffffffffU);
            __Vrepeat4 = (__Vrepeat4 - (IData)(1U));
        }
    }
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_gen_program(Vtb_riscv__Syms* __restrict vlSymsp, VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> p, IData/*31:0*/ ninstr, IData/*31:0*/ prof) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_gen_program\n"); );
    // Init
    IData/*31:0*/ __Vtask_here__72__Vfuncout;
    __Vtask_here__72__Vfuncout = 0;
    IData/*31:0*/ __Vtask_here__73__Vfuncout;
    __Vtask_here__73__Vfuncout = 0;
    IData/*31:0*/ __Vtask_here__74__Vfuncout;
    __Vtask_here__74__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_class__76__Vfuncout;
    __Vfunc_pick_class__76__Vfuncout = 0;
    IData/*31:0*/ __Vtask_here__77__Vfuncout;
    __Vtask_here__77__Vfuncout = 0;
    IData/*31:0*/ __Vtemp_1;
    // Body
    IData/*31:0*/ every;
    every = 0;
    IData/*31:0*/ since;
    since = 0;
    IData/*31:0*/ start;
    start = 0;
    IData/*31:0*/ bef;
    bef = 0;
    this->__VnoInFunc_set_profile(vlSymsp, prof);
    VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 221)->__VnoInFunc_prologue(vlSymsp, 1U);
    every = (VL_LTS_III(32, 0x28U, VL_DIVS_III(32, ninstr, (IData)(0xfU)))
              ? VL_DIVS_III(32, ninstr, (IData)(0xfU))
              : 0x28U);
    since = 0U;
    VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 223)->__VnoInFunc_here(vlSymsp, __Vtask_here__72__Vfuncout);
    start = __Vtask_here__72__Vfuncout;
    while (VL_LTS_III(32, (([&]() {
                        VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 224)
                            ->__VnoInFunc_here(vlSymsp, __Vtask_here__73__Vfuncout);
                    }(), __Vtask_here__73__Vfuncout) 
                           - start), ninstr)) {
        VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 225)->__VnoInFunc_here(vlSymsp, __Vtask_here__74__Vfuncout);
        bef = __Vtask_here__74__Vfuncout;
        this->__VnoInFunc_gen_class(vlSymsp, p, ([&]() {
                    this->__VnoInFunc_pick_class(vlSymsp, 0U, __Vfunc_pick_class__76__Vfuncout);
                }(), __Vfunc_pick_class__76__Vfuncout), 0xffffffffU);
        __Vtemp_1 = (since + (([&]() {
                        VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 227)
                               ->__VnoInFunc_here(vlSymsp, __Vtask_here__77__Vfuncout);
                    }(), __Vtask_here__77__Vfuncout) 
                              - bef));
        since = __Vtemp_1;
        if ((VL_GTES_III(32, since, every) && VL_GTS_III(32, 0xfU, VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 228)
                                                         ->__PVT__nckpt))) {
            VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 228)->__VnoInFunc_dump_regs(vlSymsp);
            since = 0U;
        }
    }
    VL_NULL_CHECK(p, "testbench/rv_tests_pkg.sv", 230)->__VnoInFunc_epilogue(vlSymsp);
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg.h"

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_set_profile(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ prof) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_set_profile\n"); );
    // Body
    this->__PVT__npool = 0U;
    this->__PVT__recent.clear();
    if ((0U == prof)) {
        this->__PVT__wt[0U] = 0xcU;
        this->__PVT__npool = 0U;
        this->__PVT__wt[1U] = 0xcU;
        this->__PVT__wt[2U] = 3U;
        this->__PVT__wt[3U] = 3U;
        this->__PVT__wt[4U] = 5U;
        this->__PVT__wt[5U] = 4U;
        this->__PVT__wt[6U] = 8U;
        this->__PVT__wt[7U] = 8U;
        this->__PVT__wt[8U] = 6U;
        this->__PVT__wt[9U] = 8U;
        this->__PVT__wt[0xaU] = 3U;
        this->__PVT__wt[0xbU] = 3U;
    } else if ((1U == prof)) {
        this->__PVT__wt[0U] = 0x14U;
        this->__PVT__npool = 4U;
        this->__PVT__wt[1U] = 0x14U;
        this->__PVT__wt[2U] = 4U;
        this->__PVT__wt[3U] = 2U;
        this->__PVT__wt[4U] = 4U;
        this->__PVT__wt[5U] = 3U;
        this->__PVT__wt[6U] = 3U;
        this->__PVT__wt[7U] = 3U;
        this->__PVT__wt[8U] = 1U;
        this->__PVT__wt[9U] = 3U;
        this->__PVT__wt[0xaU] = 1U;
        this->__PVT__wt[0xbU] = 1U;
    } else if ((2U == prof)) {
        this->__PVT__wt[0U] = 6U;
        this->__PVT__npool = 0xcU;
        this->__PVT__wt[1U] = 6U;
        this->__PVT__wt[2U] = 1U;
        this->__PVT__wt[3U] = 1U;
        this->__PVT__wt[4U] = 2U;
        this->__PVT__wt[5U] = 2U;
        this->__PVT__wt[6U] = 0x14U;
        this->__PVT__wt[7U] = 0x14U;
        this->__PVT__wt[8U] = 0x12U;
        this->__PVT__wt[9U] = 4U;
        this->__PVT__wt[0xaU] = 1U;
        this->__PVT__wt[0xbU] = 1U;
    } else if ((3U == prof)) {
        this->__PVT__wt[0U] = 6U;
        this->__PVT__npool = 6U;
        this->__PVT__wt[1U] = 6U;
        this->__PVT__wt[2U] = 1U;
        this->__PVT__wt[3U] = 1U;
        this->__PVT__wt[4U] = 0x16U;
        this->__PVT__wt[5U] = 0x16U;
        this->__PVT__wt[6U] = 4U;
        this->__PVT__wt[7U] = 4U;
        this->__PVT__wt[8U] = 2U;
        this->__PVT__wt[9U] = 4U;
        this->__PVT__wt[0xaU] = 1U;
        this->__PVT__wt[0xbU] = 1U;
    } else if ((4U == prof)) {
        this->__PVT__wt[0U] = 8U;
        this->__PVT__npool = 6U;
        this->__PVT__wt[1U] = 8U;
        this->__PVT__wt[2U] = 1U;
        this->__PVT__wt[3U] = 2U;
        this->__PVT__wt[4U] = 3U;
        this->__PVT__wt[5U] = 3U;
        this->__PVT__wt[6U] = 4U;
        this->__PVT__wt[7U] = 4U;
        this->__PVT__wt[8U] = 2U;
        this->__PVT__wt[9U] = 0x19U;
        this->__PVT__wt[0xaU] = 0xcU;
        this->__PVT__wt[0xbU] = 0xcU;
    } else if ((5U == prof)) {
        this->__PVT__wt[0U] = 8U;
        this->__PVT__npool = 3U;
        this->__PVT__wt[1U] = 8U;
        this->__PVT__wt[2U] = 1U;
        this->__PVT__wt[3U] = 1U;
        this->__PVT__wt[4U] = 2U;
        this->__PVT__wt[5U] = 2U;
        this->__PVT__wt[6U] = 0x19U;
        this->__PVT__wt[7U] = 0xaU;
        this->__PVT__wt[8U] = 8U;
        this->__PVT__wt[9U] = 0xaU;
        this->__PVT__wt[0xaU] = 1U;
        this->__PVT__wt[0xbU] = 2U;
    } else if ((6U == prof)) {
        this->__PVT__wt[0U] = 0xcU;
        this->__PVT__npool = 3U;
        this->__PVT__wt[1U] = 0xcU;
        this->__PVT__wt[2U] = 3U;
        this->__PVT__wt[3U] = 3U;
        this->__PVT__wt[4U] = 5U;
        this->__PVT__wt[5U] = 4U;
        this->__PVT__wt[6U] = 8U;
        this->__PVT__wt[7U] = 8U;
        this->__PVT__wt[8U] = 6U;
        this->__PVT__wt[9U] = 8U;
        this->__PVT__wt[0xaU] = 3U;
        this->__PVT__wt[0xbU] = 3U;
    } else {
        this->__PVT__wt[0U] = 0xaU;
        this->__PVT__npool = 8U;
        this->__PVT__wt[1U] = 0xaU;
        this->__PVT__wt[2U] = 2U;
        this->__PVT__wt[3U] = 2U;
        this->__PVT__wt[4U] = 8U;
        this->__PVT__wt[5U] = 6U;
        this->__PVT__wt[6U] = 0xaU;
        this->__PVT__wt[7U] = 0xaU;
        this->__PVT__wt[8U] = 6U;
        this->__PVT__wt[9U] = 0xaU;
        this->__PVT__wt[0xaU] = 3U;
        this->__PVT__wt[0xbU] = 3U;
    }
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_pick_dst(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &pick_dst__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_pick_dst\n"); );
    // Body
    IData/*31:0*/ r;
    r = 0;
    {
        if ((5U > VL_URANDOM_RANGE_I(0U, 0x63U))) {
            pick_dst__Vfuncrtn = 0U;
            goto __Vlabel2;
        }
        if (VL_LTS_III(32, 0U, this->__PVT__npool)) {
            pick_dst__Vfuncrtn = VL_URANDOM_RANGE_I(1U, this->__PVT__npool);
            goto __Vlabel2;
        }
        r = VL_URANDOM_RANGE_I(1U, 0x1dU);
        pick_dst__Vfuncrtn = ((0x1dU == r) ? 0x1fU : r);
        __Vlabel2: ;
    }
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_pick_dst_nz(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &pick_dst_nz__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_pick_dst_nz\n"); );
    // Init
    IData/*31:0*/ __Vfunc_pick_dst__0__Vfuncout;
    __Vfunc_pick_dst__0__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_dst__1__Vfuncout;
    __Vfunc_pick_dst__1__Vfuncout = 0;
    // Body
    IData/*31:0*/ r;
    r = 0;
    this->__VnoInFunc_pick_dst(vlSymsp, __Vfunc_pick_dst__0__Vfuncout);
    r = __Vfunc_pick_dst__0__Vfuncout;
    while ((0U == r)) {
        this->__VnoInFunc_pick_dst(vlSymsp, __Vfunc_pick_dst__1__Vfuncout);
        r = __Vfunc_pick_dst__1__Vfuncout;
    }
    pick_dst_nz__Vfuncrtn = r;
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_dst(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ avoid, IData/*31:0*/ &dst__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_dst\n"); );
    // Init
    IData/*31:0*/ __Vfunc_pick_dst__2__Vfuncout;
    __Vfunc_pick_dst__2__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_pick_dst__3__Vfuncout;
    __Vfunc_pick_dst__3__Vfuncout = 0;
    // Body
    IData/*31:0*/ r;
    r = 0;
    this->__VnoInFunc_pick_dst(vlSymsp, __Vfunc_pick_dst__2__Vfuncout);
    r = __Vfunc_pick_dst__2__Vfuncout;
    while ((VL_LTS_III(32, 0U, avoid) & (r == avoid))) {
        this->__VnoInFunc_pick_dst(vlSymsp, __Vfunc_pick_dst__3__Vfuncout);
        r = __Vfunc_pick_dst__3__Vfuncout;
    }
    dst__Vfuncrtn = r;
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_pick_src(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &pick_src__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_pick_src\n"); );
    // Init
    IData/*31:0*/ __Vfunc_pick_dst_nz__4__Vfuncout;
    __Vfunc_pick_dst_nz__4__Vfuncout = 0;
    // Body
    IData/*31:0*/ r;
    r = 0;
    {
        if ((VL_LTS_III(32, 0U, this->__PVT__recent.size()) 
             & (0x37U > VL_URANDOM_RANGE_I(0U, 0x63U)))) {
            pick_src__Vfuncrtn = this->__PVT__recent.at(
                                                        VL_URANDOM_RANGE_I(0U, 
                                                                           ((IData)(this->__PVT__recent.size()) 
                                                                            - (IData)(1U))));
            goto __Vlabel3;
        }
        if ((8U > VL_URANDOM_RANGE_I(0U, 0x63U))) {
            pick_src__Vfuncrtn = 0U;
            goto __Vlabel3;
        }
        if (((0U == this->__PVT__npool) & (3U > VL_URANDOM_RANGE_I(0U, 0x63U)))) {
            pick_src__Vfuncrtn = ((0U != VL_URANDOM_RANGE_I(0U, 1U))
                                   ? 0x1dU : 0x1eU);
            goto __Vlabel3;
        }
        this->__VnoInFunc_pick_dst_nz(vlSymsp, __Vfunc_pick_dst_nz__4__Vfuncout);
        r = __Vfunc_pick_dst_nz__4__Vfuncout;
        pick_src__Vfuncrtn = r;
        __Vlabel3: ;
    }
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_push_recent(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_push_recent\n"); );
    // Body
    if ((0U != rd)) {
        this->__PVT__recent.push_front(rd);
        if (VL_LTS_III(32, 6U, this->__PVT__recent.size())) {
            this->__PVT__recent.pop_back();
        }
    }
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_pick_class(Vtb_riscv__Syms* __restrict vlSymsp, CData/*0:0*/ simple_only, IData/*31:0*/ &pick_class__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_pick_class\n"); );
    // Body
    IData/*31:0*/ unnamedblk1__DOT__k;
    unnamedblk1__DOT__k = 0;
    IData/*31:0*/ unnamedblk2__DOT__k;
    unnamedblk2__DOT__k = 0;
    IData/*31:0*/ tot;
    tot = 0;
    IData/*31:0*/ r;
    r = 0;
    IData/*31:0*/ acc;
    acc = 0;
    {
        tot = 0U;
        acc = 0U;
        tot = (tot + this->__PVT__wt[0U]);
        unnamedblk1__DOT__k = 1U;
        tot = (tot + this->__PVT__wt[1U]);
        unnamedblk1__DOT__k = 2U;
        tot = (tot + this->__PVT__wt[2U]);
        unnamedblk1__DOT__k = 3U;
        tot = (tot + this->__PVT__wt[3U]);
        unnamedblk1__DOT__k = 4U;
        tot = (tot + this->__PVT__wt[4U]);
        unnamedblk1__DOT__k = 5U;
        tot = (tot + this->__PVT__wt[5U]);
        unnamedblk1__DOT__k = 6U;
        tot = (tot + this->__PVT__wt[6U]);
        unnamedblk1__DOT__k = 7U;
        tot = (tot + this->__PVT__wt[7U]);
        unnamedblk1__DOT__k = 8U;
        if ((1U & (~ (IData)(simple_only)))) {
            tot = (tot + this->__PVT__wt[8U]);
            tot = (tot + this->__PVT__wt[9U]);
            tot = (tot + this->__PVT__wt[0xaU]);
            tot = (tot + this->__PVT__wt[0xbU]);
        }
        unnamedblk1__DOT__k = 9U;
        unnamedblk1__DOT__k = 0xaU;
        unnamedblk1__DOT__k = 0xbU;
        unnamedblk1__DOT__k = 0xcU;
        r = VL_URANDOM_RANGE_I(0U, (tot - (IData)(1U)));
        acc = (acc + this->__PVT__wt[0U]);
        unnamedblk2__DOT__k = 1U;
        if (VL_LTS_III(32, r, acc)) {
            pick_class__Vfuncrtn = 0U;
            goto __Vlabel4;
        }
        acc = (acc + this->__PVT__wt[1U]);
        unnamedblk2__DOT__k = 2U;
        if (VL_LTS_III(32, r, acc)) {
            pick_class__Vfuncrtn = 1U;
            goto __Vlabel4;
        }
        acc = (acc + this->__PVT__wt[2U]);
        unnamedblk2__DOT__k = 3U;
        if (VL_LTS_III(32, r, acc)) {
            pick_class__Vfuncrtn = 2U;
            goto __Vlabel4;
        }
        acc = (acc + this->__PVT__wt[3U]);
        unnamedblk2__DOT__k = 4U;
        if (VL_LTS_III(32, r, acc)) {
            pick_class__Vfuncrtn = 3U;
            goto __Vlabel4;
        }
        acc = (acc + this->__PVT__wt[4U]);
        unnamedblk2__DOT__k = 5U;
        if (VL_LTS_III(32, r, acc)) {
            pick_class__Vfuncrtn = 4U;
            goto __Vlabel4;
        }
        acc = (acc + this->__PVT__wt[5U]);
        unnamedblk2__DOT__k = 6U;
        if (VL_LTS_III(32, r, acc)) {
            pick_class__Vfuncrtn = 5U;
            goto __Vlabel4;
        }
        acc = (acc + this->__PVT__wt[6U]);
        unnamedblk2__DOT__k = 7U;
        if (VL_LTS_III(32, r, acc)) {
            pick_class__Vfuncrtn = 6U;
            goto __Vlabel4;
        }
        acc = (acc + this->__PVT__wt[7U]);
        if (VL_LTS_III(32, r, acc)) {
            pick_class__Vfuncrtn = 7U;
            goto __Vlabel4;
        }
        unnamedblk2__DOT__k = 8U;
        {
            if (simple_only) {
                goto __Vlabel5;
            }
            acc = (acc + this->__PVT__wt[8U]);
            if (VL_LTS_III(32, r, acc)) {
                pick_class__Vfuncrtn = 8U;
                goto __Vlabel4;
            }
            __Vlabel5: ;
        }
        unnamedblk2__DOT__k = 9U;
        {
            if (simple_only) {
                goto __Vlabel6;
            }
            acc = (acc + this->__PVT__wt[9U]);
            if (VL_LTS_III(32, r, acc)) {
                pick_class__Vfuncrtn = 9U;
                goto __Vlabel4;
            }
            __Vlabel6: ;
        }
        unnamedblk2__DOT__k = 0xaU;
        {
            if (simple_only) {
                goto __Vlabel7;
            }
            acc = (acc + this->__PVT__wt[0xaU]);
            if (VL_LTS_III(32, r, acc)) {
                pick_class__Vfuncrtn = 0xaU;
                goto __Vlabel4;
            }
            __Vlabel7: ;
        }
        unnamedblk2__DOT__k = 0xbU;
        {
            if (simple_only) {
                goto __Vlabel8;
            }
            acc = (acc + this->__PVT__wt[0xbU]);
            if (VL_LTS_III(32, r, acc)) {
                pick_class__Vfuncrtn = 0xbU;
                goto __Vlabel4;
            }
            __Vlabel8: ;
        }
        unnamedblk2__DOT__k = 0xcU;
        pick_class__Vfuncrtn = 0U;
        __Vlabel4: ;
    }
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_off_for(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ size, IData/*31:0*/ &off_for__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_off_for\n"); );
    // Body
    off_for__Vfuncrtn = (VL_URANDOM_RANGE_I(0U, (VL_DIVS_III(32, (IData)(0x400U), size) 
                                                 - (IData)(1U))) 
                         * size);
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_gen_simple(Vtb_riscv__Syms* __restrict vlSymsp, VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> p, IData/*31:0*/ avoid) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_gen_simple\n"); );
    // Init
    IData/*31:0*/ __Vfunc_pick_class__6__Vfuncout;
    __Vfunc_pick_class__6__Vfuncout = 0;
    // Body
    this->__VnoInFunc_gen_class(vlSymsp, p, ([&]() {
                this->__VnoInFunc_pick_class(vlSymsp, 1U, __Vfunc_pick_class__6__Vfuncout);
            }(), __Vfunc_pick_class__6__Vfuncout), avoid);
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_dst_nz_nonres(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ avoid, IData/*31:0*/ &dst_nz_nonres__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_dst_nz_nonres\n"); );
    // Init
    IData/*31:0*/ __Vfunc_dst__68__Vfuncout;
    __Vfunc_dst__68__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_dst__69__Vfuncout;
    __Vfunc_dst__69__Vfuncout = 0;
    // Body
    IData/*31:0*/ r;
    r = 0;
    this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__68__Vfuncout);
    r = __Vfunc_dst__68__Vfuncout;
    while ((0U == r)) {
        this->__VnoInFunc_dst(vlSymsp, avoid, __Vfunc_dst__69__Vfuncout);
        r = __Vfunc_dst__69__Vfuncout;
    }
    dst_nz_nonres__Vfuncrtn = r;
}

Vtb_riscv_rv_tests_pkg__03a__03arv_gen::~Vtb_riscv_rv_tests_pkg__03a__03arv_gen() {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::~\n"); );
}

std::string VL_TO_STRING(const VlClassRef<Vtb_riscv_rv_tests_pkg__03a__03arv_gen>& obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->to_string() : "null");
}

std::string Vtb_riscv_rv_tests_pkg__03a__03arv_gen::to_string() const {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::to_string\n"); );
    // Body
    return (std::string{"'{"} + to_string_middle() + "}");
}

std::string Vtb_riscv_rv_tests_pkg__03a__03arv_gen::to_string_middle() const {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::to_string_middle\n"); );
    // Body
    std::string out;
    out += "wt:" + VL_TO_STRING(__PVT__wt);
    out += ", npool:" + VL_TO_STRING(__PVT__npool);
    out += ", recent:" + VL_TO_STRING(__PVT__recent);
    return out;
}

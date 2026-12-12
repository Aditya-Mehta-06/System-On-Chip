// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv__Syms.h"
#include "Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg.h"

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_rnd_imm(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &rnd_imm__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::__VnoInFunc_rnd_imm\n"); );
    // Body
    {
        if ((0x23U > VL_URANDOM_RANGE_I(0U, 0x63U))) {
            rnd_imm__Vfuncrtn = ((0xbU >= (0xfU & VL_URANDOM_RANGE_I(0U, 0xbU)))
                                  ? vlSymsp->TOP__rv_tb_pkg.IV
                                 [(0xfU & VL_URANDOM_RANGE_I(0U, 0xbU))]
                                  : 0U);
            goto __Vlabel1;
        }
        rnd_imm__Vfuncrtn = ((IData)(VL_URANDOM_RANGE_I(0U, 0xfffU)) 
                             - (IData)(0x800U));
        __Vlabel1: ;
    }
}

Vtb_riscv_rv_tests_pkg__03a__03arv_gen::Vtb_riscv_rv_tests_pkg__03a__03arv_gen(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::new\n"); );
    // Init
    _ctor_var_reset(vlSymsp);
}

void Vtb_riscv_rv_tests_pkg__03a__03arv_gen::_ctor_var_reset(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_riscv_rv_tests_pkg__03a__03arv_gen::_ctor_var_reset\n"); );
    // Body
    if (false && vlSymsp) {}  // Prevent unused
    for (int __Vi0 = 0; __Vi0 < 12; ++__Vi0) {
        __PVT__wt[__Vi0] = 0;
    }
    __PVT__npool = 0;
    __PVT__recent.atDefault() = 0;
}

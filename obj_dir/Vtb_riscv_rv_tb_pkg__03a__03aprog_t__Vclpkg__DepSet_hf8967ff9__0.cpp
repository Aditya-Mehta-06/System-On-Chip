// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg.h"

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_clear(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_clear\n"); );
    // Body
    IData/*31:0*/ unnamedblk1__DOT__i;
    unnamedblk1__DOT__i = 0;
    unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, unnamedblk1__DOT__i)) {
        this->__PVT__w[(0xfffU & unnamedblk1__DOT__i)] = 0x13U;
        unnamedblk1__DOT__i = ((IData)(1U) + unnamedblk1__DOT__i);
    }
    this->__PVT__n = 0U;
    this->__PVT__halt_idx = 0xffffffffU;
    this->__PVT__nckpt = 0U;
    this->__PVT__sig_used = 0U;
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_here(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &here__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_here\n"); );
    // Body
    here__Vfuncrtn = this->__PVT__n;
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_nop(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_nop\n"); );
    // Body
    this->__VnoInFunc_emit(vlSymsp, 0x13U);
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_rr(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ op, IData/*31:0*/ rd, IData/*31:0*/ rs1, IData/*31:0*/ rs2) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_rr\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_r__3__Vfuncout;
    __Vfunc_enc_r__3__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_r__3__f7;
    __Vfunc_enc_r__3__f7 = 0;
    IData/*31:0*/ __Vfunc_enc_r__3__rs2;
    __Vfunc_enc_r__3__rs2 = 0;
    IData/*31:0*/ __Vfunc_enc_r__3__rs1;
    __Vfunc_enc_r__3__rs1 = 0;
    IData/*31:0*/ __Vfunc_enc_r__3__f3;
    __Vfunc_enc_r__3__f3 = 0;
    IData/*31:0*/ __Vfunc_enc_r__3__rd;
    __Vfunc_enc_r__3__rd = 0;
    // Body
    IData/*31:0*/ f7;
    f7 = 0;
    IData/*31:0*/ f3;
    f3 = 0;
    if (((((((((0U == op) | (1U == op)) | (2U == op)) 
             | (3U == op)) | (4U == op)) | (5U == op)) 
          | (6U == op)) | (7U == op))) {
        if ((0U == op)) {
            f7 = 0U;
            f3 = 0U;
        } else if ((1U == op)) {
            f7 = 0x20U;
            f3 = 0U;
        } else if ((2U == op)) {
            f7 = 0U;
            f3 = 1U;
        } else if ((3U == op)) {
            f7 = 0U;
            f3 = 2U;
        } else if ((4U == op)) {
            f7 = 0U;
            f3 = 3U;
        } else if ((5U == op)) {
            f7 = 0U;
            f3 = 4U;
        } else if ((6U == op)) {
            f7 = 0U;
            f3 = 5U;
        } else {
            f7 = 0x20U;
            f3 = 5U;
        }
    } else if (((((((((8U == op) | (9U == op)) | (0xaU 
                                                  == op)) 
                    | (0xbU == op)) | (0xcU == op)) 
                  | (0xdU == op)) | (0xeU == op)) | 
                (0xfU == op))) {
        if ((8U == op)) {
            f7 = 0U;
            f3 = 6U;
        } else if ((9U == op)) {
            f7 = 0U;
            f3 = 7U;
        } else if ((0xaU == op)) {
            f7 = 1U;
            f3 = 0U;
        } else if ((0xbU == op)) {
            f7 = 1U;
            f3 = 1U;
        } else if ((0xcU == op)) {
            f7 = 1U;
            f3 = 2U;
        } else if ((0xdU == op)) {
            f7 = 1U;
            f3 = 3U;
        } else if ((0xeU == op)) {
            f7 = 1U;
            f3 = 4U;
        } else {
            f7 = 1U;
            f3 = 5U;
        }
    } else if ((0x10U == op)) {
        f7 = 1U;
        f3 = 6U;
    } else {
        f7 = 1U;
        f3 = 7U;
    }
    this->__VnoInFunc_emit(vlSymsp, ([&]() {
                __Vfunc_enc_r__3__rd = rd;
                __Vfunc_enc_r__3__f3 = f3;
                __Vfunc_enc_r__3__rs1 = rs1;
                __Vfunc_enc_r__3__rs2 = rs2;
                __Vfunc_enc_r__3__f7 = f7;
                __Vfunc_enc_r__3__Vfuncout = (0x33U 
                                              | ((__Vfunc_enc_r__3__f7 
                                                  << 0x19U) 
                                                 | ((0x1f00000U 
                                                     & (__Vfunc_enc_r__3__rs2 
                                                        << 0x14U)) 
                                                    | ((0xf8000U 
                                                        & (__Vfunc_enc_r__3__rs1 
                                                           << 0xfU)) 
                                                       | ((0x7000U 
                                                           & (__Vfunc_enc_r__3__f3 
                                                              << 0xcU)) 
                                                          | (0xf80U 
                                                             & (__Vfunc_enc_r__3__rd 
                                                                << 7U)))))));
            }(), __Vfunc_enc_r__3__Vfuncout));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_ii(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ op, IData/*31:0*/ rd, IData/*31:0*/ rs1, IData/*31:0*/ imm) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_ii\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_i__5__Vfuncout;
    __Vfunc_enc_i__5__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_i__5__imm;
    __Vfunc_enc_i__5__imm = 0;
    IData/*31:0*/ __Vfunc_enc_i__5__rs1;
    __Vfunc_enc_i__5__rs1 = 0;
    IData/*31:0*/ __Vfunc_enc_i__5__f3;
    __Vfunc_enc_i__5__f3 = 0;
    IData/*31:0*/ __Vfunc_enc_i__5__rd;
    __Vfunc_enc_i__5__rd = 0;
    // Body
    IData/*31:0*/ f3;
    f3 = 0;
    IData/*31:0*/ im;
    im = 0;
    im = imm;
    if (((((((((0U == op) | (1U == op)) | (2U == op)) 
             | (3U == op)) | (4U == op)) | (5U == op)) 
          | (6U == op)) | (7U == op))) {
        if ((0U == op)) {
            f3 = 0U;
        } else if ((1U == op)) {
            f3 = 2U;
        } else if ((2U == op)) {
            f3 = 3U;
        } else if ((3U == op)) {
            f3 = 4U;
        } else if ((4U == op)) {
            f3 = 6U;
        } else if ((5U == op)) {
            f3 = 7U;
        } else if ((6U == op)) {
            f3 = 1U;
            im = (0x1fU & imm);
        } else {
            f3 = 5U;
            im = (0x1fU & imm);
        }
    } else {
        f3 = 5U;
        im = (0x400U | (0x1fU & imm));
    }
    this->__VnoInFunc_emit(vlSymsp, ([&]() {
                __Vfunc_enc_i__5__rd = rd;
                __Vfunc_enc_i__5__f3 = f3;
                __Vfunc_enc_i__5__rs1 = rs1;
                __Vfunc_enc_i__5__imm = im;
                __Vfunc_enc_i__5__Vfuncout = (0x13U 
                                              | ((__Vfunc_enc_i__5__imm 
                                                  << 0x14U) 
                                                 | ((0xf8000U 
                                                     & (__Vfunc_enc_i__5__rs1 
                                                        << 0xfU)) 
                                                    | ((0x7000U 
                                                        & (__Vfunc_enc_i__5__f3 
                                                           << 0xcU)) 
                                                       | (0xf80U 
                                                          & (__Vfunc_enc_i__5__rd 
                                                             << 7U))))));
            }(), __Vfunc_enc_i__5__Vfuncout));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_lui(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ imm20) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_lui\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_u__7__Vfuncout;
    __Vfunc_enc_u__7__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_u__7__imm20;
    __Vfunc_enc_u__7__imm20 = 0;
    IData/*31:0*/ __Vfunc_enc_u__7__rd;
    __Vfunc_enc_u__7__rd = 0;
    // Body
    this->__VnoInFunc_emit(vlSymsp, ([&]() {
                __Vfunc_enc_u__7__rd = rd;
                __Vfunc_enc_u__7__imm20 = imm20;
                __Vfunc_enc_u__7__Vfuncout = (0x37U 
                                              | ((__Vfunc_enc_u__7__imm20 
                                                  << 0xcU) 
                                                 | (0xf80U 
                                                    & (__Vfunc_enc_u__7__rd 
                                                       << 7U))));
            }(), __Vfunc_enc_u__7__Vfuncout));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_auipc(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ imm20) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_auipc\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_u__9__Vfuncout;
    __Vfunc_enc_u__9__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_u__9__imm20;
    __Vfunc_enc_u__9__imm20 = 0;
    IData/*31:0*/ __Vfunc_enc_u__9__rd;
    __Vfunc_enc_u__9__rd = 0;
    // Body
    this->__VnoInFunc_emit(vlSymsp, ([&]() {
                __Vfunc_enc_u__9__rd = rd;
                __Vfunc_enc_u__9__imm20 = imm20;
                __Vfunc_enc_u__9__Vfuncout = (0x17U 
                                              | ((__Vfunc_enc_u__9__imm20 
                                                  << 0xcU) 
                                                 | (0xf80U 
                                                    & (__Vfunc_enc_u__9__rd 
                                                       << 7U))));
            }(), __Vfunc_enc_u__9__Vfuncout));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_ld(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ f3, IData/*31:0*/ rd, IData/*31:0*/ rs1, IData/*31:0*/ imm) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_ld\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_i__11__Vfuncout;
    __Vfunc_enc_i__11__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_i__11__imm;
    __Vfunc_enc_i__11__imm = 0;
    IData/*31:0*/ __Vfunc_enc_i__11__rs1;
    __Vfunc_enc_i__11__rs1 = 0;
    IData/*31:0*/ __Vfunc_enc_i__11__f3;
    __Vfunc_enc_i__11__f3 = 0;
    IData/*31:0*/ __Vfunc_enc_i__11__rd;
    __Vfunc_enc_i__11__rd = 0;
    // Body
    this->__VnoInFunc_emit(vlSymsp, ([&]() {
                __Vfunc_enc_i__11__rd = rd;
                __Vfunc_enc_i__11__f3 = f3;
                __Vfunc_enc_i__11__rs1 = rs1;
                __Vfunc_enc_i__11__imm = imm;
                __Vfunc_enc_i__11__Vfuncout = (3U | 
                                               ((__Vfunc_enc_i__11__imm 
                                                 << 0x14U) 
                                                | ((0xf8000U 
                                                    & (__Vfunc_enc_i__11__rs1 
                                                       << 0xfU)) 
                                                   | ((0x7000U 
                                                       & (__Vfunc_enc_i__11__f3 
                                                          << 0xcU)) 
                                                      | (0xf80U 
                                                         & (__Vfunc_enc_i__11__rd 
                                                            << 7U))))));
            }(), __Vfunc_enc_i__11__Vfuncout));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_st(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ f3, IData/*31:0*/ rs2, IData/*31:0*/ rs1, IData/*31:0*/ imm) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_st\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_s__13__Vfuncout;
    __Vfunc_enc_s__13__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_s__13__imm;
    __Vfunc_enc_s__13__imm = 0;
    IData/*31:0*/ __Vfunc_enc_s__13__rs2;
    __Vfunc_enc_s__13__rs2 = 0;
    IData/*31:0*/ __Vfunc_enc_s__13__rs1;
    __Vfunc_enc_s__13__rs1 = 0;
    IData/*31:0*/ __Vfunc_enc_s__13__f3;
    __Vfunc_enc_s__13__f3 = 0;
    // Body
    this->__VnoInFunc_emit(vlSymsp, ([&]() {
                __Vfunc_enc_s__13__f3 = f3;
                __Vfunc_enc_s__13__rs1 = rs1;
                __Vfunc_enc_s__13__rs2 = rs2;
                __Vfunc_enc_s__13__imm = imm;
                __Vfunc_enc_s__13__Vfuncout = (0x23U 
                                               | ((0xfe000000U 
                                                   & (__Vfunc_enc_s__13__imm 
                                                      << 0x14U)) 
                                                  | ((0x1f00000U 
                                                      & (__Vfunc_enc_s__13__rs2 
                                                         << 0x14U)) 
                                                     | ((0xf8000U 
                                                         & (__Vfunc_enc_s__13__rs1 
                                                            << 0xfU)) 
                                                        | ((0x7000U 
                                                            & (__Vfunc_enc_s__13__f3 
                                                               << 0xcU)) 
                                                           | (0xf80U 
                                                              & (__Vfunc_enc_s__13__imm 
                                                                 << 7U)))))));
            }(), __Vfunc_enc_s__13__Vfuncout));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_br(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ f3, IData/*31:0*/ rs1, IData/*31:0*/ rs2, IData/*31:0*/ boff) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_br\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_b__15__Vfuncout;
    __Vfunc_enc_b__15__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_b__15__imm;
    __Vfunc_enc_b__15__imm = 0;
    IData/*31:0*/ __Vfunc_enc_b__15__rs2;
    __Vfunc_enc_b__15__rs2 = 0;
    IData/*31:0*/ __Vfunc_enc_b__15__rs1;
    __Vfunc_enc_b__15__rs1 = 0;
    IData/*31:0*/ __Vfunc_enc_b__15__f3;
    __Vfunc_enc_b__15__f3 = 0;
    // Body
    this->__VnoInFunc_emit(vlSymsp, ([&]() {
                __Vfunc_enc_b__15__f3 = f3;
                __Vfunc_enc_b__15__rs1 = rs1;
                __Vfunc_enc_b__15__rs2 = rs2;
                __Vfunc_enc_b__15__imm = boff;
                __Vfunc_enc_b__15__Vfuncout = (0x63U 
                                               | ((0x80000000U 
                                                   & (__Vfunc_enc_b__15__imm 
                                                      << 0x13U)) 
                                                  | ((0x7e000000U 
                                                      & (__Vfunc_enc_b__15__imm 
                                                         << 0x14U)) 
                                                     | ((0x1f00000U 
                                                         & (__Vfunc_enc_b__15__rs2 
                                                            << 0x14U)) 
                                                        | ((0xf8000U 
                                                            & (__Vfunc_enc_b__15__rs1 
                                                               << 0xfU)) 
                                                           | ((0x7000U 
                                                               & (__Vfunc_enc_b__15__f3 
                                                                  << 0xcU)) 
                                                              | ((0xf00U 
                                                                  & (__Vfunc_enc_b__15__imm 
                                                                     << 7U)) 
                                                                 | (0x80U 
                                                                    & (__Vfunc_enc_b__15__imm 
                                                                       >> 4U)))))))));
            }(), __Vfunc_enc_b__15__Vfuncout));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_jal(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ boff) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_jal\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_j__17__Vfuncout;
    __Vfunc_enc_j__17__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_j__17__imm;
    __Vfunc_enc_j__17__imm = 0;
    IData/*31:0*/ __Vfunc_enc_j__17__rd;
    __Vfunc_enc_j__17__rd = 0;
    // Body
    this->__VnoInFunc_emit(vlSymsp, ([&]() {
                __Vfunc_enc_j__17__rd = rd;
                __Vfunc_enc_j__17__imm = boff;
                __Vfunc_enc_j__17__Vfuncout = (0x6fU 
                                               | ((0x80000000U 
                                                   & (__Vfunc_enc_j__17__imm 
                                                      << 0xbU)) 
                                                  | ((0x7fe00000U 
                                                      & (__Vfunc_enc_j__17__imm 
                                                         << 0x14U)) 
                                                     | ((0x100000U 
                                                         & (__Vfunc_enc_j__17__imm 
                                                            << 9U)) 
                                                        | ((0xff000U 
                                                            & __Vfunc_enc_j__17__imm) 
                                                           | (0xf80U 
                                                              & (__Vfunc_enc_j__17__rd 
                                                                 << 7U)))))));
            }(), __Vfunc_enc_j__17__Vfuncout));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_jalr(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ rs1, IData/*31:0*/ imm) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_jalr\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_i__19__Vfuncout;
    __Vfunc_enc_i__19__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_i__19__imm;
    __Vfunc_enc_i__19__imm = 0;
    IData/*31:0*/ __Vfunc_enc_i__19__rs1;
    __Vfunc_enc_i__19__rs1 = 0;
    IData/*31:0*/ __Vfunc_enc_i__19__rd;
    __Vfunc_enc_i__19__rd = 0;
    // Body
    this->__VnoInFunc_emit(vlSymsp, ([&]() {
                __Vfunc_enc_i__19__rd = rd;
                __Vfunc_enc_i__19__rs1 = rs1;
                __Vfunc_enc_i__19__imm = imm;
                __Vfunc_enc_i__19__Vfuncout = (0x67U 
                                               | ((__Vfunc_enc_i__19__imm 
                                                   << 0x14U) 
                                                  | ((0xf8000U 
                                                      & (__Vfunc_enc_i__19__rs1 
                                                         << 0xfU)) 
                                                     | (0xf80U 
                                                        & (__Vfunc_enc_i__19__rd 
                                                           << 7U)))));
            }(), __Vfunc_enc_i__19__Vfuncout));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_li(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ v) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_li\n"); );
    // Body
    IData/*31:0*/ hi;
    hi = 0;
    hi = ((IData)(0x800U) + v);
    this->__VnoInFunc_lui(vlSymsp, rd, (hi >> 0xcU));
    this->__VnoInFunc_ii(vlSymsp, 0U, rd, rd, (0xfffU 
                                               & v));
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_patch_br(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ at, IData/*31:0*/ f3, IData/*31:0*/ rs1, IData/*31:0*/ rs2, IData/*31:0*/ target) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_patch_br\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_b__22__Vfuncout;
    __Vfunc_enc_b__22__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_b__22__imm;
    __Vfunc_enc_b__22__imm = 0;
    IData/*31:0*/ __Vfunc_enc_b__22__rs2;
    __Vfunc_enc_b__22__rs2 = 0;
    IData/*31:0*/ __Vfunc_enc_b__22__rs1;
    __Vfunc_enc_b__22__rs1 = 0;
    IData/*31:0*/ __Vfunc_enc_b__22__f3;
    __Vfunc_enc_b__22__f3 = 0;
    // Body
    __Vfunc_enc_b__22__f3 = f3;
    __Vfunc_enc_b__22__rs1 = rs1;
    __Vfunc_enc_b__22__rs2 = rs2;
    __Vfunc_enc_b__22__imm = VL_MULS_III(32, (IData)(4U), 
                                         (target - at));
    __Vfunc_enc_b__22__Vfuncout = (0x63U | ((0x80000000U 
                                             & (__Vfunc_enc_b__22__imm 
                                                << 0x13U)) 
                                            | ((0x7e000000U 
                                                & (__Vfunc_enc_b__22__imm 
                                                   << 0x14U)) 
                                               | ((0x1f00000U 
                                                   & (__Vfunc_enc_b__22__rs2 
                                                      << 0x14U)) 
                                                  | ((0xf8000U 
                                                      & (__Vfunc_enc_b__22__rs1 
                                                         << 0xfU)) 
                                                     | ((0x7000U 
                                                         & (__Vfunc_enc_b__22__f3 
                                                            << 0xcU)) 
                                                        | ((0xf00U 
                                                            & (__Vfunc_enc_b__22__imm 
                                                               << 7U)) 
                                                           | (0x80U 
                                                              & (__Vfunc_enc_b__22__imm 
                                                                 >> 4U)))))))));
    this->__PVT__w[(0xfffU & at)] = __Vfunc_enc_b__22__Vfuncout;
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_patch_jal(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ at, IData/*31:0*/ rd, IData/*31:0*/ target) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_patch_jal\n"); );
    // Init
    IData/*31:0*/ __Vfunc_enc_j__23__Vfuncout;
    __Vfunc_enc_j__23__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_enc_j__23__imm;
    __Vfunc_enc_j__23__imm = 0;
    IData/*31:0*/ __Vfunc_enc_j__23__rd;
    __Vfunc_enc_j__23__rd = 0;
    // Body
    __Vfunc_enc_j__23__rd = rd;
    __Vfunc_enc_j__23__imm = VL_MULS_III(32, (IData)(4U), 
                                         (target - at));
    __Vfunc_enc_j__23__Vfuncout = (0x6fU | ((0x80000000U 
                                             & (__Vfunc_enc_j__23__imm 
                                                << 0xbU)) 
                                            | ((0x7fe00000U 
                                                & (__Vfunc_enc_j__23__imm 
                                                   << 0x14U)) 
                                               | ((0x100000U 
                                                   & (__Vfunc_enc_j__23__imm 
                                                      << 9U)) 
                                                  | ((0xff000U 
                                                      & __Vfunc_enc_j__23__imm) 
                                                     | (0xf80U 
                                                        & (__Vfunc_enc_j__23__rd 
                                                           << 7U)))))));
    this->__PVT__w[(0xfffU & at)] = __Vfunc_enc_j__23__Vfuncout;
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_epilogue(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_epilogue\n"); );
    // Body
    this->__VnoInFunc_dump_regs(vlSymsp);
    this->__PVT__halt_idx = this->__PVT__n;
    this->__VnoInFunc_jal(vlSymsp, 0U, 0U);
}

Vtb_riscv_rv_tb_pkg__03a__03aprog_t::~Vtb_riscv_rv_tb_pkg__03a__03aprog_t() {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::~\n"); );
}

std::string VL_TO_STRING(const VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t>& obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->to_string() : "null");
}

std::string Vtb_riscv_rv_tb_pkg__03a__03aprog_t::to_string() const {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::to_string\n"); );
    // Body
    return (std::string{"'{"} + to_string_middle() + "}");
}

std::string Vtb_riscv_rv_tb_pkg__03a__03aprog_t::to_string_middle() const {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::to_string_middle\n"); );
    // Body
    std::string out;
    out += "w:" + VL_TO_STRING(__PVT__w);
    out += ", n:" + VL_TO_STRING(__PVT__n);
    out += ", halt_idx:" + VL_TO_STRING(__PVT__halt_idx);
    out += ", nckpt:" + VL_TO_STRING(__PVT__nckpt);
    out += ", sig_used:" + VL_TO_STRING(__PVT__sig_used);
    return out;
}

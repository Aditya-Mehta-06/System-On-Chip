// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv__Syms.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg.h"

Vtb_riscv_rv_tb_pkg__03a__03aprog_t::Vtb_riscv_rv_tb_pkg__03a__03aprog_t(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::new\n"); );
    // Init
    _ctor_var_reset(vlSymsp);
    // Body
    this->__VnoInFunc_clear(vlSymsp);
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_emit(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ x) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_emit\n"); );
    // Body
    if (VL_UNLIKELY(VL_LTES_III(32, 0xffeU, this->__PVT__n))) {
        VL_WRITEF("[%0t] %%Fatal: rv_tb_pkg.sv:151: Assertion failed in %Nrv_tb_pkg.prog_t.emit: [GEN] program too large: increase TB_IMEM_WORDS (now 4096)\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("testbench/rv_tb_pkg.sv", 151, "");
    }
    this->__PVT__w[(0xfffU & this->__PVT__n)] = x;
    this->__PVT__n = ((IData)(1U) + this->__PVT__n);
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_obs(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rs) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_obs\n"); );
    // Body
    this->__VnoInFunc_st(vlSymsp, 2U, rs, 0x1dU, 0U);
    this->__VnoInFunc_ii(vlSymsp, 0U, 0x1dU, 0x1dU, 4U);
    this->__PVT__sig_used = ((IData)(4U) + this->__PVT__sig_used);
    if (VL_UNLIKELY(VL_LTS_III(32, 0x800U, this->__PVT__sig_used))) {
        VL_WRITEF("[%0t] %%Fatal: rv_tb_pkg.sv:228: Assertion failed in %Nrv_tb_pkg.prog_t.obs: [GEN] signature area overflow\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("testbench/rv_tb_pkg.sv", 228, "");
    }
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_dump_regs(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_dump_regs\n"); );
    // Body
    IData/*31:0*/ unnamedblk2__DOT__r;
    unnamedblk2__DOT__r = 0;
    this->__VnoInFunc_st(vlSymsp, 2U, 1U, 0x1dU, 4U);
    unnamedblk2__DOT__r = 2U;
    this->__VnoInFunc_st(vlSymsp, 2U, 2U, 0x1dU, 8U);
    unnamedblk2__DOT__r = 3U;
    this->__VnoInFunc_st(vlSymsp, 2U, 3U, 0x1dU, 0xcU);
    unnamedblk2__DOT__r = 4U;
    this->__VnoInFunc_st(vlSymsp, 2U, 4U, 0x1dU, 0x10U);
    unnamedblk2__DOT__r = 5U;
    this->__VnoInFunc_st(vlSymsp, 2U, 5U, 0x1dU, 0x14U);
    unnamedblk2__DOT__r = 6U;
    this->__VnoInFunc_st(vlSymsp, 2U, 6U, 0x1dU, 0x18U);
    unnamedblk2__DOT__r = 7U;
    this->__VnoInFunc_st(vlSymsp, 2U, 7U, 0x1dU, 0x1cU);
    unnamedblk2__DOT__r = 8U;
    this->__VnoInFunc_st(vlSymsp, 2U, 8U, 0x1dU, 0x20U);
    unnamedblk2__DOT__r = 9U;
    this->__VnoInFunc_st(vlSymsp, 2U, 9U, 0x1dU, 0x24U);
    unnamedblk2__DOT__r = 0xaU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0xaU, 0x1dU, 0x28U);
    unnamedblk2__DOT__r = 0xbU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0xbU, 0x1dU, 0x2cU);
    unnamedblk2__DOT__r = 0xcU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0xcU, 0x1dU, 0x30U);
    unnamedblk2__DOT__r = 0xdU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0xdU, 0x1dU, 0x34U);
    unnamedblk2__DOT__r = 0xeU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0xeU, 0x1dU, 0x38U);
    unnamedblk2__DOT__r = 0xfU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0xfU, 0x1dU, 0x3cU);
    unnamedblk2__DOT__r = 0x10U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x10U, 0x1dU, 0x40U);
    unnamedblk2__DOT__r = 0x11U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x11U, 0x1dU, 0x44U);
    unnamedblk2__DOT__r = 0x12U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x12U, 0x1dU, 0x48U);
    unnamedblk2__DOT__r = 0x13U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x13U, 0x1dU, 0x4cU);
    unnamedblk2__DOT__r = 0x14U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x14U, 0x1dU, 0x50U);
    unnamedblk2__DOT__r = 0x15U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x15U, 0x1dU, 0x54U);
    unnamedblk2__DOT__r = 0x16U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x16U, 0x1dU, 0x58U);
    unnamedblk2__DOT__r = 0x17U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x17U, 0x1dU, 0x5cU);
    unnamedblk2__DOT__r = 0x18U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x18U, 0x1dU, 0x60U);
    unnamedblk2__DOT__r = 0x19U;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x19U, 0x1dU, 0x64U);
    unnamedblk2__DOT__r = 0x1aU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x1aU, 0x1dU, 0x68U);
    unnamedblk2__DOT__r = 0x1bU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x1bU, 0x1dU, 0x6cU);
    unnamedblk2__DOT__r = 0x1cU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x1cU, 0x1dU, 0x70U);
    unnamedblk2__DOT__r = 0x1dU;
    unnamedblk2__DOT__r = 0x1eU;
    unnamedblk2__DOT__r = 0x1fU;
    this->__VnoInFunc_st(vlSymsp, 2U, 0x1fU, 0x1dU, 0x7cU);
    unnamedblk2__DOT__r = 0x20U;
    this->__VnoInFunc_ii(vlSymsp, 0U, 0x1dU, 0x1dU, 0x80U);
    this->__PVT__sig_used = ((IData)(0x80U) + this->__PVT__sig_used);
    this->__PVT__nckpt = ((IData)(1U) + this->__PVT__nckpt);
    if (VL_UNLIKELY(VL_LTS_III(32, 0x800U, this->__PVT__sig_used))) {
        VL_WRITEF("[%0t] %%Fatal: rv_tb_pkg.sv:236: Assertion failed in %Nrv_tb_pkg.prog_t.dump_regs: [GEN] signature area overflow\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("testbench/rv_tb_pkg.sv", 236, "");
    }
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_prologue(Vtb_riscv__Syms* __restrict vlSymsp, CData/*0:0*/ rnd) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::__VnoInFunc_prologue\n"); );
    // Init
    IData/*31:0*/ __Vfunc_rnd_val__31__Vfuncout;
    __Vfunc_rnd_val__31__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_rnd_val__31__k;
    __Vfunc_rnd_val__31__k = 0;
    // Body
    IData/*31:0*/ unnamedblk3__DOT__r;
    unnamedblk3__DOT__r = 0;
    this->__VnoInFunc_li(vlSymsp, 0x1eU, 0U);
    this->__VnoInFunc_li(vlSymsp, 0x1dU, 0x400U);
    this->__VnoInFunc_li(vlSymsp, 1U, ((IData)(rnd)
                                        ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel1;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel1;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel1;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel1;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel1;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel1;
                        }
                        __Vlabel1: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                        : 0U));
    unnamedblk3__DOT__r = 2U;
    this->__VnoInFunc_li(vlSymsp, 2U, ((IData)(rnd)
                                        ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel2;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel2;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel2;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel2;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel2;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel2;
                        }
                        __Vlabel2: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                        : 0U));
    unnamedblk3__DOT__r = 3U;
    this->__VnoInFunc_li(vlSymsp, 3U, ((IData)(rnd)
                                        ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel3;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel3;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel3;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel3;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel3;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel3;
                        }
                        __Vlabel3: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                        : 0U));
    unnamedblk3__DOT__r = 4U;
    this->__VnoInFunc_li(vlSymsp, 4U, ((IData)(rnd)
                                        ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel4;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel4;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel4;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel4;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel4;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel4;
                        }
                        __Vlabel4: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                        : 0U));
    unnamedblk3__DOT__r = 5U;
    this->__VnoInFunc_li(vlSymsp, 5U, ((IData)(rnd)
                                        ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel5;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel5;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel5;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel5;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel5;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel5;
                        }
                        __Vlabel5: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                        : 0U));
    unnamedblk3__DOT__r = 6U;
    this->__VnoInFunc_li(vlSymsp, 6U, ((IData)(rnd)
                                        ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel6;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel6;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel6;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel6;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel6;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel6;
                        }
                        __Vlabel6: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                        : 0U));
    unnamedblk3__DOT__r = 7U;
    this->__VnoInFunc_li(vlSymsp, 7U, ((IData)(rnd)
                                        ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel7;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel7;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel7;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel7;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel7;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel7;
                        }
                        __Vlabel7: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                        : 0U));
    unnamedblk3__DOT__r = 8U;
    this->__VnoInFunc_li(vlSymsp, 8U, ((IData)(rnd)
                                        ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel8;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel8;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel8;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel8;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel8;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel8;
                        }
                        __Vlabel8: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                        : 0U));
    unnamedblk3__DOT__r = 9U;
    this->__VnoInFunc_li(vlSymsp, 9U, ((IData)(rnd)
                                        ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel9;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel9;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel9;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel9;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel9;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel9;
                        }
                        __Vlabel9: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                        : 0U));
    unnamedblk3__DOT__r = 0xaU;
    this->__VnoInFunc_li(vlSymsp, 0xaU, ((IData)(rnd)
                                          ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel10;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel10;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel10;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel10;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel10;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel10;
                        }
                        __Vlabel10: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                          : 0U));
    unnamedblk3__DOT__r = 0xbU;
    this->__VnoInFunc_li(vlSymsp, 0xbU, ((IData)(rnd)
                                          ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel11;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel11;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel11;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel11;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel11;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel11;
                        }
                        __Vlabel11: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                          : 0U));
    unnamedblk3__DOT__r = 0xcU;
    this->__VnoInFunc_li(vlSymsp, 0xcU, ((IData)(rnd)
                                          ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel12;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel12;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel12;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel12;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel12;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel12;
                        }
                        __Vlabel12: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                          : 0U));
    unnamedblk3__DOT__r = 0xdU;
    this->__VnoInFunc_li(vlSymsp, 0xdU, ((IData)(rnd)
                                          ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel13;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel13;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel13;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel13;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel13;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel13;
                        }
                        __Vlabel13: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                          : 0U));
    unnamedblk3__DOT__r = 0xeU;
    this->__VnoInFunc_li(vlSymsp, 0xeU, ((IData)(rnd)
                                          ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel14;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel14;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel14;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel14;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel14;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel14;
                        }
                        __Vlabel14: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                          : 0U));
    unnamedblk3__DOT__r = 0xfU;
    this->__VnoInFunc_li(vlSymsp, 0xfU, ((IData)(rnd)
                                          ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel15;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel15;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel15;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel15;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel15;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel15;
                        }
                        __Vlabel15: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                          : 0U));
    unnamedblk3__DOT__r = 0x10U;
    this->__VnoInFunc_li(vlSymsp, 0x10U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel16;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel16;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel16;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel16;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel16;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel16;
                        }
                        __Vlabel16: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x11U;
    this->__VnoInFunc_li(vlSymsp, 0x11U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel17;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel17;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel17;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel17;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel17;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel17;
                        }
                        __Vlabel17: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x12U;
    this->__VnoInFunc_li(vlSymsp, 0x12U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel18;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel18;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel18;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel18;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel18;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel18;
                        }
                        __Vlabel18: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x13U;
    this->__VnoInFunc_li(vlSymsp, 0x13U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel19;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel19;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel19;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel19;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel19;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel19;
                        }
                        __Vlabel19: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x14U;
    this->__VnoInFunc_li(vlSymsp, 0x14U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel20;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel20;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel20;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel20;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel20;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel20;
                        }
                        __Vlabel20: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x15U;
    this->__VnoInFunc_li(vlSymsp, 0x15U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel21;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel21;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel21;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel21;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel21;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel21;
                        }
                        __Vlabel21: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x16U;
    this->__VnoInFunc_li(vlSymsp, 0x16U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel22;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel22;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel22;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel22;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel22;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel22;
                        }
                        __Vlabel22: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x17U;
    this->__VnoInFunc_li(vlSymsp, 0x17U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel23;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel23;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel23;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel23;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel23;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel23;
                        }
                        __Vlabel23: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x18U;
    this->__VnoInFunc_li(vlSymsp, 0x18U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel24;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel24;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel24;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel24;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel24;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel24;
                        }
                        __Vlabel24: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x19U;
    this->__VnoInFunc_li(vlSymsp, 0x19U, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel25;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel25;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel25;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel25;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel25;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel25;
                        }
                        __Vlabel25: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x1aU;
    this->__VnoInFunc_li(vlSymsp, 0x1aU, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel26;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel26;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel26;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel26;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel26;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel26;
                        }
                        __Vlabel26: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x1bU;
    this->__VnoInFunc_li(vlSymsp, 0x1bU, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel27;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel27;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel27;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel27;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel27;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel27;
                        }
                        __Vlabel27: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x1cU;
    this->__VnoInFunc_li(vlSymsp, 0x1cU, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel28;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel28;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel28;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel28;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel28;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel28;
                        }
                        __Vlabel28: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x1dU;
    unnamedblk3__DOT__r = 0x1eU;
    unnamedblk3__DOT__r = 0x1fU;
    this->__VnoInFunc_li(vlSymsp, 0x1fU, ((IData)(rnd)
                                           ? ([&]() {
                    {
                        __Vfunc_rnd_val__31__k = VL_URANDOM_RANGE_I(0U, 9U);
                        if (((((0U == __Vfunc_rnd_val__31__k) 
                               || (1U == __Vfunc_rnd_val__31__k)) 
                              || (2U == __Vfunc_rnd_val__31__k)) 
                             || (3U == __Vfunc_rnd_val__31__k))) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = vlSymsp->TOP__rv_tb_pkg.CV
                                [(0xfU & VL_URANDOM_RANGE_I(0U, 0xfU))];
                            goto __Vlabel29;
                        } else if ((4U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_URANDOM_RANGE_I(0U, 0x40U);
                            goto __Vlabel29;
                        } else if ((5U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (- (IData)(VL_URANDOM_RANGE_I(1U, 0x40U)));
                            goto __Vlabel29;
                        } else if ((6U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                VL_URANDOM_RANGE_I(0U, 0x1fU));
                            goto __Vlabel29;
                        } else if ((7U == __Vfunc_rnd_val__31__k)) {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = (~ (IData)(VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                           VL_URANDOM_RANGE_I(0U, 0x1fU))));
                            goto __Vlabel29;
                        } else {
                            __Vfunc_rnd_val__31__Vfuncout 
                                = VL_RANDOM_I();
                            goto __Vlabel29;
                        }
                        __Vlabel29: ;
                    }
                }(), __Vfunc_rnd_val__31__Vfuncout)
                                           : 0U));
    unnamedblk3__DOT__r = 0x20U;
}

void Vtb_riscv_rv_tb_pkg__03a__03aprog_t::_ctor_var_reset(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03aprog_t::_ctor_var_reset\n"); );
    // Body
    if (false && vlSymsp) {}  // Prevent unused
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        __PVT__w[__Vi0] = VL_RAND_RESET_I(32);
    }
    __PVT__n = 0;
    __PVT__halt_idx = 0;
    __PVT__nckpt = 0;
    __PVT__sig_used = 0;
}

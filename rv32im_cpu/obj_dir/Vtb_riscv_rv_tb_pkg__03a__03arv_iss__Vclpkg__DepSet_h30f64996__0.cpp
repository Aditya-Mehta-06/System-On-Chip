// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg.h"

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_load(Vtb_riscv__Syms* __restrict vlSymsp, VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> p, VlUnpacked<IData/*31:0*/, 1024> dinit) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_load\n"); );
    // Body
    IData/*31:0*/ unnamedblk1__DOT__i;
    unnamedblk1__DOT__i = 0;
    IData/*31:0*/ unnamedblk2__DOT__i;
    unnamedblk2__DOT__i = 0;
    IData/*31:0*/ unnamedblk3__DOT__r;
    unnamedblk3__DOT__r = 0;
    unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, unnamedblk1__DOT__i)) {
        this->__PVT__imem[(0xfffU & unnamedblk1__DOT__i)] 
            = VL_NULL_CHECK(p, "testbench/rv_tb_pkg.sv", 280)
            ->__PVT__w[(0xfffU & unnamedblk1__DOT__i)];
        unnamedblk1__DOT__i = ((IData)(1U) + unnamedblk1__DOT__i);
    }
    unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x400U, unnamedblk2__DOT__i)) {
        this->__PVT__dmem[(0xfffU & VL_MULS_III(32, (IData)(4U), unnamedblk2__DOT__i))] 
            = (0xffU & dinit[(0x3ffU & unnamedblk2__DOT__i)]);
        this->__PVT__dmem[(0xfffU & ((IData)(1U) + 
                                     VL_MULS_III(32, (IData)(4U), unnamedblk2__DOT__i)))] 
            = (0xffU & (dinit[(0x3ffU & unnamedblk2__DOT__i)] 
                        >> 8U));
        this->__PVT__dmem[(0xfffU & ((IData)(2U) + 
                                     VL_MULS_III(32, (IData)(4U), unnamedblk2__DOT__i)))] 
            = (0xffU & (dinit[(0x3ffU & unnamedblk2__DOT__i)] 
                        >> 0x10U));
        this->__PVT__dmem[(0xfffU & ((IData)(3U) + 
                                     VL_MULS_III(32, (IData)(4U), unnamedblk2__DOT__i)))] 
            = (dinit[(0x3ffU & unnamedblk2__DOT__i)] 
               >> 0x18U);
        unnamedblk2__DOT__i = ((IData)(1U) + unnamedblk2__DOT__i);
    }
    this->__PVT__x[0U] = 0U;
    this->__PVT__last_wr[0U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0U] = 0U;
    this->__PVT__last_md[0U] = 0U;
    this->__PVT__x[1U] = 0U;
    this->__PVT__last_wr[1U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[1U] = 0U;
    this->__PVT__last_md[1U] = 0U;
    this->__PVT__x[2U] = 0U;
    this->__PVT__last_wr[2U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[2U] = 0U;
    this->__PVT__last_md[2U] = 0U;
    this->__PVT__x[3U] = 0U;
    this->__PVT__last_wr[3U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[3U] = 0U;
    this->__PVT__last_md[3U] = 0U;
    this->__PVT__x[4U] = 0U;
    this->__PVT__last_wr[4U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[4U] = 0U;
    this->__PVT__last_md[4U] = 0U;
    this->__PVT__x[5U] = 0U;
    this->__PVT__last_wr[5U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[5U] = 0U;
    this->__PVT__last_md[5U] = 0U;
    this->__PVT__x[6U] = 0U;
    this->__PVT__last_wr[6U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[6U] = 0U;
    this->__PVT__last_md[6U] = 0U;
    this->__PVT__x[7U] = 0U;
    this->__PVT__last_wr[7U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[7U] = 0U;
    this->__PVT__last_md[7U] = 0U;
    this->__PVT__x[8U] = 0U;
    this->__PVT__last_wr[8U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[8U] = 0U;
    this->__PVT__last_md[8U] = 0U;
    this->__PVT__x[9U] = 0U;
    this->__PVT__last_wr[9U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[9U] = 0U;
    this->__PVT__last_md[9U] = 0U;
    this->__PVT__x[0xaU] = 0U;
    this->__PVT__last_wr[0xaU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0xaU] = 0U;
    this->__PVT__last_md[0xaU] = 0U;
    this->__PVT__x[0xbU] = 0U;
    this->__PVT__last_wr[0xbU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0xbU] = 0U;
    this->__PVT__last_md[0xbU] = 0U;
    this->__PVT__x[0xcU] = 0U;
    this->__PVT__last_wr[0xcU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0xcU] = 0U;
    this->__PVT__last_md[0xcU] = 0U;
    this->__PVT__x[0xdU] = 0U;
    this->__PVT__last_wr[0xdU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0xdU] = 0U;
    this->__PVT__last_md[0xdU] = 0U;
    this->__PVT__x[0xeU] = 0U;
    this->__PVT__last_wr[0xeU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0xeU] = 0U;
    this->__PVT__last_md[0xeU] = 0U;
    this->__PVT__x[0xfU] = 0U;
    this->__PVT__last_wr[0xfU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0xfU] = 0U;
    this->__PVT__last_md[0xfU] = 0U;
    this->__PVT__x[0x10U] = 0U;
    this->__PVT__last_wr[0x10U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x10U] = 0U;
    this->__PVT__last_md[0x10U] = 0U;
    this->__PVT__x[0x11U] = 0U;
    this->__PVT__last_wr[0x11U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x11U] = 0U;
    this->__PVT__last_md[0x11U] = 0U;
    this->__PVT__x[0x12U] = 0U;
    this->__PVT__last_wr[0x12U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x12U] = 0U;
    this->__PVT__last_md[0x12U] = 0U;
    this->__PVT__x[0x13U] = 0U;
    this->__PVT__last_wr[0x13U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x13U] = 0U;
    this->__PVT__last_md[0x13U] = 0U;
    this->__PVT__x[0x14U] = 0U;
    this->__PVT__last_wr[0x14U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x14U] = 0U;
    this->__PVT__last_md[0x14U] = 0U;
    this->__PVT__x[0x15U] = 0U;
    this->__PVT__last_wr[0x15U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x15U] = 0U;
    this->__PVT__last_md[0x15U] = 0U;
    this->__PVT__x[0x16U] = 0U;
    this->__PVT__last_wr[0x16U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x16U] = 0U;
    this->__PVT__last_md[0x16U] = 0U;
    this->__PVT__x[0x17U] = 0U;
    this->__PVT__last_wr[0x17U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x17U] = 0U;
    this->__PVT__last_md[0x17U] = 0U;
    this->__PVT__x[0x18U] = 0U;
    this->__PVT__last_wr[0x18U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x18U] = 0U;
    this->__PVT__last_md[0x18U] = 0U;
    this->__PVT__x[0x19U] = 0U;
    this->__PVT__last_wr[0x19U] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x19U] = 0U;
    this->__PVT__last_md[0x19U] = 0U;
    this->__PVT__x[0x1aU] = 0U;
    this->__PVT__last_wr[0x1aU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x1aU] = 0U;
    this->__PVT__last_md[0x1aU] = 0U;
    this->__PVT__x[0x1bU] = 0U;
    this->__PVT__last_wr[0x1bU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x1bU] = 0U;
    this->__PVT__last_md[0x1bU] = 0U;
    this->__PVT__x[0x1cU] = 0U;
    this->__PVT__last_wr[0x1cU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x1cU] = 0U;
    this->__PVT__last_md[0x1cU] = 0U;
    this->__PVT__x[0x1dU] = 0U;
    this->__PVT__last_wr[0x1dU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x1dU] = 0U;
    this->__PVT__last_md[0x1dU] = 0U;
    this->__PVT__x[0x1eU] = 0U;
    this->__PVT__last_wr[0x1eU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x1eU] = 0U;
    this->__PVT__last_md[0x1eU] = 0U;
    this->__PVT__x[0x1fU] = 0U;
    this->__PVT__last_wr[0x1fU] = 0xffffffffffffff9cULL;
    this->__PVT__last_ld[0x1fU] = 0U;
    this->__PVT__last_md[0x1fU] = 0U;
    unnamedblk3__DOT__r = 0x20U;
    this->__PVT__pc = 0U;
    this->__PVT__icount = 0ULL;
    this->__PVT__err = 0U;
    this->__PVT__err_msg = std::string{""};
    this->__PVT__st_log.clear();
}

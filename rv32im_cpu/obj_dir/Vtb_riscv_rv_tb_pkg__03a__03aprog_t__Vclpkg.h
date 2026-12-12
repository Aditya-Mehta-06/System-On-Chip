// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv.h for the primary calling header

#ifndef VERILATED_VTB_RISCV_RV_TB_PKG__03A__03APROG_T__VCLPKG_H_
#define VERILATED_VTB_RISCV_RV_TB_PKG__03A__03APROG_T__VCLPKG_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_riscv__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_riscv__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg(Vtb_riscv__Syms* symsp, const char* v__name);
    ~Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg();
    VL_UNCOPYABLE(Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


class Vtb_riscv__Syms;

class Vtb_riscv_rv_tb_pkg__03a__03aprog_t : public VlClass {
  public:

    // DESIGN SPECIFIC STATE
    IData/*31:0*/ __PVT__n;
    IData/*31:0*/ __PVT__halt_idx;
    IData/*31:0*/ __PVT__nckpt;
    IData/*31:0*/ __PVT__sig_used;
    VlUnpacked<IData/*31:0*/, 4096> __PVT__w;
    void __VnoInFunc_auipc(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ imm20);
    void __VnoInFunc_br(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ f3, IData/*31:0*/ rs1, IData/*31:0*/ rs2, IData/*31:0*/ boff);
    void __VnoInFunc_clear(Vtb_riscv__Syms* __restrict vlSymsp);
    void __VnoInFunc_dump_regs(Vtb_riscv__Syms* __restrict vlSymsp);
    void __VnoInFunc_emit(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ x);
    void __VnoInFunc_epilogue(Vtb_riscv__Syms* __restrict vlSymsp);
    void __VnoInFunc_here(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &here__Vfuncrtn);
    void __VnoInFunc_ii(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ op, IData/*31:0*/ rd, IData/*31:0*/ rs1, IData/*31:0*/ imm);
    void __VnoInFunc_jal(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ boff);
    void __VnoInFunc_jalr(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ rs1, IData/*31:0*/ imm);
    void __VnoInFunc_ld(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ f3, IData/*31:0*/ rd, IData/*31:0*/ rs1, IData/*31:0*/ imm);
    void __VnoInFunc_li(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ v);
    void __VnoInFunc_lui(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd, IData/*31:0*/ imm20);
    void __VnoInFunc_nop(Vtb_riscv__Syms* __restrict vlSymsp);
    void __VnoInFunc_obs(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rs);
    void __VnoInFunc_patch_br(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ at, IData/*31:0*/ f3, IData/*31:0*/ rs1, IData/*31:0*/ rs2, IData/*31:0*/ target);
    void __VnoInFunc_patch_jal(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ at, IData/*31:0*/ rd, IData/*31:0*/ target);
    void __VnoInFunc_prologue(Vtb_riscv__Syms* __restrict vlSymsp, CData/*0:0*/ rnd);
    void __VnoInFunc_rr(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ op, IData/*31:0*/ rd, IData/*31:0*/ rs1, IData/*31:0*/ rs2);
    void __VnoInFunc_st(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ f3, IData/*31:0*/ rs2, IData/*31:0*/ rs1, IData/*31:0*/ imm);
  private:
    void _ctor_var_reset(Vtb_riscv__Syms* __restrict vlSymsp);
  public:
    Vtb_riscv_rv_tb_pkg__03a__03aprog_t(Vtb_riscv__Syms* __restrict vlSymsp);
    std::string to_string() const;
    std::string to_string_middle() const;
    ~Vtb_riscv_rv_tb_pkg__03a__03aprog_t();
};

std::string VL_TO_STRING(const VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t>& obj);

#endif  // guard

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv.h for the primary calling header

#ifndef VERILATED_VTB_RISCV_RV_TESTS_PKG__03A__03ARV_GEN__VCLPKG_H_
#define VERILATED_VTB_RISCV_RV_TESTS_PKG__03A__03ARV_GEN__VCLPKG_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_riscv_rv_tb_pkg__03a__03aprog_t;


class Vtb_riscv__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_riscv__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg(Vtb_riscv__Syms* symsp, const char* v__name);
    ~Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg();
    VL_UNCOPYABLE(Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


class Vtb_riscv__Syms;

class Vtb_riscv_rv_tests_pkg__03a__03arv_gen : public VlClass {
  public:

    // DESIGN SPECIFIC STATE
    IData/*31:0*/ __PVT__npool;
    VlUnpacked<IData/*31:0*/, 12> __PVT__wt;
    VlQueue<IData/*31:0*/> __PVT__recent;
    void __VnoInFunc_dst(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ avoid, IData/*31:0*/ &dst__Vfuncrtn);
    void __VnoInFunc_dst_nz_nonres(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ avoid, IData/*31:0*/ &dst_nz_nonres__Vfuncrtn);
    void __VnoInFunc_gen_class(Vtb_riscv__Syms* __restrict vlSymsp, VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> p, IData/*31:0*/ k, IData/*31:0*/ avoid);
    void __VnoInFunc_gen_program(Vtb_riscv__Syms* __restrict vlSymsp, VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> p, IData/*31:0*/ ninstr, IData/*31:0*/ prof);
    void __VnoInFunc_gen_simple(Vtb_riscv__Syms* __restrict vlSymsp, VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> p, IData/*31:0*/ avoid);
    void __VnoInFunc_off_for(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ size, IData/*31:0*/ &off_for__Vfuncrtn);
    void __VnoInFunc_pick_class(Vtb_riscv__Syms* __restrict vlSymsp, CData/*0:0*/ simple_only, IData/*31:0*/ &pick_class__Vfuncrtn);
    void __VnoInFunc_pick_dst(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &pick_dst__Vfuncrtn);
    void __VnoInFunc_pick_dst_nz(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &pick_dst_nz__Vfuncrtn);
    void __VnoInFunc_pick_src(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &pick_src__Vfuncrtn);
    void __VnoInFunc_push_recent(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ rd);
    void __VnoInFunc_rnd_imm(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ &rnd_imm__Vfuncrtn);
    void __VnoInFunc_set_profile(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ prof);
  private:
    void _ctor_var_reset(Vtb_riscv__Syms* __restrict vlSymsp);
  public:
    Vtb_riscv_rv_tests_pkg__03a__03arv_gen(Vtb_riscv__Syms* __restrict vlSymsp);
    std::string to_string() const;
    std::string to_string_middle() const;
    ~Vtb_riscv_rv_tests_pkg__03a__03arv_gen();
};

std::string VL_TO_STRING(const VlClassRef<Vtb_riscv_rv_tests_pkg__03a__03arv_gen>& obj);

#endif  // guard

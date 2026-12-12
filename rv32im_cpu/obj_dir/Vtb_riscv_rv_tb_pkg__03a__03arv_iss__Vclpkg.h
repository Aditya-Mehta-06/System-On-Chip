// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv.h for the primary calling header

#ifndef VERILATED_VTB_RISCV_RV_TB_PKG__03A__03ARV_ISS__VCLPKG_H_
#define VERILATED_VTB_RISCV_RV_TB_PKG__03A__03ARV_ISS__VCLPKG_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_riscv_rv_tb_pkg__03a__03aprog_t;


class Vtb_riscv__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VlAssocArray<std::string, IData/*31:0*/> __PVT__cov;

    // INTERNAL VARIABLES
    Vtb_riscv__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg(Vtb_riscv__Syms* symsp, const char* v__name);
    ~Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg();
    VL_UNCOPYABLE(Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __VnoInFunc_bump(Vtb_riscv__Syms* __restrict vlSymsp, std::string k);
    void __VnoInFunc_cov_report(Vtb_riscv__Syms* __restrict vlSymsp);
};


class Vtb_riscv__Syms;

class Vtb_riscv_rv_tb_pkg__03a__03arv_iss : public VlClass {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__err;
    IData/*31:0*/ __PVT__pc;
    QData/*63:0*/ __PVT__icount;
    VlUnpacked<IData/*31:0*/, 32> __PVT__x;
    VlUnpacked<IData/*31:0*/, 4096> __PVT__imem;
    VlUnpacked<CData/*7:0*/, 4096> __PVT__dmem;
    VlUnpacked<QData/*63:0*/, 32> __PVT__last_wr;
    VlUnpacked<CData/*0:0*/, 32> __PVT__last_ld;
    VlUnpacked<CData/*0:0*/, 32> __PVT__last_md;
    VlQueue<IData/*31:0*/> __PVT__st_log;
    std::string __PVT__err_msg;
    void __VnoInFunc_do_load(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ ea, IData/*31:0*/ f3, IData/*31:0*/ &do_load__Vfuncrtn);
    void __VnoInFunc_do_store(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ ea, IData/*31:0*/ f3, IData/*31:0*/ d);
    void __VnoInFunc_fail(Vtb_riscv__Syms* __restrict vlSymsp, std::string m);
    void __VnoInFunc_load(Vtb_riscv__Syms* __restrict vlSymsp, VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03aprog_t> p, VlUnpacked<IData/*31:0*/, 1024> dinit);
    void __VnoInFunc_raw_chk(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ r);
    void __VnoInFunc_rd8(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ a, CData/*7:0*/ &rd8__Vfuncrtn);
    void __VnoInFunc_run(Vtb_riscv__Syms* __restrict vlSymsp, QData/*63:0*/ maxn, CData/*0:0*/ &run__Vfuncrtn);
    void __VnoInFunc_step(Vtb_riscv__Syms* __restrict vlSymsp, CData/*0:0*/ &step__Vfuncrtn);
    void __VnoInFunc_word(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ i, IData/*31:0*/ &word__Vfuncrtn);
    void __VnoInFunc_wr8(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ a, CData/*7:0*/ d);
  private:
    void _ctor_var_reset(Vtb_riscv__Syms* __restrict vlSymsp);
  public:
    Vtb_riscv_rv_tb_pkg__03a__03arv_iss(Vtb_riscv__Syms* __restrict vlSymsp);
    std::string to_string() const;
    std::string to_string_middle() const;
    ~Vtb_riscv_rv_tb_pkg__03a__03arv_iss();
};

std::string VL_TO_STRING(const VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03arv_iss>& obj);

#endif  // guard

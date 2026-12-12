// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg.h"

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg::__VnoInFunc_bump(Vtb_riscv__Syms* __restrict vlSymsp, std::string k) {
    VL_DEBUG_IF(VL_DBG_MSGF("+  Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg::__VnoInFunc_bump\n"); );
    // Body
    this->__PVT__cov.at(k) = ((0U != this->__PVT__cov.exists(k))
                               ? ((IData)(1U) + this->__PVT__cov
                                  .at(k)) : 1U);
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg::__VnoInFunc_cov_report(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+  Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg::__VnoInFunc_cov_report\n"); );
    // Init
    std::string __Vtemp_1;
    std::string __Vtemp_4;
    std::string __Vtemp_5;
    // Body
    IData/*31:0*/ unnamedblk2_1__DOT__i;
    unnamedblk2_1__DOT__i = 0;
    IData/*31:0*/ unnamedblk2_2__DOT__i;
    unnamedblk2_2__DOT__i = 0;
    VlQueue<std::string> inst_names;
    inst_names = VlQueue<std::string>::cons(std::string{"REMU"}, 
                                            VlQueue<std::string>::cons(
                                                                       std::string{"REM"}, 
                                                                       VlQueue<std::string>::cons(
                                                                                std::string{"DIVU"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"DIV"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"MULHU"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"MULHSU"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"MULH"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"MUL"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"AND"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"OR"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SRA"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SRL"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"XOR"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SLTU"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SLT"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SLL"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SUB"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"ADD"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SRAI"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SRLI"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SLLI"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"ANDI"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"ORI"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"XORI"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SLTIU"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SLTI"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"ADDI"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SW"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SH"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"SB"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"LHU"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"LBU"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"LW"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"LH"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"LB"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"BGEU"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"BLTU"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"BGE"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"BLT"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"BNE"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"BEQ"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"JALR"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"JAL"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"AUIPC"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"LUI"}, 
                                                                                VlQueue<std::string>())))))))))))))))))))))))))))))))))))))))))))));
    VlQueue<std::string> extras;
    extras = VlQueue<std::string>::cons(std::string{"JALR_LSB_SET"}, 
                                        VlQueue<std::string>::cons(
                                                                   std::string{"WRITE_X0"}, 
                                                                   VlQueue<std::string>::cons(
                                                                                std::string{"MDU_DEP_d2"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"MDU_DEP_d1"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"LOADUSE_d1"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"RAW_d3"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"RAW_d2"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"RAW_d1"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"BR_BACKWARD_TAKEN"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"BR_NOT_TAKEN"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"BR_TAKEN"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"DIV_OVERFLOW"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"REM_BY_ZERO"}, 
                                                                                VlQueue<std::string>::cons(
                                                                                std::string{"DIV_BY_ZERO"}, 
                                                                                VlQueue<std::string>()))))))))))))));
    IData/*31:0*/ missing;
    missing = 0;
    missing = 0U;
    unnamedblk2_1__DOT__i = 0U;
    while (VL_LTS_III(32, unnamedblk2_1__DOT__i, inst_names.size())) {
        if (VL_UNLIKELY((1U & (~ (IData)((0U != this->__PVT__cov.exists(inst_names.at(unnamedblk2_1__DOT__i)))))))) {
            __Vtemp_1 = inst_names.at(unnamedblk2_1__DOT__i);
            VL_WRITEF("  [COV] instruction NEVER executed: %@\n",
                      -1,&(__Vtemp_1));
            missing = ((IData)(1U) + missing);
        }
        unnamedblk2_1__DOT__i = ((IData)(1U) + unnamedblk2_1__DOT__i);
    }
    VL_WRITEF("  [COV] RV32IM instruction coverage : %0d / %0d\n",
              32,((IData)(inst_names.size()) - missing),
              32,inst_names.size());
    unnamedblk2_2__DOT__i = 0U;
    while (VL_LTS_III(32, unnamedblk2_2__DOT__i, extras.size())) {
        if ((0U != this->__PVT__cov.exists(extras.at(unnamedblk2_2__DOT__i)))) {
            __Vtemp_4 = extras.at(unnamedblk2_2__DOT__i);
            VL_WRITEF("  [COV] %-20@ : %0d\n",-1,&(__Vtemp_4),
                      32,this->__PVT__cov.at(extras.at(unnamedblk2_2__DOT__i)));
        } else {
            __Vtemp_5 = extras.at(unnamedblk2_2__DOT__i);
            VL_WRITEF("  [COV] %-20@ : 0   <-- NOT HIT\n",
                      -1,&(__Vtemp_5));
        }
        unnamedblk2_2__DOT__i = ((IData)(1U) + unnamedblk2_2__DOT__i);
    }
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_fail(Vtb_riscv__Syms* __restrict vlSymsp, std::string m) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_fail\n"); );
    // Body
    if ((1U & (~ (IData)(this->__PVT__err)))) {
        this->__PVT__err = 1U;
        this->__PVT__err_msg = m;
    }
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_word(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ i, IData/*31:0*/ &word__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_word\n"); );
    // Body
    word__Vfuncrtn = ((this->__PVT__dmem[(0xfffU & 
                                          ((IData)(3U) 
                                           + VL_MULS_III(32, (IData)(4U), i)))] 
                       << 0x18U) | ((this->__PVT__dmem
                                     [(0xfffU & ((IData)(2U) 
                                                 + 
                                                 VL_MULS_III(32, (IData)(4U), i)))] 
                                     << 0x10U) | ((
                                                   this->__PVT__dmem
                                                   [
                                                   (0xfffU 
                                                    & ((IData)(1U) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(4U), i)))] 
                                                   << 8U) 
                                                  | this->__PVT__dmem
                                                  [
                                                  (0xfffU 
                                                   & VL_MULS_III(32, (IData)(4U), i))])));
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_rd8(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ a, CData/*7:0*/ &rd8__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_rd8\n"); );
    // Body
    IData/*31:0*/ i;
    i = 0;
    i = (0xfffU & a);
    rd8__Vfuncrtn = this->__PVT__dmem[(0xfffU & i)];
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_wr8(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ a, CData/*7:0*/ d) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_wr8\n"); );
    // Body
    IData/*31:0*/ i;
    i = 0;
    i = (0xfffU & a);
    this->__PVT__dmem[(0xfffU & i)] = d;
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_do_load(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ ea, IData/*31:0*/ f3, IData/*31:0*/ &do_load__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_do_load\n"); );
    // Init
    CData/*7:0*/ __Vfunc_rd8__0__Vfuncout;
    __Vfunc_rd8__0__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_rd8__1__Vfuncout;
    __Vfunc_rd8__1__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_rd8__2__Vfuncout;
    __Vfunc_rd8__2__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_rd8__3__Vfuncout;
    __Vfunc_rd8__3__Vfuncout = 0;
    // Body
    CData/*7:0*/ b0;
    b0 = 0;
    CData/*7:0*/ b1;
    b1 = 0;
    CData/*7:0*/ b2;
    b2 = 0;
    CData/*7:0*/ b3;
    b3 = 0;
    {
        this->__VnoInFunc_rd8(vlSymsp, ea, __Vfunc_rd8__0__Vfuncout);
        b0 = __Vfunc_rd8__0__Vfuncout;
        this->__VnoInFunc_rd8(vlSymsp, ((IData)(1U) 
                                        + ea), __Vfunc_rd8__1__Vfuncout);
        b1 = __Vfunc_rd8__1__Vfuncout;
        this->__VnoInFunc_rd8(vlSymsp, ((IData)(2U) 
                                        + ea), __Vfunc_rd8__2__Vfuncout);
        b2 = __Vfunc_rd8__2__Vfuncout;
        this->__VnoInFunc_rd8(vlSymsp, ((IData)(3U) 
                                        + ea), __Vfunc_rd8__3__Vfuncout);
        b3 = __Vfunc_rd8__3__Vfuncout;
        if ((0U == f3)) {
            do_load__Vfuncrtn = (((- (IData)((1U & 
                                              ((IData)(b0) 
                                               >> 7U)))) 
                                  << 8U) | (IData)(b0));
            goto __Vlabel6;
        } else if ((1U == f3)) {
            if ((1U & ea)) {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("misaligned LH @%08x",
                                                               32,
                                                               ea) );
            }
            do_load__Vfuncrtn = (((- (IData)((1U & 
                                              ((IData)(b1) 
                                               >> 7U)))) 
                                  << 0x10U) | (((IData)(b1) 
                                                << 8U) 
                                               | (IData)(b0)));
            goto __Vlabel6;
        } else if ((2U == f3)) {
            if ((0U != (3U & ea))) {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("misaligned LW @%08x",
                                                               32,
                                                               ea) );
            }
            do_load__Vfuncrtn = (((IData)(b3) << 0x18U) 
                                 | (((IData)(b2) << 0x10U) 
                                    | (((IData)(b1) 
                                        << 8U) | (IData)(b0))));
            goto __Vlabel6;
        } else if ((4U == f3)) {
            do_load__Vfuncrtn = b0;
            goto __Vlabel6;
        } else if ((5U == f3)) {
            if ((1U & ea)) {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("misaligned LHU @%08x",
                                                               32,
                                                               ea) );
            }
            do_load__Vfuncrtn = (((IData)(b1) << 8U) 
                                 | (IData)(b0));
            goto __Vlabel6;
        } else {
            this->__VnoInFunc_fail(vlSymsp, std::string{"illegal load funct3"});
            do_load__Vfuncrtn = 0U;
            goto __Vlabel6;
        }
        __Vlabel6: ;
    }
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_do_store(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ ea, IData/*31:0*/ f3, IData/*31:0*/ d) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_do_store\n"); );
    // Body
    IData/*31:0*/ wa;
    wa = 0;
    if ((0U == f3)) {
        this->__VnoInFunc_wr8(vlSymsp, ea, (0xffU & d));
    } else if ((1U == f3)) {
        if ((1U & ea)) {
            this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("misaligned SH @%08x",
                                                           32,
                                                           ea) );
        }
        this->__VnoInFunc_wr8(vlSymsp, ea, (0xffU & d));
        this->__VnoInFunc_wr8(vlSymsp, ((IData)(1U) 
                                        + ea), (0xffU 
                                                & (d 
                                                   >> 8U)));
    } else if ((2U == f3)) {
        if ((0U != (3U & ea))) {
            this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("misaligned SW @%08x",
                                                           32,
                                                           ea) );
        }
        this->__VnoInFunc_wr8(vlSymsp, ea, (0xffU & d));
        this->__VnoInFunc_wr8(vlSymsp, ((IData)(1U) 
                                        + ea), (0xffU 
                                                & (d 
                                                   >> 8U)));
        this->__VnoInFunc_wr8(vlSymsp, ((IData)(2U) 
                                        + ea), (0xffU 
                                                & (d 
                                                   >> 0x10U)));
        this->__VnoInFunc_wr8(vlSymsp, ((IData)(3U) 
                                        + ea), (d >> 0x18U));
    } else {
        this->__VnoInFunc_fail(vlSymsp, std::string{"illegal store funct3"});
    }
    wa = VL_SHIFTR_III(32,32,32, ea, 2U);
    if (((0U == this->__PVT__st_log.size()) | (this->__PVT__st_log.atBack(0U) 
                                               != wa))) {
        this->__PVT__st_log.push_back(wa);
    }
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_run(Vtb_riscv__Syms* __restrict vlSymsp, QData/*63:0*/ maxn, CData/*0:0*/ &run__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_run\n"); );
    // Init
    CData/*0:0*/ __Vfunc_step__72__Vfuncout;
    __Vfunc_step__72__Vfuncout = 0;
    // Body
    {
        while ((this->__PVT__icount < maxn)) {
            if (([&]() {
                        this->__VnoInFunc_step(vlSymsp, __Vfunc_step__72__Vfuncout);
                    }(), (IData)(__Vfunc_step__72__Vfuncout))) {
                run__Vfuncrtn = (1U & (~ (IData)(this->__PVT__err)));
                goto __Vlabel7;
            }
        }
        this->__VnoInFunc_fail(vlSymsp, std::string{"ISS exceeded max instruction count (infinite loop in generated program?)"});
        run__Vfuncrtn = 0U;
        __Vlabel7: ;
    }
}

Vtb_riscv_rv_tb_pkg__03a__03arv_iss::~Vtb_riscv_rv_tb_pkg__03a__03arv_iss() {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::~\n"); );
}

std::string VL_TO_STRING(const VlClassRef<Vtb_riscv_rv_tb_pkg__03a__03arv_iss>& obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->to_string() : "null");
}

std::string Vtb_riscv_rv_tb_pkg__03a__03arv_iss::to_string() const {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::to_string\n"); );
    // Body
    return (std::string{"'{"} + to_string_middle() + "}");
}

std::string Vtb_riscv_rv_tb_pkg__03a__03arv_iss::to_string_middle() const {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::to_string_middle\n"); );
    // Body
    std::string out;
    out += "x:" + VL_TO_STRING(__PVT__x);
    out += ", pc:" + VL_TO_STRING(__PVT__pc);
    out += ", imem:" + VL_TO_STRING(__PVT__imem);
    out += ", dmem:" + VL_TO_STRING(__PVT__dmem);
    out += ", st_log:" + VL_TO_STRING(__PVT__st_log);
    out += ", icount:" + VL_TO_STRING(__PVT__icount);
    out += ", err:" + VL_TO_STRING(__PVT__err);
    out += ", err_msg:" + VL_TO_STRING(__PVT__err_msg);
    out += ", last_wr:" + VL_TO_STRING(__PVT__last_wr);
    out += ", last_ld:" + VL_TO_STRING(__PVT__last_ld);
    out += ", last_md:" + VL_TO_STRING(__PVT__last_md);
    return out;
}

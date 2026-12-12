// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_riscv.h for the primary calling header

#include "Vtb_riscv__pch.h"
#include "Vtb_riscv__Syms.h"
#include "Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg.h"

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_raw_chk(Vtb_riscv__Syms* __restrict vlSymsp, IData/*31:0*/ r) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_raw_chk\n"); );
    // Body
    QData/*63:0*/ dst_d;
    dst_d = 0;
    dst_d = (this->__PVT__icount - this->__PVT__last_wr
             [(0x1fU & r)]);
    if ((VL_LTES_IQQ(64, 1ULL, dst_d) & VL_GTES_IQQ(64, 3ULL, dst_d))) {
        vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, VL_SFORMATF_NX("RAW_d%0d",
                                                                                64,
                                                                                dst_d) );
    }
    if (((1ULL == dst_d) & this->__PVT__last_ld[(0x1fU 
                                                 & r)])) {
        vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, 
                                                                         std::string{"LOADUSE_d1"});
    }
    if ((VL_GTES_IQQ(64, 2ULL, dst_d) & this->__PVT__last_md
         [(0x1fU & r)])) {
        vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, VL_SFORMATF_NX("MDU_DEP_d%0d",
                                                                                64,
                                                                                dst_d) );
    }
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_step(Vtb_riscv__Syms* __restrict vlSymsp, CData/*0:0*/ &step__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::__VnoInFunc_step\n"); );
    // Init
    IData/*31:0*/ __Vfunc_mext__40__Vfuncout;
    __Vfunc_mext__40__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_mext__40__f3;
    __Vfunc_mext__40__f3 = 0;
    IData/*31:0*/ __Vfunc_mext__40__a;
    __Vfunc_mext__40__a = 0;
    IData/*31:0*/ __Vfunc_mext__40__b;
    __Vfunc_mext__40__b = 0;
    QData/*63:0*/ __Vfunc_mext__40__p;
    __Vfunc_mext__40__p = 0;
    QData/*63:0*/ __Vfunc_mext__40__up;
    __Vfunc_mext__40__up = 0;
    IData/*31:0*/ __Vfunc_mext__40__sa;
    __Vfunc_mext__40__sa = 0;
    IData/*31:0*/ __Vfunc_mext__40__sb;
    __Vfunc_mext__40__sb = 0;
    IData/*31:0*/ __Vfunc_mext__40__q;
    __Vfunc_mext__40__q = 0;
    IData/*31:0*/ __Vfunc_alu_op__43__Vfuncout;
    __Vfunc_alu_op__43__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_alu_op__43__f3;
    __Vfunc_alu_op__43__f3 = 0;
    CData/*0:0*/ __Vfunc_alu_op__43__alt;
    __Vfunc_alu_op__43__alt = 0;
    IData/*31:0*/ __Vfunc_alu_op__43__a;
    __Vfunc_alu_op__43__a = 0;
    IData/*31:0*/ __Vfunc_alu_op__43__b;
    __Vfunc_alu_op__43__b = 0;
    IData/*31:0*/ __Vfunc_alu_op__43__sa;
    __Vfunc_alu_op__43__sa = 0;
    IData/*31:0*/ __Vfunc_alu_op__43__r;
    __Vfunc_alu_op__43__r = 0;
    IData/*31:0*/ __Vfunc_alu_op__44__Vfuncout;
    __Vfunc_alu_op__44__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_alu_op__44__f3;
    __Vfunc_alu_op__44__f3 = 0;
    CData/*0:0*/ __Vfunc_alu_op__44__alt;
    __Vfunc_alu_op__44__alt = 0;
    IData/*31:0*/ __Vfunc_alu_op__44__a;
    __Vfunc_alu_op__44__a = 0;
    IData/*31:0*/ __Vfunc_alu_op__44__b;
    __Vfunc_alu_op__44__b = 0;
    IData/*31:0*/ __Vfunc_alu_op__44__sa;
    __Vfunc_alu_op__44__sa = 0;
    IData/*31:0*/ __Vfunc_alu_op__44__r;
    __Vfunc_alu_op__44__r = 0;
    IData/*31:0*/ __Vfunc_alu_op__58__Vfuncout;
    __Vfunc_alu_op__58__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_alu_op__58__f3;
    __Vfunc_alu_op__58__f3 = 0;
    CData/*0:0*/ __Vfunc_alu_op__58__alt;
    __Vfunc_alu_op__58__alt = 0;
    IData/*31:0*/ __Vfunc_alu_op__58__a;
    __Vfunc_alu_op__58__a = 0;
    IData/*31:0*/ __Vfunc_alu_op__58__b;
    __Vfunc_alu_op__58__b = 0;
    IData/*31:0*/ __Vfunc_alu_op__58__sa;
    __Vfunc_alu_op__58__sa = 0;
    IData/*31:0*/ __Vfunc_alu_op__58__r;
    __Vfunc_alu_op__58__r = 0;
    IData/*31:0*/ __Vfunc_do_load__65__Vfuncout;
    __Vfunc_do_load__65__Vfuncout = 0;
    VlWide<3>/*95:0*/ __Vtemp_4;
    // Body
    IData/*31:0*/ inst;
    inst = 0;
    IData/*31:0*/ a;
    a = 0;
    IData/*31:0*/ b;
    b = 0;
    IData/*31:0*/ res;
    res = 0;
    IData/*31:0*/ npc;
    npc = 0;
    IData/*31:0*/ ea;
    ea = 0;
    IData/*31:0*/ tgt;
    tgt = 0;
    IData/*31:0*/ imm_i;
    imm_i = 0;
    IData/*31:0*/ imm_s;
    imm_s = 0;
    IData/*31:0*/ imm_b;
    imm_b = 0;
    IData/*31:0*/ imm_u;
    imm_u = 0;
    IData/*31:0*/ imm_j;
    imm_j = 0;
    CData/*6:0*/ op;
    op = 0;
    CData/*6:0*/ f7;
    f7 = 0;
    CData/*2:0*/ f3;
    f3 = 0;
    IData/*31:0*/ rd;
    rd = 0;
    IData/*31:0*/ rs1;
    rs1 = 0;
    IData/*31:0*/ rs2;
    rs2 = 0;
    CData/*0:0*/ wr;
    wr = 0;
    CData/*0:0*/ taken;
    taken = 0;
    CData/*0:0*/ u1;
    u1 = 0;
    CData/*0:0*/ u2;
    u2 = 0;
    CData/*0:0*/ is_ld;
    is_ld = 0;
    CData/*0:0*/ is_md;
    is_md = 0;
    CData/*0:0*/ alt;
    alt = 0;
    std::string nm;
    {
        if (((0U != (3U & this->__PVT__pc)) | (0x1000U 
                                               <= VL_SHIFTR_III(32,32,32, this->__PVT__pc, 2U)))) {
            this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("PC out of range or misaligned: %08x",
                                                           32,
                                                           this->__PVT__pc) );
            step__Vfuncrtn = 1U;
            goto __Vlabel1;
        }
        inst = this->__PVT__imem[(0xfffU & (this->__PVT__pc 
                                            >> 2U))];
        op = (0x7fU & inst);
        rd = (0x1fU & (inst >> 7U));
        f3 = (7U & (inst >> 0xcU));
        rs1 = (0x1fU & (inst >> 0xfU));
        rs2 = (0x1fU & (inst >> 0x14U));
        f7 = (inst >> 0x19U);
        a = this->__PVT__x[(0x1fU & rs1)];
        b = this->__PVT__x[(0x1fU & rs2)];
        imm_i = (((- (IData)((inst >> 0x1fU))) << 0xcU) 
                 | (inst >> 0x14U));
        imm_s = (((- (IData)((inst >> 0x1fU))) << 0xcU) 
                 | ((0xfe0U & (inst >> 0x14U)) | (0x1fU 
                                                  & (inst 
                                                     >> 7U))));
        imm_b = (((- (IData)((inst >> 0x1fU))) << 0xdU) 
                 | ((0x1000U & (inst >> 0x13U)) | (
                                                   (0x800U 
                                                    & (inst 
                                                       << 4U)) 
                                                   | ((0x7e0U 
                                                       & (inst 
                                                          >> 0x14U)) 
                                                      | (0x1eU 
                                                         & (inst 
                                                            >> 7U))))));
        imm_u = (0xfffff000U & inst);
        imm_j = (((- (IData)((inst >> 0x1fU))) << 0x15U) 
                 | ((0x100000U & (inst >> 0xbU)) | 
                    ((0xff000U & inst) | ((0x800U & 
                                           (inst >> 9U)) 
                                          | (0x7feU 
                                             & (inst 
                                                >> 0x14U))))));
        npc = ((IData)(4U) + this->__PVT__pc);
        wr = 0U;
        res = 0U;
        u1 = 0U;
        u2 = 0U;
        is_ld = 0U;
        is_md = 0U;
        taken = 0U;
        alt = 0U;
        nm = std::string{"ILLEGAL"};
        if ((0x40U & (IData)(op))) {
            if ((0x20U & (IData)(op))) {
                if ((0x10U & (IData)(op))) {
                    this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                   7,
                                                                   op,
                                                                   32,
                                                                   this->__PVT__pc) );
                } else if ((8U & (IData)(op))) {
                    if ((4U & (IData)(op))) {
                        if ((2U & (IData)(op))) {
                            if ((1U & (IData)(op))) {
                                res = ((IData)(4U) 
                                       + this->__PVT__pc);
                                wr = 1U;
                                npc = (this->__PVT__pc 
                                       + imm_j);
                                nm = std::string{"JAL"};
                                if (((npc == this->__PVT__pc) 
                                     & (0U == rd))) {
                                    step__Vfuncrtn = 1U;
                                    goto __Vlabel1;
                                }
                            } else {
                                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                               7,
                                                                               op,
                                                                               32,
                                                                               this->__PVT__pc) );
                            }
                        } else {
                            this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                           7,
                                                                           op,
                                                                           32,
                                                                           this->__PVT__pc) );
                        }
                    } else {
                        this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                       7,
                                                                       op,
                                                                       32,
                                                                       this->__PVT__pc) );
                    }
                } else if ((4U & (IData)(op))) {
                    if ((2U & (IData)(op))) {
                        if ((1U & (IData)(op))) {
                            u1 = 1U;
                            wr = 1U;
                            res = ((IData)(4U) + this->__PVT__pc);
                            nm = std::string{"JALR"};
                            tgt = (a + imm_i);
                            if ((1U & tgt)) {
                                vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, 
                                                                                std::string{"JALR_LSB_SET"});
                            }
                            npc = (0xfffffffeU & tgt);
                            if ((0U != (IData)(f3))) {
                                this->__VnoInFunc_fail(vlSymsp, 
                                                       std::string{"illegal JALR funct3"});
                            }
                        } else {
                            this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                           7,
                                                                           op,
                                                                           32,
                                                                           this->__PVT__pc) );
                        }
                    } else {
                        this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                       7,
                                                                       op,
                                                                       32,
                                                                       this->__PVT__pc) );
                    }
                } else if ((2U & (IData)(op))) {
                    if ((1U & (IData)(op))) {
                        u1 = 1U;
                        u2 = 1U;
                        if ((0U == (IData)(f3))) {
                            taken = (a == b);
                            nm = std::string{"BEQ"};
                        } else if ((1U == (IData)(f3))) {
                            taken = (a != b);
                            nm = std::string{"BNE"};
                        } else if ((4U == (IData)(f3))) {
                            taken = VL_LTS_III(32, a, b);
                            nm = std::string{"BLT"};
                        } else if ((5U == (IData)(f3))) {
                            taken = VL_GTES_III(32, a, b);
                            nm = std::string{"BGE"};
                        } else if ((6U == (IData)(f3))) {
                            taken = (a < b);
                            nm = std::string{"BLTU"};
                        } else if ((7U == (IData)(f3))) {
                            taken = (a >= b);
                            nm = std::string{"BGEU"};
                        } else {
                            this->__VnoInFunc_fail(vlSymsp, 
                                                   std::string{"illegal branch funct3"});
                        }
                        if (taken) {
                            npc = (this->__PVT__pc 
                                   + imm_b);
                            vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, 
                                                                                std::string{"BR_TAKEN"});
                            if ((imm_b >> 0x1fU)) {
                                vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, 
                                                                                std::string{"BR_BACKWARD_TAKEN"});
                            }
                        } else {
                            vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, 
                                                                                std::string{"BR_NOT_TAKEN"});
                        }
                    } else {
                        this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                       7,
                                                                       op,
                                                                       32,
                                                                       this->__PVT__pc) );
                    }
                } else {
                    this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                   7,
                                                                   op,
                                                                   32,
                                                                   this->__PVT__pc) );
                }
            } else {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                               7,
                                                               op,
                                                               32,
                                                               this->__PVT__pc) );
            }
        } else if ((0x20U & (IData)(op))) {
            if ((0x10U & (IData)(op))) {
                if ((8U & (IData)(op))) {
                    this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                   7,
                                                                   op,
                                                                   32,
                                                                   this->__PVT__pc) );
                } else if ((4U & (IData)(op))) {
                    if ((2U & (IData)(op))) {
                        if ((1U & (IData)(op))) {
                            res = imm_u;
                            wr = 1U;
                            nm = std::string{"LUI"};
                        } else {
                            this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                           7,
                                                                           op,
                                                                           32,
                                                                           this->__PVT__pc) );
                        }
                    } else {
                        this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                       7,
                                                                       op,
                                                                       32,
                                                                       this->__PVT__pc) );
                    }
                } else if ((2U & (IData)(op))) {
                    if ((1U & (IData)(op))) {
                        u1 = 1U;
                        u2 = 1U;
                        wr = 1U;
                        if ((1U == (IData)(f7))) {
                            is_md = 1U;
                            __Vfunc_mext__40__b = b;
                            __Vfunc_mext__40__a = a;
                            __Vfunc_mext__40__f3 = f3;
                            {
                                __Vfunc_mext__40__sa 
                                    = __Vfunc_mext__40__a;
                                __Vfunc_mext__40__sb 
                                    = __Vfunc_mext__40__b;
                                if ((0U == __Vfunc_mext__40__f3)) {
                                    __Vfunc_mext__40__up 
                                        = ((QData)((IData)(__Vfunc_mext__40__a)) 
                                           * (QData)((IData)(__Vfunc_mext__40__b)));
                                    __Vfunc_mext__40__Vfuncout 
                                        = (IData)(__Vfunc_mext__40__up);
                                    goto __Vlabel2;
                                } else if ((1U == __Vfunc_mext__40__f3)) {
                                    __Vfunc_mext__40__p 
                                        = VL_MULS_QQQ(64, 
                                                      (((QData)((IData)(
                                                                        (- (IData)(
                                                                                (__Vfunc_mext__40__a 
                                                                                >> 0x1fU))))) 
                                                        << 0x20U) 
                                                       | (QData)((IData)(__Vfunc_mext__40__a))), 
                                                      (((QData)((IData)(
                                                                        (- (IData)(
                                                                                (__Vfunc_mext__40__b 
                                                                                >> 0x1fU))))) 
                                                        << 0x20U) 
                                                       | (QData)((IData)(__Vfunc_mext__40__b))));
                                    __Vfunc_mext__40__Vfuncout 
                                        = (IData)((__Vfunc_mext__40__p 
                                                   >> 0x20U));
                                    goto __Vlabel2;
                                } else if ((2U == __Vfunc_mext__40__f3)) {
                                    __Vfunc_mext__40__p 
                                        = VL_MULS_QQQ(64, 
                                                      (((QData)((IData)(
                                                                        (- (IData)(
                                                                                (__Vfunc_mext__40__a 
                                                                                >> 0x1fU))))) 
                                                        << 0x20U) 
                                                       | (QData)((IData)(__Vfunc_mext__40__a))), (QData)((IData)(__Vfunc_mext__40__b)));
                                    __Vfunc_mext__40__Vfuncout 
                                        = (IData)((__Vfunc_mext__40__p 
                                                   >> 0x20U));
                                    goto __Vlabel2;
                                } else if ((3U == __Vfunc_mext__40__f3)) {
                                    __Vfunc_mext__40__up 
                                        = ((QData)((IData)(__Vfunc_mext__40__a)) 
                                           * (QData)((IData)(__Vfunc_mext__40__b)));
                                    __Vfunc_mext__40__Vfuncout 
                                        = (IData)((__Vfunc_mext__40__up 
                                                   >> 0x20U));
                                    goto __Vlabel2;
                                } else if ((4U == __Vfunc_mext__40__f3)) {
                                    if ((0U == __Vfunc_mext__40__b)) {
                                        __Vfunc_mext__40__Vfuncout = 0xffffffffU;
                                        goto __Vlabel2;
                                    }
                                    if (((0x80000000U 
                                          == __Vfunc_mext__40__a) 
                                         & (0xffffffffU 
                                            == __Vfunc_mext__40__b))) {
                                        __Vfunc_mext__40__Vfuncout 
                                            = __Vfunc_mext__40__a;
                                        goto __Vlabel2;
                                    }
                                    __Vfunc_mext__40__q 
                                        = VL_DIVS_III(32, __Vfunc_mext__40__sa, __Vfunc_mext__40__sb);
                                    __Vfunc_mext__40__Vfuncout 
                                        = __Vfunc_mext__40__q;
                                    goto __Vlabel2;
                                } else if ((5U == __Vfunc_mext__40__f3)) {
                                    if ((0U == __Vfunc_mext__40__b)) {
                                        __Vfunc_mext__40__Vfuncout = 0xffffffffU;
                                        goto __Vlabel2;
                                    }
                                    __Vfunc_mext__40__Vfuncout 
                                        = VL_DIV_III(32, __Vfunc_mext__40__a, __Vfunc_mext__40__b);
                                    goto __Vlabel2;
                                } else if ((6U == __Vfunc_mext__40__f3)) {
                                    if ((0U == __Vfunc_mext__40__b)) {
                                        __Vfunc_mext__40__Vfuncout 
                                            = __Vfunc_mext__40__a;
                                        goto __Vlabel2;
                                    }
                                    if (((0x80000000U 
                                          == __Vfunc_mext__40__a) 
                                         & (0xffffffffU 
                                            == __Vfunc_mext__40__b))) {
                                        __Vfunc_mext__40__Vfuncout = 0U;
                                        goto __Vlabel2;
                                    }
                                    __Vfunc_mext__40__q 
                                        = VL_MODDIVS_III(32, __Vfunc_mext__40__sa, __Vfunc_mext__40__sb);
                                    __Vfunc_mext__40__Vfuncout 
                                        = __Vfunc_mext__40__q;
                                    goto __Vlabel2;
                                } else {
                                    if ((0U == __Vfunc_mext__40__b)) {
                                        __Vfunc_mext__40__Vfuncout 
                                            = __Vfunc_mext__40__a;
                                        goto __Vlabel2;
                                    }
                                    __Vfunc_mext__40__Vfuncout 
                                        = VL_MODDIV_III(32, __Vfunc_mext__40__a, __Vfunc_mext__40__b);
                                    goto __Vlabel2;
                                }
                                __Vfunc_mext__40__Vfuncout = 0U;
                                __Vlabel2: ;
                            }
                            res = __Vfunc_mext__40__Vfuncout;
                            nm = vlSymsp->TOP__rv_tb_pkg.__PVT__MN
                                [f3];
                            if (((4U <= (IData)(f3)) 
                                 & (0U == b))) {
                                __Vtemp_4[0U] = 0x5a45524fU;
                                __Vtemp_4[1U] = 0x5f42595fU;
                                __Vtemp_4[2U] = (((4U 
                                                   == (IData)(f3)) 
                                                  | (5U 
                                                     == (IData)(f3)))
                                                  ? 0x444956U
                                                  : 0x52454dU);
                                vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, 
                                                                                VL_CVT_PACK_STR_NW(3, __Vtemp_4));
                            }
                            if (((((4U == (IData)(f3)) 
                                   | (6U == (IData)(f3))) 
                                  & (0x80000000U == a)) 
                                 & (0xffffffffU == b))) {
                                vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, 
                                                                                std::string{"DIV_OVERFLOW"});
                            }
                        } else if ((0U == (IData)(f7))) {
                            __Vfunc_alu_op__43__b = b;
                            __Vfunc_alu_op__43__a = a;
                            __Vfunc_alu_op__43__alt = 0U;
                            __Vfunc_alu_op__43__f3 
                                = f3;
                            {
                                __Vfunc_alu_op__43__sa 
                                    = __Vfunc_alu_op__43__a;
                                if ((0U == __Vfunc_alu_op__43__f3)) {
                                    __Vfunc_alu_op__43__Vfuncout 
                                        = ((IData)(__Vfunc_alu_op__43__alt)
                                            ? (__Vfunc_alu_op__43__a 
                                               - __Vfunc_alu_op__43__b)
                                            : (__Vfunc_alu_op__43__a 
                                               + __Vfunc_alu_op__43__b));
                                    goto __Vlabel3;
                                } else if ((1U == __Vfunc_alu_op__43__f3)) {
                                    __Vfunc_alu_op__43__Vfuncout 
                                        = (__Vfunc_alu_op__43__a 
                                           << (0x1fU 
                                               & __Vfunc_alu_op__43__b));
                                    goto __Vlabel3;
                                } else if ((2U == __Vfunc_alu_op__43__f3)) {
                                    __Vfunc_alu_op__43__Vfuncout 
                                        = (VL_LTS_III(32, __Vfunc_alu_op__43__a, __Vfunc_alu_op__43__b)
                                            ? 1U : 0U);
                                    goto __Vlabel3;
                                } else if ((3U == __Vfunc_alu_op__43__f3)) {
                                    __Vfunc_alu_op__43__Vfuncout 
                                        = ((__Vfunc_alu_op__43__a 
                                            < __Vfunc_alu_op__43__b)
                                            ? 1U : 0U);
                                    goto __Vlabel3;
                                } else if ((4U == __Vfunc_alu_op__43__f3)) {
                                    __Vfunc_alu_op__43__Vfuncout 
                                        = (__Vfunc_alu_op__43__a 
                                           ^ __Vfunc_alu_op__43__b);
                                    goto __Vlabel3;
                                } else if ((5U == __Vfunc_alu_op__43__f3)) {
                                    if (__Vfunc_alu_op__43__alt) {
                                        __Vfunc_alu_op__43__r 
                                            = VL_SHIFTRS_III(32,32,5, __Vfunc_alu_op__43__sa, 
                                                             (0x1fU 
                                                              & __Vfunc_alu_op__43__b));
                                        __Vfunc_alu_op__43__Vfuncout 
                                            = __Vfunc_alu_op__43__r;
                                        goto __Vlabel3;
                                    } else {
                                        __Vfunc_alu_op__43__Vfuncout 
                                            = (__Vfunc_alu_op__43__a 
                                               >> (0x1fU 
                                                   & __Vfunc_alu_op__43__b));
                                        goto __Vlabel3;
                                    }
                                } else if ((6U == __Vfunc_alu_op__43__f3)) {
                                    __Vfunc_alu_op__43__Vfuncout 
                                        = (__Vfunc_alu_op__43__a 
                                           | __Vfunc_alu_op__43__b);
                                    goto __Vlabel3;
                                } else {
                                    __Vfunc_alu_op__43__Vfuncout 
                                        = (__Vfunc_alu_op__43__a 
                                           & __Vfunc_alu_op__43__b);
                                    goto __Vlabel3;
                                }
                                __Vlabel3: ;
                            }
                            res = __Vfunc_alu_op__43__Vfuncout;
                            nm = vlSymsp->TOP__rv_tb_pkg.__PVT__RN
                                [f3];
                        } else if (((0x20U == (IData)(f7)) 
                                    & ((0U == (IData)(f3)) 
                                       | (5U == (IData)(f3))))) {
                            __Vfunc_alu_op__44__b = b;
                            __Vfunc_alu_op__44__a = a;
                            __Vfunc_alu_op__44__alt = 1U;
                            __Vfunc_alu_op__44__f3 
                                = f3;
                            {
                                __Vfunc_alu_op__44__sa 
                                    = __Vfunc_alu_op__44__a;
                                if ((0U == __Vfunc_alu_op__44__f3)) {
                                    __Vfunc_alu_op__44__Vfuncout 
                                        = ((IData)(__Vfunc_alu_op__44__alt)
                                            ? (__Vfunc_alu_op__44__a 
                                               - __Vfunc_alu_op__44__b)
                                            : (__Vfunc_alu_op__44__a 
                                               + __Vfunc_alu_op__44__b));
                                    goto __Vlabel4;
                                } else if ((1U == __Vfunc_alu_op__44__f3)) {
                                    __Vfunc_alu_op__44__Vfuncout 
                                        = (__Vfunc_alu_op__44__a 
                                           << (0x1fU 
                                               & __Vfunc_alu_op__44__b));
                                    goto __Vlabel4;
                                } else if ((2U == __Vfunc_alu_op__44__f3)) {
                                    __Vfunc_alu_op__44__Vfuncout 
                                        = (VL_LTS_III(32, __Vfunc_alu_op__44__a, __Vfunc_alu_op__44__b)
                                            ? 1U : 0U);
                                    goto __Vlabel4;
                                } else if ((3U == __Vfunc_alu_op__44__f3)) {
                                    __Vfunc_alu_op__44__Vfuncout 
                                        = ((__Vfunc_alu_op__44__a 
                                            < __Vfunc_alu_op__44__b)
                                            ? 1U : 0U);
                                    goto __Vlabel4;
                                } else if ((4U == __Vfunc_alu_op__44__f3)) {
                                    __Vfunc_alu_op__44__Vfuncout 
                                        = (__Vfunc_alu_op__44__a 
                                           ^ __Vfunc_alu_op__44__b);
                                    goto __Vlabel4;
                                } else if ((5U == __Vfunc_alu_op__44__f3)) {
                                    if (__Vfunc_alu_op__44__alt) {
                                        __Vfunc_alu_op__44__r 
                                            = VL_SHIFTRS_III(32,32,5, __Vfunc_alu_op__44__sa, 
                                                             (0x1fU 
                                                              & __Vfunc_alu_op__44__b));
                                        __Vfunc_alu_op__44__Vfuncout 
                                            = __Vfunc_alu_op__44__r;
                                        goto __Vlabel4;
                                    } else {
                                        __Vfunc_alu_op__44__Vfuncout 
                                            = (__Vfunc_alu_op__44__a 
                                               >> (0x1fU 
                                                   & __Vfunc_alu_op__44__b));
                                        goto __Vlabel4;
                                    }
                                } else if ((6U == __Vfunc_alu_op__44__f3)) {
                                    __Vfunc_alu_op__44__Vfuncout 
                                        = (__Vfunc_alu_op__44__a 
                                           | __Vfunc_alu_op__44__b);
                                    goto __Vlabel4;
                                } else {
                                    __Vfunc_alu_op__44__Vfuncout 
                                        = (__Vfunc_alu_op__44__a 
                                           & __Vfunc_alu_op__44__b);
                                    goto __Vlabel4;
                                }
                                __Vlabel4: ;
                            }
                            res = __Vfunc_alu_op__44__Vfuncout;
                            nm = VL_CVT_PACK_STR_NI(
                                                    ((0U 
                                                      == (IData)(f3))
                                                      ? 0x535542U
                                                      : 0x535241U));
                        } else {
                            this->__VnoInFunc_fail(vlSymsp, 
                                                   std::string{"illegal R-type encoding"});
                        }
                    } else {
                        this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                       7,
                                                                       op,
                                                                       32,
                                                                       this->__PVT__pc) );
                    }
                } else {
                    this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                   7,
                                                                   op,
                                                                   32,
                                                                   this->__PVT__pc) );
                }
            } else if ((8U & (IData)(op))) {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                               7,
                                                               op,
                                                               32,
                                                               this->__PVT__pc) );
            } else if ((4U & (IData)(op))) {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                               7,
                                                               op,
                                                               32,
                                                               this->__PVT__pc) );
            } else if ((2U & (IData)(op))) {
                if ((1U & (IData)(op))) {
                    u1 = 1U;
                    u2 = 1U;
                    ea = (a + imm_s);
                    this->__VnoInFunc_do_store(vlSymsp, ea, (IData)(f3), b);
                    nm = ((0U == (IData)(f3)) ? std::string{"SB"}
                           : ((1U == (IData)(f3)) ? 
                              std::string{"SH"} : (
                                                   (2U 
                                                    == (IData)(f3))
                                                    ? 
                                                   std::string{"SW"}
                                                    : 
                                                   std::string{"ILLEGAL"})));
                } else {
                    this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                   7,
                                                                   op,
                                                                   32,
                                                                   this->__PVT__pc) );
                }
            } else {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                               7,
                                                               op,
                                                               32,
                                                               this->__PVT__pc) );
            }
        } else if ((0x10U & (IData)(op))) {
            if ((8U & (IData)(op))) {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                               7,
                                                               op,
                                                               32,
                                                               this->__PVT__pc) );
            } else if ((4U & (IData)(op))) {
                if ((2U & (IData)(op))) {
                    if ((1U & (IData)(op))) {
                        res = (this->__PVT__pc + imm_u);
                        wr = 1U;
                        nm = std::string{"AUIPC"};
                    } else {
                        this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                       7,
                                                                       op,
                                                                       32,
                                                                       this->__PVT__pc) );
                    }
                } else {
                    this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                   7,
                                                                   op,
                                                                   32,
                                                                   this->__PVT__pc) );
                }
            } else if ((2U & (IData)(op))) {
                if ((1U & (IData)(op))) {
                    u1 = 1U;
                    wr = 1U;
                    alt = ((5U == (IData)(f3)) & (inst 
                                                  >> 0x1eU));
                    if (((1U == (IData)(f3)) & (0U 
                                                != (IData)(f7)))) {
                        this->__VnoInFunc_fail(vlSymsp, 
                                               std::string{"illegal SLLI encoding"});
                    }
                    if ((((5U == (IData)(f3)) & (0U 
                                                 != (IData)(f7))) 
                         & (0x20U != (IData)(f7)))) {
                        this->__VnoInFunc_fail(vlSymsp, 
                                               std::string{"illegal SRLI/SRAI encoding"});
                    }
                    __Vfunc_alu_op__58__b = imm_i;
                    __Vfunc_alu_op__58__a = a;
                    __Vfunc_alu_op__58__alt = alt;
                    __Vfunc_alu_op__58__f3 = f3;
                    {
                        __Vfunc_alu_op__58__sa = __Vfunc_alu_op__58__a;
                        if ((0U == __Vfunc_alu_op__58__f3)) {
                            __Vfunc_alu_op__58__Vfuncout 
                                = ((IData)(__Vfunc_alu_op__58__alt)
                                    ? (__Vfunc_alu_op__58__a 
                                       - __Vfunc_alu_op__58__b)
                                    : (__Vfunc_alu_op__58__a 
                                       + __Vfunc_alu_op__58__b));
                            goto __Vlabel5;
                        } else if ((1U == __Vfunc_alu_op__58__f3)) {
                            __Vfunc_alu_op__58__Vfuncout 
                                = (__Vfunc_alu_op__58__a 
                                   << (0x1fU & __Vfunc_alu_op__58__b));
                            goto __Vlabel5;
                        } else if ((2U == __Vfunc_alu_op__58__f3)) {
                            __Vfunc_alu_op__58__Vfuncout 
                                = (VL_LTS_III(32, __Vfunc_alu_op__58__a, __Vfunc_alu_op__58__b)
                                    ? 1U : 0U);
                            goto __Vlabel5;
                        } else if ((3U == __Vfunc_alu_op__58__f3)) {
                            __Vfunc_alu_op__58__Vfuncout 
                                = ((__Vfunc_alu_op__58__a 
                                    < __Vfunc_alu_op__58__b)
                                    ? 1U : 0U);
                            goto __Vlabel5;
                        } else if ((4U == __Vfunc_alu_op__58__f3)) {
                            __Vfunc_alu_op__58__Vfuncout 
                                = (__Vfunc_alu_op__58__a 
                                   ^ __Vfunc_alu_op__58__b);
                            goto __Vlabel5;
                        } else if ((5U == __Vfunc_alu_op__58__f3)) {
                            if (__Vfunc_alu_op__58__alt) {
                                __Vfunc_alu_op__58__r 
                                    = VL_SHIFTRS_III(32,32,5, __Vfunc_alu_op__58__sa, 
                                                     (0x1fU 
                                                      & __Vfunc_alu_op__58__b));
                                __Vfunc_alu_op__58__Vfuncout 
                                    = __Vfunc_alu_op__58__r;
                                goto __Vlabel5;
                            } else {
                                __Vfunc_alu_op__58__Vfuncout 
                                    = (__Vfunc_alu_op__58__a 
                                       >> (0x1fU & __Vfunc_alu_op__58__b));
                                goto __Vlabel5;
                            }
                        } else if ((6U == __Vfunc_alu_op__58__f3)) {
                            __Vfunc_alu_op__58__Vfuncout 
                                = (__Vfunc_alu_op__58__a 
                                   | __Vfunc_alu_op__58__b);
                            goto __Vlabel5;
                        } else {
                            __Vfunc_alu_op__58__Vfuncout 
                                = (__Vfunc_alu_op__58__a 
                                   & __Vfunc_alu_op__58__b);
                            goto __Vlabel5;
                        }
                        __Vlabel5: ;
                    }
                    res = __Vfunc_alu_op__58__Vfuncout;
                    nm = (((5U == (IData)(f3)) & (IData)(alt))
                           ? std::string{"SRAI"} : 
                          vlSymsp->TOP__rv_tb_pkg.__PVT__IN
                          [f3]);
                } else {
                    this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                   7,
                                                                   op,
                                                                   32,
                                                                   this->__PVT__pc) );
                }
            } else {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                               7,
                                                               op,
                                                               32,
                                                               this->__PVT__pc) );
            }
        } else if ((8U & (IData)(op))) {
            if ((4U & (IData)(op))) {
                if ((2U & (IData)(op))) {
                    if ((1U & (IData)(op))) {
                        nm = std::string{"FENCE"};
                    } else {
                        this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                       7,
                                                                       op,
                                                                       32,
                                                                       this->__PVT__pc) );
                    }
                } else {
                    this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                                   7,
                                                                   op,
                                                                   32,
                                                                   this->__PVT__pc) );
                }
            } else {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                               7,
                                                               op,
                                                               32,
                                                               this->__PVT__pc) );
            }
        } else if ((4U & (IData)(op))) {
            this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                           7,
                                                           op,
                                                           32,
                                                           this->__PVT__pc) );
        } else if ((2U & (IData)(op))) {
            if ((1U & (IData)(op))) {
                u1 = 1U;
                wr = 1U;
                is_ld = 1U;
                ea = (a + imm_i);
                this->__VnoInFunc_do_load(vlSymsp, ea, (IData)(f3), __Vfunc_do_load__65__Vfuncout);
                res = __Vfunc_do_load__65__Vfuncout;
                nm = ((0U == (IData)(f3)) ? std::string{"LB"}
                       : ((1U == (IData)(f3)) ? std::string{"LH"}
                           : ((2U == (IData)(f3)) ? 
                              std::string{"LW"} : (
                                                   (4U 
                                                    == (IData)(f3))
                                                    ? 
                                                   std::string{"LBU"}
                                                    : 
                                                   ((5U 
                                                     == (IData)(f3))
                                                     ? 
                                                    std::string{"LHU"}
                                                     : 
                                                    std::string{"ILLEGAL"})))));
            } else {
                this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                               7,
                                                               op,
                                                               32,
                                                               this->__PVT__pc) );
            }
        } else {
            this->__VnoInFunc_fail(vlSymsp, VL_SFORMATF_NX("illegal opcode %07b at pc=%08x",
                                                           7,
                                                           op,
                                                           32,
                                                           this->__PVT__pc) );
        }
        if (this->__PVT__err) {
            step__Vfuncrtn = 1U;
            goto __Vlabel1;
        }
        if (((IData)(u1) & (0U != rs1))) {
            this->__VnoInFunc_raw_chk(vlSymsp, rs1);
        }
        if (((IData)(u2) & (0U != rs2))) {
            this->__VnoInFunc_raw_chk(vlSymsp, rs2);
        }
        if (wr) {
            if ((0U != rd)) {
                this->__PVT__x[(0x1fU & rd)] = res;
                this->__PVT__last_wr[(0x1fU & rd)] 
                    = this->__PVT__icount;
                this->__PVT__last_ld[(0x1fU & rd)] 
                    = is_ld;
                this->__PVT__last_md[(0x1fU & rd)] 
                    = is_md;
            } else {
                vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, 
                                                                                std::string{"WRITE_X0"});
            }
        }
        vlSymsp->TOP__rv_tb_pkg__03a__03arv_iss__Vclpkg.__VnoInFunc_bump(vlSymsp, nm);
        this->__PVT__pc = npc;
        this->__PVT__icount = (1ULL + this->__PVT__icount);
        step__Vfuncrtn = 0U;
        __Vlabel1: ;
    }
}

Vtb_riscv_rv_tb_pkg__03a__03arv_iss::Vtb_riscv_rv_tb_pkg__03a__03arv_iss(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::new\n"); );
    // Init
    _ctor_var_reset(vlSymsp);
}

void Vtb_riscv_rv_tb_pkg__03a__03arv_iss::_ctor_var_reset(Vtb_riscv__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_riscv_rv_tb_pkg__03a__03arv_iss::_ctor_var_reset\n"); );
    // Body
    if (false && vlSymsp) {}  // Prevent unused
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        __PVT__x[__Vi0] = VL_RAND_RESET_I(32);
    }
    __PVT__pc = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        __PVT__imem[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        __PVT__dmem[__Vi0] = VL_RAND_RESET_I(8);
    }
    __PVT__st_log.atDefault() = 0;
    __PVT__icount = 0;
    __PVT__err = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        __PVT__last_wr[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        __PVT__last_ld[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        __PVT__last_md[__Vi0] = 0;
    }
}

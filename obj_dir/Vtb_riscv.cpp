// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_riscv__pch.h"

//============================================================
// Constructors

Vtb_riscv::Vtb_riscv(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_riscv__Syms(contextp(), _vcname__, this)}
    , __PVT__rv_tests_pkg{vlSymsp->TOP.__PVT__rv_tests_pkg}
    , __PVT__rv_tb_pkg{vlSymsp->TOP.__PVT__rv_tb_pkg}
    , __PVT____024unit{vlSymsp->TOP.__PVT____024unit}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_mux_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_mux_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__if_id_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__if_id_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_parser_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_parser_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_dec_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_dec_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_file_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_file_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__immext_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__immext_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__jump_branch_addr_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__jump_branch_addr_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_ex_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_ex_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_ctrl_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_ctrl_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mdu_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mdu_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alusrc_mux_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alusrc_mux_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__result_mux_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__result_mux_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__ex_mem_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__ex_mem_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__load_ext_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__load_ext_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__store_red_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__store_red_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_fwd_mux_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_fwd_mux_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_wb_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_wb_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_store_mux_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_store_mux_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__fwd_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__fwd_if}
    , __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__hazard_if{vlSymsp->TOP.__PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__hazard_if}
    , rv_tests_pkg__03a__03arv_gen__Vclpkg{vlSymsp->TOP.rv_tests_pkg__03a__03arv_gen__Vclpkg}
    , rv_tb_pkg__03a__03aprog_t__Vclpkg{vlSymsp->TOP.rv_tb_pkg__03a__03aprog_t__Vclpkg}
    , rv_tb_pkg__03a__03arv_iss__Vclpkg{vlSymsp->TOP.rv_tb_pkg__03a__03arv_iss__Vclpkg}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_riscv::Vtb_riscv(const char* _vcname__)
    : Vtb_riscv(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_riscv::~Vtb_riscv() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_riscv___024root___eval_debug_assertions(Vtb_riscv___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_riscv___024root___eval_static(Vtb_riscv___024root* vlSelf);
void Vtb_riscv___024root___eval_initial(Vtb_riscv___024root* vlSelf);
void Vtb_riscv___024root___eval_settle(Vtb_riscv___024root* vlSelf);
void Vtb_riscv___024root___eval(Vtb_riscv___024root* vlSelf);

void Vtb_riscv::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_riscv::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_riscv___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_riscv___024root___eval_static(&(vlSymsp->TOP));
        Vtb_riscv___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_riscv___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_riscv___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_riscv::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_riscv::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_riscv::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_riscv___024root___eval_final(Vtb_riscv___024root* vlSelf);

VL_ATTR_COLD void Vtb_riscv::final() {
    Vtb_riscv___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_riscv::hierName() const { return vlSymsp->name(); }
const char* Vtb_riscv::modelName() const { return "Vtb_riscv"; }
unsigned Vtb_riscv::threads() const { return 1; }
void Vtb_riscv::prepareClone() const { contextp()->prepareClone(); }
void Vtb_riscv::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_riscv::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_riscv::trace()' called on model that was Verilated without --trace option");
}

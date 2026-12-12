// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_axi_lite_interconnect__pch.h"

//============================================================
// Constructors

Vtb_axi_lite_interconnect::Vtb_axi_lite_interconnect(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_axi_lite_interconnect__Syms(contextp(), _vcname__, this)}
    , __PVT__tb_axi_lite_interconnect__DOT__bus{vlSymsp->TOP.__PVT__tb_axi_lite_interconnect__DOT__bus}
    , __PVT__tb_axi_lite_interconnect__DOT__dut__DOT__read_if{vlSymsp->TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__read_if}
    , __PVT__tb_axi_lite_interconnect__DOT__dut__DOT__write_if{vlSymsp->TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__write_if}
    , __PVT__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if{vlSymsp->TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__err_slave_if}
    , __PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if{vlSymsp->TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__arbiter_if}
    , __PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if{vlSymsp->TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_read_path__DOT__addr_decoder_if}
    , __PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if{vlSymsp->TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__arbiter_if}
    , __PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if{vlSymsp->TOP.__PVT__tb_axi_lite_interconnect__DOT__dut__DOT__u_write_path__DOT__addr_decoder_if}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_axi_lite_interconnect::Vtb_axi_lite_interconnect(const char* _vcname__)
    : Vtb_axi_lite_interconnect(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_axi_lite_interconnect::~Vtb_axi_lite_interconnect() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_axi_lite_interconnect___024root___eval_debug_assertions(Vtb_axi_lite_interconnect___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_axi_lite_interconnect___024root___eval_static(Vtb_axi_lite_interconnect___024root* vlSelf);
void Vtb_axi_lite_interconnect___024root___eval_initial(Vtb_axi_lite_interconnect___024root* vlSelf);
void Vtb_axi_lite_interconnect___024root___eval_settle(Vtb_axi_lite_interconnect___024root* vlSelf);
void Vtb_axi_lite_interconnect___024root___eval(Vtb_axi_lite_interconnect___024root* vlSelf);

void Vtb_axi_lite_interconnect::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_axi_lite_interconnect::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_axi_lite_interconnect___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_axi_lite_interconnect___024root___eval_static(&(vlSymsp->TOP));
        Vtb_axi_lite_interconnect___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_axi_lite_interconnect___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_axi_lite_interconnect___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_axi_lite_interconnect::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_axi_lite_interconnect::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_axi_lite_interconnect::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_axi_lite_interconnect___024root___eval_final(Vtb_axi_lite_interconnect___024root* vlSelf);

VL_ATTR_COLD void Vtb_axi_lite_interconnect::final() {
    Vtb_axi_lite_interconnect___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_axi_lite_interconnect::hierName() const { return vlSymsp->name(); }
const char* Vtb_axi_lite_interconnect::modelName() const { return "Vtb_axi_lite_interconnect"; }
unsigned Vtb_axi_lite_interconnect::threads() const { return 1; }
void Vtb_axi_lite_interconnect::prepareClone() const { contextp()->prepareClone(); }
void Vtb_axi_lite_interconnect::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_axi_lite_interconnect::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_axi_lite_interconnect::trace()' called on model that was Verilated without --trace option");
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_sram__pch.h"

//============================================================
// Constructors

Vtb_sram::Vtb_sram(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_sram__Syms(contextp(), _vcname__, this)}
    , __PVT__tb_sram__DOT__bus{vlSymsp->TOP.__PVT__tb_sram__DOT__bus}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_sram::Vtb_sram(const char* _vcname__)
    : Vtb_sram(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_sram::~Vtb_sram() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_sram___024root___eval_debug_assertions(Vtb_sram___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_sram___024root___eval_static(Vtb_sram___024root* vlSelf);
void Vtb_sram___024root___eval_initial(Vtb_sram___024root* vlSelf);
void Vtb_sram___024root___eval_settle(Vtb_sram___024root* vlSelf);
void Vtb_sram___024root___eval(Vtb_sram___024root* vlSelf);

void Vtb_sram::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_sram::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_sram___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_sram___024root___eval_static(&(vlSymsp->TOP));
        Vtb_sram___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_sram___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_sram___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_sram::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_sram::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_sram::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_sram___024root___eval_final(Vtb_sram___024root* vlSelf);

VL_ATTR_COLD void Vtb_sram::final() {
    Vtb_sram___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_sram::hierName() const { return vlSymsp->name(); }
const char* Vtb_sram::modelName() const { return "Vtb_sram"; }
unsigned Vtb_sram::threads() const { return 1; }
void Vtb_sram::prepareClone() const { contextp()->prepareClone(); }
void Vtb_sram::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_sram::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_sram::trace()' called on model that was Verilated without --trace option");
}

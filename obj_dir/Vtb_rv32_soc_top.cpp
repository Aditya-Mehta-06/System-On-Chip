// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_rv32_soc_top__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vtb_rv32_soc_top::Vtb_rv32_soc_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_rv32_soc_top__Syms(contextp(), _vcname__, this)}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if}
    , __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if{vlSymsp->TOP.__PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_rv32_soc_top::Vtb_rv32_soc_top(const char* _vcname__)
    : Vtb_rv32_soc_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_rv32_soc_top::~Vtb_rv32_soc_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_rv32_soc_top___024root___eval_debug_assertions(Vtb_rv32_soc_top___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_rv32_soc_top___024root___eval_static(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___eval_initial(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___eval_settle(Vtb_rv32_soc_top___024root* vlSelf);
void Vtb_rv32_soc_top___024root___eval(Vtb_rv32_soc_top___024root* vlSelf);

void Vtb_rv32_soc_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_rv32_soc_top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_rv32_soc_top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_rv32_soc_top___024root___eval_static(&(vlSymsp->TOP));
        Vtb_rv32_soc_top___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_rv32_soc_top___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_rv32_soc_top___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vtb_rv32_soc_top::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_rv32_soc_top::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vtb_rv32_soc_top::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_rv32_soc_top::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_rv32_soc_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_rv32_soc_top___024root___eval_final(Vtb_rv32_soc_top___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv32_soc_top::final() {
    Vtb_rv32_soc_top___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_rv32_soc_top::hierName() const { return vlSymsp->name(); }
const char* Vtb_rv32_soc_top::modelName() const { return "Vtb_rv32_soc_top"; }
unsigned Vtb_rv32_soc_top::threads() const { return 1; }
void Vtb_rv32_soc_top::prepareClone() const { contextp()->prepareClone(); }
void Vtb_rv32_soc_top::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vtb_rv32_soc_top::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vtb_rv32_soc_top___024root__trace_decl_types(VerilatedVcd* tracep);

void Vtb_rv32_soc_top___024root__trace_init_top(Vtb_rv32_soc_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtb_rv32_soc_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_rv32_soc_top___024root*>(voidSelf);
    Vtb_rv32_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_rv32_soc_top___024root__trace_decl_types(tracep);
    Vtb_rv32_soc_top___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_rv32_soc_top___024root__trace_register(Vtb_rv32_soc_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_rv32_soc_top::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_rv32_soc_top::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vtb_rv32_soc_top___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VTB_RV32_SOC_TOP_H_
#define VERILATED_VTB_RV32_SOC_TOP_H_  // guard

#include "verilated.h"

class Vtb_rv32_soc_top__Syms;
class Vtb_rv32_soc_top___024root;
class VerilatedVcdC;
class Vtb_rv32_soc_top_addr_decoder_axi_inf;
class Vtb_rv32_soc_top_alu_ctrl_unit_inf;
class Vtb_rv32_soc_top_alu_inf;
class Vtb_rv32_soc_top_alusrc_mux_inf;
class Vtb_rv32_soc_top_arbiter_axi_inf;
class Vtb_rv32_soc_top_axi_lite_interconnect_inf;
class Vtb_rv32_soc_top_axi_read_path_inf;
class Vtb_rv32_soc_top_axi_write_path_inf;
class Vtb_rv32_soc_top_boot_rom_inf;
class Vtb_rv32_soc_top_csr_reg_inf;
class Vtb_rv32_soc_top_err_slave_axi_inf;
class Vtb_rv32_soc_top_ex_mem_inf;
class Vtb_rv32_soc_top_forwarding_unit_inf;
class Vtb_rv32_soc_top_hazard_detection_unit_inf;
class Vtb_rv32_soc_top_id_ex_inf;
class Vtb_rv32_soc_top_if_id_inf;
class Vtb_rv32_soc_top_immext_inf;
class Vtb_rv32_soc_top_instr_parser_inf;
class Vtb_rv32_soc_top_instruction_decoder_inf;
class Vtb_rv32_soc_top_jump_branch_addr_inf;
class Vtb_rv32_soc_top_load_ext_inf;
class Vtb_rv32_soc_top_mdu_inf;
class Vtb_rv32_soc_top_mem_wb_inf;
class Vtb_rv32_soc_top_pc_inf;
class Vtb_rv32_soc_top_pc_mux_inf;
class Vtb_rv32_soc_top_reg_file_inf;
class Vtb_rv32_soc_top_reg_store_mux_inf;
class Vtb_rv32_soc_top_result_mux_inf;
class Vtb_rv32_soc_top_sram_inf;
class Vtb_rv32_soc_top_store_red_inf;


// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vtb_rv32_soc_top VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vtb_rv32_soc_top__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.
    Vtb_rv32_soc_top_axi_lite_interconnect_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__axi_if;
    Vtb_rv32_soc_top_boot_rom_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__rom_if;
    Vtb_rv32_soc_top_sram_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__sram_if;
    Vtb_rv32_soc_top_pc_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_if;
    Vtb_rv32_soc_top_pc_mux_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__pc_mux_if;
    Vtb_rv32_soc_top_if_id_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__if_id_if;
    Vtb_rv32_soc_top_instr_parser_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_parser_if;
    Vtb_rv32_soc_top_instruction_decoder_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__instr_dec_if;
    Vtb_rv32_soc_top_reg_file_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_file_if;
    Vtb_rv32_soc_top_immext_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__immext_if;
    Vtb_rv32_soc_top_jump_branch_addr_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__jump_branch_addr_if;
    Vtb_rv32_soc_top_id_ex_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__id_ex_if;
    Vtb_rv32_soc_top_alu_ctrl_unit_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_ctrl_if;
    Vtb_rv32_soc_top_alu_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alu_if;
    Vtb_rv32_soc_top_mdu_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mdu_if;
    Vtb_rv32_soc_top_alusrc_mux_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__alusrc_mux_if;
    Vtb_rv32_soc_top_result_mux_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__result_mux_if;
    Vtb_rv32_soc_top_ex_mem_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__ex_mem_if;
    Vtb_rv32_soc_top_load_ext_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__load_ext_if;
    Vtb_rv32_soc_top_store_red_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__store_red_if;
    Vtb_rv32_soc_top_reg_store_mux_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_fwd_mux_if;
    Vtb_rv32_soc_top_mem_wb_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__mem_wb_if;
    Vtb_rv32_soc_top_reg_store_mux_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__reg_store_mux_if;
    Vtb_rv32_soc_top_csr_reg_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__csr_if;
    Vtb_rv32_soc_top_forwarding_unit_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__fwd_if;
    Vtb_rv32_soc_top_hazard_detection_unit_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_cpu__DOT__hazard_if;
    Vtb_rv32_soc_top_axi_read_path_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__read_if;
    Vtb_rv32_soc_top_axi_write_path_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__write_if;
    Vtb_rv32_soc_top_err_slave_axi_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__err_slave_if;
    Vtb_rv32_soc_top_arbiter_axi_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__arbiter_if;
    Vtb_rv32_soc_top_addr_decoder_axi_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_read_path__DOT__addr_decoder_if;
    Vtb_rv32_soc_top_arbiter_axi_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__arbiter_if;
    Vtb_rv32_soc_top_addr_decoder_axi_inf* const __PVT__tb_rv32_soc_top__DOT__u_dut__DOT__u_axi_interconnect__DOT__u_write_path__DOT__addr_decoder_if;

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vtb_rv32_soc_top___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vtb_rv32_soc_top(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vtb_rv32_soc_top(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vtb_rv32_soc_top();
  private:
    VL_UNCOPYABLE(Vtb_rv32_soc_top);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); eval_end_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step();
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedVcdC* tfp, int levels, int options = 0);
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
    std::unique_ptr<VerilatedTraceConfig> traceConfig() const override final;
};

#endif  // guard

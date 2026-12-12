// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VTB_RISCV_SYSTEM_H_
#define VERILATED_VTB_RISCV_SYSTEM_H_  // guard

#include "verilated.h"

class Vtb_riscv_system__Syms;
class Vtb_riscv_system___024root;
class Vtb_riscv_system_alu_ctrl_unit_inf;
class Vtb_riscv_system_alu_inf;
class Vtb_riscv_system_alusrc_mux_inf;
class Vtb_riscv_system_ex_mem_inf;
class Vtb_riscv_system_forwarding_unit_inf;
class Vtb_riscv_system_hazard_detection_unit_inf;
class Vtb_riscv_system_id_ex_inf;
class Vtb_riscv_system_if_id_inf;
class Vtb_riscv_system_immext_inf;
class Vtb_riscv_system_instr_parser_inf;
class Vtb_riscv_system_instruction_decoder_inf;
class Vtb_riscv_system_jump_branch_addr_inf;
class Vtb_riscv_system_load_ext_inf;
class Vtb_riscv_system_mdu_inf;
class Vtb_riscv_system_mem_wb_inf;
class Vtb_riscv_system_pc_inf;
class Vtb_riscv_system_pc_mux_inf;
class Vtb_riscv_system_reg_file_inf;
class Vtb_riscv_system_reg_store_mux_inf;
class Vtb_riscv_system_result_mux_inf;
class Vtb_riscv_system_store_red_inf;


// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv_system VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vtb_riscv_system__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.
    Vtb_riscv_system_pc_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__pc_if;
    Vtb_riscv_system_pc_mux_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__pc_mux_if;
    Vtb_riscv_system_if_id_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__if_id_if;
    Vtb_riscv_system_instr_parser_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__instr_parser_if;
    Vtb_riscv_system_instruction_decoder_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__instr_dec_if;
    Vtb_riscv_system_reg_file_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__reg_file_if;
    Vtb_riscv_system_immext_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__immext_if;
    Vtb_riscv_system_jump_branch_addr_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if;
    Vtb_riscv_system_id_ex_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__id_ex_if;
    Vtb_riscv_system_alu_ctrl_unit_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if;
    Vtb_riscv_system_alu_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__alu_if;
    Vtb_riscv_system_mdu_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__mdu_if;
    Vtb_riscv_system_alusrc_mux_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if;
    Vtb_riscv_system_result_mux_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__result_mux_if;
    Vtb_riscv_system_ex_mem_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__ex_mem_if;
    Vtb_riscv_system_load_ext_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__load_ext_if;
    Vtb_riscv_system_store_red_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__store_red_if;
    Vtb_riscv_system_reg_store_mux_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if;
    Vtb_riscv_system_mem_wb_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__mem_wb_if;
    Vtb_riscv_system_reg_store_mux_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if;
    Vtb_riscv_system_forwarding_unit_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__fwd_if;
    Vtb_riscv_system_hazard_detection_unit_inf* const __PVT__tb_riscv_system__DOT__dut__DOT__hazard_if;

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vtb_riscv_system___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vtb_riscv_system(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vtb_riscv_system(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vtb_riscv_system();
  private:
    VL_UNCOPYABLE(Vtb_riscv_system);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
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
};

#endif  // guard

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv_system.h for the primary calling header

#ifndef VERILATED_VTB_RISCV_SYSTEM___024ROOT_H_
#define VERILATED_VTB_RISCV_SYSTEM___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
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


class Vtb_riscv_system__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv_system___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtb_riscv_system_pc_inf* __PVT__tb_riscv_system__DOT__dut__DOT__pc_if;
    Vtb_riscv_system_pc_mux_inf* __PVT__tb_riscv_system__DOT__dut__DOT__pc_mux_if;
    Vtb_riscv_system_if_id_inf* __PVT__tb_riscv_system__DOT__dut__DOT__if_id_if;
    Vtb_riscv_system_instr_parser_inf* __PVT__tb_riscv_system__DOT__dut__DOT__instr_parser_if;
    Vtb_riscv_system_instruction_decoder_inf* __PVT__tb_riscv_system__DOT__dut__DOT__instr_dec_if;
    Vtb_riscv_system_reg_file_inf* __PVT__tb_riscv_system__DOT__dut__DOT__reg_file_if;
    Vtb_riscv_system_immext_inf* __PVT__tb_riscv_system__DOT__dut__DOT__immext_if;
    Vtb_riscv_system_jump_branch_addr_inf* __PVT__tb_riscv_system__DOT__dut__DOT__jump_branch_addr_if;
    Vtb_riscv_system_id_ex_inf* __PVT__tb_riscv_system__DOT__dut__DOT__id_ex_if;
    Vtb_riscv_system_alu_ctrl_unit_inf* __PVT__tb_riscv_system__DOT__dut__DOT__alu_ctrl_if;
    Vtb_riscv_system_alu_inf* __PVT__tb_riscv_system__DOT__dut__DOT__alu_if;
    Vtb_riscv_system_mdu_inf* __PVT__tb_riscv_system__DOT__dut__DOT__mdu_if;
    Vtb_riscv_system_alusrc_mux_inf* __PVT__tb_riscv_system__DOT__dut__DOT__alusrc_mux_if;
    Vtb_riscv_system_result_mux_inf* __PVT__tb_riscv_system__DOT__dut__DOT__result_mux_if;
    Vtb_riscv_system_ex_mem_inf* __PVT__tb_riscv_system__DOT__dut__DOT__ex_mem_if;
    Vtb_riscv_system_load_ext_inf* __PVT__tb_riscv_system__DOT__dut__DOT__load_ext_if;
    Vtb_riscv_system_store_red_inf* __PVT__tb_riscv_system__DOT__dut__DOT__store_red_if;
    Vtb_riscv_system_reg_store_mux_inf* __PVT__tb_riscv_system__DOT__dut__DOT__mem_fwd_mux_if;
    Vtb_riscv_system_mem_wb_inf* __PVT__tb_riscv_system__DOT__dut__DOT__mem_wb_if;
    Vtb_riscv_system_reg_store_mux_inf* __PVT__tb_riscv_system__DOT__dut__DOT__reg_store_mux_if;
    Vtb_riscv_system_forwarding_unit_inf* __PVT__tb_riscv_system__DOT__dut__DOT__fwd_if;
    Vtb_riscv_system_hazard_detection_unit_inf* __PVT__tb_riscv_system__DOT__dut__DOT__hazard_if;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_riscv_system__DOT__clk;
    CData/*0:0*/ tb_riscv_system__DOT__reset;
    CData/*0:0*/ tb_riscv_system__DOT__test_active;
    CData/*0:0*/ tb_riscv_system__DOT__tohost_hit;
    CData/*4:0*/ tb_riscv_system__DOT__dut__DOT__id_rs1_eff;
    CData/*4:0*/ tb_riscv_system__DOT__dut__DOT__id_rs2_eff;
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__jalr_raw_hazard;
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__jalr_hazard_stall;
    CData/*5:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__counter;
    CData/*5:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_counter;
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__sign;
    CData/*0:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_sign;
    CData/*1:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__present_state;
    CData/*1:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_state;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_riscv_system__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_riscv_system__DOT__reset__0;
    CData/*0:0*/ __VactContinue;
    SData/*11:0*/ __Vtask_tb_riscv_system__DOT__e_li__2046__lo;
    IData/*31:0*/ tb_riscv_system__DOT__cycle_cnt;
    IData/*31:0*/ tb_riscv_system__DOT__xz_errors;
    IData/*31:0*/ tb_riscv_system__DOT__ref_instr_retired;
    IData/*31:0*/ tb_riscv_system__DOT__asm_idx;
    IData/*31:0*/ tb_riscv_system__DOT__total_tests;
    IData/*31:0*/ tb_riscv_system__DOT__passed_tests;
    IData/*31:0*/ tb_riscv_system__DOT__failed_tests;
    IData/*31:0*/ tb_riscv_system__DOT__rng_state;
    IData/*31:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__mul_div_reg2;
    IData/*31:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_mul_div_reg2;
    VlWide<3>/*64:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__pdt_rem;
    VlWide<3>/*64:0*/ tb_riscv_system__DOT__dut__DOT__u_mdu__DOT__next_pdt_rem;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__run_and_check__1362__max_cycles;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2046__rd;
    IData/*19:0*/ __Vtask_tb_riscv_system__DOT__e_li__2046__hi;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__e_li__2046__lo_s;
    IData/*31:0*/ __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__unnamedblk11__DOT__p;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 4096> tb_riscv_system__DOT__imem;
    VlUnpacked<IData/*31:0*/, 32> tb_riscv_system__DOT__shadow_rf;
    VlUnpacked<IData/*31:0*/, 45> tb_riscv_system__DOT__cov_hits;
    VlUnpacked<IData/*31:0*/, 32> tb_riscv_system__DOT__ref_rf;
    VlUnpacked<CData/*7:0*/, 1024> tb_riscv_system__DOT__ref_dmem;
    VlUnpacked<IData/*31:0*/, 32> tb_riscv_system__DOT__dut__DOT__u_reg_file__DOT__reg_mem;
    VlUnpacked<IData/*31:0*/, 256> tb_riscv_system__DOT__u_dmem__DOT__dmem;
    VlUnpacked<IData/*31:0*/, 12> __Vtask_tb_riscv_system__DOT__suite_12_random_fuzzer__2066__seeds;
    std::string __Vtask_tb_riscv_system__DOT__run_and_check__1362__test_name;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h4b48eea9__0;
    VlTriggerScheduler __VtrigSched_h4b48ef78__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;
    VlUnpacked<std::string, 45> tb_riscv_system__DOT__cov_names;

    // INTERNAL VARIABLES
    Vtb_riscv_system__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_riscv_system___024root(Vtb_riscv_system__Syms* symsp, const char* v__name);
    ~Vtb_riscv_system___024root();
    VL_UNCOPYABLE(Vtb_riscv_system___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

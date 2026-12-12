// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_riscv.h for the primary calling header

#ifndef VERILATED_VTB_RISCV___024ROOT_H_
#define VERILATED_VTB_RISCV___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_riscv___024unit;
class Vtb_riscv_alu_ctrl_unit_inf;
class Vtb_riscv_alu_inf;
class Vtb_riscv_alusrc_mux_inf;
class Vtb_riscv_ex_mem_inf;
class Vtb_riscv_forwarding_unit_inf;
class Vtb_riscv_hazard_detection_unit_inf;
class Vtb_riscv_id_ex_inf;
class Vtb_riscv_if_id_inf;
class Vtb_riscv_immext_inf;
class Vtb_riscv_instr_parser_inf;
class Vtb_riscv_instruction_decoder_inf;
class Vtb_riscv_jump_branch_addr_inf;
class Vtb_riscv_load_ext_inf;
class Vtb_riscv_mdu_inf;
class Vtb_riscv_mem_wb_inf;
class Vtb_riscv_pc_inf;
class Vtb_riscv_pc_mux_inf;
class Vtb_riscv_reg_file_inf;
class Vtb_riscv_reg_store_mux_inf;
class Vtb_riscv_result_mux_inf;
class Vtb_riscv_rv_tb_pkg;
class Vtb_riscv_rv_tb_pkg__03a__03aprog_t;
class Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg;
class Vtb_riscv_rv_tb_pkg__03a__03arv_iss;
class Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg;
class Vtb_riscv_rv_tests_pkg;
class Vtb_riscv_rv_tests_pkg__03a__03arv_gen;
class Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg;
class Vtb_riscv_store_red_inf;


class Vtb_riscv__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_riscv___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtb_riscv_rv_tests_pkg* __PVT__rv_tests_pkg;
    Vtb_riscv_rv_tb_pkg* __PVT__rv_tb_pkg;
    Vtb_riscv___024unit* __PVT____024unit;
    Vtb_riscv_pc_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_if;
    Vtb_riscv_pc_mux_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__pc_mux_if;
    Vtb_riscv_if_id_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__if_id_if;
    Vtb_riscv_instr_parser_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_parser_if;
    Vtb_riscv_instruction_decoder_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__instr_dec_if;
    Vtb_riscv_reg_file_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_file_if;
    Vtb_riscv_immext_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__immext_if;
    Vtb_riscv_jump_branch_addr_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__jump_branch_addr_if;
    Vtb_riscv_id_ex_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_ex_if;
    Vtb_riscv_alu_ctrl_unit_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_ctrl_if;
    Vtb_riscv_alu_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alu_if;
    Vtb_riscv_mdu_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mdu_if;
    Vtb_riscv_alusrc_mux_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__alusrc_mux_if;
    Vtb_riscv_result_mux_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__result_mux_if;
    Vtb_riscv_ex_mem_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__ex_mem_if;
    Vtb_riscv_load_ext_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__load_ext_if;
    Vtb_riscv_store_red_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__store_red_if;
    Vtb_riscv_reg_store_mux_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_fwd_mux_if;
    Vtb_riscv_mem_wb_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__mem_wb_if;
    Vtb_riscv_reg_store_mux_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__reg_store_mux_if;
    Vtb_riscv_forwarding_unit_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__fwd_if;
    Vtb_riscv_hazard_detection_unit_inf* __PVT__tb_riscv__DOT__dut__DOT__u_cpu__DOT__hazard_if;
    Vtb_riscv_rv_tests_pkg__03a__03arv_gen__Vclpkg* rv_tests_pkg__03a__03arv_gen__Vclpkg;
    Vtb_riscv_rv_tb_pkg__03a__03aprog_t__Vclpkg* rv_tb_pkg__03a__03aprog_t__Vclpkg;
    Vtb_riscv_rv_tb_pkg__03a__03arv_iss__Vclpkg* rv_tb_pkg__03a__03arv_iss__Vclpkg;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_riscv__DOT__clk;
    CData/*0:0*/ tb_riscv__DOT__reset;
    CData/*0:0*/ tb_riscv__DOT__one_seed_set;
    CData/*4:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_rs1_eff;
    CData/*4:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__id_rs2_eff;
    CData/*0:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__jalr_raw_hazard;
    CData/*0:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__jalr_hazard_stall;
    CData/*5:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__counter;
    CData/*5:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_counter;
    CData/*0:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__sign;
    CData/*0:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_sign;
    CData/*1:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__present_state;
    CData/*1:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_state;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_riscv__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_riscv__DOT__reset__0;
    CData/*0:0*/ __VactContinue;
    CData/*0:0*/ __Vsampled__TOP__tb_riscv__DOT__reset;
    IData/*31:0*/ tb_riscv__DOT__base_seed;
    IData/*31:0*/ tb_riscv__DOT__nrand;
    IData/*31:0*/ tb_riscv__DOT__ninstr;
    IData/*31:0*/ tb_riscv__DOT__verbose;
    IData/*31:0*/ tb_riscv__DOT__stop_on_fail;
    IData/*31:0*/ tb_riscv__DOT__only_dir;
    IData/*31:0*/ tb_riscv__DOT__only_rand;
    IData/*31:0*/ tb_riscv__DOT__one_prof;
    IData/*31:0*/ tb_riscv__DOT__one_seed;
    IData/*31:0*/ tb_riscv__DOT__tcount;
    IData/*31:0*/ tb_riscv__DOT__npass;
    IData/*31:0*/ tb_riscv__DOT__nfail;
    IData/*31:0*/ tb_riscv__DOT__ngen_err;
    IData/*31:0*/ tb_riscv__DOT__nsva;
    IData/*31:0*/ tb_riscv__DOT__ph;
    IData/*31:0*/ tb_riscv__DOT____Vrepeat0;
    IData/*31:0*/ tb_riscv__DOT____Vrepeat1;
    IData/*31:0*/ tb_riscv__DOT__unnamedblk2__DOT__wa;
    IData/*31:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__mul_div_reg2;
    IData/*31:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_mul_div_reg2;
    VlWide<3>/*64:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__pdt_rem;
    VlWide<3>/*64:0*/ tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_mdu__DOT__next_pdt_rem;
    IData/*31:0*/ __VactIterCount;
    QData/*63:0*/ tb_riscv__DOT__total_cycles;
    QData/*63:0*/ tb_riscv__DOT__total_instr;
    VlUnpacked<IData/*31:0*/, 1024> tb_riscv__DOT__dinit;
    VlUnpacked<IData/*31:0*/, 32> tb_riscv__DOT__pc_hist;
    VlUnpacked<IData/*31:0*/, 32> tb_riscv__DOT__dut__DOT__u_cpu__DOT__u_reg_file__DOT__reg_mem;
    VlUnpacked<IData/*31:0*/, 4096> tb_riscv__DOT__dut__DOT__u_imem__DOT__imem;
    VlUnpacked<IData/*31:0*/, 1024> tb_riscv__DOT__dut__DOT__u_dmem__DOT__dmem;
    VlQueue<IData/*31:0*/> tb_riscv__DOT__dut_st_log;
    std::string tb_riscv__DOT__filter;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hb8687a9d__0;
    VlTriggerScheduler __VtrigSched_hb8687b5c__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;
    VlUnpacked<std::string, 8> tb_riscv__DOT__PROF_NAME;

    // INTERNAL VARIABLES
    Vtb_riscv__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_riscv___024root(Vtb_riscv__Syms* symsp, const char* v__name);
    ~Vtb_riscv___024root();
    VL_UNCOPYABLE(Vtb_riscv___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

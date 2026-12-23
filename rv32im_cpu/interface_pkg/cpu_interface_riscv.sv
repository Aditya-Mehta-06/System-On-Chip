// INSTRUCTION FETCH STAGE (IF)
/* verilator lint_off DECLFILENAME */

// 1. PROGRAM COUNTER
interface pc_inf;
    import cpu_pkg_riscv::*;

    logic clk_i;
    logic rst_ni;
    logic bus_stall;
    logic flush_csr;

    pc_in_t in;
    pc_out_t out;

    modport pc_mp (input clk_i, input rst_ni, input bus_stall, input flush_csr, input in, output out);

endinterface

// 2. PC MUX
interface pc_mux_inf;
    import cpu_pkg_riscv::*;


    pc_mux_in_t in;
    pc_mux_out_t out;

    modport pc_mux_mp (input in, output out);

endinterface

// 3. PC+4
interface pc4_inf;
    import cpu_pkg_riscv::*;

    pc4_in_t in;
    pc4_out_t out;

    modport pc4_mp (input in, output out);

endinterface

// 4. IF_ID_REGISTER
interface if_id_inf;
    import cpu_pkg_riscv::*;

    logic clk_i;
    logic rst_ni ;

    logic if_id_stall;
    logic if_id_flush;
    logic flush_csr;
    logic mdu_stall;
    logic bus_stall;

    if_id_reg_in_t in ;
    if_id_reg_out_t out ;

    modport if_id_mp (input clk_i, input rst_ni, input if_id_stall, input if_id_flush, input flush_csr, input mdu_stall, input bus_stall, input in, output out);

endinterface

// INSTRUCTION PARSER
interface instr_parser_inf;
    import cpu_pkg_riscv::*;

    logic [ILEN-1:0] instruction;
    instruction_parser_out_t out;

    modport instr_parser_mp (input instruction, output out);
    endinterface

// INSTRUCTION DECODER
interface instruction_decoder_inf;
    import cpu_pkg_riscv::*;

    instruction_decoder_in_t in;
    instruction_decoder_out_t out;

    modport instruction_decoder_mp (input in, output out);

endinterface

// REGISTER FILE
interface reg_file_inf;
    import cpu_pkg_riscv::*;

    logic clk_i;
    logic bus_stall;

    reg_file_in_t in;
    reg_file_out_t out;

    modport reg_file_mp (input clk_i, input bus_stall, input in, output out);

endinterface

// IMMEDIATE EXTENDED
interface immext_inf;
    import cpu_pkg_riscv::*;

    logic [ILEN-1:7]    instruction;
    immext_e     immsrc;
    logic [XLEN-1:0] immext;

    modport immext_mp (input instruction, input immsrc, output immext);
endinterface


// JUMP ADDRESS
interface jump_branch_addr_inf;
    import cpu_pkg_riscv::*;

    jump_branch_addr_in_t in;
    jump_branch_addr_out_t out;

    modport jump_branch_addr_mp (input in, output out);

endinterface


// ID_EX_REGISTER
interface id_ex_inf;
    import cpu_pkg_riscv::*;
    logic clk_i;
    logic rst_ni;

    logic id_ex_flush;
    logic flush_csr;
    logic mdu_stall;
    logic bus_stall;

    id_ex_reg_in_t in;
    id_ex_reg_out_t out;

    modport id_ex_mp (input clk_i, input rst_ni, input id_ex_flush, input flush_csr, input mdu_stall, input bus_stall, input in, output out);

endinterface


// ALU CONTROL UNIT
interface alu_ctrl_unit_inf;
    import cpu_pkg_riscv::*;

    alu_decoder_in_t in;
    alu_decoder_out_t out;

    modport alu_ctrl_unit_mp (input in, output out);

endinterface


// ALU
interface alu_inf;
    import cpu_pkg_riscv::*;

    alu_in_t in;
    alu_out_t out;

    modport alu_mp (input in, output out);

endinterface


// MULTIPY AND DIVIDE
interface mdu_inf;
    import cpu_pkg_riscv::*;

    logic clk_i;
    logic rst_ni;
    logic bus_stall;
    logic flush_csr;

    mdu_in_t in;
    mdu_out_t out;

    modport mdu_mp (input clk_i, input rst_ni, input bus_stall, input flush_csr, input in, output out);

endinterface


// ALU SOURCE MUX
interface alusrc_mux_inf;
    import cpu_pkg_riscv::*;

    alusrc_mux_in_t in;
    alusrc_mux_out_t out;

    modport alusrc_mux_mp (input in, output out);

endinterface


// RESULT MUX
interface result_mux_inf;
    import cpu_pkg_riscv::*;

    result_mux_in_t in;
    result_mux_out_t out;

    modport result_mux_mp (input in, output out);

endinterface


// EX_MEM_REGISER
interface ex_mem_inf;
    import cpu_pkg_riscv::*;

    logic clk_i ;
    logic rst_ni ;
    logic mdu_stall;
    logic flush_csr;
    logic bus_stall;

    ex_mem_reg_in_t in ;
    ex_mem_reg_out_t out ;

    modport ex_mem_mp (input clk_i, input rst_ni, input mdu_stall, input flush_csr, input bus_stall, input in, output out);

endinterface


// LOAD EXTENDED
interface load_ext_inf;
    import cpu_pkg_riscv::*;

    load_ext_in_t in;
    load_ext_out_t out;

    modport load_ext_mp (input in, output out);

endinterface


// STORE REDUCER
interface store_red_inf;
    import cpu_pkg_riscv::*;

    store_red_in_t in;
    store_red_out_t out;

    modport store_red_mp (input in, output out);

endinterface


// MEM_WB_REGISTER
interface mem_wb_inf;
    import cpu_pkg_riscv::*;

    logic clk_i ;
    logic rst_ni ;
    logic bus_stall;
    logic flush_csr;

    mem_wb_reg_in_t in ;
    mem_wb_reg_out_t out ;

    modport mem_wb_mp (input clk_i, input rst_ni, input bus_stall, input flush_csr, input in, output out);

endinterface


// REG STORE MUX
interface reg_store_mux_inf;
    import cpu_pkg_riscv::*;

    reg_store_mux_in_t in;
    logic [XLEN-1:0] writedata;

    modport reg_store_mux_mp (input in, output writedata);

endinterface


// AUIPC DATA
interface auipc_data_inf;
    import cpu_pkg_riscv::*;

    logic [XLEN-1:0] wb_aluresult;
    logic [XLEN-1:0] wb_pc4;

    logic [XLEN-1:0] auipc_value;

    modport auipc_data_mp (input wb_aluresult, input wb_pc4, output auipc_value);

endinterface


// CSR RESGISTER

interface csr_reg_inf;
    import cpu_pkg_riscv::*;

    logic clk_i;
    logic rst_ni;

    logic bus_stall;
    logic flush_pending;

    csr_reg_in_t in;
    csr_reg_out_t out;

    modport csr_reg_mp (input clk_i, input rst_ni, input bus_stall, input in, output flush_pending, output out);

endinterface


// FORWARDING UNIT
interface forwarding_unit_inf;
    import cpu_pkg_riscv::*;

    forwarding_unit_in_t in;
    forwarding_unit_out_t out;

    modport forwarding_unit_mp (input in, output out);

endinterface



// HAZARD DETECTION UNIT
interface hazard_detection_unit_inf;
    import cpu_pkg_riscv::*;

    hazard_unit_in_t in;
    hazard_unit_out_t out;

    modport hazard_detection_unit_mp (input in, output out);

endinterface


/* verilator lint_on DECLFILENAME */

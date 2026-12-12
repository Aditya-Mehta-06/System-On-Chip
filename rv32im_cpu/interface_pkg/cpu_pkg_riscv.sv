package cpu_pkg_riscv;

// INSTRUCTION FETCH STAGE (IF)


// 1. Program Counter
typedef struct packed {
    logic pc_stall;
    logic mdu_stall;
    logic [31:0] next_pc;
} pc_in_t;

typedef struct packed {
    logic [31:0] pc;
} pc_out_t;


// PC MUX
typedef struct packed {
    logic ex_branch;
    logic zero;
    logic jump;
    logic [2:0] ex_funct3;
    logic [31:0] pc4;
    logic [31:0] branch_target;
    logic [31:0] next_pc_jump;
    logic flush_csr;
    logic [31:0] trap_pc;
} pc_mux_in_t;

typedef struct packed {
    logic [31:0] next_pc;
} pc_mux_out_t;

// PC+4
typedef struct packed {
    logic [31:0] pc;
} pc4_in_t;

typedef struct packed {
    logic [31:0] pc4;
} pc4_out_t;


// 2. IF_ID REGISTER
typedef struct packed {
    logic [31:0] if_instr;
    logic [31:0] if_pc;
    logic [31:0] if_pc4;
    logic if_ibus_err;
} if_id_reg_in_t;

typedef struct packed {
    logic [31:0] id_instr;
    logic [31:0] id_pc;
    logic [31:0] id_pc4;
    logic id_ibus_err;
    logic if_id_valid_o;
} if_id_reg_out_t;

// INSTRUCTION DECODE STAGE (ID)

// 3. INSTRUCTION DECODER
typedef struct packed {
    logic [6:0] opcode;
    logic [2:0] funct3;
    logic funct7b0;
    logic mret;
    logic ecall;
} instruction_decoder_in_t;

typedef struct packed {
    logic alusrc;
    logic [2:0] memtoreg;
    logic regwrite;
    logic memread;
    logic memwrite;
    logic branch;
    logic jump;
    logic [1:0] aluop;
    logic [2:0] immsrc;
    logic [3:0] instr_sel;
    logic mdu_en;
    logic csr_we;
    logic [1:0] csr_op;
    logic illegal;
    logic ecall;
} instruction_decoder_out_t;

// INSTRUCTION PARSER
typedef struct packed {
    logic [6:0] opcode;
    logic [4:0] rs;
    logic [4:0] rt;
    logic [4:0] rd;
    logic [2:0] funct3;
    logic [6:0] funct7;
    logic [24:0] imm;
    logic [11:0] csr_addr;
    logic rs1_zero;
    logic mret;
    logic ecall;
} instruction_parser_out_t;


// REGISTER FILE
typedef struct packed {
    logic regwrite; // 1 --> Write

    logic [4:0] readreg1;
    logic [4:0] readreg2;

    logic [4:0] writereg;
    logic [31:0] writedata;
    logic trap_taken;
} reg_file_in_t;

typedef struct packed {
    logic [31:0] readdata1;
    logic [31:0] readdata2;
} reg_file_out_t;


// JUMP ADDRESS
typedef struct packed {
    logic [31:0] immext;
    logic [31:0] pc;
    logic [31:0] readdata1;
    logic [1:0] funct7b3b2;
} jump_branch_addr_in_t;

typedef struct packed {
    logic [31:0] addr;
} jump_branch_addr_out_t;


// ID_EX REGISTER
typedef struct packed {
    logic[31:0] id_readdata1;
    logic[31:0] id_readdata2;
    logic[31:0] id_immext;
    logic[31:0] id_pc4;
    logic[31:0] id_addr;

    logic[4:0] id_rs;
    logic[4:0] id_rt;
    logic[4:0] id_rd;

    logic id_regwrite;
    logic id_memread;
    logic id_memwrite;
    logic id_branch;
    logic id_opb5;
    logic id_mdu_en;
    logic[2:0] id_memtoreg;
    logic id_funct7b5;
    logic[2:0] id_funct3;
    logic[3:0] id_instr_sel;
    logic id_ex_valid_i;

    logic id_alusrc;
    logic [1:0] id_aluop;

    logic id_ibus_err;
    logic id_csr_we;
    logic id_rs1_zero;
    logic id_ecall;
    logic id_mret;
    logic id_illegal;
    logic [1:0] id_csr_op;
    logic [11:0] id_csr_addr;
} id_ex_reg_in_t;

typedef struct packed {
    logic [31:0] ex_readdata1;
    logic [31:0] ex_readdata2;
    logic [31:0] ex_immext;
    logic [31:0] ex_pc4;
    logic [31:0] ex_addr;

    logic [4:0] ex_rs;
    logic [4:0] ex_rt;
    logic [4:0] ex_rd;

    logic ex_regwrite;
    logic ex_memread;
    logic ex_memwrite;
    logic ex_branch;
    logic ex_opb5;
    logic ex_mdu_en;
    logic [2:0] ex_memtoreg;
    logic ex_funct7b5;
    logic [2:0] ex_funct3;
    logic [3:0] ex_instr_sel;
    logic id_ex_valid_o;

    logic ex_alusrc;
    logic [1:0] ex_aluop;

    logic ex_ibus_err;
    logic ex_csr_we;
    logic ex_rs1_zero;
    logic ex_ecall;
    logic ex_mret;
    logic ex_illegal;
    logic [1:0] ex_csr_op;
    logic [11:0] ex_csr_addr;
} id_ex_reg_out_t;


// EXECUTION STAGE (EX)


//ALU Control Unit
typedef struct packed {
    logic opb5;
    logic [1:0] aluop;
    logic funct7b5;
    logic [2:0] funct3;
    logic [3:0] instr_sel;
} alu_decoder_in_t;

typedef struct packed {
    logic [3:0] alu_ctrl;
} alu_decoder_out_t;


//ALU
typedef struct packed {
    logic [3:0] alu_control;
    logic mdu_en;
    logic signed [31:0] reg1;
    logic signed [31:0] reg2;
} alu_in_t;

typedef struct packed {
    logic signed [31:0] result;
    logic zero;
} alu_out_t;


// Multiplier-Divider Unit
typedef struct packed {
    logic mdu_en;
    logic [2:0] mdu_sel;
    logic [31:0] mdu_reg1;
    logic [31:0] mdu_reg2;
} mdu_in_t;

typedef struct packed {
    logic [31:0] mdu_result;
    logic mdu_stall;
} mdu_out_t;

typedef enum logic [1:0] { idle, run, done } state_t;


// EX_MEM REGISTER
typedef struct packed {
    logic [31:0] ex_aluresult;
    logic [31:0] ex_data2;
    logic [31:0] ex_pc4;

    logic [4:0] ex_writereg;
    logic [3:0] ex_instr_sel;

    logic ex_memread;
    logic ex_memwrite;
    logic ex_mem_valid_i;

    logic ex_regwrite;
    logic [2:0] ex_memtoreg;

    logic ex_ibus_err;
    logic ex_csr_we;
    logic ex_rs1_zero;
    logic ex_ecall;
    logic ex_mret;
    logic ex_illegal;
    logic [1:0] ex_csr_op;
    logic [11:0] ex_csr_addr;
} ex_mem_reg_in_t;

typedef struct packed {
    logic [31:0] mem_aluresult;
    logic [31:0] mem_data2;
    logic [31:0] mem_pc4;

    logic [4:0] mem_writereg;
    logic [3:0] mem_instr_sel;

    logic mem_memread;
    logic mem_memwrite;
    logic ex_mem_valid_o;

    logic mem_regwrite;
    logic [2:0] mem_memtoreg;

    logic mem_ibus_err;
    logic mem_csr_we;
    logic mem_rs1_zero;
    logic mem_ecall;
    logic mem_mret;
    logic mem_illegal;
    logic [1:0] mem_csr_op;
    logic [11:0] mem_csr_addr;
} ex_mem_reg_out_t;


//ALU Source Mux
typedef struct packed {
    logic [31:0] data2;
    logic [31:0] immext;
    logic alusrc;
} alusrc_mux_in_t;

typedef struct packed {
    logic [31:0] reg2;
} alusrc_mux_out_t;


// RESULT MUX
typedef struct packed {
    logic mdu_en;
    logic [31:0] alu_result;
    logic [31:0] mdu_result;
} result_mux_in_t;

typedef struct packed {
    logic [31:0] result;
} result_mux_out_t;


// MEMORY STAGE (MEM)


// LOAD EXTENDED
typedef struct packed {
    logic [3:0] mem_instr_sel;
    logic [31:0] mem_data;
} load_ext_in_t;

typedef struct packed {
    logic [31:0] load_ext;
} load_ext_out_t;


// STORE REDUCER
typedef struct packed {
    logic [3:0] mem_instr_sel;
    logic [31:0] mem_data2;
    logic [1:0] addr_lo;
} store_red_in_t;

typedef struct packed {
    logic [31:0] store_red;
    logic [3:0] wstrb;
} store_red_out_t;


// MEM_WB REGISTER
typedef struct packed {
    logic [31:0] mem_memorydata;
    logic [31:0] mem_aluresult;
    logic [31:0] mem_pc4;

    logic [4:0] mem_writereg;

    logic mem_regwrite;
    logic [2:0] mem_memtoreg;
    logic mem_wb_valid_i;

    logic mem_ibus_err;
    logic mem_csr_we;
    logic mem_rs1_zero;
    logic mem_ecall;
    logic mem_mret;
    logic mem_illegal;
    logic [1:0] mem_csr_op;
    logic [11:0] mem_csr_addr;

    logic mem_dbus_err;
    logic mem_dbus_we;
} mem_wb_reg_in_t;

typedef struct packed {
    logic [31:0] wb_memorydata;
    logic [31:0] wb_aluresult;
    logic [31:0] wb_pc4;

    logic [4:0] wb_writereg;

    logic wb_regwrite;
    logic [2:0] wb_memtoreg;
    logic mem_wb_valid_o;

    logic wb_ibus_err;
    logic wb_csr_we;
    logic wb_rs1_zero;
    logic wb_ecall;
    logic wb_mret;
    logic wb_illegal;
    logic [1:0] wb_csr_op;
    logic [11:0] wb_csr_addr;

    logic wb_dbus_err;
    logic wb_dbus_we;
} mem_wb_reg_out_t;


// WRITE BACK STAGE (WB)


// REG STORE MUX
typedef struct packed {
    logic [31:0] aluresult;
    logic [31:0] readdata;
    logic [31:0] pc4;
    logic [31:0] auipc_value;
    logic [31:0] csr_rdata;
    logic [2:0] memtoreg;
} reg_store_mux_in_t;


// CSR REGISTER

typedef struct packed {
    logic [11:0] csr_addr;
    logic [31:0] csr_wdata;
    logic csr_we;
    logic [1:0] csr_op;
    logic [31:0] wb_pc;
    logic ibus_err;
    logic illegal;
    logic ecall;
    logic dbus_err;
    logic dbus_we;
    logic mret;
    logic sw_irq, timer_irq, ext_irq;
    logic bus_stall;
    logic wb_valid;
    logic rs1_zero;
    logic mem_store;
} csr_reg_in_t;

typedef struct packed {
    logic [31:0] csr_rdata;
    logic [31:0] trap_pc;
    logic trap_taken;
    logic flush;
    logic flush_pending;
} csr_reg_out_t;


// FOWARDING AND HAZARD UNIT


// FORWARDING UNIT
typedef struct packed {
    logic[4:0] ex_readreg1;
    logic[4:0] ex_readreg2;

    logic mem_regwrite;
    logic wb_regwrite;

    logic[4:0] mem_writereg;
    logic[4:0] wb_writereg;

    logic[31:0] mem_aluresult;
    logic[31:0] writedata;
    logic[31:0] ex_readdata1;
    logic[31:0] ex_readdata2;
}forwarding_unit_in_t;

typedef struct packed {
    logic [31:0] data1;
    logic [31:0] data2;
} forwarding_unit_out_t;


// HAZARD UNIT
typedef struct packed {
    logic ex_memread;
    logic [4:0] readreg1;
    logic [4:0] readreg2;
    logic [4:0] wb_writereg;

    logic [2:0] ex_funct3;

    logic ex_branch;
    logic zero;

    logic jump;
} hazard_unit_in_t;

typedef struct packed {
    logic pc_stall;
    logic if_id_stall;
    logic if_id_flush;
    logic id_ex_flush;
} hazard_unit_out_t;



endpackage

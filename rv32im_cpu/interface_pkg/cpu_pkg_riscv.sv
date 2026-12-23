package cpu_pkg_riscv;

// INSTRUCTION FETCH STAGE (IF)

    `ifndef XLEN
        `define XLEN 32
    `endif

    `ifndef NUM_REGS
        `define NUM_REGS 32
    `endif

    localparam int XLEN       = `XLEN;
    localparam int ILEN       = 32;
    localparam int NUM_REGS   = `NUM_REGS;
    localparam int REG_ADDR_W = $clog2(NUM_REGS);
    localparam int WSTRB_W    = XLEN >> 3;
    localparam int BYTE_OFF_W = $clog2(WSTRB_W);
    localparam int CSR_ADDR_W = 12;
    localparam int MDU_SEL_W   = 3;


typedef enum logic [3:0] {
    ALU_ADD  = 4'b0000,
    ALU_SUB  = 4'b0001,
    ALU_AND  = 4'b0010,
    ALU_OR   = 4'b0011,
    ALU_XOR  = 4'b0100,
    ALU_SLT  = 4'b0101,
    ALU_SLTU  = 4'b0110,
    ALU_SLL  = 4'b0111,
    ALU_SLR  = 4'b1000,
    ALU_SRA = 4'b1001,
    ALU_REG2 = 4'b1010
} alu_ctrl_e;

typedef enum logic [1:0] {
    ALU_OP_ADD = 2'b00,
    ALU_OP_SUB = 2'b01,
    ALU_OP_R_I = 2'b10,
    ALU_OP_BR_LUI_AUIPC = 2'b11
} alu_op_e;

typedef enum logic {
    ALUSRC_DATA2 = 1'b0,
    ALUSRC_IMM = 1'b1
} alusrc_e;

typedef enum logic [1:0] {
    CSR_NOP = 2'b00,
    CSR_RW  = 2'b01,
    CSR_RS  = 2'b10,
    CSR_RC  = 2'b11
} csr_op_e;

typedef enum logic [2:0] {
    WB_ALU   = 3'd0,
    WB_MEM   = 3'd1,
    WB_PC4   = 3'd2,
    WB_AUIPC = 3'd3,
    WB_CSR   = 3'd4
} memtoreg_e;

typedef enum logic [2:0] {
    IMM_I = 3'b000,
    IMM_S = 3'b001,
    IMM_B = 3'b010,
    IMM_J = 3'b011,
    IMM_U = 3'b100,
    IMM_CSR = 3'b101
} immext_e;

typedef enum logic [3:0] {
    INSTR_SEL_LB = 4'b0000,
    INSTR_SEL_LH = 4'b0001,
    INSTR_SEL_LW = 4'b0010,
    INSTR_SEL_LBU = 4'b0011,
    INSTR_SEL_LHU = 4'b0100,
    INSTR_SEL_BLT = 4'b0101,
    INSTR_SEL_BGE = 4'b0110,
    INSTR_SEL_BLTU = 4'b0111,
    INSTR_SEL_BGEU = 4'b1000,
    INSTR_SEL_SW = 4'b1001,
    INSTR_SEL_SB = 4'b1010,
    INSTR_SEL_SH = 4'b1011,
    INSTR_SEL_LUI_AUIPC = 4'b1100
} instr_sel_e;


// 1. Program Counter
typedef struct packed {
    logic pc_stall;
    logic mdu_stall;
    logic [XLEN-1:0] next_pc;
} pc_in_t;

typedef struct packed {
    logic [XLEN-1:0] pc;
} pc_out_t;


// PC MUX
typedef struct packed {
    logic ex_branch;
    logic zero;
    logic jump;
    logic [2:0] ex_funct3;
    logic [XLEN-1:0] pc4;
    logic [XLEN-1:0] branch_target;
    logic [XLEN-1:0] next_pc_jump;
    logic flush_csr;
    logic [XLEN-1:0] trap_pc;
} pc_mux_in_t;

typedef struct packed {
    logic [XLEN-1:0] next_pc;
} pc_mux_out_t;

// PC+4
typedef struct packed {
    logic [XLEN-1:0] pc;
} pc4_in_t;

typedef struct packed {
    logic [XLEN-1:0] pc4;
} pc4_out_t;


// 2. IF_ID REGISTER
typedef struct packed {
    logic [ILEN-1:0] if_instr;
    logic [XLEN-1:0] if_pc;
    logic [XLEN-1:0] if_pc4;
    logic if_ibus_err;
} if_id_reg_in_t;

typedef struct packed {
    logic [ILEN-1:0] id_instr;
    logic [XLEN-1:0] id_pc;
    logic [XLEN-1:0] id_pc4;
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
    alu_op_e aluop;
    immext_e immsrc;
    instr_sel_e instr_sel;
    logic mdu_en;
    logic csr_we;
    csr_op_e csr_op;
    logic illegal;
    logic ecall;
} instruction_decoder_out_t;

// INSTRUCTION PARSER
typedef struct packed {
    logic [6:0] opcode;
    logic [REG_ADDR_W-1:0] rs;
    logic [REG_ADDR_W-1:0] rt;
    logic [REG_ADDR_W-1:0] rd;
    logic [2:0] funct3;
    logic [6:0] funct7;
    logic [24:0] imm;
    logic [CSR_ADDR_W-1:0] csr_addr;
    logic rs1_zero;
    logic mret;
    logic ecall;
} instruction_parser_out_t;


// REGISTER FILE
typedef struct packed {
    logic regwrite; // 1 --> Write

    logic [REG_ADDR_W-1:0] readreg1;
    logic [REG_ADDR_W-1:0] readreg2;

    logic [REG_ADDR_W-1:0] writereg;
    logic [XLEN-1:0] writedata;
    logic trap_taken;
} reg_file_in_t;

typedef struct packed {
    logic [XLEN-1:0] readdata1;
    logic [XLEN-1:0] readdata2;
} reg_file_out_t;


// JUMP ADDRESS
typedef struct packed {
    logic [XLEN-1:0] immext;
    logic [XLEN-1:0] pc;
    logic [XLEN-1:0] readdata1;
    logic [1:0] funct7b3b2;
} jump_branch_addr_in_t;

typedef struct packed {
    logic [XLEN-1:0] addr;
} jump_branch_addr_out_t;


// ID_EX REGISTER
typedef struct packed {
    logic[XLEN-1:0] id_readdata1;
    logic[XLEN-1:0] id_readdata2;
    logic[XLEN-1:0] id_immext;
    logic[XLEN-1:0] id_pc4;
    logic[XLEN-1:0] id_addr;

    logic[REG_ADDR_W-1:0] id_rs;
    logic[REG_ADDR_W-1:0] id_rt;
    logic[REG_ADDR_W-1:0] id_rd;

    logic id_regwrite;
    logic id_memread;
    logic id_memwrite;
    logic id_branch;
    logic id_opb5;
    logic id_mdu_en;
    memtoreg_e id_memtoreg;
    logic id_funct7b5;
    logic[2:0] id_funct3;
    instr_sel_e id_instr_sel;
    logic id_ex_valid_i;

    logic id_alusrc;
    alu_op_e id_aluop;

    logic id_ibus_err;
    logic id_csr_we;
    logic id_rs1_zero;
    logic id_ecall;
    logic id_mret;
    logic id_illegal;
    csr_op_e id_csr_op;
    logic [CSR_ADDR_W-1:0] id_csr_addr;
} id_ex_reg_in_t;

typedef struct packed {
    logic [XLEN-1:0] ex_readdata1;
    logic [XLEN-1:0] ex_readdata2;
    logic [XLEN-1:0] ex_immext;
    logic [XLEN-1:0] ex_pc4;
    logic [XLEN-1:0] ex_addr;

    logic [REG_ADDR_W-1:0] ex_rs;
    logic [REG_ADDR_W-1:0] ex_rt;
    logic [REG_ADDR_W-1:0] ex_rd;

    logic ex_regwrite;
    logic ex_memread;
    logic ex_memwrite;
    logic ex_branch;
    logic ex_opb5;
    logic ex_mdu_en;
    memtoreg_e ex_memtoreg;
    logic ex_funct7b5;
    logic [2:0] ex_funct3;
    instr_sel_e ex_instr_sel;
    logic id_ex_valid_o;

    logic ex_alusrc;
    alu_op_e ex_aluop;

    logic ex_ibus_err;
    logic ex_csr_we;
    logic ex_rs1_zero;
    logic ex_ecall;
    logic ex_mret;
    logic ex_illegal;
    csr_op_e ex_csr_op;
    logic [CSR_ADDR_W-1:0] ex_csr_addr;
} id_ex_reg_out_t;


// EXECUTION STAGE (EX)


//ALU Control Unit
typedef struct packed {
    logic opb5;
    alu_op_e aluop;
    logic funct7b5;
    logic [2:0] funct3;
    instr_sel_e instr_sel;
} alu_decoder_in_t;

typedef struct packed {
    alu_ctrl_e alu_ctrl;
} alu_decoder_out_t;


//ALU
typedef struct packed {
    alu_ctrl_e alu_control;
    logic mdu_en;
    logic signed [XLEN-1:0] reg1;
    logic signed [XLEN-1:0] reg2;
} alu_in_t;

typedef struct packed {
    logic signed [XLEN-1:0] result;
    logic zero;
} alu_out_t;


// Multiplier-Divider Unit
typedef struct packed {
    logic mdu_en;
    logic [MDU_SEL_W-1:0] mdu_sel;
    logic [XLEN-1:0] mdu_reg1;
    logic [XLEN-1:0] mdu_reg2;
} mdu_in_t;

typedef struct packed {
    logic [XLEN-1:0] mdu_result;
    logic mdu_stall;
} mdu_out_t;

typedef enum logic [1:0] { IDLE, RUN, DONE } state_e;


// EX_MEM REGISTER
typedef struct packed {
    logic [XLEN-1:0] ex_aluresult;
    logic [XLEN-1:0] ex_data2;
    logic [XLEN-1:0] ex_pc4;

    logic [REG_ADDR_W-1:0] ex_writereg;
    instr_sel_e ex_instr_sel;

    logic ex_memread;
    logic ex_memwrite;
    logic ex_mem_valid_i;

    logic ex_regwrite;
    memtoreg_e ex_memtoreg;

    logic ex_ibus_err;
    logic ex_csr_we;
    logic ex_rs1_zero;
    logic ex_ecall;
    logic ex_mret;
    logic ex_illegal;
    csr_op_e ex_csr_op;
    logic [CSR_ADDR_W-1:0] ex_csr_addr;
} ex_mem_reg_in_t;

typedef struct packed {
    logic [XLEN-1:0] mem_aluresult;
    logic [XLEN-1:0] mem_data2;
    logic [XLEN-1:0] mem_pc4;

    logic [REG_ADDR_W-1:0] mem_writereg;
    instr_sel_e mem_instr_sel;

    logic mem_memread;
    logic mem_memwrite;
    logic ex_mem_valid_o;

    logic mem_regwrite;
    memtoreg_e mem_memtoreg;

    logic mem_ibus_err;
    logic mem_csr_we;
    logic mem_rs1_zero;
    logic mem_ecall;
    logic mem_mret;
    logic mem_illegal;
    csr_op_e mem_csr_op;
    logic [CSR_ADDR_W-1:0] mem_csr_addr;
} ex_mem_reg_out_t;


//ALU Source Mux
typedef struct packed {
    logic [XLEN-1:0] data2;
    logic [XLEN-1:0] immext;
    logic alusrc;
} alusrc_mux_in_t;

typedef struct packed {
    logic [XLEN-1:0] reg2;
} alusrc_mux_out_t;


// RESULT MUX
typedef struct packed {
    logic mdu_en;
    logic [XLEN-1:0] alu_result;
    logic [XLEN-1:0] mdu_result;
} result_mux_in_t;

typedef struct packed {
    logic [XLEN-1:0] result;
} result_mux_out_t;


// MEMORY STAGE (MEM)


// LOAD EXTENDED
typedef struct packed {
    instr_sel_e mem_instr_sel;
    logic [XLEN-1:0] mem_data;
} load_ext_in_t;

typedef struct packed {
    logic [XLEN-1:0] load_ext;
} load_ext_out_t;


// STORE REDUCER
typedef struct packed {
    instr_sel_e mem_instr_sel;
    logic [XLEN-1:0] mem_data2;
    logic [BYTE_OFF_W-1:0] addr_lo;
} store_red_in_t;

typedef struct packed {
    logic [XLEN-1:0] store_red;
    logic [WSTRB_W-1:0] wstrb;
} store_red_out_t;


// MEM_WB REGISTER
typedef struct packed {
    logic [XLEN-1:0] mem_memorydata;
    logic [XLEN-1:0] mem_aluresult;
    logic [XLEN-1:0] mem_pc4;

    logic [REG_ADDR_W-1:0] mem_writereg;

    logic mem_regwrite;
    memtoreg_e mem_memtoreg;
    logic mem_wb_valid_i;

    logic mem_ibus_err;
    logic mem_csr_we;
    logic mem_rs1_zero;
    logic mem_ecall;
    logic mem_mret;
    logic mem_illegal;
    csr_op_e mem_csr_op;
    logic [CSR_ADDR_W-1:0] mem_csr_addr;

    logic mem_dbus_err;
    logic mem_dbus_we;
} mem_wb_reg_in_t;

typedef struct packed {
    logic [XLEN-1:0] wb_memorydata;
    logic [XLEN-1:0] wb_aluresult;
    logic [XLEN-1:0] wb_pc4;

    logic [REG_ADDR_W-1:0] wb_writereg;

    logic wb_regwrite;
    memtoreg_e wb_memtoreg;
    logic mem_wb_valid_o;

    logic wb_ibus_err;
    logic wb_csr_we;
    logic wb_rs1_zero;
    logic wb_ecall;
    logic wb_mret;
    logic wb_illegal;
    csr_op_e wb_csr_op;
    logic [CSR_ADDR_W-1:0] wb_csr_addr;

    logic wb_dbus_err;
    logic wb_dbus_we;
} mem_wb_reg_out_t;


// WRITE BACK STAGE (WB)


// REG STORE MUX
typedef struct packed {
    logic [XLEN-1:0] aluresult;
    logic [XLEN-1:0] readdata;
    logic [XLEN-1:0] pc4;
    logic [XLEN-1:0] auipc_value;
    logic [XLEN-1:0] csr_rdata;
    memtoreg_e memtoreg;
} reg_store_mux_in_t;


// CSR REGISTER

typedef struct packed {
    logic [CSR_ADDR_W-1:0] csr_addr;
    logic [XLEN-1:0] csr_wdata;
    logic csr_we;
    csr_op_e csr_op;
    logic [XLEN-1:0] wb_pc;
    logic ibus_err;
    logic illegal;
    logic ecall;
    logic dbus_err;
    logic dbus_we;
    logic mret;
    logic sw_irq, timer_irq, ext_irq;
    logic wb_valid;
    logic rs1_zero;
    logic mem_store;
} csr_reg_in_t;

typedef struct packed {
    logic [XLEN-1:0] csr_rdata;
    logic [XLEN-1:0] trap_pc;
    logic trap_taken;
    logic flush;
} csr_reg_out_t;


// FOWARDING AND HAZARD UNIT


// FORWARDING UNIT
typedef struct packed {
    logic[REG_ADDR_W-1:0] ex_readreg1;
    logic[REG_ADDR_W-1:0] ex_readreg2;

    logic mem_regwrite;
    logic wb_regwrite;

    logic[REG_ADDR_W-1:0] mem_writereg;
    logic[REG_ADDR_W-1:0] wb_writereg;

    logic[XLEN-1:0] mem_aluresult;
    logic[XLEN-1:0] writedata;
    logic[XLEN-1:0] ex_readdata1;
    logic[XLEN-1:0] ex_readdata2;
}forwarding_unit_in_t;

typedef struct packed {
    logic [XLEN-1:0] data1;
    logic [XLEN-1:0] data2;
} forwarding_unit_out_t;


// HAZARD UNIT
typedef struct packed {
    logic ex_memread;
    logic [REG_ADDR_W-1:0] readreg1;
    logic [REG_ADDR_W-1:0] readreg2;
    logic [REG_ADDR_W-1:0] wb_writereg;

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

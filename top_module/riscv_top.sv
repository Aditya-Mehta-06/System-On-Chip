// module riscv_top (
//     input  logic        clk,
//     input  logic        reset,

//     // Instruction Memory (IMEM) Interface
//     output logic [31:0] imem_addr,
//     input  logic [31:0] imem_rdata,

//     // Data Memory (DMEM) Interface
//     output logic [31:0] dmem_addr,
//     output logic [31:0] dmem_wdata,
//     output logic [3:0]  dmem_instr_sel,
//     output logic        dmem_re,
//     output logic        dmem_we,
//     input  logic [31:0] dmem_rdata
// );

//     import cpu_pkg_riscv::*;

//     // =========================================================================
//     // Interface Instantiations (23 total)
//     // =========================================================================

//     // IF Stage
//     pc_inf                    pc_if();
//     pc_mux_inf                pc_mux_if();
//     pc4_inf                   pc4_if();
//     if_id_inf                 if_id_if();

//     // ID Stage
//     instr_parser_inf          instr_parser_if();
//     instruction_decoder_inf   instr_dec_if();
//     reg_file_inf              reg_file_if();
//     immext_inf                immext_if();
//     jump_branch_addr_inf      jump_branch_addr_if();
//     id_ex_inf                 id_ex_if();

//     // EX Stage
//     alu_ctrl_unit_inf         alu_ctrl_if();
//     alu_inf                   alu_if();
//     mdu_inf                   mdu_if();
//     alusrc_mux_inf            alusrc_mux_if();
//     result_mux_inf            result_mux_if();
//     ex_mem_inf                ex_mem_if();

//     // MEM Stage
//     load_ext_inf              load_ext_if();
//     store_red_inf             store_red_if();
//     mem_wb_inf                mem_wb_if();

//     // WB Stage
//     reg_store_mux_inf         reg_store_mux_if();
//     auipc_data_inf            auipc_data_if();

//     // Forwarding & Hazard Detection
//     forwarding_unit_inf       fwd_if();
//     hazard_detection_unit_inf hazard_if();

//     // =========================================================================
//     // IF Stage Interconnect
//     // =========================================================================

//     assign pc_if.clk          = clk;
//     assign pc_if.reset        = reset;
//     assign pc_if.in.pc_stall  = hazard_if.out.pc_stall;
//     assign pc_if.in.mdu_stall = mdu_if.out.mdu_stall;
//     assign pc_if.in.next_pc   = pc_mux_if.out.next_pc;

//     assign imem_addr         = pc_if.out.pc;
//     assign pc4_if.in.pc      = pc_if.out.pc;

//     assign pc_mux_if.in.ex_branch     = id_ex_if.out.ex_branch;
//     assign pc_mux_if.in.zero          = alu_if.out.zero;
//     assign pc_mux_if.in.jump          = instr_dec_if.out.jump;
//     assign pc_mux_if.in.ex_funct3     = id_ex_if.out.ex_funct3;
//     assign pc_mux_if.in.pc4           = pc4_if.out.pc4;
//     assign pc_mux_if.in.branch_target = id_ex_if.out.ex_addr;
//     assign pc_mux_if.in.next_pc_jump  = jump_branch_addr_if.out.addr;

//     assign if_id_if.clk         = clk;
//     assign if_id_if.reset       = reset;
//     assign if_id_if.if_id_stall = hazard_if.out.if_id_stall;
//     assign if_id_if.if_id_flush = hazard_if.out.if_id_flush;
//     assign if_id_if.mdu_stall   = mdu_if.out.mdu_stall;
//     assign if_id_if.in.if_instr = imem_rdata;
//     assign if_id_if.in.if_pc    = pc_if.out.pc;
//     assign if_id_if.in.if_pc4   = pc4_if.out.pc4;

//     // =========================================================================
//     // ID Stage Interconnect
//     // =========================================================================

//     assign instr_parser_if.instruction = if_id_if.out.id_instr;

//     assign instr_dec_if.in.opcode   = instr_parser_if.out.opcode;
//     assign instr_dec_if.in.funct3   = instr_parser_if.out.funct3;
//     assign instr_dec_if.in.funct7b0 = instr_parser_if.out.funct7[0];

//     assign reg_file_if.clk          = clk;
//     assign reg_file_if.in.regwrite  = mem_wb_if.out.wb_regwrite;
//     assign reg_file_if.in.readreg1  = instr_parser_if.out.rs;
//     assign reg_file_if.in.readreg2  = instr_parser_if.out.rt;
//     assign reg_file_if.in.writereg  = mem_wb_if.out.wb_writereg;
//     assign reg_file_if.in.writedata = reg_store_mux_if.writedata;

//     assign immext_if.instruction = instr_parser_if.out.imm; // [31:7] (25 bits)
//     assign immext_if.immsrc      = instr_dec_if.out.immsrc;

//     assign jump_branch_addr_if.in.immext     = immext_if.immext;
//     assign jump_branch_addr_if.in.pc         = if_id_if.out.id_pc;
//     assign jump_branch_addr_if.in.readdata1  = reg_file_if.out.readdata1;
//     assign jump_branch_addr_if.in.funct7b3b2 = instr_parser_if.out.opcode[3:2];

//     assign id_ex_if.clk             = clk;
//     assign id_ex_if.reset           = reset;
//     assign id_ex_if.id_ex_flush     = hazard_if.out.id_ex_flush;
//     assign id_ex_if.mdu_stall       = mdu_if.out.mdu_stall;
//     assign id_ex_if.in.id_readdata1 = reg_file_if.out.readdata1;
//     assign id_ex_if.in.id_readdata2 = reg_file_if.out.readdata2;
//     assign id_ex_if.in.id_immext    = immext_if.immext;
//     assign id_ex_if.in.id_pc4       = if_id_if.out.id_pc4;
//     assign id_ex_if.in.id_addr      = jump_branch_addr_if.out.addr;
//     assign id_ex_if.in.id_rs        = instr_parser_if.out.rs;
//     assign id_ex_if.in.id_rt        = instr_parser_if.out.rt;
//     assign id_ex_if.in.id_rd        = instr_parser_if.out.rd;
//     assign id_ex_if.in.id_regwrite  = instr_dec_if.out.regwrite;
//     assign id_ex_if.in.id_memread   = instr_dec_if.out.memread;
//     assign id_ex_if.in.id_memwrite  = instr_dec_if.out.memwrite;
//     assign id_ex_if.in.id_branch    = instr_dec_if.out.branch;
//     assign id_ex_if.in.id_opb5      = instr_parser_if.out.opcode[5];
//     assign id_ex_if.in.id_mdu_en    = instr_dec_if.out.mdu_en;
//     assign id_ex_if.in.id_memtoreg  = instr_dec_if.out.memtoreg;
//     assign id_ex_if.in.id_funct7b5  = instr_parser_if.out.funct7[5];
//     assign id_ex_if.in.id_funct3    = instr_parser_if.out.funct3;
//     assign id_ex_if.in.id_instr_sel = instr_dec_if.out.instr_sel;
//     assign id_ex_if.in.id_alusrc    = instr_dec_if.out.alusrc;
//     assign id_ex_if.in.id_aluop     = instr_dec_if.out.aluop;

//     // =========================================================================
//     // EX Stage Interconnect
//     // =========================================================================

//     assign alu_ctrl_if.in.opb5      = id_ex_if.out.ex_opb5;
//     assign alu_ctrl_if.in.aluop     = id_ex_if.out.ex_aluop;
//     assign alu_ctrl_if.in.funct7b5  = id_ex_if.out.ex_funct7b5;
//     assign alu_ctrl_if.in.funct3    = id_ex_if.out.ex_funct3;
//     assign alu_ctrl_if.in.instr_sel = id_ex_if.out.ex_instr_sel;

//     assign fwd_if.in.ex_readreg1   = id_ex_if.out.ex_rs;
//     assign fwd_if.in.ex_readreg2   = id_ex_if.out.ex_rt;
//     assign fwd_if.in.mem_regwrite  = ex_mem_if.out.mem_regwrite;
//     assign fwd_if.in.wb_regwrite   = mem_wb_if.out.wb_regwrite;
//     assign fwd_if.in.mem_writereg  = ex_mem_if.out.mem_writereg;
//     assign fwd_if.in.wb_writereg   = mem_wb_if.out.wb_writereg;
//     assign fwd_if.in.mem_aluresult = ex_mem_if.out.mem_aluresult;
//     assign fwd_if.in.writedata     = reg_store_mux_if.writedata;
//     assign fwd_if.in.ex_readdata1  = id_ex_if.out.ex_readdata1;
//     assign fwd_if.in.ex_readdata2  = id_ex_if.out.ex_readdata2;

//     assign alusrc_mux_if.in.data2  = fwd_if.out.data2;
//     assign alusrc_mux_if.in.immext = id_ex_if.out.ex_immext;
//     assign alusrc_mux_if.in.alusrc = id_ex_if.out.ex_alusrc;

//     assign alu_if.in.alu_control = alu_ctrl_if.out.alu_ctrl;
//     assign alu_if.in.mdu_en      = id_ex_if.out.ex_mdu_en;
//     assign alu_if.in.reg1        = signed'(fwd_if.out.data1);
//     assign alu_if.in.reg2        = signed'(alusrc_mux_if.out.reg2);

//     assign mdu_if.clk         = clk;
//     assign mdu_if.reset       = reset;
//     assign mdu_if.in.mdu_en   = id_ex_if.out.ex_mdu_en;
//     assign mdu_if.in.mdu_sel  = id_ex_if.out.ex_funct3;
//     assign mdu_if.in.mdu_reg1 = fwd_if.out.data1;
//     assign mdu_if.in.mdu_reg2 = fwd_if.out.data2;

//     assign result_mux_if.in.mdu_en     = id_ex_if.out.ex_mdu_en;
//     assign result_mux_if.in.alu_result = unsigned'(alu_if.out.result);
//     assign result_mux_if.in.mdu_result = mdu_if.out.mdu_result;

//     assign ex_mem_if.clk             = clk;
//     assign ex_mem_if.reset           = reset;
//     assign ex_mem_if.mdu_stall       = mdu_if.out.mdu_stall;
//     assign ex_mem_if.in.ex_aluresult = result_mux_if.out.result;
//     assign ex_mem_if.in.ex_data2     = fwd_if.out.data2;
//     assign ex_mem_if.in.ex_pc4       = id_ex_if.out.ex_pc4;
//     assign ex_mem_if.in.ex_writereg  = id_ex_if.out.ex_rd;
//     assign ex_mem_if.in.ex_instr_sel = id_ex_if.out.ex_instr_sel;
//     assign ex_mem_if.in.ex_memread   = id_ex_if.out.ex_memread;
//     assign ex_mem_if.in.ex_memwrite  = id_ex_if.out.ex_memwrite;
//     assign ex_mem_if.in.ex_regwrite  = id_ex_if.out.ex_regwrite;
//     assign ex_mem_if.in.ex_memtoreg  = id_ex_if.out.ex_memtoreg;

//     // =========================================================================
//     // MEM Stage Interconnect
//     // =========================================================================

//     assign store_red_if.in.mem_instr_sel = ex_mem_if.out.mem_instr_sel;
//     assign store_red_if.in.mem_data2     = ex_mem_if.out.mem_data2;

//     assign dmem_addr      = ex_mem_if.out.mem_aluresult;
//     assign dmem_wdata     = store_red_if.out.store_red;
//     assign dmem_instr_sel = ex_mem_if.out.mem_instr_sel;
//     assign dmem_re        = ex_mem_if.out.mem_memread;
//     assign dmem_we        = ex_mem_if.out.mem_memwrite;

//     assign load_ext_if.in.mem_instr_sel = ex_mem_if.out.mem_instr_sel;
//     assign load_ext_if.in.mem_data      = dmem_rdata;

//     assign mem_wb_if.clk               = clk;
//     assign mem_wb_if.reset             = reset;
//     assign mem_wb_if.in.mem_memorydata = load_ext_if.out.load_ext;
//     assign mem_wb_if.in.mem_aluresult  = ex_mem_if.out.mem_aluresult;
//     assign mem_wb_if.in.mem_pc4        = ex_mem_if.out.mem_pc4;
//     assign mem_wb_if.in.mem_writereg   = ex_mem_if.out.mem_writereg;
//     assign mem_wb_if.in.mem_regwrite   = ex_mem_if.out.mem_regwrite;
//     assign mem_wb_if.in.mem_memtoreg   = ex_mem_if.out.mem_memtoreg;

//     // =========================================================================
//     // WB Stage Interconnect
//     // =========================================================================

//     assign auipc_data_if.wb_aluresult = mem_wb_if.out.wb_aluresult;
//     assign auipc_data_if.wb_pc4       = mem_wb_if.out.wb_pc4;

//     assign reg_store_mux_if.in.aluresult   = mem_wb_if.out.wb_aluresult;
//     assign reg_store_mux_if.in.readdata    = mem_wb_if.out.wb_memorydata;
//     assign reg_store_mux_if.in.pc4         = mem_wb_if.out.wb_pc4;
//     assign reg_store_mux_if.in.auipc_value = auipc_data_if.auipc_value;
//     assign reg_store_mux_if.in.memtoreg    = mem_wb_if.out.wb_memtoreg;

//     // =========================================================================
//     // Hazard Detection Unit Interconnect
//     // =========================================================================

//     assign hazard_if.in.ex_memread  = id_ex_if.out.ex_memread;
//     assign hazard_if.in.readreg1    = instr_parser_if.out.rs;
//     assign hazard_if.in.readreg2    = instr_parser_if.out.rt;
//     assign hazard_if.in.wb_writereg = id_ex_if.out.ex_rd;
//     assign hazard_if.in.ex_funct3   = id_ex_if.out.ex_funct3;
//     assign hazard_if.in.ex_branch   = id_ex_if.out.ex_branch;
//     assign hazard_if.in.zero        = alu_if.out.zero;
//     assign hazard_if.in.jump        = instr_dec_if.out.jump;

//     // =========================================================================
//     // Submodule Instantiations
//     // =========================================================================

//     // IF Stage
//     pc_riscv                    u_pc               (.bus(pc_if.pc_mp));
//     pc_mux_riscv                u_pc_mux           (.bus(pc_mux_if.pc_mux_mp));
//     pc4_riscv                   u_pc4              (.bus(pc4_if.pc4_mp));
//     if_id_register_riscv        u_if_id            (.bus(if_id_if.if_id_mp));

//     // ID Stage
//     instruction_parser_riscv    u_instr_parser     (.bus(instr_parser_if.instr_parser_mp));
//     instruction_decoder_riscv   u_instr_decoder    (.bus(instr_dec_if.instruction_decoder_mp));
//     register_file_riscv         u_reg_file         (.bus(reg_file_if.reg_file_mp));
//     immext_riscv                u_immext           (.bus(immext_if.immext_mp));
//     jump_branch_addr_riscv      u_jump_branch_addr (.bus(jump_branch_addr_if.jump_branch_addr_mp));
//     id_ex_register_riscv        u_id_ex            (.bus(id_ex_if.id_ex_mp));

//     // EX Stage
//     alu_decoder_riscv           u_alu_ctrl         (.bus(alu_ctrl_if.alu_ctrl_unit_mp));
//     alu_riscv                   u_alu              (.bus(alu_if.alu_mp));
//     mdu_riscv                   u_mdu              (.bus(mdu_if.mdu_mp));
//     alusrc_mux_riscv            u_alusrc_mux       (.bus(alusrc_mux_if.alusrc_mux_mp));
//     result_mux_riscv            u_result_mux       (.bus(result_mux_if.result_mux_mp));
//     ex_mem_register_riscv       u_ex_mem           (.bus(ex_mem_if.ex_mem_mp));

//     // MEM Stage
//     load_ext_riscv              u_load_ext         (.bus(load_ext_if.load_ext_mp));
//     store_red_riscv             u_store_red        (.bus(store_red_if.store_red_mp));
//     mem_wb_register_riscv       u_mem_wb           (.bus(mem_wb_if.mem_wb_mp));

//     // WB Stage
//     reg_store_mux_riscv         u_reg_store_mux    (.bus(reg_store_mux_if.reg_store_mux_mp));
//     auipc_data_riscv            u_auipc_data       (.bus(auipc_data_if.auipc_data_mp));

//     // Forwarding & Hazard Detection
//     forwarding_unit_riscv       u_forwarding_unit  (.bus(fwd_if.forwarding_unit_mp));
//     hazard_detection_unit_riscv u_hazard_unit      (.bus(hazard_if.hazard_detection_unit_mp));

// endmodule


module riscv_top (
    input  logic        clk,
    input  logic        reset,

    // Instruction Memory (IMEM) Interface
    output logic [31:0] imem_addr,
    input  logic [31:0] imem_rdata,

    // Data Memory (DMEM) Interface
    output logic [31:0] dmem_addr,
    output logic [31:0] dmem_wdata,
    output logic [3:0]  dmem_instr_sel,
    output logic        dmem_re,
    output logic        dmem_we,
    input  logic [31:0] dmem_rdata
);

    import cpu_pkg_riscv::*;

    // =========================================================================
    // Interface Instantiations (25 total: 23 original + 2 MEM forwarding helpers)
    // =========================================================================

    // IF Stage
    pc_inf                    pc_if();
    pc_mux_inf                pc_mux_if();
    pc4_inf                   pc4_if();
    if_id_inf                 if_id_if();

    // ID Stage
    instr_parser_inf          instr_parser_if();
    instruction_decoder_inf   instr_dec_if();
    reg_file_inf              reg_file_if();
    immext_inf                immext_if();
    jump_branch_addr_inf      jump_branch_addr_if();
    id_ex_inf                 id_ex_if();

    // EX Stage
    alu_ctrl_unit_inf         alu_ctrl_if();
    alu_inf                   alu_if();
    mdu_inf                   mdu_if();
    alusrc_mux_inf            alusrc_mux_if();
    result_mux_inf            result_mux_if();
    ex_mem_inf                ex_mem_if();

    // MEM Stage
    load_ext_inf              load_ext_if();
    store_red_inf             store_red_if();
    auipc_data_inf            mem_auipc_data_if();
    reg_store_mux_inf         mem_fwd_mux_if();
    mem_wb_inf                mem_wb_if();

    // WB Stage
    reg_store_mux_inf         reg_store_mux_if();
    auipc_data_inf            auipc_data_if();

    // Forwarding & Hazard Detection
    forwarding_unit_inf       fwd_if();
    hazard_detection_unit_inf hazard_if();

    // =========================================================================
    // Internal Hazard, Priority & ID-Bypass Control Signals
    // =========================================================================

    logic        id_uses_rs1;
    logic        id_uses_rs2;
    logic [4:0]  id_rs1_eff;
    logic [4:0]  id_rs2_eff;
    logic        id_is_jalr;

    logic        ex_branch_taken;
    logic        jalr_raw_hazard;
    logic        jalr_hazard_stall;
    logic        id_jump_eff;
    logic [31:0] jalr_rs1_data;

    // 1. Gate rs1/rs2 by opcode so immediate bits never trigger false hazards
    always_comb begin
        id_uses_rs1 = 1'b0;
        id_uses_rs2 = 1'b0;
        case (instr_parser_if.out.opcode)
            7'b0110011, // OP (RV32I R-type + RV32M)
            7'b0100011, // STORE
            7'b1100011: // BRANCH
                begin
                    id_uses_rs1 = 1'b1;
                    id_uses_rs2 = 1'b1;
                end
            7'b0010011, // OP-IMM
            7'b0000011, // LOAD
            7'b1100111: // JALR
                begin
                    id_uses_rs1 = 1'b1;
                    id_uses_rs2 = 1'b0;
                end
            default:    // LUI, AUIPC, JAL, NOP/invalid
                begin
                    id_uses_rs1 = 1'b0;
                    id_uses_rs2 = 1'b0;
                end
        endcase
    end

    assign id_rs1_eff = id_uses_rs1 ? instr_parser_if.out.rs : 5'd0;
    assign id_rs2_eff = id_uses_rs2 ? instr_parser_if.out.rt : 5'd0;
    assign id_is_jalr = (instr_parser_if.out.opcode == 7'b1100111);

    // 2. Exact EX-stage branch resolution (used to give older EX branch priority over ID jump)
    always_comb begin
        ex_branch_taken = 1'b0;
        if (id_ex_if.out.ex_branch) begin
            case (id_ex_if.out.ex_funct3)
                3'b000:  ex_branch_taken = (fwd_if.out.data1 == fwd_if.out.data2);                   // BEQ
                3'b001:  ex_branch_taken = (fwd_if.out.data1 != fwd_if.out.data2);                   // BNE
                3'b100:  ex_branch_taken = ($signed(fwd_if.out.data1) <  $signed(fwd_if.out.data2)); // BLT
                3'b101:  ex_branch_taken = ($signed(fwd_if.out.data1) >= $signed(fwd_if.out.data2)); // BGE
                3'b110:  ex_branch_taken = (fwd_if.out.data1 <  fwd_if.out.data2);                   // BLTU
                3'b111:  ex_branch_taken = (fwd_if.out.data1 >= fwd_if.out.data2);                   // BGEU
                default: ex_branch_taken = 1'b0;
            endcase
        end
    end

    // 3. JALR ID-stage RAW hazard stall:
    //    - Stall 1 cycle if producer is in EX (ALU, MDU, AUIPC, JAL, JALR, or LOAD)
    //    - Stall 1 extra cycle if producer is a LOAD in MEM (avoids DMEM->PC timing path)
    //    - Never assert stall while MDU is already stalling (protects id_ex_if) or on a flushed JALR
    assign jalr_raw_hazard = id_is_jalr && (id_rs1_eff != 5'd0) && (
        (id_ex_if.out.ex_regwrite && (id_ex_if.out.ex_rd == id_rs1_eff)) ||
        (ex_mem_if.out.mem_memread && ex_mem_if.out.mem_regwrite && (ex_mem_if.out.mem_writereg == id_rs1_eff))
    );

    assign jalr_hazard_stall = jalr_raw_hazard && !ex_branch_taken && !mdu_if.out.mdu_stall;

    // 4. Effective ID jump: suppressed if an older EX branch is taken or JALR is waiting on rs1
    assign id_jump_eff = instr_dec_if.out.jump && !ex_branch_taken && !jalr_raw_hazard;

    // 5. ID-stage forwarding mux for JALR base register (MEM->ID priority over WB->ID)
    always_comb begin
        if (ex_mem_if.out.mem_regwrite && !ex_mem_if.out.mem_memread &&
            (ex_mem_if.out.mem_writereg != 5'd0) &&
            (ex_mem_if.out.mem_writereg == id_rs1_eff)) begin
            jalr_rs1_data = mem_fwd_mux_if.writedata;
        end else if (mem_wb_if.out.wb_regwrite &&
                     (mem_wb_if.out.wb_writereg != 5'd0) &&
                     (mem_wb_if.out.wb_writereg == id_rs1_eff)) begin
            jalr_rs1_data = reg_store_mux_if.writedata;
        end else begin
            jalr_rs1_data = reg_file_if.out.readdata1;
        end
    end

    // =========================================================================
    // IF Stage Interconnect
    // =========================================================================

    assign pc_if.clk          = clk;
    assign pc_if.reset        = reset;
    assign pc_if.in.pc_stall  = hazard_if.out.pc_stall | jalr_hazard_stall;
    assign pc_if.in.mdu_stall = mdu_if.out.mdu_stall;
    assign pc_if.in.next_pc   = pc_mux_if.out.next_pc;

    assign imem_addr         = pc_if.out.pc;
    assign pc4_if.in.pc      = pc_if.out.pc;

    assign pc_mux_if.in.ex_branch     = id_ex_if.out.ex_branch;
    assign pc_mux_if.in.zero          = alu_if.out.zero;
    assign pc_mux_if.in.jump          = id_jump_eff;
    assign pc_mux_if.in.ex_funct3     = id_ex_if.out.ex_funct3;
    assign pc_mux_if.in.pc4           = pc4_if.out.pc4;
    assign pc_mux_if.in.branch_target = id_ex_if.out.ex_addr;
    assign pc_mux_if.in.next_pc_jump  = jump_branch_addr_if.out.addr;

    assign if_id_if.clk         = clk;
    assign if_id_if.reset       = reset;
    assign if_id_if.if_id_stall = hazard_if.out.if_id_stall | jalr_hazard_stall;
    assign if_id_if.if_id_flush = hazard_if.out.if_id_flush & ~jalr_hazard_stall;
    assign if_id_if.mdu_stall   = mdu_if.out.mdu_stall;
    assign if_id_if.in.if_instr = imem_rdata;
    assign if_id_if.in.if_pc    = pc_if.out.pc;
    assign if_id_if.in.if_pc4   = pc4_if.out.pc4;

    // =========================================================================
    // ID Stage Interconnect
    // =========================================================================

    assign instr_parser_if.instruction = if_id_if.out.id_instr;

    assign instr_dec_if.in.opcode   = instr_parser_if.out.opcode;
    assign instr_dec_if.in.funct3   = instr_parser_if.out.funct3;
    assign instr_dec_if.in.funct7b0 = instr_parser_if.out.funct7[0];

    assign reg_file_if.clk          = clk;
    assign reg_file_if.in.regwrite  = mem_wb_if.out.wb_regwrite;
    assign reg_file_if.in.readreg1  = id_rs1_eff;
    assign reg_file_if.in.readreg2  = id_rs2_eff;
    assign reg_file_if.in.writereg  = mem_wb_if.out.wb_writereg;
    assign reg_file_if.in.writedata = reg_store_mux_if.writedata;

    assign immext_if.instruction = instr_parser_if.out.imm; // [31:7] (25 bits)
    assign immext_if.immsrc      = instr_dec_if.out.immsrc;

    assign jump_branch_addr_if.in.immext     = immext_if.immext;
    assign jump_branch_addr_if.in.pc         = if_id_if.out.id_pc;
    assign jump_branch_addr_if.in.readdata1  = jalr_rs1_data;
    assign jump_branch_addr_if.in.funct7b3b2 = instr_parser_if.out.opcode[3:2];

    assign id_ex_if.clk             = clk;
    assign id_ex_if.reset           = reset;
    assign id_ex_if.id_ex_flush     = hazard_if.out.id_ex_flush | jalr_hazard_stall;
    assign id_ex_if.mdu_stall       = mdu_if.out.mdu_stall;
    assign id_ex_if.in.id_readdata1 = reg_file_if.out.readdata1;
    assign id_ex_if.in.id_readdata2 = reg_file_if.out.readdata2;
    assign id_ex_if.in.id_immext    = immext_if.immext;
    assign id_ex_if.in.id_pc4       = if_id_if.out.id_pc4;
    assign id_ex_if.in.id_addr      = jump_branch_addr_if.out.addr;
    assign id_ex_if.in.id_rs        = id_rs1_eff;
    assign id_ex_if.in.id_rt        = id_rs2_eff;
    assign id_ex_if.in.id_rd        = instr_parser_if.out.rd;
    assign id_ex_if.in.id_regwrite  = instr_dec_if.out.regwrite;
    assign id_ex_if.in.id_memread   = instr_dec_if.out.memread;
    assign id_ex_if.in.id_memwrite  = instr_dec_if.out.memwrite;
    assign id_ex_if.in.id_branch    = instr_dec_if.out.branch;
    assign id_ex_if.in.id_opb5      = instr_parser_if.out.opcode[5];
    assign id_ex_if.in.id_mdu_en    = instr_dec_if.out.mdu_en;
    assign id_ex_if.in.id_memtoreg  = instr_dec_if.out.memtoreg;
    assign id_ex_if.in.id_funct7b5  = instr_parser_if.out.funct7[5];
    assign id_ex_if.in.id_funct3    = instr_parser_if.out.funct3;
    assign id_ex_if.in.id_instr_sel = instr_dec_if.out.instr_sel;
    assign id_ex_if.in.id_alusrc    = instr_dec_if.out.alusrc;
    assign id_ex_if.in.id_aluop     = instr_dec_if.out.aluop;

    // =========================================================================
    // EX Stage Interconnect
    // =========================================================================

    assign alu_ctrl_if.in.opb5      = id_ex_if.out.ex_opb5;
    assign alu_ctrl_if.in.aluop     = id_ex_if.out.ex_aluop;
    assign alu_ctrl_if.in.funct7b5  = id_ex_if.out.ex_funct7b5;
    assign alu_ctrl_if.in.funct3    = id_ex_if.out.ex_funct3;
    assign alu_ctrl_if.in.instr_sel = id_ex_if.out.ex_instr_sel;

    assign fwd_if.in.ex_readreg1   = id_ex_if.out.ex_rs;
    assign fwd_if.in.ex_readreg2   = id_ex_if.out.ex_rt;
    assign fwd_if.in.mem_regwrite  = ex_mem_if.out.mem_regwrite;
    assign fwd_if.in.wb_regwrite   = mem_wb_if.out.wb_regwrite;
    assign fwd_if.in.mem_writereg  = ex_mem_if.out.mem_writereg;
    assign fwd_if.in.wb_writereg   = mem_wb_if.out.wb_writereg;
    assign fwd_if.in.mem_aluresult = mem_fwd_mux_if.writedata; // Exact for ALU, MDU, AUIPC, JAL, JALR
    assign fwd_if.in.writedata     = reg_store_mux_if.writedata;
    assign fwd_if.in.ex_readdata1  = id_ex_if.out.ex_readdata1;
    assign fwd_if.in.ex_readdata2  = id_ex_if.out.ex_readdata2;

    assign alusrc_mux_if.in.data2  = fwd_if.out.data2;
    assign alusrc_mux_if.in.immext = id_ex_if.out.ex_immext;
    assign alusrc_mux_if.in.alusrc = id_ex_if.out.ex_alusrc;

    assign alu_if.in.alu_control = alu_ctrl_if.out.alu_ctrl;
    assign alu_if.in.mdu_en      = id_ex_if.out.ex_mdu_en;
    assign alu_if.in.reg1        = signed'(fwd_if.out.data1);
    assign alu_if.in.reg2        = signed'(alusrc_mux_if.out.reg2);

    assign mdu_if.clk         = clk;
    assign mdu_if.reset       = reset;
    assign mdu_if.in.mdu_en   = id_ex_if.out.ex_mdu_en;
    assign mdu_if.in.mdu_sel  = id_ex_if.out.ex_funct3;
    assign mdu_if.in.mdu_reg1 = fwd_if.out.data1;
    assign mdu_if.in.mdu_reg2 = fwd_if.out.data2;

    assign result_mux_if.in.mdu_en     = id_ex_if.out.ex_mdu_en;
    assign result_mux_if.in.alu_result = unsigned'(alu_if.out.result);
    assign result_mux_if.in.mdu_result = mdu_if.out.mdu_result;

    assign ex_mem_if.clk             = clk;
    assign ex_mem_if.reset           = reset;
    assign ex_mem_if.mdu_stall       = mdu_if.out.mdu_stall;
    assign ex_mem_if.in.ex_aluresult = result_mux_if.out.result;
    assign ex_mem_if.in.ex_data2     = fwd_if.out.data2;
    assign ex_mem_if.in.ex_pc4       = id_ex_if.out.ex_pc4;
    assign ex_mem_if.in.ex_writereg  = id_ex_if.out.ex_rd;
    assign ex_mem_if.in.ex_instr_sel = id_ex_if.out.ex_instr_sel;
    assign ex_mem_if.in.ex_memread   = id_ex_if.out.ex_memread;
    assign ex_mem_if.in.ex_memwrite  = id_ex_if.out.ex_memwrite;
    assign ex_mem_if.in.ex_regwrite  = id_ex_if.out.ex_regwrite;
    assign ex_mem_if.in.ex_memtoreg  = id_ex_if.out.ex_memtoreg;

    // =========================================================================
    // MEM Stage Interconnect
    // =========================================================================

    assign store_red_if.in.mem_instr_sel = ex_mem_if.out.mem_instr_sel;
    assign store_red_if.in.mem_data2     = ex_mem_if.out.mem_data2;

    assign dmem_addr      = ex_mem_if.out.mem_aluresult;
    assign dmem_wdata     = store_red_if.out.store_red;
    assign dmem_instr_sel = ex_mem_if.out.mem_instr_sel;
    assign dmem_re        = ex_mem_if.out.mem_memread;
    assign dmem_we        = ex_mem_if.out.mem_memwrite;

    assign load_ext_if.in.mem_instr_sel = ex_mem_if.out.mem_instr_sel;
    assign load_ext_if.in.mem_data      = dmem_rdata;

    // Resolve AUIPC & JAL/JALR values in MEM for accurate MEM->EX and MEM->ID forwarding
    assign mem_auipc_data_if.wb_aluresult = ex_mem_if.out.mem_aluresult;
    assign mem_auipc_data_if.wb_pc4       = ex_mem_if.out.mem_pc4;

    assign mem_fwd_mux_if.in.aluresult   = ex_mem_if.out.mem_aluresult;
    assign mem_fwd_mux_if.in.readdata    = load_ext_if.out.load_ext;
    assign mem_fwd_mux_if.in.pc4         = ex_mem_if.out.mem_pc4;
    assign mem_fwd_mux_if.in.auipc_value = mem_auipc_data_if.auipc_value;
    assign mem_fwd_mux_if.in.memtoreg    = ex_mem_if.out.mem_memtoreg;

    assign mem_wb_if.clk               = clk;
    assign mem_wb_if.reset             = reset;
    assign mem_wb_if.in.mem_memorydata = load_ext_if.out.load_ext;
    assign mem_wb_if.in.mem_aluresult  = ex_mem_if.out.mem_aluresult;
    assign mem_wb_if.in.mem_pc4        = ex_mem_if.out.mem_pc4;
    assign mem_wb_if.in.mem_writereg   = ex_mem_if.out.mem_writereg;
    assign mem_wb_if.in.mem_regwrite   = ex_mem_if.out.mem_regwrite;
    assign mem_wb_if.in.mem_memtoreg   = ex_mem_if.out.mem_memtoreg;

    // =========================================================================
    // WB Stage Interconnect
    // =========================================================================

    assign auipc_data_if.wb_aluresult = mem_wb_if.out.wb_aluresult;
    assign auipc_data_if.wb_pc4       = mem_wb_if.out.wb_pc4;

    assign reg_store_mux_if.in.aluresult   = mem_wb_if.out.wb_aluresult;
    assign reg_store_mux_if.in.readdata    = mem_wb_if.out.wb_memorydata;
    assign reg_store_mux_if.in.pc4         = mem_wb_if.out.wb_pc4;
    assign reg_store_mux_if.in.auipc_value = auipc_data_if.auipc_value;
    assign reg_store_mux_if.in.memtoreg    = mem_wb_if.out.wb_memtoreg;

    // =========================================================================
    // Hazard Detection Unit Interconnect
    // =========================================================================

    assign hazard_if.in.ex_memread  = id_ex_if.out.ex_memread;
    assign hazard_if.in.readreg1    = id_rs1_eff;
    assign hazard_if.in.readreg2    = id_rs2_eff;
    assign hazard_if.in.wb_writereg = id_ex_if.out.ex_rd;
    assign hazard_if.in.ex_funct3   = id_ex_if.out.ex_funct3;
    assign hazard_if.in.ex_branch   = id_ex_if.out.ex_branch;
    assign hazard_if.in.zero        = alu_if.out.zero;
    assign hazard_if.in.jump        = id_jump_eff;

    // =========================================================================
    // Submodule Instantiations
    // =========================================================================

    // IF Stage
    pc_riscv                    u_pc               (.bus(pc_if.pc_mp));
    pc_mux_riscv                u_pc_mux           (.bus(pc_mux_if.pc_mux_mp));
    pc4_riscv                   u_pc4              (.bus(pc4_if.pc4_mp));
    if_id_register_riscv        u_if_id            (.bus(if_id_if.if_id_mp));

    // ID Stage
    instruction_parser_riscv    u_instr_parser     (.bus(instr_parser_if.instr_parser_mp));
    instruction_decoder_riscv   u_instr_decoder    (.bus(instr_dec_if.instruction_decoder_mp));
    register_file_riscv         u_reg_file         (.bus(reg_file_if.reg_file_mp));
    immext_riscv                u_immext           (.bus(immext_if.immext_mp));
    jump_branch_addr_riscv      u_jump_branch_addr (.bus(jump_branch_addr_if.jump_branch_addr_mp));
    id_ex_register_riscv        u_id_ex            (.bus(id_ex_if.id_ex_mp));

    // EX Stage
    alu_decoder_riscv           u_alu_ctrl         (.bus(alu_ctrl_if.alu_ctrl_unit_mp));
    alu_riscv                   u_alu              (.bus(alu_if.alu_mp));
    mdu_riscv                   u_mdu              (.bus(mdu_if.mdu_mp));
    alusrc_mux_riscv            u_alusrc_mux       (.bus(alusrc_mux_if.alusrc_mux_mp));
    result_mux_riscv            u_result_mux       (.bus(result_mux_if.result_mux_mp));
    ex_mem_register_riscv       u_ex_mem           (.bus(ex_mem_if.ex_mem_mp));

    // MEM Stage
    load_ext_riscv              u_load_ext         (.bus(load_ext_if.load_ext_mp));
    store_red_riscv             u_store_red        (.bus(store_red_if.store_red_mp));
    auipc_data_riscv            u_mem_auipc_data   (.bus(mem_auipc_data_if.auipc_data_mp));
    reg_store_mux_riscv         u_mem_fwd_mux      (.bus(mem_fwd_mux_if.reg_store_mux_mp));
    mem_wb_register_riscv       u_mem_wb           (.bus(mem_wb_if.mem_wb_mp));

    // WB Stage
    reg_store_mux_riscv         u_reg_store_mux    (.bus(reg_store_mux_if.reg_store_mux_mp));
    auipc_data_riscv            u_auipc_data       (.bus(auipc_data_if.auipc_data_mp));

    // Forwarding & Hazard Detection
    forwarding_unit_riscv       u_forwarding_unit  (.bus(fwd_if.forwarding_unit_mp));
    hazard_detection_unit_riscv u_hazard_unit      (.bus(hazard_if.hazard_detection_unit_mp));

endmodule

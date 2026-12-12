module riscv_top (
    input  logic        clk_i,
    input  logic        rst_ni,

    // Interrupt Inputs (from CLINT / PLIC / SoC Peripherals)
    input  logic        ext_irq_i,
    input  logic        timer_irq_i,
    input  logic        sw_irq_i,

    // IBus AXI4-Lite Read Master Interface (connects to AXI Interconnect M2)
    output logic [31:0] ibus_araddr_o,
    output logic [2:0]  ibus_arprot_o,
    output logic        ibus_arvalid_o,
    input  logic        ibus_arready_i,
    input  logic [31:0] ibus_rdata_i,
    input  logic [1:0]  ibus_rresp_i,
    input  logic        ibus_rvalid_i,
    output logic        ibus_rready_o,

    // DBus AXI4-Lite Read/Write Master Interface (connects to AXI Interconnect M1)
    output logic [31:0] dbus_araddr_o,
    output logic [2:0]  dbus_arprot_o,
    output logic        dbus_arvalid_o,
    input  logic        dbus_arready_i,
    input  logic [31:0] dbus_rdata_i,
    input  logic [1:0]  dbus_rresp_i,
    input  logic        dbus_rvalid_i,
    output logic        dbus_rready_o,

    output logic [31:0] dbus_awaddr_o,
    output logic [2:0]  dbus_awprot_o,
    output logic        dbus_awvalid_o,
    input  logic        dbus_awready_i,
    output logic [31:0] dbus_wdata_o,
    output logic [3:0]  dbus_wstrb_o,
    output logic        dbus_wvalid_o,
    input  logic        dbus_wready_i,
    input  logic [1:0]  dbus_bresp_i,
    input  logic        dbus_bvalid_i,
    output logic        dbus_bready_o
);

    import cpu_pkg_riscv::*;

    // =========================================================================
    // Interface Instantiations (26 total)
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
    csr_reg_inf               csr_if();

    // Forwarding & Hazard Detection
    forwarding_unit_inf       fwd_if();
    hazard_detection_unit_inf hazard_if();

    // =========================================================================
    // Internal Bus, Hazard, Priority & CSR Datapath Signals
    // =========================================================================

    // Internal IBus / DBus bridge signals
    logic [31:0] imem_addr;
    logic [31:0] imem_rdata;
    logic        ibus_stall;
    logic        ibus_err;
    logic        ibus_flush;
    logic        if_hold;

    logic [31:0] dmem_addr;
    logic [31:0] dmem_wdata;
    logic [3:0]  dmem_wstrb;
    logic        dmem_re;
    logic        dmem_we;
    logic [31:0] dmem_rdata;
    logic        dbus_stall;
    logic        dbus_err;

    logic        bus_stall;

    // Decode / Hazard / Bypass signals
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
    logic [31:0] ex_csr_wdata;

    // Global AXI stall freezes the entire CPU pipeline
    assign bus_stall = ibus_stall || dbus_stall;

    // Hold IBus buffer whenever IF cannot advance (unless WB CSR trap/MRET flushes IF)
    assign if_hold = dbus_stall ||
                 (!csr_if.out.flush_pending &&
                  (mdu_if.out.mdu_stall || hazard_if.out.if_id_stall || jalr_hazard_stall));

    // Flush IBus only on the exact cycle PC actually redirects (not while frozen by bus_stall)
    assign ibus_flush = csr_if.out.flush_pending || ex_branch_taken || id_jump_eff;

    // 1. Gate rs1/rs2 by opcode so immediate/CSR-addr bits never trigger false hazards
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
            7'b1110011: // SYSTEM: register-form Zicsr uses rs1; immediate-form/ECALL/MRET do not
                begin
                    id_uses_rs1 = instr_dec_if.out.csr_we && !instr_parser_if.out.funct3[2];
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
    assign id_is_jalr = (instr_parser_if.out.opcode == 7'b1100111) && if_id_if.out.if_id_valid_o;

    // 2. Exact EX-stage branch resolution (older EX branch overrides ID jump)
    always_comb begin
        ex_branch_taken = 1'b0;
        if (id_ex_if.out.ex_branch && id_ex_if.out.id_ex_valid_o) begin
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
    //    - Stall 1 cycle if producer is in EX
    //    - Stall 1 extra cycle if producer in MEM is a LOAD or CSR read (result ready only in WB)
    assign jalr_raw_hazard = id_is_jalr && (id_rs1_eff != 5'd0) && (
        (id_ex_if.out.ex_regwrite && id_ex_if.out.id_ex_valid_o &&
         (id_ex_if.out.ex_rd == id_rs1_eff)) ||
        ((ex_mem_if.out.mem_memread || ex_mem_if.out.mem_csr_we) &&
         ex_mem_if.out.mem_regwrite && ex_mem_if.out.ex_mem_valid_o &&
         (ex_mem_if.out.mem_writereg == id_rs1_eff))
    );

    assign jalr_hazard_stall = jalr_raw_hazard && !ex_branch_taken && !mdu_if.out.mdu_stall;

    // 4. Effective ID jump: suppressed on invalid bubble, older EX branch, or JALR RAW hazard
    assign id_jump_eff = instr_dec_if.out.jump && if_id_if.out.if_id_valid_o &&
                         !ex_branch_taken && !jalr_raw_hazard;

    // 5. ID-stage forwarding mux for JALR base register (MEM->ID priority over WB->ID)
    always_comb begin
        if (ex_mem_if.out.mem_regwrite && ex_mem_if.out.ex_mem_valid_o &&
            !ex_mem_if.out.mem_memread && !ex_mem_if.out.mem_csr_we &&
            (ex_mem_if.out.mem_writereg != 5'd0) && !csr_if.out.flush_pending &&
            (ex_mem_if.out.mem_writereg == id_rs1_eff)) begin
            jalr_rs1_data = mem_fwd_mux_if.writedata;
        end else if (mem_wb_if.out.wb_regwrite && mem_wb_if.out.mem_wb_valid_o &&
                     !csr_if.out.trap_taken &&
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

    assign pc_if.clk_i        = clk_i;
    assign pc_if.rst_ni       = rst_ni;
    assign pc_if.bus_stall    = bus_stall;
    assign pc_if.flush_csr    = csr_if.out.flush;
    // CSR trap/MRET overrides local stalls so PC always redirects to trap_pc
    assign pc_if.in.pc_stall  = (hazard_if.out.pc_stall | jalr_hazard_stall) & ~csr_if.out.flush;
    assign pc_if.in.mdu_stall = mdu_if.out.mdu_stall & ~csr_if.out.flush;
    assign pc_if.in.next_pc   = pc_mux_if.out.next_pc;

    assign imem_addr    = pc_if.out.pc;
    assign pc4_if.in.pc = pc_if.out.pc;

    assign pc_mux_if.in.ex_branch     = id_ex_if.out.ex_branch && id_ex_if.out.id_ex_valid_o;
    assign pc_mux_if.in.zero          = alu_if.out.zero;
    assign pc_mux_if.in.jump          = id_jump_eff;
    assign pc_mux_if.in.ex_funct3     = id_ex_if.out.ex_funct3;
    assign pc_mux_if.in.pc4           = pc4_if.out.pc4;
    assign pc_mux_if.in.branch_target = id_ex_if.out.ex_addr;
    assign pc_mux_if.in.next_pc_jump  = jump_branch_addr_if.out.addr;
    assign pc_mux_if.in.flush_csr     = csr_if.out.flush;
    assign pc_mux_if.in.trap_pc       = csr_if.out.trap_pc;

    assign if_id_if.clk_i          = clk_i;
    assign if_id_if.rst_ni         = rst_ni;
    assign if_id_if.bus_stall      = bus_stall;
    assign if_id_if.flush_csr      = csr_if.out.flush;
    assign if_id_if.mdu_stall      = mdu_if.out.mdu_stall;
    assign if_id_if.if_id_stall    = hazard_if.out.if_id_stall | jalr_hazard_stall;
    assign if_id_if.if_id_flush    = hazard_if.out.if_id_flush & ~jalr_hazard_stall;
    // Inject NOP on IBus error so garbage bus data never triggers side effects before WB
    assign if_id_if.in.if_instr    = ibus_err ? 32'h0000_0013 : imem_rdata;
    assign if_id_if.in.if_pc       = pc_if.out.pc;
    assign if_id_if.in.if_pc4      = pc4_if.out.pc4;
    assign if_id_if.in.if_ibus_err = ibus_err;

    // =========================================================================
    // ID Stage Interconnect
    // =========================================================================

    assign instr_parser_if.instruction = if_id_if.out.id_instr;

    assign instr_dec_if.in.opcode   = instr_parser_if.out.opcode;
    assign instr_dec_if.in.funct3   = instr_parser_if.out.funct3;
    assign instr_dec_if.in.funct7b0 = instr_parser_if.out.funct7[0];
    assign instr_dec_if.in.mret     = instr_parser_if.out.mret;
    assign instr_dec_if.in.ecall    = instr_parser_if.out.ecall;

    assign reg_file_if.clk_i         = clk_i;
    assign reg_file_if.bus_stall     = bus_stall;
    assign reg_file_if.in.regwrite   = mem_wb_if.out.wb_regwrite && mem_wb_if.out.mem_wb_valid_o;
    assign reg_file_if.in.readreg1   = id_rs1_eff;
    assign reg_file_if.in.readreg2   = id_rs2_eff;
    assign reg_file_if.in.writereg   = mem_wb_if.out.wb_writereg;
    assign reg_file_if.in.writedata  = reg_store_mux_if.writedata;
    assign reg_file_if.in.trap_taken = csr_if.out.trap_taken;

    assign immext_if.instruction = instr_parser_if.out.imm; // [31:7] (25 bits)
    assign immext_if.immsrc      = instr_dec_if.out.immsrc;

    assign jump_branch_addr_if.in.immext     = immext_if.immext;
    assign jump_branch_addr_if.in.pc         = if_id_if.out.id_pc;
    assign jump_branch_addr_if.in.readdata1  = jalr_rs1_data;
    assign jump_branch_addr_if.in.funct7b3b2 = instr_parser_if.out.opcode[3:2];

    assign id_ex_if.clk_i            = clk_i;
    assign id_ex_if.rst_ni           = rst_ni;
    assign id_ex_if.bus_stall        = bus_stall;
    assign id_ex_if.flush_csr        = csr_if.out.flush;
    assign id_ex_if.mdu_stall        = mdu_if.out.mdu_stall;
    assign id_ex_if.id_ex_flush      = hazard_if.out.id_ex_flush | jalr_hazard_stall;
    assign id_ex_if.in.id_readdata1  = reg_file_if.out.readdata1;
    assign id_ex_if.in.id_readdata2  = reg_file_if.out.readdata2;
    assign id_ex_if.in.id_immext     = immext_if.immext;
    assign id_ex_if.in.id_pc4        = if_id_if.out.id_pc4;
    assign id_ex_if.in.id_addr       = jump_branch_addr_if.out.addr;
    assign id_ex_if.in.id_rs         = id_rs1_eff;
    assign id_ex_if.in.id_rt         = id_rs2_eff;
    assign id_ex_if.in.id_rd         = instr_parser_if.out.rd;
    assign id_ex_if.in.id_regwrite   = instr_dec_if.out.regwrite;
    assign id_ex_if.in.id_memread    = instr_dec_if.out.memread;
    assign id_ex_if.in.id_memwrite   = instr_dec_if.out.memwrite;
    assign id_ex_if.in.id_branch     = instr_dec_if.out.branch;
    assign id_ex_if.in.id_opb5       = instr_parser_if.out.opcode[5];
    assign id_ex_if.in.id_mdu_en     = instr_dec_if.out.mdu_en;
    assign id_ex_if.in.id_memtoreg   = instr_dec_if.out.memtoreg;
    assign id_ex_if.in.id_funct7b5   = instr_parser_if.out.funct7[5];
    assign id_ex_if.in.id_funct3     = instr_parser_if.out.funct3;
    assign id_ex_if.in.id_instr_sel  = instr_dec_if.out.instr_sel;
    assign id_ex_if.in.id_ex_valid_i = if_id_if.out.if_id_valid_o;
    assign id_ex_if.in.id_alusrc     = instr_dec_if.out.alusrc;
    assign id_ex_if.in.id_aluop      = instr_dec_if.out.aluop;
    assign id_ex_if.in.id_ibus_err   = if_id_if.out.id_ibus_err;
    assign id_ex_if.in.id_csr_we     = instr_dec_if.out.csr_we;
    assign id_ex_if.in.id_rs1_zero   = instr_parser_if.out.rs1_zero;
    assign id_ex_if.in.id_ecall      = instr_dec_if.out.ecall;
    assign id_ex_if.in.id_mret       = instr_parser_if.out.mret;
    assign id_ex_if.in.id_illegal    = instr_dec_if.out.illegal &&
                                       if_id_if.out.if_id_valid_o &&
                                       !if_id_if.out.id_ibus_err;
    assign id_ex_if.in.id_csr_op     = instr_dec_if.out.csr_op;
    assign id_ex_if.in.id_csr_addr   = instr_parser_if.out.csr_addr;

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
    assign fwd_if.in.mem_regwrite  = ex_mem_if.out.mem_regwrite && ex_mem_if.out.ex_mem_valid_o;
    assign fwd_if.in.wb_regwrite = mem_wb_if.out.wb_regwrite && mem_wb_if.out.mem_wb_valid_o &&
                                    !csr_if.out.flush_pending;
    assign fwd_if.in.mem_writereg  = ex_mem_if.out.mem_writereg;
    assign fwd_if.in.wb_writereg   = mem_wb_if.out.wb_writereg;
    assign fwd_if.in.mem_aluresult = mem_fwd_mux_if.writedata;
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

    assign mdu_if.clk_i       = clk_i;
    assign mdu_if.rst_ni      = rst_ni;
    assign mdu_if.bus_stall   = bus_stall;
    assign mdu_if.flush_csr   = csr_if.out.flush;
    assign mdu_if.in.mdu_en   = id_ex_if.out.ex_mdu_en && id_ex_if.out.id_ex_valid_o;
    assign mdu_if.in.mdu_sel  = id_ex_if.out.ex_funct3;
    assign mdu_if.in.mdu_reg1 = fwd_if.out.data1;
    assign mdu_if.in.mdu_reg2 = fwd_if.out.data2;

    assign result_mux_if.in.mdu_en     = id_ex_if.out.ex_mdu_en;
    assign result_mux_if.in.alu_result = unsigned'(alu_if.out.result);
    assign result_mux_if.in.mdu_result = mdu_if.out.mdu_result;

    // Select CSR write operand in EX (zimm for immediate CSR ops, forwarded rs1 for register CSR ops)
    // and carry it through ex_aluresult -> wb_aluresult into csr_if.in.csr_wdata
    assign ex_csr_wdata = id_ex_if.out.ex_funct3[2] ? id_ex_if.out.ex_immext : fwd_if.out.data1;

    assign ex_mem_if.clk_i             = clk_i;
    assign ex_mem_if.rst_ni            = rst_ni;
    assign ex_mem_if.bus_stall         = bus_stall;
    assign ex_mem_if.flush_csr         = csr_if.out.flush;
    assign ex_mem_if.mdu_stall         = mdu_if.out.mdu_stall;
    assign ex_mem_if.in.ex_aluresult   = id_ex_if.out.ex_csr_we ? ex_csr_wdata : result_mux_if.out.result;
    assign ex_mem_if.in.ex_data2       = fwd_if.out.data2;
    assign ex_mem_if.in.ex_pc4         = id_ex_if.out.ex_pc4;
    assign ex_mem_if.in.ex_writereg    = id_ex_if.out.ex_rd;
    assign ex_mem_if.in.ex_instr_sel   = id_ex_if.out.ex_instr_sel;
    assign ex_mem_if.in.ex_memread     = id_ex_if.out.ex_memread;
    assign ex_mem_if.in.ex_memwrite    = id_ex_if.out.ex_memwrite;
    assign ex_mem_if.in.ex_mem_valid_i = id_ex_if.out.id_ex_valid_o;
    assign ex_mem_if.in.ex_regwrite    = id_ex_if.out.ex_regwrite;
    assign ex_mem_if.in.ex_memtoreg    = id_ex_if.out.ex_memtoreg;
    assign ex_mem_if.in.ex_ibus_err    = id_ex_if.out.ex_ibus_err;
    assign ex_mem_if.in.ex_csr_we      = id_ex_if.out.ex_csr_we;
    assign ex_mem_if.in.ex_rs1_zero    = id_ex_if.out.ex_rs1_zero;
    assign ex_mem_if.in.ex_ecall       = id_ex_if.out.ex_ecall;
    assign ex_mem_if.in.ex_mret        = id_ex_if.out.ex_mret;
    assign ex_mem_if.in.ex_illegal     = id_ex_if.out.ex_illegal;
    assign ex_mem_if.in.ex_csr_op      = id_ex_if.out.ex_csr_op;
    assign ex_mem_if.in.ex_csr_addr    = id_ex_if.out.ex_csr_addr;

    // =========================================================================
    // MEM Stage Interconnect
    // =========================================================================

    assign store_red_if.in.mem_instr_sel = ex_mem_if.out.mem_instr_sel;
    assign store_red_if.in.mem_data2     = ex_mem_if.out.mem_data2;
    assign store_red_if.in.addr_lo       = ex_mem_if.out.mem_aluresult[1:0];

    assign dmem_addr  = ex_mem_if.out.mem_aluresult;
    assign dmem_wdata = store_red_if.out.store_red;
    assign dmem_wstrb = store_red_if.out.wstrb;
    // Suppress new DBus transactions if WB has a pending trap/MRET (loop-free via flush_pending)
    assign dmem_re    = ex_mem_if.out.mem_memread  && ex_mem_if.out.ex_mem_valid_o && !csr_if.out.flush_pending;
    assign dmem_we    = ex_mem_if.out.mem_memwrite && ex_mem_if.out.ex_mem_valid_o && !csr_if.out.flush_pending;

    assign load_ext_if.in.mem_instr_sel = ex_mem_if.out.mem_instr_sel;
    assign load_ext_if.in.mem_data      = dmem_rdata;

    assign mem_auipc_data_if.wb_aluresult = ex_mem_if.out.mem_aluresult;
    assign mem_auipc_data_if.wb_pc4       = ex_mem_if.out.mem_pc4;

    assign mem_fwd_mux_if.in.aluresult   = ex_mem_if.out.mem_aluresult;
    assign mem_fwd_mux_if.in.readdata    = load_ext_if.out.load_ext;
    assign mem_fwd_mux_if.in.pc4         = ex_mem_if.out.mem_pc4;
    assign mem_fwd_mux_if.in.auipc_value = mem_auipc_data_if.auipc_value;
    assign mem_fwd_mux_if.in.csr_rdata   = 32'b0;
    assign mem_fwd_mux_if.in.memtoreg    = ex_mem_if.out.mem_memtoreg;

    assign mem_wb_if.clk_i             = clk_i;
    assign mem_wb_if.rst_ni            = rst_ni;
    assign mem_wb_if.bus_stall         = bus_stall;
    assign mem_wb_if.flush_csr         = csr_if.out.flush;
    assign mem_wb_if.in.mem_memorydata = load_ext_if.out.load_ext;
    assign mem_wb_if.in.mem_aluresult  = ex_mem_if.out.mem_aluresult;
    assign mem_wb_if.in.mem_pc4        = ex_mem_if.out.mem_pc4;
    assign mem_wb_if.in.mem_writereg   = ex_mem_if.out.mem_writereg;
    assign mem_wb_if.in.mem_regwrite   = ex_mem_if.out.mem_regwrite;
    assign mem_wb_if.in.mem_memtoreg   = ex_mem_if.out.mem_memtoreg;
    assign mem_wb_if.in.mem_wb_valid_i = ex_mem_if.out.ex_mem_valid_o;
    assign mem_wb_if.in.mem_ibus_err   = ex_mem_if.out.mem_ibus_err;
    assign mem_wb_if.in.mem_dbus_err   = dbus_err;
    assign mem_wb_if.in.mem_dbus_we    = ex_mem_if.out.mem_memwrite;
    assign mem_wb_if.in.mem_csr_we     = ex_mem_if.out.mem_csr_we;
    assign mem_wb_if.in.mem_rs1_zero   = ex_mem_if.out.mem_rs1_zero;
    assign mem_wb_if.in.mem_ecall      = ex_mem_if.out.mem_ecall;
    assign mem_wb_if.in.mem_mret       = ex_mem_if.out.mem_mret;
    assign mem_wb_if.in.mem_illegal    = ex_mem_if.out.mem_illegal;
    assign mem_wb_if.in.mem_csr_op     = ex_mem_if.out.mem_csr_op;
    assign mem_wb_if.in.mem_csr_addr   = ex_mem_if.out.mem_csr_addr;

    // =========================================================================
    // WB Stage & CSR Interconnect
    // =========================================================================

    assign csr_if.clk_i        = clk_i;
    assign csr_if.rst_ni       = rst_ni;
    assign csr_if.in.csr_addr  = mem_wb_if.out.wb_csr_addr;
    assign csr_if.in.csr_wdata = mem_wb_if.out.wb_aluresult;
    assign csr_if.in.csr_we    = mem_wb_if.out.wb_csr_we;
    assign csr_if.in.csr_op    = mem_wb_if.out.wb_csr_op;
    assign csr_if.in.wb_pc     = mem_wb_if.out.wb_pc4 - 32'd4;
    assign csr_if.in.ibus_err  = mem_wb_if.out.wb_ibus_err;
    assign csr_if.in.illegal   = mem_wb_if.out.wb_illegal;
    assign csr_if.in.ecall     = mem_wb_if.out.wb_ecall;
    assign csr_if.in.dbus_err  = mem_wb_if.out.wb_dbus_err;
    assign csr_if.in.dbus_we   = mem_wb_if.out.wb_dbus_we;
    assign csr_if.in.mret      = mem_wb_if.out.wb_mret;
    assign csr_if.in.sw_irq    = sw_irq_i;
    assign csr_if.in.timer_irq = timer_irq_i;
    assign csr_if.in.ext_irq   = ext_irq_i;
    assign csr_if.in.bus_stall = bus_stall;
    assign csr_if.in.wb_valid  = mem_wb_if.out.mem_wb_valid_o;
    assign csr_if.in.rs1_zero  = mem_wb_if.out.wb_rs1_zero;
    assign csr_if.in.mem_store = ex_mem_if.out.mem_memwrite && ex_mem_if.out.ex_mem_valid_o;

    assign auipc_data_if.wb_aluresult = mem_wb_if.out.wb_aluresult;
    assign auipc_data_if.wb_pc4       = mem_wb_if.out.wb_pc4;

    assign reg_store_mux_if.in.aluresult   = mem_wb_if.out.wb_aluresult;
    assign reg_store_mux_if.in.readdata    = mem_wb_if.out.wb_memorydata;
    assign reg_store_mux_if.in.pc4         = mem_wb_if.out.wb_pc4;
    assign reg_store_mux_if.in.auipc_value = auipc_data_if.auipc_value;
    assign reg_store_mux_if.in.csr_rdata   = csr_if.out.csr_rdata;
    assign reg_store_mux_if.in.memtoreg    = mem_wb_if.out.wb_memtoreg;

    // =========================================================================
    // Hazard Detection Unit Interconnect
    // =========================================================================

    // Treat CSR reads like LW so any dependent ID instruction stalls 1 cycle for WB forwarding
    assign hazard_if.in.ex_memread  = (id_ex_if.out.ex_memread || id_ex_if.out.ex_csr_we) &&
                                      id_ex_if.out.id_ex_valid_o;
    assign hazard_if.in.readreg1    = id_rs1_eff;
    assign hazard_if.in.readreg2    = id_rs2_eff;
    assign hazard_if.in.wb_writereg = id_ex_if.out.ex_rd;
    assign hazard_if.in.ex_funct3   = id_ex_if.out.ex_funct3;
    assign hazard_if.in.ex_branch   = id_ex_if.out.ex_branch && id_ex_if.out.id_ex_valid_o;
    assign hazard_if.in.zero        = alu_if.out.zero;
    assign hazard_if.in.jump        = id_jump_eff;

    // =========================================================================
    // AXI4-Lite Bus Bridge Instantiations (IBus & DBus)
    // =========================================================================

    ibus_to_axi u_ibus_to_axi (
        .clk_i        (clk_i),
        .rst_ni       (rst_ni),
        .imem_addr_i  (imem_addr),
        .imem_rdata_o (imem_rdata),
        .flush_i      (ibus_flush),
        .if_hold_i    (if_hold),
        .ibus_stall_o (ibus_stall),
        .ibus_err_o   (ibus_err),
        .araddr_o     (ibus_araddr_o),
        .arprot_o     (ibus_arprot_o),
        .arvalid_o    (ibus_arvalid_o),
        .arready_i    (ibus_arready_i),
        .rdata_i      (ibus_rdata_i),
        .rresp_i      (ibus_rresp_i),
        .rvalid_i     (ibus_rvalid_i),
        .rready_o     (ibus_rready_o)
    );

    dbus_to_axi u_dbus_to_axi (
        .clk_i        (clk_i),
        .rst_ni       (rst_ni),
        .dmem_re_i    (dmem_re),
        .dmem_we_i    (dmem_we),
        .dmem_addr_i  (dmem_addr),
        .dmem_wdata_i (dmem_wdata),
        .dmem_wstrb_i (dmem_wstrb),
        .ibus_stall_i (ibus_stall),
        .dmem_rdata_o (dmem_rdata),
        .dbus_stall_o (dbus_stall),
        .dbus_err_o   (dbus_err),
        .araddr_o     (dbus_araddr_o),
        .arprot_o     (dbus_arprot_o),
        .arvalid_o    (dbus_arvalid_o),
        .arready_i    (dbus_arready_i),
        .rdata_i      (dbus_rdata_i),
        .rresp_i      (dbus_rresp_i),
        .rvalid_i     (dbus_rvalid_i),
        .rready_o     (dbus_rready_o),
        .awaddr_o     (dbus_awaddr_o),
        .awprot_o     (dbus_awprot_o),
        .awvalid_o    (dbus_awvalid_o),
        .awready_i    (dbus_awready_i),
        .wdata_o      (dbus_wdata_o),
        .wstrb_o      (dbus_wstrb_o),
        .wvalid_o     (dbus_wvalid_o),
        .wready_i     (dbus_wready_i),
        .bresp_i      (dbus_bresp_i),
        .bvalid_i     (dbus_bvalid_i),
        .bready_o     (dbus_bready_o)
    );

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
    csr_reg_riscv               u_csr_reg          (.bus(csr_if.csr_reg_mp));

    // Forwarding & Hazard Detection
    forwarding_unit_riscv       u_forwarding_unit  (.bus(fwd_if.forwarding_unit_mp));
    hazard_detection_unit_riscv u_hazard_unit      (.bus(hazard_if.hazard_detection_unit_mp));

endmodule

// `timescale 1ns/1ps

// module tb_riscv_system;

//     // =========================================================================
//     // Clock, Reset & DUT Instantiation
//     // =========================================================================
//     logic clk;
//     logic reset;

//     riscv_system_top dut (
//         .clk   (clk),
//         .reset (reset)
//     );

//     initial clk = 1'b0;
//     always #5 clk = ~clk; // 100 MHz clock

//     initial begin
//         $dumpfile("wave.vcd"); // Name of the output VCD file
//         $dumpvars(0, tb_riscv_system);  // Replace 'tb_top' with your testbench module name
//     end


//     // Done mailbox at dmem[255] (byte address 0x3FC = 1020)
//     localparam int          DONE_WORD_IDX = 255;
//     localparam int          DONE_BYTE_ADR = DONE_WORD_IDX * 4;
//     localparam logic [31:0] DONE_MAGIC    = 32'h0000_05A5;
//     localparam int          TIMEOUT_CYC   = 20000; // Sized for 32-cycle iterative MDU suites

//     // Scoreboard counters
//     int total_pass = 0;
//     int total_fail = 0;
//     int suite_pass = 0;
//     int suite_fail = 0;
//     int pc_idx     = 0;

//     // Set to 1 to print every passing check; 0 prints failures + suite summaries
//     localparam bit VERBOSE = 1'b0;

//     // =========================================================================
//     // Built-In RV32IM Instruction Encoders (IEEE 1800-2017 Safe)
//     // =========================================================================
//     function automatic logic [31:0] R_TYPE(
//         input logic [6:0] f7, input logic [4:0] rs2, input logic [4:0] rs1,
//         input logic [2:0] f3, input logic [4:0] rd
//     );
//         return {f7, rs2, rs1, f3, rd, 7'b0110011};
//     endfunction

//     function automatic logic [31:0] I_TYPE(
//         input int imm, input logic [4:0] rs1, input logic [2:0] f3,
//         input logic [4:0] rd, input logic [6:0] op
//     );
//         logic [31:0] v;
//         v = imm;
//         return {v[11:0], rs1, f3, rd, op};
//     endfunction

//     function automatic logic [31:0] S_TYPE(
//         input int imm, input logic [4:0] rs2, input logic [4:0] rs1,
//         input logic [2:0] f3
//     );
//         logic [31:0] v;
//         v = imm;
//         return {v[11:5], rs2, rs1, f3, v[4:0], 7'b0100011};
//     endfunction

//     function automatic logic [31:0] B_TYPE(
//         input int imm, input logic [4:0] rs2, input logic [4:0] rs1,
//         input logic [2:0] f3
//     );
//         logic [31:0] v;
//         v = imm;
//         return {v[12], v[10:5], rs2, rs1, f3, v[4:1], v[11], 7'b1100011};
//     endfunction

//     function automatic logic [31:0] U_TYPE(
//         input logic [19:0] imm20, input logic [4:0] rd, input logic [6:0] op
//     );
//         return {imm20, rd, op};
//     endfunction

//     function automatic logic [31:0] J_TYPE(
//         input int imm, input logic [4:0] rd
//     );
//         logic [31:0] v;
//         v = imm;
//         return {v[20], v[10:1], v[11], v[19:12], rd, 7'b1101111};
//     endfunction

//     // U-Type & J-Type
//     function automatic logic [31:0] LUI  (input logic [4:0] rd, input logic [19:0] imm20); return U_TYPE(imm20, rd, 7'b0110111); endfunction
//     function automatic logic [31:0] AUIPC(input logic [4:0] rd, input logic [19:0] imm20); return U_TYPE(imm20, rd, 7'b0010111); endfunction
//     function automatic logic [31:0] JAL  (input logic [4:0] rd, input int imm);            return J_TYPE(imm, rd);               endfunction
//     function automatic logic [31:0] JALR (input logic [4:0] rd, input logic [4:0] rs1, input int imm); return I_TYPE(imm, rs1, 3'b000, rd, 7'b1100111); endfunction

//     // B-Type
//     function automatic logic [31:0] BEQ  (input logic [4:0] rs1, input logic [4:0] rs2, input int imm); return B_TYPE(imm, rs2, rs1, 3'b000); endfunction
//     function automatic logic [31:0] BNE  (input logic [4:0] rs1, input logic [4:0] rs2, input int imm); return B_TYPE(imm, rs2, rs1, 3'b001); endfunction
//     function automatic logic [31:0] BLT  (input logic [4:0] rs1, input logic [4:0] rs2, input int imm); return B_TYPE(imm, rs2, rs1, 3'b100); endfunction
//     function automatic logic [31:0] BGE  (input logic [4:0] rs1, input logic [4:0] rs2, input int imm); return B_TYPE(imm, rs2, rs1, 3'b101); endfunction
//     function automatic logic [31:0] BLTU (input logic [4:0] rs1, input logic [4:0] rs2, input int imm); return B_TYPE(imm, rs2, rs1, 3'b110); endfunction
//     function automatic logic [31:0] BGEU (input logic [4:0] rs1, input logic [4:0] rs2, input int imm); return B_TYPE(imm, rs2, rs1, 3'b111); endfunction

//     // Loads
//     function automatic logic [31:0] LB   (input logic [4:0] rd, input logic [4:0] rs1, input int imm); return I_TYPE(imm, rs1, 3'b000, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LH   (input logic [4:0] rd, input logic [4:0] rs1, input int imm); return I_TYPE(imm, rs1, 3'b001, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LW   (input logic [4:0] rd, input logic [4:0] rs1, input int imm); return I_TYPE(imm, rs1, 3'b010, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LBU  (input logic [4:0] rd, input logic [4:0] rs1, input int imm); return I_TYPE(imm, rs1, 3'b100, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LHU  (input logic [4:0] rd, input logic [4:0] rs1, input int imm); return I_TYPE(imm, rs1, 3'b101, rd, 7'b0000011); endfunction

//     // Stores: stores rs2 into Mem[rs1 + imm]
//     function automatic logic [31:0] SB   (input logic [4:0] rs2, input logic [4:0] rs1, input int imm); return S_TYPE(imm, rs2, rs1, 3'b000); endfunction
//     function automatic logic [31:0] SH   (input logic [4:0] rs2, input logic [4:0] rs1, input int imm); return S_TYPE(imm, rs2, rs1, 3'b001); endfunction
//     function automatic logic [31:0] SW   (input logic [4:0] rs2, input logic [4:0] rs1, input int imm); return S_TYPE(imm, rs2, rs1, 3'b010); endfunction

//     // I-Type ALU
//     function automatic logic [31:0] ADDI (input logic [4:0] rd, input logic [4:0] rs1, input int imm);         return I_TYPE(imm, rs1, 3'b000, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] SLTI (input logic [4:0] rd, input logic [4:0] rs1, input int imm);         return I_TYPE(imm, rs1, 3'b010, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] SLTIU(input logic [4:0] rd, input logic [4:0] rs1, input int imm);         return I_TYPE(imm, rs1, 3'b011, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] XORI (input logic [4:0] rd, input logic [4:0] rs1, input int imm);         return I_TYPE(imm, rs1, 3'b100, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] ORI  (input logic [4:0] rd, input logic [4:0] rs1, input int imm);         return I_TYPE(imm, rs1, 3'b110, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] ANDI (input logic [4:0] rd, input logic [4:0] rs1, input int imm);         return I_TYPE(imm, rs1, 3'b111, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] SLLI (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] sh);  return I_TYPE({7'b0000000, sh}, rs1, 3'b001, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] SRLI (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] sh);  return I_TYPE({7'b0000000, sh}, rs1, 3'b101, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] SRAI (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] sh);  return I_TYPE({7'b0100000, sh}, rs1, 3'b101, rd, 7'b0010011); endfunction

//     // R-Type RV32I ALU
//     function automatic logic [31:0] ADD  (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000000, rs2, rs1, 3'b000, rd); endfunction
//     function automatic logic [31:0] SUB  (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0100000, rs2, rs1, 3'b000, rd); endfunction
//     function automatic logic [31:0] SLL  (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000000, rs2, rs1, 3'b001, rd); endfunction
//     function automatic logic [31:0] SLT  (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000000, rs2, rs1, 3'b010, rd); endfunction
//     function automatic logic [31:0] SLTU (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000000, rs2, rs1, 3'b011, rd); endfunction
//     function automatic logic [31:0] XOR_I(input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000000, rs2, rs1, 3'b100, rd); endfunction
//     function automatic logic [31:0] SRL  (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000000, rs2, rs1, 3'b101, rd); endfunction
//     function automatic logic [31:0] SRA  (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0100000, rs2, rs1, 3'b101, rd); endfunction
//     function automatic logic [31:0] OR_I (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000000, rs2, rs1, 3'b110, rd); endfunction
//     function automatic logic [31:0] AND_I(input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000000, rs2, rs1, 3'b111, rd); endfunction

//     // R-Type RV32M Multiply & Divide
//     function automatic logic [31:0] MUL   (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000001, rs2, rs1, 3'b000, rd); endfunction
//     function automatic logic [31:0] MULH  (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000001, rs2, rs1, 3'b001, rd); endfunction
//     function automatic logic [31:0] MULHSU(input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000001, rs2, rs1, 3'b010, rd); endfunction
//     function automatic logic [31:0] MULHU (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000001, rs2, rs1, 3'b011, rd); endfunction
//     function automatic logic [31:0] DIV   (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000001, rs2, rs1, 3'b100, rd); endfunction
//     function automatic logic [31:0] DIVU  (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000001, rs2, rs1, 3'b101, rd); endfunction
//     function automatic logic [31:0] REM   (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000001, rs2, rs1, 3'b110, rd); endfunction
//     function automatic logic [31:0] REMU  (input logic [4:0] rd, input logic [4:0] rs1, input logic [4:0] rs2); return R_TYPE(7'b0000001, rs2, rs1, 3'b111, rd); endfunction

//     function automatic logic [31:0] NOP(); return ADDI(0, 0, 0); endfunction

//     // =========================================================================
//     // RV32M Golden Reference Models (Spec-Exact 64-Bit Arithmetic)
//     // =========================================================================
//     function automatic logic [31:0] ref_mul(input logic [31:0] a, input logic [31:0] b);
//         logic [63:0] p;
//         p = {32'd0, a} * {32'd0, b};
//         return p[31:0];
//     endfunction

//     function automatic logic [31:0] ref_mulh(input logic [31:0] a, input logic [31:0] b);
//         logic signed [63:0] sa, sb, p;
//         sa = $signed({{32{a[31]}}, a});
//         sb = $signed({{32{b[31]}}, b});
//         p  = sa * sb;
//         return p[63:32];
//     endfunction

//     function automatic logic [31:0] ref_mulhsu(input logic [31:0] a, input logic [31:0] b);
//         logic signed [63:0] sa, ub, p;
//         sa = $signed({{32{a[31]}}, a});
//         ub = $signed({32'd0, b});
//         p  = sa * ub;
//         return p[63:32];
//     endfunction

//     function automatic logic [31:0] ref_mulhu(input logic [31:0] a, input logic [31:0] b);
//         logic [63:0] p;
//         p = {32'd0, a} * {32'd0, b};
//         return p[63:32];
//     endfunction

//     function automatic logic [31:0] ref_div(input logic [31:0] a, input logic [31:0] b);
//         logic signed [31:0] q;
//         if (b == 32'd0)
//             return 32'hFFFF_FFFF;
//         else if (a == 32'h8000_0000 && b == 32'hFFFF_FFFF)
//             return 32'h8000_0000;
//         else begin
//             q = $signed(a) / $signed(b);
//             return unsigned'(q);
//         end
//     endfunction

//     function automatic logic [31:0] ref_divu(input logic [31:0] a, input logic [31:0] b);
//         if (b == 32'd0)
//             return 32'hFFFF_FFFF;
//         else
//             return a / b;
//     endfunction

//     function automatic logic [31:0] ref_rem(input logic [31:0] a, input logic [31:0] b);
//         logic signed [31:0] r;
//         if (b == 32'd0)
//             return a;
//         else if (a == 32'h8000_0000 && b == 32'hFFFF_FFFF)
//             return 32'd0;
//         else begin
//             r = $signed(a) % $signed(b);
//             return unsigned'(r);
//         end
//     endfunction

//     function automatic logic [31:0] ref_remu(input logic [31:0] a, input logic [31:0] b);
//         if (b == 32'd0)
//             return a;
//         else
//             return a % b;
//     endfunction

//     // =========================================================================
//     // Testbench Utility Tasks
//     // =========================================================================
//     task automatic emit(input logic [31:0] instr);
//         if (pc_idx >= 256) begin
//             $fatal(1, "[TB ERROR] Program exceeded 256-word IMEM capacity at pc_idx=%0d!", pc_idx);
//         end
//         dut.u_imem.imem[pc_idx] = instr;
//         pc_idx++;
//     endtask

//     task automatic emit_nops(input int n);
//         for (int i = 0; i < n; i++) emit(NOP());
//     endtask

//     // Exact 32-bit pseudo-instruction loader (1 or 2 instructions, bit-11 safe)
//     task automatic emit_li(input logic [4:0] rd, input logic [31:0] val);
//         logic [19:0] hi;
//         int          lo;
//         if ($signed(val) >= -2048 && $signed(val) <= 2047) begin
//             emit(ADDI(rd, 0, $signed(val)));
//         end else if (val[11:0] == 12'd0) begin
//             emit(LUI(rd, val[31:12]));
//         end else begin
//             hi = val[31:12] + (val[11] ? 20'd1 : 20'd0);
//             lo = int'($signed({{20{val[11]}}, val[11:0]}));
//             emit(LUI(rd, hi));
//             emit(ADDI(rd, rd, lo));
//         end
//     endtask

//     task automatic emit_done_epilogue();
//         emit_nops(3);
//         emit(ADDI(31, 0, DONE_MAGIC));
//         emit_nops(3);
//         emit(SW(31, 0, DONE_BYTE_ADR));
//         emit_nops(6);
//     endtask

//     task automatic begin_suite(input string name);
//         suite_pass = 0;
//         suite_fail = 0;
//         pc_idx     = 0;

//         reset = 1'b1;
//         for (int i = 0; i < 256; i++) begin
//             dut.u_imem.imem[i] = NOP();
//             dut.u_dmem.dmem[i] = 32'd0;
//         end
//         repeat (3) @(posedge clk);
//         $display("\n================================================================");
//         $display(" RUNNING: %s", name);
//         $display("================================================================");
//     endtask

//     task automatic run_suite(input string name);
//         int cyc;
//         bit x_warned;
//         x_warned = 1'b0;

//         @(negedge clk);
//         reset = 1'b0;

//         for (cyc = 0; cyc < TIMEOUT_CYC; cyc++) begin
//             @(posedge clk);
//             #1; // Sample after NBA updates

//             if (!x_warned && cyc >= 6) begin
//                 if ($isunknown(dut.imem_addr) || $isunknown(dut.dmem_we) || $isunknown(dut.dmem_re)) begin
//                     $display("  [WARN] Unknown (X/Z) on control/PC bus at cycle %0d: imem_addr=%h dmem_we=%b dmem_re=%b",
//                              cyc, dut.imem_addr, dut.dmem_we, dut.dmem_re);
//                     x_warned = 1'b1;
//                 end
//             end

//             if (dut.u_dmem.dmem[DONE_WORD_IDX] === DONE_MAGIC) begin
//                 repeat (2) @(posedge clk);
//                 $display("  [INFO] %s completed in %0d cycles (%0d instructions loaded).", name, cyc, pc_idx);
//                 return;
//             end
//         end

//         $display("  [FAIL] %s TIMED OUT after %0d cycles! Last PC = 0x%08h", name, TIMEOUT_CYC, dut.imem_addr);
//         suite_fail++;
//         total_fail++;
//     endtask

//     task automatic check_dmem(
//         input string       desc,
//         input int          word_idx,
//         input logic [31:0] expected
//     );
//         logic [31:0] actual;
//         actual = dut.u_dmem.dmem[word_idx];
//         if (actual === expected) begin
//             suite_pass++;
//             total_pass++;
//             if (VERBOSE)
//                 $display("  [PASS] %-38s | dmem[%0d] = 0x%08h", desc, word_idx, actual);
//         end else begin
//             suite_fail++;
//             total_fail++;
//             $display("  [FAIL] %-38s | dmem[%0d] | Exp: 0x%08h | Got: 0x%08h",
//                      desc, word_idx, expected, actual);
//         end
//     endtask

//     task automatic end_suite(input string name);
//         if (suite_fail == 0)
//             $display("  --> SUITE PASSED (%0d/%0d checks)", suite_pass, suite_pass + suite_fail);
//         else
//             $display("  --> SUITE FAILED (%0d passed, %0d failed)", suite_pass, suite_fail);
//     endtask

//     // =========================================================================
//     // SUITE 1: x0 Hardwire, U-Type (LUI/AUIPC), All I-Type ALU Instructions
//     // =========================================================================
//     task automatic suite1_u_and_i_alu();
//         int auipc_pc;
//         begin_suite("Suite 1: x0, LUI, AUIPC & All I-Type ALU");

//         emit(ADDI(0, 0, 123));
//         emit(LUI(0, 20'hABCDE));
//         emit_nops(3);
//         emit(SW(0, 0, 0 * 4));

//         emit(LUI(1, 20'h12345));
//         emit(LUI(2, 20'h80000));
//         emit(LUI(3, 20'hFFFFF));
//         auipc_pc = pc_idx * 4;
//         emit(AUIPC(4, 20'h00001));

//         emit(ADDI(5, 0, 42));
//         emit(ADDI(6, 0, -15));
//         emit_nops(3);

//         emit(ADDI(7, 1, 12'h678));
//         emit(ADDI(8, 3, -1));
//         emit_nops(3);

//         emit(SLTI (9,  6, 0));
//         emit(SLTI (10, 5, 0));
//         emit(SLTI (11, 6, -20));
//         emit(SLTIU(12, 6, 0));
//         emit(SLTIU(13, 5, -1));
//         emit(SLTIU(14, 0, 1));

//         emit(XORI(15, 5, -1));
//         emit(ORI (16, 5, 12'h0F0));
//         emit(ANDI(17, 7, 12'h0FF));
//         emit(ANDI(18, 7, -16));

//         emit(SLLI(19, 5, 5'd4));
//         emit(SRLI(20, 2, 5'd4));
//         emit(SRAI(21, 2, 5'd4));
//         emit(SRAI(22, 7, 5'd4));

//         emit_nops(3);
//         for (int r = 1; r <= 22; r++) emit(SW(r[4:0], 0, r * 4));
//         emit_done_epilogue();

//         run_suite("Suite 1");
//         check_dmem("x0 hardwired zero",       0,  32'h0000_0000);
//         check_dmem("LUI 0x12345",             1,  32'h1234_5000);
//         check_dmem("LUI 0x80000 (INT_MIN)",   2,  32'h8000_0000);
//         check_dmem("LUI 0xFFFFF",             3,  32'hFFFF_F000);
//         check_dmem("AUIPC PC + 0x1000",       4,  auipc_pc + 32'h0000_1000);
//         check_dmem("ADDI positive (42)",      5,  32'h0000_002A);
//         check_dmem("ADDI negative (-15)",     6,  32'hFFFF_FFF1);
//         check_dmem("ADDI base + imm",         7,  32'h1234_5678);
//         check_dmem("ADDI wrap negative",      8,  32'hFFFF_EFFF);
//         check_dmem("SLTI (-15 < 0)",          9,  32'h0000_0001);
//         check_dmem("SLTI (42 < 0)",           10, 32'h0000_0000);
//         check_dmem("SLTI (-15 < -20)",        11, 32'h0000_0000);
//         check_dmem("SLTIU (0xFFFFFFF1 < 0)",  12, 32'h0000_0000);
//         check_dmem("SLTIU (42 < 0xFFFFFFFF)", 13, 32'h0000_0001);
//         check_dmem("SLTIU (0 < 1)",           14, 32'h0000_0001);
//         check_dmem("XORI bitwise invert",     15, 32'hFFFF_FFD5);
//         check_dmem("ORI mask",                16, 32'h0000_00FA);
//         check_dmem("ANDI positive mask",      17, 32'h0000_0078);
//         check_dmem("ANDI sign-ext mask",      18, 32'h1234_5670);
//         check_dmem("SLLI << 4",               19, 32'h0000_02A0);
//         check_dmem("SRLI logical >> 4",       20, 32'h0800_0000);
//         check_dmem("SRAI neg arith >>> 4",    21, 32'hF800_0000);
//         check_dmem("SRAI pos arith >>> 4",    22, 32'h0123_4567);
//         end_suite("Suite 1");
//     endtask

//     // =========================================================================
//     // SUITE 2: All 10 R-Type ALU Instructions + Boundaries & Shift Masking
//     // =========================================================================
//     task automatic suite2_r_type_alu();
//         begin_suite("Suite 2: All 10 R-Type ALU Instructions");

//         emit(ADDI(1, 0, 21));
//         emit(ADDI(2, 0, -10));
//         emit(LUI (3, 20'h80000));
//         emit(LUI (4, 20'h80000));
//         emit(ADDI(5, 0, 36));
//         emit(LUI (6, 20'hA5A56));
//         emit(LUI (7, 20'h0F0FF));
//         emit_nops(3);
//         emit(ADDI(4, 4, -1));
//         emit(ADDI(6, 6, -1446));
//         emit(ADDI(7, 7, 12'h0F0));
//         emit_nops(3);

//         emit(ADD  (10, 1, 2));
//         emit(ADD  (11, 4, 1));
//         emit(SUB  (12, 1, 2));
//         emit(SUB  (13, 2, 1));
//         emit(SLL  (14, 1, 5));
//         emit(SLT  (15, 3, 4));
//         emit(SLT  (16, 4, 3));
//         emit(SLTU (17, 3, 4));
//         emit(SLTU (18, 4, 3));
//         emit(XOR_I(19, 6, 7));
//         emit(SRL  (20, 3, 5));
//         emit(SRA  (21, 3, 5));
//         emit(OR_I (22, 6, 7));
//         emit(AND_I(23, 6, 7));

//         emit_nops(3);
//         for (int r = 10; r <= 23; r++) emit(SW(r[4:0], 0, (r - 10) * 4));
//         emit_done_epilogue();

//         run_suite("Suite 2");
//         check_dmem("ADD signed (21 + -10)",      0,  32'h0000_000B);
//         check_dmem("ADD overflow wrap",          1,  32'h8000_0014);
//         check_dmem("SUB (21 - -10)",             2,  32'h0000_001F);
//         check_dmem("SUB (-10 - 21)",             3,  32'hFFFF_FFE1);
//         check_dmem("SLL with rs2[4:0] mask",     4,  32'h0000_0150);
//         check_dmem("SLT (INT_MIN < INT_MAX)",    5,  32'h0000_0001);
//         check_dmem("SLT (INT_MAX < INT_MIN)",    6,  32'h0000_0000);
//         check_dmem("SLTU (0x80000000 < 0x7FFF)", 7,  32'h0000_0000);
//         check_dmem("SLTU (0x7FFFFFFF < 0x8000)", 8,  32'h0000_0001);
//         check_dmem("XOR",                        9,  32'hAAAA_AAAA);
//         check_dmem("SRL with rs2[4:0] mask",     10, 32'h0800_0000);
//         check_dmem("SRA with rs2[4:0] mask",     11, 32'hF800_0000);
//         check_dmem("OR",                         12, 32'hAFAF_FAFA);
//         check_dmem("AND",                        13, 32'h0505_5050);
//         end_suite("Suite 2");
//     endtask

//     // =========================================================================
//     // SUITE 3: All Loads & Stores (LW/LH/LHU/LB/LBU, SW/SH/SB) & Byte Lanes
//     // =========================================================================
//     task automatic suite3_memory_ops();
//         begin_suite("Suite 3: Loads, Stores, Offsets & Byte Lanes");

//         for (int w = 66; w <= 71; w++) dut.u_dmem.dmem[w] = 32'hAABB_CCDD;

//         emit(ADDI(1, 0, 256));
//         emit(LUI (2, 20'h89ABD));
//         emit(LUI (3, 20'h12345));
//         emit(ADDI(4, 0, -239));
//         emit(ADDI(5, 0, -222));
//         emit(ADDI(6, 0, -205));
//         emit(ADDI(7, 0, -188));
//         emit(LUI (8, 20'hDEAD1));
//         emit(LUI (9, 20'hBEEF5));
//         emit_nops(3);
//         emit(ADDI(2, 2, -529));
//         emit(ADDI(3, 3, 12'h678));
//         emit(ADDI(8, 8, 12'h234));
//         emit(ADDI(9, 9, 12'h678));
//         emit_nops(3);

//         emit(SW(2, 1, 0));
//         emit(SW(2, 1, -4));
//         emit(SW(3, 1, 4));

//         emit(SB(4, 1, 8));
//         emit(SB(5, 1, 13));
//         emit(SB(6, 1, 18));
//         emit(SB(7, 1, 23));

//         emit(SH(8, 1, 24));
//         emit(SH(9, 1, 30));
//         emit_nops(3);

//         emit(LW (10, 1, 0));
//         emit(LW (11, 1, -4));
//         emit(LH (12, 1, 0));
//         emit(LH (13, 1, 2));
//         emit(LHU(14, 1, 0));
//         emit(LHU(15, 1, 2));
//         emit(LB (16, 1, 0));
//         emit(LB (17, 1, 1));
//         emit(LB (18, 1, 2));
//         emit(LB (19, 1, 3));
//         emit(LBU(20, 1, 0));
//         emit(LBU(21, 1, 1));
//         emit(LBU(22, 1, 2));
//         emit(LBU(23, 1, 3));
//         emit(LH (24, 1, 4));
//         emit(LB (25, 1, 7));

//         emit_nops(3);
//         for (int r = 10; r <= 25; r++) emit(SW(r[4:0], 0, (r - 10) * 4));
//         emit_done_epilogue();

//         run_suite("Suite 3");
//         check_dmem("LW offset 0",            0,  32'h89AB_CDEF);
//         check_dmem("LW negative offset -4",  1,  32'h89AB_CDEF);
//         check_dmem("LH lane 0 (neg sext)",   2,  32'hFFFF_CDEF);
//         check_dmem("LH lane 2 (neg sext)",   3,  32'hFFFF_89AB);
//         check_dmem("LHU lane 0 (zext)",      4,  32'h0000_CDEF);
//         check_dmem("LHU lane 2 (zext)",      5,  32'h0000_89AB);
//         check_dmem("LB lane 0 (neg sext)",   6,  32'hFFFF_FFEF);
//         check_dmem("LB lane 1 (neg sext)",   7,  32'hFFFF_FFCD);
//         check_dmem("LB lane 2 (neg sext)",   8,  32'hFFFF_FFAB);
//         check_dmem("LB lane 3 (neg sext)",   9,  32'hFFFF_FF89);
//         check_dmem("LBU lane 0 (zext)",      10, 32'h0000_00EF);
//         check_dmem("LBU lane 1 (zext)",      11, 32'h0000_00CD);
//         check_dmem("LBU lane 2 (zext)",      12, 32'h0000_00AB);
//         check_dmem("LBU lane 3 (zext)",      13, 32'h0000_0089);
//         check_dmem("LH lane 0 (pos sext)",   14, 32'h0000_5678);
//         check_dmem("LB lane 3 (pos sext)",   15, 32'h0000_0012);
//         check_dmem("SB byte 0 preservation", 66, 32'hAABB_CC11);
//         check_dmem("SB byte 1 preservation", 67, 32'hAABB_22DD);
//         check_dmem("SB byte 2 preservation", 68, 32'hAA33_CCDD);
//         check_dmem("SB byte 3 preservation", 69, 32'h44BB_CCDD);
//         check_dmem("SH half 0 preservation", 70, 32'hAABB_1234);
//         check_dmem("SH half 1 preservation", 71, 32'h5678_CCDD);
//         end_suite("Suite 3");
//     endtask

//     // =========================================================================
//     // SUITE 4: All 6 Branches (Taken & Not-Taken), JAL, JALR & Flush Verification
//     // =========================================================================
//     task automatic emit_br_taken(
//         input logic [2:0] f3, input logic [4:0] rs1, input logic [4:0] rs2,
//         input int result_word
//     );
//         emit(ADDI(10, 0, 0));
//         emit(B_TYPE(16, rs2, rs1, f3));
//         emit(ADDI(28, 28, 1));
//         emit(ADDI(28, 28, 1));
//         emit(ADDI(10, 0, 99));
//         emit(ADDI(10, 10, 1));
//         emit_nops(3);
//         emit(SW(10, 0, result_word * 4));
//     endtask

//     task automatic emit_br_not_taken(
//         input logic [2:0] f3, input logic [4:0] rs1, input logic [4:0] rs2,
//         input int result_word
//     );
//         emit(ADDI(10, 0, 0));
//         emit(B_TYPE(8, rs2, rs1, f3));
//         emit(ADDI(10, 0, 1));
//         emit_nops(3);
//         emit(SW(10, 0, result_word * 4));
//     endtask

//     task automatic suite4_control_flow();
//         int jal_pc, jalr1_pc, jalr1_tgt, jalr2_pc, jalr2_tgt;
//         begin_suite("Suite 4: Branches, JAL, JALR & Pipeline Flushes");

//         emit(ADDI(1,  0, 10));
//         emit(ADDI(2,  0, 10));
//         emit(ADDI(3,  0, -5));
//         emit(ADDI(4,  0, 5));
//         emit(ADDI(28, 0, 0));
//         emit_nops(3);

//         emit_br_taken    (3'b000, 1, 2, 0);
//         emit_br_not_taken(3'b000, 1, 4, 1);
//         emit_br_taken    (3'b001, 1, 4, 2);
//         emit_br_not_taken(3'b001, 1, 2, 3);
//         emit_br_taken    (3'b100, 3, 4, 4);
//         emit_br_not_taken(3'b100, 4, 3, 5);
//         emit_br_taken    (3'b101, 4, 3, 6);
//         emit_br_taken    (3'b101, 1, 2, 7);
//         emit_br_not_taken(3'b101, 3, 4, 8);
//         emit_br_taken    (3'b110, 4, 3, 9);
//         emit_br_not_taken(3'b110, 3, 4, 10);
//         emit_br_taken    (3'b111, 3, 4, 11);
//         emit_br_not_taken(3'b111, 4, 3, 12);

//         emit(ADDI(10, 0, 0));
//         jal_pc = pc_idx * 4;
//         emit(JAL(15, 16));
//         emit(ADDI(28, 28, 1));
//         emit(ADDI(28, 28, 1));
//         emit(ADDI(10, 0, 99));
//         emit(ADDI(10, 10, 1));
//         emit_nops(3);
//         emit(SW(15, 0, 13 * 4));
//         emit(SW(10, 0, 14 * 4));

//         emit(ADDI(10, 0, 0));
//         jalr1_tgt = (pc_idx + 8) * 4;
//         emit(ADDI(16, 0, jalr1_tgt - 8));
//         emit_nops(3);
//         jalr1_pc = pc_idx * 4;
//         emit(JALR(17, 16, 8));
//         emit(ADDI(28, 28, 1));
//         emit(ADDI(28, 28, 1));
//         emit(ADDI(10, 0, 99));
//         emit(ADDI(10, 10, 1));
//         emit_nops(3);
//         emit(SW(17, 0, 15 * 4));
//         emit(SW(10, 0, 16 * 4));

//         jalr2_tgt = (pc_idx + 8) * 4;
//         emit(ADDI(16, 0, jalr2_tgt + 1));
//         emit_nops(3);
//         jalr2_pc = pc_idx * 4;
//         emit(JALR(17, 16, 0));
//         emit(ADDI(28, 28, 1));
//         emit(ADDI(28, 28, 1));
//         emit(ADDI(28, 28, 1));
//         emit(AUIPC(18, 20'h00000));
//         emit_nops(3);
//         emit(SW(17, 0, 17 * 4));
//         emit(SW(18, 0, 18 * 4));

//         emit(SW(28, 0, 19 * 4));
//         emit_done_epilogue();

//         run_suite("Suite 4");
//         check_dmem("BEQ taken",                0,  32'd1);
//         check_dmem("BEQ not-taken",            1,  32'd1);
//         check_dmem("BNE taken",                2,  32'd1);
//         check_dmem("BNE not-taken",            3,  32'd1);
//         check_dmem("BLT signed taken",         4,  32'd1);
//         check_dmem("BLT signed not-taken",     5,  32'd1);
//         check_dmem("BGE signed taken (>)",     6,  32'd1);
//         check_dmem("BGE signed taken (==)",    7,  32'd1);
//         check_dmem("BGE signed not-taken",     8,  32'd1);
//         check_dmem("BLTU unsigned taken",      9,  32'd1);
//         check_dmem("BLTU unsigned not-taken",  10, 32'd1);
//         check_dmem("BGEU unsigned taken",      11, 32'd1);
//         check_dmem("BGEU unsigned not-taken",  12, 32'd1);
//         check_dmem("JAL link addr (PC+4)",     13, jal_pc + 4);
//         check_dmem("JAL target reached",       14, 32'd1);
//         check_dmem("JALR link addr (PC+4)",    15, jalr1_pc + 4);
//         check_dmem("JALR target reached",      16, 32'd1);
//         check_dmem("JALR odd link addr",       17, jalr2_pc + 4);
//         check_dmem("JALR LSB clear (& ~1)",    18, jalr2_tgt);
//         check_dmem("Flush poison count == 0",  19, 32'd0);
//         end_suite("Suite 4");
//     endtask

//     // =========================================================================
//     // SUITE 5: 5-Stage Pipeline Hazard Torture (Zero-NOP Back-to-Back Paths)
//     // =========================================================================
//     task automatic suite5_pipeline_hazards();
//         begin_suite("Suite 5: Forwarding, Load-Use Stalls & Hazard Priority");

//         dut.u_dmem.dmem[100] = 32'd100;
//         dut.u_dmem.dmem[101] = 32'd25;

//         emit(ADDI(18, 0, 0));
//         emit(ADDI(20, 0, 400));
//         emit_nops(3);

//         emit(ADDI(1, 0, 10));
//         emit(ADDI(2, 1, 5));
//         emit_nops(3);

//         emit(ADDI(3, 0, 20));
//         emit(SUB (4, 1, 3));

//         emit(ADDI(5, 0, 7));
//         emit(ADD (6, 5, 5));

//         emit(ADDI(7, 0, 33));
//         emit(ADDI(8, 0, 44));
//         emit(ADD (9, 7, 8));
//         emit(SUB (10, 8, 7));

//         emit(ADDI(11, 0, 1));
//         emit(ADDI(11, 0, 2));
//         emit(ADDI(11, 11, 10));
//         emit(ADDI(12, 0, 100));
//         emit(ADDI(12, 0, 3));
//         emit(SUB (13, 1, 12));

//         emit(ADDI(0, 0, 99));
//         emit(ADD (14, 0, 0));
//         emit(ADDI(0, 0, 77));
//         emit(NOP());
//         emit(ADD (15, 0, 0));

//         emit(ADDI(16, 0, 55));
//         emit(NOP());
//         emit(NOP());
//         emit(ADDI(17, 16, 1));

//         emit(LW  (21, 20, 0));
//         emit(ADDI(22, 21, 7));
//         emit(LW  (23, 20, 4));
//         emit(SUB (24, 22, 23));
//         emit(LW  (25, 20, 4));
//         emit(ADD (26, 25, 25));

//         emit(ADDI(27, 0, 88));
//         emit(SW  (27, 20, 8));
//         emit(ADDI(28, 0, 99));
//         emit(NOP());
//         emit(SW  (28, 20, 12));
//         emit(LW  (29, 20, 0));
//         emit(SW  (29, 20, 16));

//         emit(ADDI(30, 0, 12));
//         emit(ADDI(31, 0, 12));
//         emit(BEQ (30, 31, 12));
//         emit(ADDI(18, 18, 50));
//         emit(ADDI(18, 18, 50));
//         emit(ADDI(18, 18, 1));

//         emit_nops(3);
//         emit(SW(2,  0, 0  * 4));
//         emit(SW(4,  0, 1  * 4));
//         emit(SW(6,  0, 2  * 4));
//         emit(SW(9,  0, 3  * 4));
//         emit(SW(10, 0, 4  * 4));
//         emit(SW(11, 0, 5  * 4));
//         emit(SW(13, 0, 6  * 4));
//         emit(SW(14, 0, 7  * 4));
//         emit(SW(15, 0, 8  * 4));
//         emit(SW(17, 0, 9  * 4));
//         emit(SW(22, 0, 10 * 4));
//         emit(SW(24, 0, 11 * 4));
//         emit(SW(26, 0, 12 * 4));
//         emit(SW(18, 0, 13 * 4));
//         emit_done_epilogue();

//         run_suite("Suite 5");
//         check_dmem("EX->EX fwd rs1",             0,   32'd15);
//         check_dmem("EX->EX fwd rs2",             1,   32'hFFFF_FFF6);
//         check_dmem("EX->EX fwd rs1 & rs2",       2,   32'd14);
//         check_dmem("MEM->EX rs1 + EX->EX rs2",   3,   32'd77);
//         check_dmem("MEM->EX rs1 follow-up",      4,   32'd11);
//         check_dmem("Double-hazard priority rs1", 5,   32'd12);
//         check_dmem("Double-hazard priority rs2", 6,   32'd7);
//         check_dmem("x0 EX/MEM fwd immunity",     7,   32'd0);
//         check_dmem("x0 MEM/WB fwd immunity",     8,   32'd0);
//         check_dmem("WB->ID regfile hazard",      9,   32'd56);
//         check_dmem("Load-use stall rs1",         10,  32'd107);
//         check_dmem("Load-use stall rs2",         11,  32'd82);
//         check_dmem("Load-use stall rs1 & rs2",   12,  32'd50);
//         check_dmem("ALU->Branch fwd & flush",    13,  32'd1);
//         check_dmem("Store-data fwd (EX->EX)",    102, 32'd88);
//         check_dmem("Store-data fwd (MEM->EX)",   103, 32'd99);
//         check_dmem("Load->Store stall & fwd",    104, 32'd100);
//         end_suite("Suite 5");
//     endtask

//     // =========================================================================
//     // SUITE 6: End-to-End Program (Fibonacci + Load-Sum Tight Loops)
//     // =========================================================================
//     task automatic suite6_integration_program();
//         int fib_loop_idx, sum_loop_idx;
//         int exp_fib [0:9] = '{0, 1, 1, 2, 3, 5, 8, 13, 21, 34};

//         begin_suite("Suite 6: End-to-End Fibonacci & Array Sum Loops");

//         emit(ADDI(1, 0, 0));
//         emit(ADDI(2, 0, 0));
//         emit(ADDI(3, 0, 1));
//         emit(ADDI(4, 0, 0));
//         emit(ADDI(5, 0, 10));

//         fib_loop_idx = pc_idx;
//         emit(SW  (2, 1, 0));
//         emit(ADD (6, 2, 3));
//         emit(ADDI(2, 3, 0));
//         emit(ADDI(3, 6, 0));
//         emit(ADDI(1, 1, 4));
//         emit(ADDI(4, 4, 1));
//         emit(BLT (4, 5, (fib_loop_idx - pc_idx) * 4));

//         emit(ADDI(1, 0, 0));
//         emit(ADDI(4, 0, 0));
//         emit(ADDI(7, 0, 0));

//         sum_loop_idx = pc_idx;
//         emit(LW  (8, 1, 0));
//         emit(ADD (7, 7, 8));
//         emit(ADDI(1, 1, 4));
//         emit(ADDI(4, 4, 1));
//         emit(BNE (4, 5, (sum_loop_idx - pc_idx) * 4));

//         emit(SW  (7, 0, 10 * 4));
//         emit_done_epilogue();

//         run_suite("Suite 6");
//         for (int k = 0; k < 10; k++)
//             check_dmem($sformatf("Fib[%0d]", k), k, exp_fib[k]);
//         check_dmem("Sum(Fib[0..9]) == 88", 10, 32'd88);
//         end_suite("Suite 6");
//     endtask

//     // =========================================================================
//     // SUITE 7: RV32M Multiply Exhaustive Matrix (MUL, MULH, MULHSU, MULHU)
//     //          20 Corner-Case Pairs x All 4 Multiply Ops = 80 Checks
//     // =========================================================================
//     task automatic suite7_rv32m_mul_arith();
//         localparam int NUM_PAIRS = 20;
//         logic [31:0] rval  [0:31];
//         logic [4:0]  p_r1  [0:NUM_PAIRS-1];
//         logic [4:0]  p_r2  [0:NUM_PAIRS-1];
//         string       p_tag [0:NUM_PAIRS-1];
//         logic [31:0] a, b;

//         begin_suite("Suite 7: RV32M Multiply Exhaustive Matrix (80 Checks)");

//         // Operand bank in x1..x15
//         rval[0]  = 32'h0000_0000;
//         rval[1]  = 32'h0000_0000; //  0
//         rval[2]  = 32'h0000_0001; // +1
//         rval[3]  = 32'hFFFF_FFFF; // -1 / UINT_MAX
//         rval[4]  = 32'h0000_0007; // +7
//         rval[5]  = 32'hFFFF_FFF9; // -7
//         rval[6]  = 32'h0000_000D; // +13
//         rval[7]  = 32'hFFFF_FFF3; // -13
//         rval[8]  = 32'h7FFF_FFFF; // INT_MAX
//         rval[9]  = 32'h8000_0000; // INT_MIN / 2^31
//         rval[10] = 32'h0001_0000; // +2^16
//         rval[11] = 32'hFFFF_0000; // -2^16 (forces lower-32 == 0 carry ripple!)
//         rval[12] = 32'h1234_5678; // large pos mixed bits
//         rval[13] = 32'h9ABC_DEF0; // large neg mixed bits
//         rval[14] = 32'hDEAD_BEEF; // MSB=1, LSB=1
//         rval[15] = 32'hCAFE_BABE; // MSB=1, LSB=0

//         for (int r = 1; r <= 15; r++) emit_li(r[4:0], rval[r]);
//         emit_nops(3);

//         // Define all 20 critical operand combinations
//         p_r1[0]  = 1;  p_r2[0]  = 1;  p_tag[0]  = "0 * 0";
//         p_r1[1]  = 1;  p_r2[1]  = 3;  p_tag[1]  = "0 * -1";
//         p_r1[2]  = 3;  p_r2[2]  = 1;  p_tag[2]  = "-1 * 0";
//         p_r1[3]  = 2;  p_r2[3]  = 2;  p_tag[3]  = "1 * 1";
//         p_r1[4]  = 4;  p_r2[4]  = 6;  p_tag[4]  = "+7 * +13";
//         p_r1[5]  = 4;  p_r2[5]  = 7;  p_tag[5]  = "+7 * -13";
//         p_r1[6]  = 5;  p_r2[6]  = 6;  p_tag[6]  = "-7 * +13";
//         p_r1[7]  = 5;  p_r2[7]  = 7;  p_tag[7]  = "-7 * -13";
//         p_r1[8]  = 8;  p_r2[8]  = 8;  p_tag[8]  = "INT_MAX * INT_MAX";
//         p_r1[9]  = 9;  p_r2[9]  = 9;  p_tag[9]  = "INT_MIN * INT_MIN";
//         p_r1[10] = 9;  p_r2[10] = 3;  p_tag[10] = "INT_MIN * -1";
//         p_r1[11] = 3;  p_r2[11] = 9;  p_tag[11] = "-1 * INT_MIN";
//         p_r1[12] = 3;  p_r2[12] = 3;  p_tag[12] = "UINT_MAX * UINT_MAX";
//         p_r1[13] = 10; p_r2[13] = 11; p_tag[13] = "2^16 * -2^16 (lo==0)";
//         p_r1[14] = 8;  p_r2[14] = 9;  p_tag[14] = "INT_MAX * INT_MIN";
//         p_r1[15] = 9;  p_r2[15] = 2;  p_tag[15] = "INT_MIN * 1";
//         p_r1[16] = 2;  p_r2[16] = 9;  p_tag[16] = "1 * INT_MIN";
//         p_r1[17] = 12; p_r2[17] = 13; p_tag[17] = "0x12345678 * 0x9ABCDEF0";
//         p_r1[18] = 13; p_r2[18] = 12; p_tag[18] = "0x9ABCDEF0 * 0x12345678";
//         p_r1[19] = 14; p_r2[19] = 15; p_tag[19] = "0xDEADBEEF * 0xCAFEBABE";

//         // Emit all 4 multiply variants per pair (isolated store timing)
//         for (int i = 0; i < NUM_PAIRS; i++) begin
//             emit(MUL   (20, p_r1[i], p_r2[i]));
//             emit(MULH  (21, p_r1[i], p_r2[i]));
//             emit(MULHSU(22, p_r1[i], p_r2[i]));
//             emit(MULHU (23, p_r1[i], p_r2[i]));
//             emit(NOP());
//             emit(SW(20, 0, (i * 4 + 0) * 4));
//             emit(SW(21, 0, (i * 4 + 1) * 4));
//             emit(SW(22, 0, (i * 4 + 2) * 4));
//             emit(SW(23, 0, (i * 4 + 3) * 4));
//         end

//         emit_done_epilogue();
//         run_suite("Suite 7");

//         for (int i = 0; i < NUM_PAIRS; i++) begin
//             a = rval[p_r1[i][3:0]];
//             b = rval[p_r2[i][3:0]];
//             check_dmem($sformatf("MUL    %s", p_tag[i]), i * 4 + 0, ref_mul   (a, b));
//             check_dmem($sformatf("MULH   %s", p_tag[i]), i * 4 + 1, ref_mulh  (a, b));
//             check_dmem($sformatf("MULHSU %s", p_tag[i]), i * 4 + 2, ref_mulhsu(a, b));
//             check_dmem($sformatf("MULHU  %s", p_tag[i]), i * 4 + 3, ref_mulhu (a, b));
//         end
//         end_suite("Suite 7");
//     endtask

//     // =========================================================================
//     // SUITE 8: RV32M Multiply Pipeline Hazards, Stall Control Flow & 10! Loop
//     // =========================================================================
//     task automatic suite8_rv32m_mul_hazards();
//         int jal_pc, jalr_pc, jalr_tgt, fact_loop;
//         begin_suite("Suite 8: RV32M Multiply Hazards, JAL/Branch & 10! Loop");

//         dut.u_dmem.dmem[100] = 32'd11;
//         dut.u_dmem.dmem[101] = 32'hFFFF_FFFB; // -5
//         dut.u_dmem.dmem[102] = 32'h1234_5678;
//         dut.u_dmem.dmem[103] = 32'd0;
//         dut.u_dmem.dmem[104] = 32'd0;

//         emit(ADDI(20, 0, 400)); // base = dmem[100]
//         emit(ADDI(28, 0, 0));   // x28 = poison counter (must stay 0)
//         emit(ADDI(1,  0, 6));   // x1 = 6
//         emit(ADDI(2,  0, 7));   // x2 = 7
//         emit_nops(3);

//         // 1. EX/MEM -> EX forwarding into MUL (rs1, rs2, both)
//         emit(ADDI(3,  0, 9));
//         emit(MUL (4,  3, 2));   // x4  = 63
//         emit(ADDI(5,  0, -4));
//         emit(MUL (6,  1, 5));   // x6  = -24
//         emit(ADDI(7,  0, 12));
//         emit(MUL (8,  7, 7));   // x8  = 144

//         // 2. Simultaneous MEM/WB (rs1) + EX/MEM (rs2) into MUL
//         emit(ADDI(9,  0, 15));
//         emit(ADDI(10, 0, -3));
//         emit(MUL (11, 9, 10));  // x11 = -45

//         // 3. Double-hazard priority into MUL (younger EX/MEM beats older MEM/WB)
//         emit(ADDI(12, 0, 100));
//         emit(ADDI(12, 0, 5));
//         emit(MUL (13, 12, 2));  // x13 = 35 (not 700)

//         // 4. Load-use stalls immediately before MUL (rs1, rs2, both)
//         emit(LW  (14, 20, 0));  // 11
//         emit(MUL (15, 14, 2));  // x15 = 77
//         emit(LW  (16, 20, 4));  // -5
//         emit(MUL (17, 1, 16));  // x17 = -30
//         emit(LW  (18, 20, 4));  // -5
//         emit(MUL (19, 18, 18)); // x19 = 25

//         // 5. Zero-gap MUL -> ALU forwarding (rs1, rs2, both)
//         emit(MUL (21, 1, 2));   // 42
//         emit(ADDI(22, 21, 8));  // x22 = 50
//         emit(MUL (23, 1, 1));   // 36
//         emit(SUB (24, 22, 23)); // x24 = 14
//         emit(MUL (25, 2, 2));   // 49
//         emit(ADD (26, 25, 25)); // x26 = 98

//         // 6. Zero-gap MUL -> SW store-data forwarding
//         emit(MUL (27, 1, 2));   // 42
//         emit(SW  (27, 20, 16)); // dmem[104] = 42

//         // 7. Back-to-back dependent MUL chain + in-place self-overwrite
//         emit(MUL (29, 1, 2));   // 42
//         emit(MUL (29, 29, 1));  // 252 (self-overwrite rs1)
//         emit(MUL (29, 29, 29)); // 63504 (self-overwrite rs1 & rs2)

//         // 8. x0 destination immunity
//         emit(MUL (0,  1, 2));
//         emit(ADD (30, 0, 0));   // x30 = 0

//         // 9. Older SW and older LW draining cleanly ahead of stalling MUL
//         emit(ADDI(31, 0, 777));
//         emit_nops(3);
//         emit(SW  (31, 20, 12)); // dmem[103] = 777 (drains during next MUL)
//         emit(MUL (3,  1, 2));   // x3 = 42
//         emit(LW  (5,  20, 8));  // x5 = 0x1234_5678 (drains during next MUL)
//         emit(MUL (7,  1, 2));   // x7 = 42

//         emit_nops(3);
//         emit(SW(4,  0, 0  * 4));
//         emit(SW(6,  0, 1  * 4));
//         emit(SW(8,  0, 2  * 4));
//         emit(SW(11, 0, 3  * 4));
//         emit(SW(13, 0, 4  * 4));
//         emit(SW(15, 0, 5  * 4));
//         emit(SW(17, 0, 6  * 4));
//         emit(SW(19, 0, 7  * 4));
//         emit(SW(22, 0, 8  * 4));
//         emit(SW(24, 0, 9  * 4));
//         emit(SW(26, 0, 10 * 4));
//         emit(SW(29, 0, 11 * 4));
//         emit(SW(30, 0, 12 * 4));
//         emit(SW(3,  0, 13 * 4));
//         emit(SW(5,  0, 14 * 4));
//         emit(SW(7,  0, 15 * 4));

//         // 10. Zero-gap MUL -> Taken BEQ forwarding & flush
//         emit(ADDI(10, 0, 0));
//         emit(ADDI(11, 0, 42));
//         emit(MUL (12, 1, 2));   // 42
//         emit(BEQ (12, 11, 16)); // taken -> skips 2 poison + 1 trap
//         emit(ADDI(28, 28, 1));  // poison 1
//         emit(ADDI(28, 28, 1));  // poison 2
//         emit(ADDI(10, 0, 99));  // trap
//         emit(ADDI(10, 10, 1));  // target -> x10 = 1
//         emit_nops(3);
//         emit(SW(10, 0, 16 * 4));

//         // 11. MUL immediately followed by JAL sitting in ID during mdu_stall
//         emit(ADDI(10, 0, 0));
//         emit(MUL (12, 1, 2));   // stalls EX while JAL waits in ID!
//         jal_pc = pc_idx * 4;
//         emit(JAL (13, 16));
//         emit(ADDI(28, 28, 1));  // poison 1
//         emit(ADDI(28, 28, 1));  // poison 2
//         emit(ADDI(10, 0, 99));  // trap
//         emit(ADDI(10, 10, 1));  // target -> x10 = 1
//         emit_nops(3);
//         emit(SW(12, 0, 17 * 4));
//         emit(SW(13, 0, 18 * 4));
//         emit(SW(10, 0, 19 * 4));

//         // 12. MUL immediately followed by JALR sitting in ID during mdu_stall
//         emit(ADDI(10, 0, 0));
//         jalr_tgt = (pc_idx + 9) * 4;
//         emit(ADDI(14, 0, jalr_tgt));
//         emit_nops(3);
//         emit(MUL (12, 2, 2));   // 49; stalls EX while JALR waits in ID!
//         jalr_pc = pc_idx * 4;
//         emit(JALR(13, 14, 0));
//         emit(ADDI(28, 28, 1));  // poison 1
//         emit(ADDI(28, 28, 1));  // poison 2
//         emit(ADDI(10, 0, 99));  // trap
//         emit(ADDI(10, 10, 1));  // target -> x10 = 1
//         emit_nops(3);
//         emit(SW(12, 0, 20 * 4));
//         emit(SW(13, 0, 21 * 4));
//         emit(SW(10, 0, 22 * 4));

//         // 13. Taken branch skipping speculative MUL (must be flushed, never write x15)
//         emit(ADDI(15, 0, 555));
//         emit_nops(3);
//         emit(BEQ (1, 1, 12));
//         emit(MUL (15, 1, 2));   // speculative! must not overwrite x15
//         emit(ADDI(28, 28, 1));  // poison
//         emit(NOP());            // target
//         emit_nops(3);
//         emit(SW(15, 0, 23 * 4));

//         // 14. End-to-End Tight Loop: 10! = 3,628,800 (0x0037_5F00)
//         emit(ADDI(10, 0, 1));   // fact = 1
//         emit(ADDI(11, 0, 1));   // i = 1
//         emit(ADDI(12, 0, 11));  // limit = 11
//         emit_nops(2);
//         fact_loop = pc_idx;
//         emit(MUL (10, 10, 11));
//         emit(ADDI(11, 11, 1));
//         emit(BLT (11, 12, (fact_loop - pc_idx) * 4));
//         emit_nops(3);
//         emit(SW(10, 0, 24 * 4));
//         emit(SW(28, 0, 25 * 4));

//         emit_done_epilogue();
//         run_suite("Suite 8");

//         check_dmem("EX->EX fwd into MUL (rs1)",       0,   32'd63);
//         check_dmem("EX->EX fwd into MUL (rs2)",       1,   32'hFFFF_FFE8);
//         check_dmem("EX->EX fwd into MUL (both)",      2,   32'd144);
//         check_dmem("MEM->EX + EX->EX into MUL",       3,   32'hFFFF_FFD3);
//         check_dmem("Double-hazard priority -> MUL",   4,   32'd35);
//         check_dmem("Load-use stall -> MUL (rs1)",     5,   32'd77);
//         check_dmem("Load-use stall -> MUL (rs2)",     6,   32'hFFFF_FFE2);
//         check_dmem("Load-use stall -> MUL (both)",    7,   32'd25);
//         check_dmem("MUL -> ALU fwd (rs1)",            8,   32'd50);
//         check_dmem("MUL -> ALU fwd (rs2)",            9,   32'd14);
//         check_dmem("MUL -> ALU fwd (both)",           10,  32'd98);
//         check_dmem("Chained MUL self-overwrite",      11,  32'd63504);
//         check_dmem("MUL x0 dest immunity",            12,  32'd0);
//         check_dmem("Older SW drains before MUL",      103, 32'd777);
//         check_dmem("MUL result after older SW",       13,  32'd42);
//         check_dmem("Older LW drains before MUL",      14,  32'h1234_5678);
//         check_dmem("MUL result after older LW",       15,  32'd42);
//         check_dmem("MUL -> SW zero-gap fwd",          104, 32'd42);
//         check_dmem("MUL -> Taken BEQ fwd & flush",    16,  32'd1);
//         check_dmem("MUL before JAL result",           17,  32'd42);
//         check_dmem("JAL behind MUL link (PC+4)",      18,  jal_pc + 4);
//         check_dmem("JAL behind MUL target reached",   19,  32'd1);
//         check_dmem("MUL before JALR result",          20,  32'd49);
//         check_dmem("JALR behind MUL link (PC+4)",     21,  jalr_pc + 4);
//         check_dmem("JALR behind MUL target reached",  22,  32'd1);
//         check_dmem("Flushed speculative MUL ignored", 23,  32'd555);
//         check_dmem("Tight Loop: 10! == 3628800",      24,  32'd3628800);
//         check_dmem("Suite 8 poison count == 0",       25,  32'd0);
//         end_suite("Suite 8");
//     endtask

//     // =========================================================================
//     // SUITE 9 (DIVISION): RV32M Divide & Remainder Exhaustive Matrix
//     //         23 Corner-Case Pairs x All 4 Div/Rem Ops = 92 Checks
//     //         (Uncomment call in initial block once Division is implemented)
//     // =========================================================================
//     task automatic suite9_rv32m_div_arith();
//         localparam int NUM_PAIRS = 23;
//         logic [31:0] rval  [0:16];
//         logic [4:0]  p_r1  [0:NUM_PAIRS-1];
//         logic [4:0]  p_r2  [0:NUM_PAIRS-1];
//         string       p_tag [0:NUM_PAIRS-1];
//         logic [31:0] a, b;

//         begin_suite("Suite 9: RV32M Divide & Remainder Exhaustive Matrix (92 Checks)");

//         // Operand bank in x1..x16
//         rval[0]  = 32'h0000_0000;
//         rval[1]  = 32'h0000_0000; //  0
//         rval[2]  = 32'h0000_0001; // +1
//         rval[3]  = 32'hFFFF_FFFF; // -1 / UINT_MAX
//         rval[4]  = 32'h0000_0002; // +2
//         rval[5]  = 32'hFFFF_FFFE; // -2
//         rval[6]  = 32'h0000_0007; // +7
//         rval[7]  = 32'hFFFF_FFF9; // -7
//         rval[8]  = 32'h0000_000A; // +10
//         rval[9]  = 32'hFFFF_FFF6; // -10
//         rval[10] = 32'h0000_0064; // +100
//         rval[11] = 32'hFFFF_FF9C; // -100
//         rval[12] = 32'h7FFF_FFFF; // INT_MAX
//         rval[13] = 32'h8000_0000; // INT_MIN
//         rval[14] = 32'hDEAD_BEEF; // large MSB=1
//         rval[15] = 32'hCAFE_BABE; // large MSB=1
//         rval[16] = 32'h0000_1234; // medium positive

//         for (int r = 1; r <= 16; r++) emit_li(r[4:0], rval[r]);
//         emit_nops(3);

//         // All 4 sign quadrants, exact/inexact, |a|<|b|, zeros, div-by-0, INT_MIN/-1, MSB=1
//         p_r1[0]  = 6;  p_r2[0]  = 4;  p_tag[0]  = "+7 / +2";
//         p_r1[1]  = 6;  p_r2[1]  = 5;  p_tag[1]  = "+7 / -2";
//         p_r1[2]  = 7;  p_r2[2]  = 4;  p_tag[2]  = "-7 / +2";
//         p_r1[3]  = 7;  p_r2[3]  = 5;  p_tag[3]  = "-7 / -2";
//         p_r1[4]  = 10; p_r2[4]  = 8;  p_tag[4]  = "+100 / +10 (exact)";
//         p_r1[5]  = 10; p_r2[5]  = 9;  p_tag[5]  = "+100 / -10 (exact)";
//         p_r1[6]  = 11; p_r2[6]  = 8;  p_tag[6]  = "-100 / +10 (exact)";
//         p_r1[7]  = 11; p_r2[7]  = 9;  p_tag[7]  = "-100 / -10 (exact)";
//         p_r1[8]  = 4;  p_r2[8]  = 8;  p_tag[8]  = "+2 / +10 (|a|<|b|)";
//         p_r1[9]  = 5;  p_r2[9]  = 8;  p_tag[9]  = "-2 / +10 (|a|<|b|)";
//         p_r1[10] = 4;  p_r2[10] = 9;  p_tag[10] = "+2 / -10 (|a|<|b|)";
//         p_r1[11] = 1;  p_r2[11] = 6;  p_tag[11] = "0 / +7";
//         p_r1[12] = 1;  p_r2[12] = 7;  p_tag[12] = "0 / -7";
//         p_r1[13] = 1;  p_r2[13] = 1;  p_tag[13] = "0 / 0 (div-by-0)";
//         p_r1[14] = 6;  p_r2[14] = 1;  p_tag[14] = "+7 / 0 (div-by-0)";
//         p_r1[15] = 7;  p_r2[15] = 1;  p_tag[15] = "-7 / 0 (div-by-0)";
//         p_r1[16] = 13; p_r2[16] = 1;  p_tag[16] = "INT_MIN / 0 (div-by-0)";
//         p_r1[17] = 13; p_r2[17] = 3;  p_tag[17] = "INT_MIN / -1 (OVERFLOW)";
//         p_r1[18] = 13; p_r2[18] = 4;  p_tag[18] = "INT_MIN / +2";
//         p_r1[19] = 13; p_r2[19] = 5;  p_tag[19] = "INT_MIN / -2";
//         p_r1[20] = 12; p_r2[20] = 13; p_tag[20] = "INT_MAX / INT_MIN";
//         p_r1[21] = 14; p_r2[21] = 16; p_tag[21] = "0xDEADBEEF / 0x1234";
//         p_r1[22] = 14; p_r2[22] = 15; p_tag[22] = "0xDEADBEEF / 0xCAFEBABE";

//         for (int i = 0; i < NUM_PAIRS; i++) begin
//             emit(DIV (20, p_r1[i], p_r2[i]));
//             emit(DIVU(21, p_r1[i], p_r2[i]));
//             emit(REM (22, p_r1[i], p_r2[i]));
//             emit(REMU(23, p_r1[i], p_r2[i]));
//             emit(NOP());
//             emit(SW(20, 0, (i * 4 + 0) * 4));
//             emit(SW(21, 0, (i * 4 + 1) * 4));
//             emit(SW(22, 0, (i * 4 + 2) * 4));
//             emit(SW(23, 0, (i * 4 + 3) * 4));
//         end

//         emit_done_epilogue();
//         run_suite("Suite 9");

//         for (int i = 0; i < NUM_PAIRS; i++) begin
//             a = rval[p_r1[i]];
//             b = rval[p_r2[i]];
//             check_dmem($sformatf("DIV  %s", p_tag[i]), i * 4 + 0, ref_div (a, b));
//             check_dmem($sformatf("DIVU %s", p_tag[i]), i * 4 + 1, ref_divu(a, b));
//             check_dmem($sformatf("REM  %s", p_tag[i]), i * 4 + 2, ref_rem (a, b));
//             check_dmem($sformatf("REMU %s", p_tag[i]), i * 4 + 3, ref_remu(a, b));
//         end
//         end_suite("Suite 9");
//     endtask

//     // =========================================================================
//     // SUITE 10 (DIVISION): RV32M Div/Rem Hazards, Mixed MUL/DIV & GCD Loop
//     //          (Uncomment call in initial block once Division is implemented)
//     // =========================================================================
//     task automatic suite10_rv32m_div_hazards();
//         int jal_pc, gcd_loop;
//         begin_suite("Suite 10: RV32M Div/Rem Hazards, Mixed MDU & GCD Loop");

//         dut.u_dmem.dmem[100] = 32'd100;
//         dut.u_dmem.dmem[101] = 32'hFFFF_FFF9; // -7
//         dut.u_dmem.dmem[102] = 32'hCAFE_BABE;
//         dut.u_dmem.dmem[103] = 32'd0;
//         dut.u_dmem.dmem[104] = 32'd0;

//         emit(ADDI(20, 0, 400));
//         emit(ADDI(28, 0, 0));   // poison counter
//         emit(ADDI(1,  0, 100)); // x1 = 100
//         emit(ADDI(2,  0, 7));   // x2 = 7
//         emit_nops(3);

//         // 1. EX/MEM -> EX forwarding into DIV/REM (rs1, rs2, both)
//         emit(ADDI(3,  0, 85));
//         emit(DIV (4,  3, 2));   // x4  = 85 / 7 = 12
//         emit(ADDI(5,  0, 9));
//         emit(REM (6,  1, 5));   // x6  = 100 % 9 = 1
//         emit(ADDI(7,  0, -25));
//         emit(DIV (8,  7, 7));   // x8  = -25 / -25 = 1

//         // 2. Load-use stalls immediately before DIV/REM
//         emit(LW  (9,  20, 0));  // 100
//         emit(DIV (10, 9,  2));  // x10 = 14
//         emit(LW  (11, 20, 4));  // -7
//         emit(REM (12, 1, 11));  // x12 = 100 % -7 = +2

//         // 3. Zero-gap DIV -> ALU and REM -> SW forwarding
//         emit(DIV (13, 1, 2));   // 14
//         emit(ADDI(14, 13, 6));  // x14 = 20
//         emit(REM (15, 1, 2));   // 2
//         emit(SW  (15, 20, 16)); // dmem[104] = 2

//         // 4. Back-to-back mixed MUL -> DIV -> REM -> MUL -> DIVU + self-overwrite
//         emit(MUL (16, 1, 2));   // 700
//         emit(DIV (16, 16, 2));  // 100 (self-overwrite + MUL->DIV)
//         emit(ADDI(17, 0, 13));  // 13
//         emit(REM (18, 16, 17)); // 100 % 13 = 9
//         emit(MUL (18, 18, 18)); // 81 (REM->MUL self-overwrite)
//         emit(DIVU(18, 18, 2));  // 81 / 7 = 11 (MUL->DIVU self-overwrite)

//         // 5. x0 destination immunity on DIV & REM
//         emit(DIV (0,  1, 2));
//         emit(REM (0,  1, 2));
//         emit(ADD (19, 0, 0));   // x19 = 0

//         // 6. Older SW and older LW draining cleanly ahead of stalling DIV/REM
//         emit(ADDI(21, 0, 888));
//         emit_nops(3);
//         emit(SW  (21, 20, 12)); // dmem[103] = 888
//         emit(DIV (22, 1, 2));   // x22 = 14
//         emit(LW  (23, 20, 8));  // x23 = 0xCAFE_BABE
//         emit(REM (24, 1, 2));   // x24 = 2

//         emit_nops(3);
//         emit(SW(4,  0, 0  * 4));
//         emit(SW(6,  0, 1  * 4));
//         emit(SW(8,  0, 2  * 4));
//         emit(SW(10, 0, 3  * 4));
//         emit(SW(12, 0, 4  * 4));
//         emit(SW(14, 0, 5  * 4));
//         emit(SW(16, 0, 6  * 4));
//         emit(SW(18, 0, 7  * 4));
//         emit(SW(19, 0, 8  * 4));
//         emit(SW(22, 0, 9  * 4));
//         emit(SW(23, 0, 10 * 4));
//         emit(SW(24, 0, 11 * 4));

//         // 7. Zero-gap DIV -> Taken BEQ
//         emit(ADDI(10, 0, 0));
//         emit(ADDI(11, 0, 14));
//         emit(DIV (12, 1, 2));   // 14
//         emit(BEQ (12, 11, 16));
//         emit(ADDI(28, 28, 1));  // poison 1
//         emit(ADDI(28, 28, 1));  // poison 2
//         emit(ADDI(10, 0, 99));  // trap
//         emit(ADDI(10, 10, 1));  // target -> x10 = 1
//         emit_nops(3);
//         emit(SW(10, 0, 12 * 4));

//         // 8. DIV immediately followed by JAL sitting in ID during mdu_stall
//         emit(ADDI(10, 0, 0));
//         emit(DIV (12, 1, 2));   // 14
//         jal_pc = pc_idx * 4;
//         emit(JAL (13, 16));
//         emit(ADDI(28, 28, 1));  // poison 1
//         emit(ADDI(28, 28, 1));  // poison 2
//         emit(ADDI(10, 0, 99));  // trap
//         emit(ADDI(10, 10, 1));  // target -> x10 = 1
//         emit_nops(3);
//         emit(SW(12, 0, 13 * 4));
//         emit(SW(13, 0, 14 * 4));
//         emit(SW(10, 0, 15 * 4));

//         // 9. Taken branch skipping speculative DIV
//         emit(ADDI(15, 0, 666));
//         emit_nops(3);
//         emit(BEQ (1, 1, 12));
//         emit(DIV (15, 1, 2));   // speculative! must not execute
//         emit(ADDI(28, 28, 1));  // poison
//         emit(NOP());            // target
//         emit_nops(3);
//         emit(SW(15, 0, 16 * 4));

//         // 10. Algebraic Identity: a == (a / b) * b + (a % b) for a = -12345, b = 77
//         emit_li(25, 32'hFFFF_CFC7); // -12345
//         emit(ADDI(26, 0, 77));
//         emit_nops(2);
//         emit(DIV (27, 25, 26));     // -160
//         emit(MUL (27, 27, 26));     // -12320
//         emit(REM (29, 25, 26));     // -25
//         emit(ADD (27, 27, 29));     // -12345 (0xFFFF_CFC7)
//         emit_nops(3);
//         emit(SW(27, 0, 17 * 4));

//         // 11. End-to-End Euclidean GCD Loop: gcd(1071, 462) == 21
//         emit(ADDI(10, 0, 1071));    // a = 1071
//         emit(ADDI(11, 0, 462));     // b = 462
//         emit_nops(2);
//         gcd_loop = pc_idx;
//         emit(REMU(12, 10, 11));     // r = a % b
//         emit(ADDI(10, 11, 0));      // a = b
//         emit(ADDI(11, 12, 0));      // b = r
//         emit(BNE (11, 0, (gcd_loop - pc_idx) * 4));
//         emit_nops(3);
//         emit(SW(10, 0, 18 * 4));
//         emit(SW(28, 0, 19 * 4));

//         emit_done_epilogue();
//         run_suite("Suite 10");

//         check_dmem("EX->EX fwd into DIV (rs1)",       0,   32'd12);
//         check_dmem("EX->EX fwd into REM (rs2)",       1,   32'd1);
//         check_dmem("EX->EX fwd into DIV (both)",      2,   32'd1);
//         check_dmem("Load-use stall -> DIV (rs1)",     3,   32'd14);
//         check_dmem("Load-use stall -> REM (rs2)",     4,   32'd2);
//         check_dmem("DIV -> ALU fwd",                  5,   32'd20);
//         check_dmem("REM -> SW zero-gap fwd",          104, 32'd2);
//         check_dmem("MUL -> DIV self-overwrite",       6,   32'd100);
//         check_dmem("REM -> MUL -> DIVU mixed chain",  7,   32'd11);
//         check_dmem("DIV/REM x0 dest immunity",        8,   32'd0);
//         check_dmem("Older SW drains before DIV",      103, 32'd888);
//         check_dmem("DIV result after older SW",       9,   32'd14);
//         check_dmem("Older LW drains before REM",      10,  32'hCAFE_BABE);
//         check_dmem("REM result after older LW",       11,  32'd2);
//         check_dmem("DIV -> Taken BEQ fwd & flush",    12,  32'd1);
//         check_dmem("DIV before JAL result",           13,  32'd14);
//         check_dmem("JAL behind DIV link (PC+4)",      14,  jal_pc + 4);
//         check_dmem("JAL behind DIV target reached",   15,  32'd1);
//         check_dmem("Flushed speculative DIV ignored", 16,  32'd666);
//         check_dmem("Identity (a/b)*b+(a%b) == a",     17,  32'hFFFF_CFC7);
//         check_dmem("Euclidean GCD(1071, 462) == 21",  18,  32'd21);
//         check_dmem("Suite 10 poison count == 0",      19,  32'd0);
//         end_suite("Suite 10");
//     endtask

//     // =========================================================================
//     // Main Runner
//     // =========================================================================
//     initial begin
//         // --- RV32I Baseline Regression (107 checks) ---
//         suite1_u_and_i_alu();
//         suite2_r_type_alu();
//         suite3_memory_ops();
//         suite4_control_flow();
//         suite5_pipeline_hazards();
//         suite6_integration_program();

//         // --- RV32M Multiplication Suites (108 checks) ---
//         suite7_rv32m_mul_arith();
//         suite8_rv32m_mul_hazards();

//         // --- RV32M Division & Remainder Suites (114 checks) ---
//         // Uncomment these two lines once DIV / DIVU / REM / REMU are implemented:
//         suite9_rv32m_div_arith();
//         suite10_rv32m_div_hazards();

//         $display("\n################################################################");
//         $display(" FINAL RV32IM VERIFICATION SCOREBOARD");
//         $display("   Total Passed : %0d", total_pass);
//         $display("   Total Failed : %0d", total_fail);
//         if (total_fail == 0)
//             $display("   STATUS       : ALL ACTIVE TESTS PASSED");
//         else
//             $display("   STATUS       : FAILURES DETECTED - CHECK LOG ABOVE");
//         $display("################################################################\n");
//         $finish;
//     end

// endmodule


`timescale 1ns/1ps

// =============================================================================
// Fixed Self-Checking RV32IM Verification Testbench (`tb_riscv_top`)
// =============================================================================
// - Drives `riscv_top` with a 4096-word programmable IMEM and your real
//   256-word `dmem_riscv` (no guessed `dmem_instr_sel` encodings).
// - Golden Reference RV32IM ISS checks all 32 registers AND all 256 DMEM words.
// - 12 Suites: x0, RV32I R/I/U/L/S/B/J, RV32M MUL/DIV/REM, Hazards, Benchmarks,
//   and 2,400-instruction Constrained-Random Fuzzer.
// =============================================================================

module tb_riscv_system;

    // -------------------------------------------------------------------------
    // Configuration
    // -------------------------------------------------------------------------
    localparam bit          RESET_ACTIVE_HIGH = 1'b1;   // Set 0 if active-low reset
    localparam int          CLK_PERIOD_NS     = 10;
    localparam int          IMEM_WORDS        = 4096;   // 16 KB programmable IMEM
    localparam int          DMEM_WORDS        = 256;    // Matches your dmem_riscv (1 KB)
    localparam int          DMEM_BYTES        = DMEM_WORDS * 4;
    localparam logic [31:0] TOHOST_ADDR       = 32'h0000_03FC; // dmem[255]
    localparam logic [31:0] TOHOST_MAGIC      = 32'hCAFE_BABE;
    localparam int          NUM_RAND_PROGS    = 20;
    localparam int          RAND_PROG_LEN     = 120;
    localparam int          RAND_SEED         = 32'h2026_1202;

    // -------------------------------------------------------------------------
    // DUT & Real DMEM Signals
    // -------------------------------------------------------------------------
    logic        clk;
    logic        reset;

    logic [31:0] imem_addr;
    logic [31:0] imem_rdata;

    logic [31:0] dmem_addr;
    logic [31:0] dmem_wdata;
    logic [3:0]  dmem_instr_sel;
    logic        dmem_re;
    logic        dmem_we;
    logic [31:0] dmem_rdata;

    riscv_top dut (
        .clk            (clk),
        .reset          (reset),
        .imem_addr      (imem_addr),
        .imem_rdata     (imem_rdata),
        .dmem_addr      (dmem_addr),
        .dmem_wdata     (dmem_wdata),
        .dmem_instr_sel (dmem_instr_sel),
        .dmem_re        (dmem_re),
        .dmem_we        (dmem_we),
        .dmem_rdata     (dmem_rdata)
    );

    // Real dmem_riscv: natively matches cpu_pkg_riscv dmem_instr_sel encodings
    dmem_riscv u_dmem (
        .clk            (clk),
        .dmem_addr      (dmem_addr),
        .dmem_wdata     (dmem_wdata),
        .dmem_instr_sel (dmem_instr_sel),
        .dmem_re        (dmem_re),
        .dmem_we        (dmem_we),
        .dmem_rdata     (dmem_rdata)
    );

    // -------------------------------------------------------------------------
    // Clock Generator
    // -------------------------------------------------------------------------
    initial clk = 1'b0;
    always #(CLK_PERIOD_NS/2) clk = ~clk;

    // -------------------------------------------------------------------------
    // Programmable Instruction Memory (Combinational Read, matches imem_riscv)
    // -------------------------------------------------------------------------
    logic [31:0] imem [0:IMEM_WORDS-1];

    always_comb begin
        if (imem_addr[31:2] < IMEM_WORDS)
            imem_rdata = imem[imem_addr[31:2]];
        else
            imem_rdata = 32'h0000_0013; // NOP outside IMEM bounds
    end

    // -------------------------------------------------------------------------
    // Shadow Register File & Monitors
    // -------------------------------------------------------------------------
    logic [31:0] shadow_rf [0:31];
    logic        test_active;
    logic        tohost_hit;
    int          cycle_cnt;
    int          xz_errors;

    wire in_reset = RESET_ACTIVE_HIGH ? reset : ~reset;

    // Sample WB register writes & DMEM TOHOST on negedge clk (stable after posedge)
    always @(negedge clk) begin
        if (in_reset) begin
            tohost_hit <= 1'b0;
            cycle_cnt  <= 0;
        end else if (test_active) begin
            cycle_cnt <= cycle_cnt + 1;

            if (^dut.pc_if.out.pc === 1'bx) begin
                $display("  [ERROR][Cycle %0d] PC became X/Z: %h", cycle_cnt, dut.pc_if.out.pc);
                xz_errors++;
            end

            if ((dut.reg_file_if.in.regwrite === 1'b1) && (dut.reg_file_if.in.writereg != 5'd0)) begin
                if (^dut.reg_file_if.in.writedata === 1'bx) begin
                    $display("  [ERROR][Cycle %0d] WB writedata is X/Z for x%0d (wb_pc4=%h)",
                             cycle_cnt, dut.reg_file_if.in.writereg, dut.mem_wb_if.out.wb_pc4);
                    xz_errors++;
                end
                shadow_rf[dut.reg_file_if.in.writereg] <= dut.reg_file_if.in.writedata;
            end

            if (dmem_we && (dmem_addr == TOHOST_ADDR) && (dmem_wdata == TOHOST_MAGIC)) begin
                tohost_hit <= 1'b1;
            end
        end
    end

    // -------------------------------------------------------------------------
    // Functional Coverage Counters (All 45 RV32IM Instructions)
    // -------------------------------------------------------------------------
    typedef enum int {
        COV_ADD, COV_SUB, COV_SLL, COV_SLT, COV_SLTU, COV_XOR, COV_SRL, COV_SRA, COV_OR, COV_AND,
        COV_ADDI, COV_SLTI, COV_SLTIU, COV_XORI, COV_ORI, COV_ANDI, COV_SLLI, COV_SRLI, COV_SRAI,
        COV_LUI, COV_AUIPC,
        COV_JAL, COV_JALR,
        COV_BEQ, COV_BNE, COV_BLT, COV_BGE, COV_BLTU, COV_BGEU,
        COV_LB, COV_LH, COV_LW, COV_LBU, COV_LHU,
        COV_SB, COV_SH, COV_SW,
        COV_MUL, COV_MULH, COV_MULHSU, COV_MULHU,
        COV_DIV, COV_DIVU, COV_REM, COV_REMU,
        COV_COUNT
    } cov_e;

    int cov_hits [0:COV_COUNT-1];
    string cov_names [0:COV_COUNT-1] = '{
        "ADD","SUB","SLL","SLT","SLTU","XOR","SRL","SRA","OR","AND",
        "ADDI","SLTI","SLTIU","XORI","ORI","ANDI","SLLI","SRLI","SRAI",
        "LUI","AUIPC",
        "JAL","JALR",
        "BEQ","BNE","BLT","BGE","BLTU","BGEU",
        "LB","LH","LW","LBU","LHU",
        "SB","SH","SW",
        "MUL","MULH","MULHSU","MULHU",
        "DIV","DIVU","REM","REMU"
    };

    // -------------------------------------------------------------------------
    // Golden Reference RV32IM Instruction Set Simulator (ISS)
    // -------------------------------------------------------------------------
    logic [31:0] ref_rf   [0:31];
    logic [7:0]  ref_dmem [0:DMEM_BYTES-1];
    int          ref_instr_retired;

    task automatic run_golden_iss(input int max_steps, output bit ok);
        logic [31:0]        pc, next_pc, instr;
        logic [6:0]         opcode, funct7;
        logic [2:0]         funct3;
        logic [4:0]         rs1, rs2, rd;
        logic [31:0]        a, b, res, addr;
        logic [31:0]        imm_i, imm_s, imm_b, imm_u, imm_j;
        logic signed [31:0] sa32, sb32, q32, r32, s_tmp;
        logic signed [63:0] sa64, sb64, ub64_s, prod_ss, prod_su;
        logic [63:0]        ua64, ub64, prod_uu;
        bit                 write_rd, done;
        int                 step;
        begin
            for (int r = 0; r < 32; r++) ref_rf[r] = 32'd0;
            for (int m = 0; m < DMEM_BYTES; m++) ref_dmem[m] = 8'd0;

            pc                = 32'd0;
            done              = 1'b0;
            ok                = 1'b0;
            ref_instr_retired = 0;

            for (step = 0; step < max_steps && !done; step++) begin
                instr  = (pc[31:2] < IMEM_WORDS) ? imem[pc[31:2]] : 32'h0000_0013;
                opcode = instr[6:0];
                rd     = instr[11:7];
                funct3 = instr[14:12];
                rs1    = instr[19:15];
                rs2    = instr[24:20];
                funct7 = instr[31:25];

                imm_i  = {{20{instr[31]}}, instr[31:20]};
                imm_s  = {{20{instr[31]}}, instr[31:25], instr[11:7]};
                imm_b  = {{19{instr[31]}}, instr[31], instr[7], instr[30:25], instr[11:8], 1'b0};
                imm_u  = {instr[31:12], 12'd0};
                imm_j  = {{11{instr[31]}}, instr[31], instr[19:12], instr[20], instr[30:21], 1'b0};

                a        = ref_rf[rs1];
                b        = ref_rf[rs2];
                sa32     = signed'(a);
                sb32     = signed'(b);
                res      = 32'd0;
                write_rd = 1'b0;
                next_pc  = pc + 32'd4;

                case (opcode)
                    7'b0110111: begin // LUI
                        res = imm_u; write_rd = 1'b1; cov_hits[COV_LUI]++;
                    end
                    7'b0010111: begin // AUIPC
                        res = pc + imm_u; write_rd = 1'b1; cov_hits[COV_AUIPC]++;
                    end
                    7'b1101111: begin // JAL
                        res = pc + 32'd4; write_rd = 1'b1;
                        next_pc = pc + imm_j;
                        cov_hits[COV_JAL]++;
                        if (imm_j == 32'd0) done = 1'b1;
                    end
                    7'b1100111: begin // JALR
                        res = pc + 32'd4; write_rd = 1'b1;
                        next_pc = (a + imm_i) & 32'hFFFF_FFFE;
                        cov_hits[COV_JALR]++;
                    end
                    7'b1100011: begin // BRANCH
                        case (funct3)
                            3'b000: begin if (a == b)     next_pc = pc + imm_b; cov_hits[COV_BEQ]++;  end
                            3'b001: begin if (a != b)     next_pc = pc + imm_b; cov_hits[COV_BNE]++;  end
                            3'b100: begin if (sa32 < sb32)  next_pc = pc + imm_b; cov_hits[COV_BLT]++;  end
                            3'b101: begin if (sa32 >= sb32) next_pc = pc + imm_b; cov_hits[COV_BGE]++;  end
                            3'b110: begin if (a < b)      next_pc = pc + imm_b; cov_hits[COV_BLTU]++; end
                            3'b111: begin if (a >= b)     next_pc = pc + imm_b; cov_hits[COV_BGEU]++; end
                            default: ;
                        endcase
                    end
                    7'b0000011: begin // LOAD
                        addr     = (a + imm_i) & (DMEM_BYTES - 1);
                        write_rd = 1'b1;
                        case (funct3)
                            3'b000: begin // LB
                                res = {{24{ref_dmem[addr][7]}}, ref_dmem[addr]};
                                cov_hits[COV_LB]++;
                            end
                            3'b001: begin // LH
                                res = {{16{ref_dmem[(addr+1)&(DMEM_BYTES-1)][7]}},
                                       ref_dmem[(addr+1)&(DMEM_BYTES-1)], ref_dmem[addr]};
                                cov_hits[COV_LH]++;
                            end
                            3'b010: begin // LW
                                res = {ref_dmem[(addr+3)&(DMEM_BYTES-1)], ref_dmem[(addr+2)&(DMEM_BYTES-1)],
                                       ref_dmem[(addr+1)&(DMEM_BYTES-1)], ref_dmem[addr]};
                                cov_hits[COV_LW]++;
                            end
                            3'b100: begin // LBU
                                res = {24'd0, ref_dmem[addr]};
                                cov_hits[COV_LBU]++;
                            end
                            3'b101: begin // LHU
                                res = {16'd0, ref_dmem[(addr+1)&(DMEM_BYTES-1)], ref_dmem[addr]};
                                cov_hits[COV_LHU]++;
                            end
                            default: write_rd = 1'b0;
                        endcase
                    end
                    7'b0100011: begin // STORE
                        addr = (a + imm_s) & (DMEM_BYTES - 1);
                        case (funct3)
                            3'b000: begin // SB
                                ref_dmem[addr] = b[7:0];
                                cov_hits[COV_SB]++;
                            end
                            3'b001: begin // SH
                                ref_dmem[addr]                    = b[7:0];
                                ref_dmem[(addr+1)&(DMEM_BYTES-1)] = b[15:8];
                                cov_hits[COV_SH]++;
                            end
                            3'b010: begin // SW
                                ref_dmem[addr]                    = b[7:0];
                                ref_dmem[(addr+1)&(DMEM_BYTES-1)] = b[15:8];
                                ref_dmem[(addr+2)&(DMEM_BYTES-1)] = b[23:16];
                                ref_dmem[(addr+3)&(DMEM_BYTES-1)] = b[31:24];
                                cov_hits[COV_SW]++;
                                if (((a + imm_s) == TOHOST_ADDR) && (b == TOHOST_MAGIC)) begin
                                    done = 1'b1;
                                    ok   = 1'b1;
                                end
                            end
                            default: ;
                        endcase
                    end
                    7'b0010011: begin // OP-IMM
                        write_rd = 1'b1;
                        case (funct3)
                            3'b000: begin res = a + imm_i; cov_hits[COV_ADDI]++; end
                            3'b010: begin res = (sa32 < signed'(imm_i)) ? 32'd1 : 32'd0; cov_hits[COV_SLTI]++; end
                            3'b011: begin res = (a < imm_i) ? 32'd1 : 32'd0; cov_hits[COV_SLTIU]++; end
                            3'b100: begin res = a ^ imm_i; cov_hits[COV_XORI]++; end
                            3'b110: begin res = a | imm_i; cov_hits[COV_ORI]++; end
                            3'b111: begin res = a & imm_i; cov_hits[COV_ANDI]++; end
                            3'b001: begin res = a << imm_i[4:0]; cov_hits[COV_SLLI]++; end
                            3'b101: begin
                                if (funct7[5]) begin
                                    s_tmp = sa32 >>> imm_i[4:0];
                                    res   = unsigned'(s_tmp);
                                    cov_hits[COV_SRAI]++;
                                end else begin
                                    res = a >> imm_i[4:0];
                                    cov_hits[COV_SRLI]++;
                                end
                            end
                            default: write_rd = 1'b0;
                        endcase
                    end
                    7'b0110011: begin // OP (RV32I + RV32M)
                        write_rd = 1'b1;
                        if (funct7 == 7'b0000001) begin // RV32M
                            sa64    = signed'({{32{a[31]}}, a});
                            sb64    = signed'({{32{b[31]}}, b});
                            ub64_s  = signed'({32'd0, b});
                            ua64    = {32'd0, a};
                            ub64    = {32'd0, b};
                            prod_ss = sa64 * sb64;
                            prod_su = sa64 * ub64_s;
                            prod_uu = ua64 * ub64;
                            case (funct3)
                                3'b000: begin res = prod_uu[31:0];  cov_hits[COV_MUL]++;    end
                                3'b001: begin res = prod_ss[63:32]; cov_hits[COV_MULH]++;   end
                                3'b010: begin res = prod_su[63:32]; cov_hits[COV_MULHSU]++; end
                                3'b011: begin res = prod_uu[63:32]; cov_hits[COV_MULHU]++;  end
                                3'b100: begin // DIV
                                    if (b == 32'd0) res = 32'hFFFF_FFFF;
                                    else if (a == 32'h8000_0000 && b == 32'hFFFF_FFFF) res = 32'h8000_0000;
                                    else begin q32 = sa32 / sb32; res = unsigned'(q32); end
                                    cov_hits[COV_DIV]++;
                                end
                                3'b101: begin // DIVU
                                    res = (b == 32'd0) ? 32'hFFFF_FFFF : (a / b);
                                    cov_hits[COV_DIVU]++;
                                end
                                3'b110: begin // REM
                                    if (b == 32'd0) res = a;
                                    else if (a == 32'h8000_0000 && b == 32'hFFFF_FFFF) res = 32'd0;
                                    else begin r32 = sa32 % sb32; res = unsigned'(r32); end
                                    cov_hits[COV_REM]++;
                                end
                                3'b111: begin // REMU
                                    res = (b == 32'd0) ? a : (a % b);
                                    cov_hits[COV_REMU]++;
                                end
                            endcase
                        end else begin // RV32I R-type
                            case (funct3)
                                3'b000: begin
                                    if (funct7[5]) begin res = a - b; cov_hits[COV_SUB]++; end
                                    else           begin res = a + b; cov_hits[COV_ADD]++; end
                                end
                                3'b001: begin res = a << b[4:0]; cov_hits[COV_SLL]++; end
                                3'b010: begin res = (sa32 < sb32) ? 32'd1 : 32'd0; cov_hits[COV_SLT]++; end
                                3'b011: begin res = (a < b) ? 32'd1 : 32'd0; cov_hits[COV_SLTU]++; end
                                3'b100: begin res = a ^ b; cov_hits[COV_XOR]++; end
                                3'b101: begin
                                    if (funct7[5]) begin
                                        s_tmp = sa32 >>> b[4:0];
                                        res   = unsigned'(s_tmp);
                                        cov_hits[COV_SRA]++;
                                    end else begin
                                        res = a >> b[4:0];
                                        cov_hits[COV_SRL]++;
                                    end
                                end
                                3'b110: begin res = a | b; cov_hits[COV_OR]++; end
                                3'b111: begin res = a & b; cov_hits[COV_AND]++; end
                            endcase
                        end
                    end
                    default: ;
                endcase

                if (write_rd && (rd != 5'd0))
                    ref_rf[rd] = res;
                ref_rf[0] = 32'd0;

                pc = next_pc;
                ref_instr_retired++;
            end
        end
    endtask

    // -------------------------------------------------------------------------
    // Inline RV32IM Assembler + Label Patching Engine
    // -------------------------------------------------------------------------
    int asm_idx;

    task automatic emit(input logic [31:0] instr);
        imem[asm_idx] = instr;
        asm_idx++;
    endtask

    function automatic int cur_idx();
        return asm_idx;
    endfunction

    function automatic logic [31:0] enc_r(input logic [6:0] f7, input logic [4:0] rs2,
                                          input logic [4:0] rs1, input logic [2:0] f3,
                                          input logic [4:0] rd);
        return {f7, rs2, rs1, f3, rd, 7'b0110011};
    endfunction

    function automatic logic [31:0] enc_i(input logic [11:0] imm, input logic [4:0] rs1,
                                          input logic [2:0] f3, input logic [4:0] rd,
                                          input logic [6:0] op);
        return {imm, rs1, f3, rd, op};
    endfunction

    function automatic logic [31:0] enc_s(input logic [11:0] imm, input logic [4:0] rs2,
                                          input logic [4:0] rs1, input logic [2:0] f3);
        return {imm[11:5], rs2, rs1, f3, imm[4:0], 7'b0100011};
    endfunction

    function automatic logic [31:0] enc_b(input int offset_bytes, input logic [4:0] rs2,
                                          input logic [4:0] rs1, input logic [2:0] f3);
        logic [12:0] imm;
        imm = offset_bytes[12:0];
        return {imm[12], imm[10:5], rs2, rs1, f3, imm[4:1], imm[11], 7'b1100011};
    endfunction

    function automatic logic [31:0] enc_u(input logic [19:0] imm20, input logic [4:0] rd,
                                          input logic [6:0] op);
        return {imm20, rd, op};
    endfunction

    function automatic logic [31:0] enc_j(input int offset_bytes, input logic [4:0] rd);
        logic [20:0] imm;
        imm = offset_bytes[20:0];
        return {imm[20], imm[10:1], imm[11], imm[19:12], rd, 7'b1101111};
    endfunction

    task automatic e_nop();                                              emit(32'h0000_0013); endtask
    task automatic e_add   (int rd, int rs1, int rs2);                   emit(enc_r(7'h00, rs2[4:0], rs1[4:0], 3'h0, rd[4:0])); endtask
    task automatic e_sub   (int rd, int rs1, int rs2);                   emit(enc_r(7'h20, rs2[4:0], rs1[4:0], 3'h0, rd[4:0])); endtask
    task automatic e_sll   (int rd, int rs1, int rs2);                   emit(enc_r(7'h00, rs2[4:0], rs1[4:0], 3'h1, rd[4:0])); endtask
    task automatic e_slt   (int rd, int rs1, int rs2);                   emit(enc_r(7'h00, rs2[4:0], rs1[4:0], 3'h2, rd[4:0])); endtask
    task automatic e_sltu  (int rd, int rs1, int rs2);                   emit(enc_r(7'h00, rs2[4:0], rs1[4:0], 3'h3, rd[4:0])); endtask
    task automatic e_xor   (int rd, int rs1, int rs2);                   emit(enc_r(7'h00, rs2[4:0], rs1[4:0], 3'h4, rd[4:0])); endtask
    task automatic e_srl   (int rd, int rs1, int rs2);                   emit(enc_r(7'h00, rs2[4:0], rs1[4:0], 3'h5, rd[4:0])); endtask
    task automatic e_sra   (int rd, int rs1, int rs2);                   emit(enc_r(7'h20, rs2[4:0], rs1[4:0], 3'h5, rd[4:0])); endtask
    task automatic e_or    (int rd, int rs1, int rs2);                   emit(enc_r(7'h00, rs2[4:0], rs1[4:0], 3'h6, rd[4:0])); endtask
    task automatic e_and   (int rd, int rs1, int rs2);                   emit(enc_r(7'h00, rs2[4:0], rs1[4:0], 3'h7, rd[4:0])); endtask

    task automatic e_mul   (int rd, int rs1, int rs2);                   emit(enc_r(7'h01, rs2[4:0], rs1[4:0], 3'h0, rd[4:0])); endtask
    task automatic e_mulh  (int rd, int rs1, int rs2);                   emit(enc_r(7'h01, rs2[4:0], rs1[4:0], 3'h1, rd[4:0])); endtask
    task automatic e_mulhsu(int rd, int rs1, int rs2);                   emit(enc_r(7'h01, rs2[4:0], rs1[4:0], 3'h2, rd[4:0])); endtask
    task automatic e_mulhu (int rd, int rs1, int rs2);                   emit(enc_r(7'h01, rs2[4:0], rs1[4:0], 3'h3, rd[4:0])); endtask
    task automatic e_div   (int rd, int rs1, int rs2);                   emit(enc_r(7'h01, rs2[4:0], rs1[4:0], 3'h4, rd[4:0])); endtask
    task automatic e_divu  (int rd, int rs1, int rs2);                   emit(enc_r(7'h01, rs2[4:0], rs1[4:0], 3'h5, rd[4:0])); endtask
    task automatic e_rem   (int rd, int rs1, int rs2);                   emit(enc_r(7'h01, rs2[4:0], rs1[4:0], 3'h6, rd[4:0])); endtask
    task automatic e_remu  (int rd, int rs1, int rs2);                   emit(enc_r(7'h01, rs2[4:0], rs1[4:0], 3'h7, rd[4:0])); endtask

    task automatic e_addi  (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h0, rd[4:0], 7'b0010011)); endtask
    task automatic e_slti  (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h2, rd[4:0], 7'b0010011)); endtask
    task automatic e_sltiu (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h3, rd[4:0], 7'b0010011)); endtask
    task automatic e_xori  (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h4, rd[4:0], 7'b0010011)); endtask
    task automatic e_ori   (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h6, rd[4:0], 7'b0010011)); endtask
    task automatic e_andi  (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h7, rd[4:0], 7'b0010011)); endtask
    task automatic e_slli  (int rd, int rs1, int sh);                    emit(enc_i({7'h00, sh[4:0]}, rs1[4:0], 3'h1, rd[4:0], 7'b0010011)); endtask
    task automatic e_srli  (int rd, int rs1, int sh);                    emit(enc_i({7'h00, sh[4:0]}, rs1[4:0], 3'h5, rd[4:0], 7'b0010011)); endtask
    task automatic e_srai  (int rd, int rs1, int sh);                    emit(enc_i({7'h20, sh[4:0]}, rs1[4:0], 3'h5, rd[4:0], 7'b0010011)); endtask

    task automatic e_lui   (int rd, logic [19:0] imm20);                 emit(enc_u(imm20, rd[4:0], 7'b0110111)); endtask
    task automatic e_auipc (int rd, logic [19:0] imm20);                 emit(enc_u(imm20, rd[4:0], 7'b0010111)); endtask

    task automatic e_lb    (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h0, rd[4:0], 7'b0000011)); endtask
    task automatic e_lh    (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h1, rd[4:0], 7'b0000011)); endtask
    task automatic e_lw    (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h2, rd[4:0], 7'b0000011)); endtask
    task automatic e_lbu   (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h4, rd[4:0], 7'b0000011)); endtask
    task automatic e_lhu   (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h5, rd[4:0], 7'b0000011)); endtask

    task automatic e_sb    (int rs2, int rs1, int imm);                  emit(enc_s(imm[11:0], rs2[4:0], rs1[4:0], 3'h0)); endtask
    task automatic e_sh    (int rs2, int rs1, int imm);                  emit(enc_s(imm[11:0], rs2[4:0], rs1[4:0], 3'h1)); endtask
    task automatic e_sw    (int rs2, int rs1, int imm);                  emit(enc_s(imm[11:0], rs2[4:0], rs1[4:0], 3'h2)); endtask

    task automatic e_jal   (int rd, int off_bytes);                      emit(enc_j(off_bytes, rd[4:0])); endtask
    task automatic e_jalr  (int rd, int rs1, int imm);                   emit(enc_i(imm[11:0], rs1[4:0], 3'h0, rd[4:0], 7'b1100111)); endtask

    task automatic e_beq   (int rs1, int rs2, int off_bytes);            emit(enc_b(off_bytes, rs2[4:0], rs1[4:0], 3'h0)); endtask
    task automatic e_bne   (int rs1, int rs2, int off_bytes);            emit(enc_b(off_bytes, rs2[4:0], rs1[4:0], 3'h1)); endtask
    task automatic e_blt   (int rs1, int rs2, int off_bytes);            emit(enc_b(off_bytes, rs2[4:0], rs1[4:0], 3'h4)); endtask
    task automatic e_bge   (int rs1, int rs2, int off_bytes);            emit(enc_b(off_bytes, rs2[4:0], rs1[4:0], 3'h5)); endtask
    task automatic e_bltu  (int rs1, int rs2, int off_bytes);            emit(enc_b(off_bytes, rs2[4:0], rs1[4:0], 3'h6)); endtask
    task automatic e_bgeu  (int rs1, int rs2, int off_bytes);            emit(enc_b(off_bytes, rs2[4:0], rs1[4:0], 3'h7)); endtask

    // Clear IMEM and emit architectural x1..x31 zero-init (keeps unreset RF clean between suites)
    task automatic prog_clear();
        for (int i = 0; i < IMEM_WORDS; i++) imem[i] = 32'h0000_0013;
        asm_idx = 0;
        for (int r = 1; r < 32; r++) e_addi(r, 0, 0);
        e_nop(); e_nop(); e_nop();
    endtask

    function automatic int reserve_slot();
        int idx;
        idx = asm_idx;
        imem[asm_idx] = 32'h0000_0013;
        asm_idx++;
        return idx;
    endfunction

    task automatic patch_br(input int at_idx, input int target_idx,
                            input int rs1, input int rs2, input logic [2:0] f3);
        imem[at_idx] = enc_b((target_idx - at_idx) * 4, rs2[4:0], rs1[4:0], f3);
    endtask

    task automatic patch_jal(input int at_idx, input int target_idx, input int rd);
        imem[at_idx] = enc_j((target_idx - at_idx) * 4, rd[4:0]);
    endtask

    task automatic e_li(input int rd, input logic [31:0] val);
        logic [19:0] hi;
        logic [11:0] lo;
        int          lo_s;
        begin
            lo   = val[11:0];
            lo_s = int'(signed'({{20{lo[11]}}, lo}));
            hi   = val[31:12] + {19'd0, val[11]};
            if (hi != 20'd0) begin
                e_lui(rd, hi);
                if (lo != 12'd0) e_addi(rd, rd, lo_s);
            end else begin
                e_addi(rd, 0, lo_s);
            end
        end
    endtask

    task automatic e_done();
        begin
            e_li(30, TOHOST_ADDR);
            e_li(31, TOHOST_MAGIC);
            e_sw(31, 30, 0);
            for (int k = 0; k < 8; k++) e_nop();
            e_jal(0, 0);
        end
    endtask

    // -------------------------------------------------------------------------
    // Test Runner & Automated Golden Comparator (Registers + Full DMEM)
    // -------------------------------------------------------------------------
    int total_tests, passed_tests, failed_tests;

    task automatic run_and_check(input string test_name, input int max_cycles);
        bit          iss_ok;
        int          reg_mismatches;
        int          mem_mismatches;
        int          prev_xz;
        logic [31:0] ref_word, dut_word;
        begin
            total_tests++;
            prev_xz = xz_errors;

            // 1. Run Golden ISS on loaded IMEM
            run_golden_iss(max_cycles * 2, iss_ok);
            if (!iss_ok) begin
                $display("[FAIL] %-44s | Golden ISS did not reach TOHOST!", test_name);
                failed_tests++;
                return;
            end

            // 2. Assert reset, zero real DMEM & shadow RF cleanly (no race!)
            test_active = 1'b0;
            reset       = RESET_ACTIVE_HIGH ? 1'b1 : 1'b0;
            for (int r = 0; r < 32; r++)          shadow_rf[r]    = 32'd0;
            for (int w = 0; w < DMEM_WORDS; w++)  u_dmem.dmem[w]  = 32'd0;
            repeat (5) @(posedge clk);
            @(negedge clk);
            #1;
            reset       = RESET_ACTIVE_HIGH ? 1'b0 : 1'b1;
            test_active = 1'b1;

            // 3. Run DUT until TOHOST or Watchdog Timeout
            while (!tohost_hit && (cycle_cnt < max_cycles)) begin
                @(posedge clk);
            end

            // Drain pipeline cleanly after TOHOST
            if (tohost_hit) repeat (8) @(posedge clk);
            test_active = 1'b0;

            if (!tohost_hit) begin
                $display("[FAIL] %-44s | TIMEOUT after %0d cycles (PC=%h)",
                         test_name, cycle_cnt, dut.pc_if.out.pc);
                failed_tests++;
                return;
            end

            // 4. Compare All 32 Architectural Registers
            reg_mismatches = 0;
            for (int r = 0; r < 32; r++) begin
                if (shadow_rf[r] !== ref_rf[r]) begin
                    if (reg_mismatches == 0)
                        $display("  --- Register Mismatches in %s ---", test_name);
                    $display("    x%02d : DUT = 0x%08h (%0d)  |  REF = 0x%08h (%0d)",
                             r, shadow_rf[r], $signed(shadow_rf[r]), ref_rf[r], $signed(ref_rf[r]));
                    reg_mismatches++;
                end
            end

            // 5. Compare All 256 Words of Real `u_dmem.dmem` Against Golden ISS
            mem_mismatches = 0;
            for (int w = 0; w < DMEM_WORDS; w++) begin
                ref_word = {ref_dmem[w*4 + 3], ref_dmem[w*4 + 2], ref_dmem[w*4 + 1], ref_dmem[w*4 + 0]};
                dut_word = u_dmem.dmem[w];
                if (dut_word !== ref_word) begin
                    if (mem_mismatches == 0)
                        $display("  --- DMEM Mismatches in %s ---", test_name);
                    if (mem_mismatches < 10)
                        $display("    dmem[%03d] (0x%03h) : DUT = 0x%08h  |  REF = 0x%08h",
                                 w, w * 4, dut_word, ref_word);
                    mem_mismatches++;
                end
            end

            if ((reg_mismatches == 0) && (mem_mismatches == 0) && (xz_errors == prev_xz)) begin
                $display("[PASS] %-44s | cycles=%-5d | retired=%-4d | CPI=%0.2f",
                         test_name, cycle_cnt, ref_instr_retired,
                         (ref_instr_retired > 0) ? (real'(cycle_cnt)/real'(ref_instr_retired)) : 0.0);
                passed_tests++;
            end else begin
                $display("[FAIL] %-44s | reg_err=%0d mem_err=%0d xz_err=%0d",
                         test_name, reg_mismatches, mem_mismatches, xz_errors - prev_xz);
                failed_tests++;
            end
        end
    endtask

    // =========================================================================
    // SUITE 01: x0 Hardwired-Zero Immutability + x0 Forwarding Trap
    // =========================================================================
    task automatic suite_01_x0_immutability();
        int skip_lbl;
        begin
            prog_clear();
            e_li(1, 32'hDEAD_BEEF);
            e_li(2, 32'h0000_0040);
            e_sw(1, 2, 0);

            e_addi (0, 1, 123);
            e_add  (3, 0, 0);
            e_lui  (0, 20'hABCDE);
            e_auipc(0, 20'h12345);
            e_lw   (0, 2, 0);
            e_add  (4, 0, 1);
            e_mul  (0, 1, 1);
            e_div  (0, 1, 2);
            skip_lbl = reserve_slot();
            e_addi (5, 0, 99);
            patch_jal(skip_lbl, cur_idx(), 0);
            e_addi (6, 0, 0);
            e_or   (7, 0, 0);
            e_done();
            run_and_check("01_x0_Immutability_and_x0_Forwarding", 1500);
        end
    endtask

    // =========================================================================
    // SUITE 02: RV32I R-Type Exhaustive Edge Cases
    // =========================================================================
    task automatic suite_02_rv32i_rtype();
        begin
            prog_clear();
            e_li(1, 32'h7FFF_FFFF);
            e_li(2, 32'h8000_0000);
            e_li(3, 32'hFFFF_FFFF);
            e_li(4, 32'h0000_0001);
            e_li(5, 32'h0000_0000);
            e_li(6, 32'hAAAA_5555);
            e_li(7, 32'h5555_AAAA);
            e_li(8, 32'h0000_0025);
            e_li(9, 32'h0000_001F);

            e_add (10, 1, 4);
            e_sub (11, 2, 4);
            e_sub (12, 5, 4);
            e_sll (13, 4, 9);
            e_sll (14, 6, 8);
            e_srl (15, 2, 9);
            e_sra (16, 2, 9);
            e_sra (17, 1, 9);
            e_sra (18, 2, 8);
            e_slt (19, 2, 1);
            e_slt (20, 1, 2);
            e_sltu(21, 2, 1);
            e_sltu(22, 1, 2);
            e_slt (23, 3, 5);
            e_sltu(24, 3, 5);
            e_xor (25, 6, 7);
            e_or  (26, 6, 3);
            e_and (27, 6, 7);
            e_srl (28, 3, 5);
            e_sra (29, 3, 5);
            e_done();
            run_and_check("02_RV32I_R_Type_Exhaustive", 1500);
        end
    endtask

    // =========================================================================
    // SUITE 03: RV32I I-Type ALU + LUI + AUIPC
    // =========================================================================
    task automatic suite_03_rv32i_itype_utype();
        begin
            prog_clear();
            e_li(1, 32'h8000_0000);
            e_li(2, 32'h0000_07FF);
            e_li(3, 32'hFFFF_F800);

            e_addi (4,  0,  2047);
            e_addi (5,  0, -2048);
            e_addi (6,  5,  2047);
            e_slti (7,  1,  0);
            e_slti (8,  2, -1);
            e_sltiu(9,  2, -1);
            e_sltiu(10, 6, -1);
            e_xori (11, 2, -1);
            e_ori  (12, 0, -2048);
            e_andi (13, 1, -1);
            e_slli (14, 2, 20);
            e_srli (15, 1, 31);
            e_srai (16, 1, 31);
            e_srai (17, 1, 4);
            e_srli (18, 1, 0);
            e_slli (19, 2, 0);

            e_lui  (20, 20'hABCDE);
            e_lui  (21, 20'h00000);
            e_auipc(22, 20'h00000);
            e_nop(); e_nop(); e_nop();
            e_auipc(23, 20'h00010);
            e_nop(); e_nop(); e_nop();
            e_auipc(24, 20'hFFFFF);
            e_done();
            run_and_check("03_RV32I_I_Type_and_LUI_AUIPC", 1500);
        end
    endtask

    // =========================================================================
    // SUITE 04: Load & Store Sub-Word Alignment & Sign/Zero Extension
    // =========================================================================
    task automatic suite_04_load_store();
        begin
            prog_clear();
            e_li(1, 32'h0000_0100);
            e_li(2, 32'h81A2_73F4);
            e_sw(2, 1, 0);
            e_nop(); e_nop();

            e_lw (3,  1, 0);
            e_lb (4,  1, 0);
            e_lbu(5,  1, 0);
            e_lb (6,  1, 1);
            e_lbu(7,  1, 1);
            e_lb (8,  1, 2);
            e_lbu(9,  1, 2);
            e_lb (10, 1, 3);
            e_lbu(11, 1, 3);

            e_lh (12, 1, 0);
            e_lhu(13, 1, 0);
            e_lh (14, 1, 2);
            e_lhu(15, 1, 2);

            // Partial byte overwrites (checks byte-lane preservation in dmem_riscv)
            e_li(16, 32'h1122_3344);
            e_sw(16, 1, 16);
            e_li(17, 32'h0000_00AA);
            e_sb(17, 1, 16);
            e_li(18, 32'h0000_00BB);
            e_sb(18, 1, 18);
            e_lw(19, 1, 16);

            // Partial halfword overwrites
            e_sw(16, 1, 20);
            e_li(20, 32'h0000_CDEF);
            e_sh(20, 1, 22);
            e_lw(21, 1, 20);

            // Negative store/load offset
            e_li(22, 32'h0000_0120);
            e_lw(23, 22, -16);
            e_li(24, 32'h5A5A_A5A5);
            e_sw(24, 22, -4);
            e_lw(25, 1, 28);
            e_done();
            run_and_check("04_Load_Store_Byte_Half_Word_SignExt", 1500);
        end
    endtask

    // =========================================================================
    // SUITE 05: All 6 Branches (Taken, Not-Taken, Signed/Unsigned, Backward, Flush)
    // =========================================================================
    task automatic suite_05_branches();
        int b1, b2, b3, b4, b5, b6, loop_start, loop_br;
        begin
            prog_clear();
            e_li(1, 32'h0000_0005);
            e_li(2, 32'h0000_0005);
            e_li(3, 32'hFFFF_FFFF);
            e_li(4, 32'h0000_0001);
            e_li(5, 32'h8000_0000);
            e_li(6, 32'h7FFF_FFFF);
            e_li(10, 0);
            e_li(11, 0);

            b1 = reserve_slot();
            e_addi(11, 11, 1);
            e_addi(11, 11, 2);
            patch_br(b1, cur_idx(), 1, 2, 3'h0);
            e_ori(10, 10, 1);

            e_beq(1, 4, 12);
            e_ori(10, 10, 2);

            b2 = reserve_slot();
            e_addi(11, 11, 4);
            patch_br(b2, cur_idx(), 1, 4, 3'h1);
            e_ori(10, 10, 4);

            e_bne(1, 2, 12);
            e_ori(10, 10, 8);

            e_blt(6, 5, 12);
            e_ori(10, 10, 16);
            b3 = reserve_slot();
            e_addi(11, 11, 8);
            patch_br(b3, cur_idx(), 3, 4, 3'h4);
            e_ori(10, 10, 32);

            e_bge(5, 6, 12);
            e_ori(10, 10, 64);
            b4 = reserve_slot();
            e_addi(11, 11, 16);
            patch_br(b4, cur_idx(), 1, 2, 3'h5);
            e_ori(10, 10, 128);

            e_bltu(3, 4, 12);
            e_ori(10, 10, 256);
            b5 = reserve_slot();
            e_addi(11, 11, 32);
            patch_br(b5, cur_idx(), 4, 3, 3'h6);
            e_ori(10, 10, 512);

            e_bgeu(6, 5, 12);
            e_ori(10, 10, 1024);
            b6 = reserve_slot();
            e_addi(11, 11, 64);
            patch_br(b6, cur_idx(), 5, 6, 3'h7);

            e_li(12, 10);
            e_li(13, 0);
            loop_start = cur_idx();
            e_add (13, 13, 12);
            e_addi(12, 12, -1);
            loop_br = reserve_slot();
            patch_br(loop_br, loop_start, 12, 0, 3'h1);

            e_done();
            run_and_check("05_All_6_Branches_Signed_Unsigned_Flush", 1500);
        end
    endtask

    // =========================================================================
    // SUITE 06: JAL, JALR (LSB Clearing, rd==rs1, Subroutine Return, Flush)
    // =========================================================================
    task automatic suite_06_jumps();
        int j_call1, sub_entry, j_done;
        int target_odd_idx, j_after_odd;
        begin
            prog_clear();
            e_li(10, 0);
            e_li(11, 0);

            j_call1 = reserve_slot();
            e_addi(10, 10, 100);

            j_after_odd    = reserve_slot();
            target_odd_idx = cur_idx();
            e_addi(10, 10, 77);
            j_done         = reserve_slot();

            patch_jal(j_after_odd, cur_idx(), 0);
            e_li(5, (target_odd_idx * 4) + 1);
            e_nop(); e_nop(); e_nop();
            e_jalr(5, 5, 0);
            e_addi(11, 11, 99);

            sub_entry = cur_idx();
            e_addi(10, 10, 23);
            e_nop(); e_nop();
            e_jalr(0, 1, 0);
            e_addi(11, 11, 55);

            patch_jal(j_call1, sub_entry, 1);
            patch_jal(j_done, cur_idx(), 0);
            e_done();
            run_and_check("06_JAL_JALR_LSB_Clear_rd_eq_rs1_Subroutine", 1500);
        end
    endtask

    // =========================================================================
    // SUITE 07: RV32M Multiplication Exhaustive
    // =========================================================================
    task automatic suite_07_rv32m_mul();
        begin
            prog_clear();
            e_li(1, 32'h0000_0000);
            e_li(2, 32'h0000_0001);
            e_li(3, 32'hFFFF_FFFF);
            e_li(4, 32'h7FFF_FFFF);
            e_li(5, 32'h8000_0000);
            e_li(6, 32'h1234_5678);
            e_li(7, 32'h9ABC_DEF1);

            e_mul   (8,  6, 7);
            e_mul   (9,  5, 3);
            e_mul   (10, 4, 4);
            e_mul   (11, 6, 1);

            e_mulh  (12, 5, 5);
            e_mulh  (13, 5, 3);
            e_mulh  (14, 4, 4);
            e_mulh  (15, 6, 7);
            e_mulh  (16, 3, 3);

            e_mulhsu(17, 3, 3);
            e_mulhsu(18, 5, 5);
            e_mulhsu(19, 4, 3);
            e_mulhsu(20, 7, 6);
            e_mulhsu(21, 6, 7);

            e_mulhu (22, 3, 3);
            e_mulhu (23, 5, 5);
            e_mulhu (24, 6, 7);
            e_mulhu (25, 3, 2);
            e_mulhu (26, 3, 1);

            e_done();
            run_and_check("07_RV32M_MUL_MULH_MULHSU_MULHU_Corners", 3000);
        end
    endtask

    // =========================================================================
    // SUITE 08: RV32M Division & Remainder Exhaustive
    // =========================================================================
    task automatic suite_08_rv32m_div_rem();
        begin
            prog_clear();
            e_li(1, 32'h0000_0000);
            e_li(2, 32'hFFFF_FFFF);
            e_li(3, 32'h8000_0000);
            e_li(4, 32'h0000_0007);
            e_li(5, 32'hFFFF_FFF9);
            e_li(6, 32'h0000_0002);
            e_li(7, 32'hFFFF_FFFE);
            e_li(8, 32'h0000_0003);
            e_li(9, 32'h7FFF_FFFF);

            e_div (10, 4, 1);
            e_div (11, 5, 1);
            e_divu(12, 4, 1);
            e_rem (13, 5, 1);
            e_remu(14, 3, 1);

            e_div (15, 3, 2);
            e_rem (16, 3, 2);

            e_div (17, 4, 6);
            e_rem (18, 4, 6);
            e_div (19, 5, 6);
            e_rem (20, 5, 6);
            e_div (21, 4, 7);
            e_rem (22, 4, 7);
            e_div (23, 5, 7);
            e_rem (24, 5, 7);

            e_divu(25, 2, 6);
            e_remu(26, 2, 8);
            e_divu(27, 2, 3);
            e_remu(28, 2, 3);
            e_divu(29, 9, 3);

            e_done();
            run_and_check("08_RV32M_DIV_DIVU_REM_REMU_Spec_Corners", 4000);
        end
    endtask

    // =========================================================================
    // SUITE 09: Pipeline Data Hazard & Forwarding Torture Matrix
    // =========================================================================
    task automatic suite_09_data_hazards();
        int j_link_test, jalr_target, lw_jalr_target;
        begin
            prog_clear();
            e_li(20, 32'h0000_0180);

            // 1. Back-to-back EX->EX forwarding chain
            e_addi(1, 0, 10);
            e_addi(1, 1, 5);
            e_add (2, 1, 1);

            // 2. MEM->EX priority over WB->EX
            e_addi(3, 0, 100);
            e_addi(3, 0, 200);
            e_addi(4, 3, 1);

            // 3. WB->ID bypass
            e_addi(5, 0, 77);
            e_nop();
            e_nop();
            e_addi(6, 5, 3);

            // 4. Load-Use Stalls (rs1, rs2, store data)
            e_li  (7, 32'h0000_002A);
            e_sw  (7, 20, 0);
            e_lw  (8, 20, 0);
            e_addi(9, 8, 8);
            e_lw  (10, 20, 0);
            e_sub (11, 9, 10);
            e_lw  (12, 20, 0);
            e_sw  (12, 20, 4);
            e_lw  (13, 20, 4);

            // 5. ALU -> immediate Store-data forwarding
            e_addi(14, 0, 555);
            e_sw  (14, 20, 8);
            e_lw  (15, 20, 8);

            // 6. AUIPC immediate-use hazard (distance 1)
            e_auipc(16, 20'h00001);
            e_addi (17, 16, 4);

            // 7. JAL immediate-use of link register
            j_link_test = reserve_slot();
            patch_jal(j_link_test, cur_idx(), 18);
            e_addi(19, 18, 0);

            // 8. ADDI -> JALR back-to-back RAW hazard (fixed +3 target!)
            jalr_target = cur_idx() + 3;
            e_addi(21, 0, jalr_target * 4);
            e_jalr(22, 21, 0);
            e_addi(23, 0, 999);       // Poison (skipped)
            e_addi(24, 0, 123);       // Landing instruction!

            // 9. LW -> JALR back-to-back RAW hazard
            lw_jalr_target = cur_idx() + 5;
            e_addi(25, 0, lw_jalr_target * 4);
            e_sw  (25, 20, 12);
            e_lw  (26, 20, 12);
            e_jalr(27, 26, 0);
            e_addi(23, 23, 888);      // Poison (skipped)
            e_addi(24, 24, 1);        // Landing instruction!

            e_done();
            run_and_check("09_Data_Hazards_Forwarding_AUIPC_JALR", 2500);
        end
    endtask

    // =========================================================================
    // SUITE 10: Control Hazards & MDU Stall Microarchitecture Torture
    // =========================================================================
    task automatic suite_10_control_and_mdu_torture();
        int br_vs_jal, br_vs_sw, br_vs_div, bad_jal_target, skip_bad;
        begin
            prog_clear();
            e_li(1, 32'h0000_01C0);
            e_li(2, 100);
            e_li(3, 7);
            e_li(4, 0);
            e_sw(4, 1, 0);

            // 1. Taken Branch in EX vs. JAL in ID (Branch MUST win!)
            br_vs_jal      = reserve_slot();
            bad_jal_target = reserve_slot();
            e_addi(4, 4, 1);
            patch_br(br_vs_jal, cur_idx(), 2, 2, 3'h0);
            e_addi(5, 0, 11);

            // 2. Taken Branch immediately followed by SW (Flushed SW must not write DMEM!)
            br_vs_sw = reserve_slot();
            e_sw  (2, 1, 0);
            e_addi(4, 4, 2);
            patch_br(br_vs_sw, cur_idx(), 2, 2, 3'h0);
            e_lw  (6, 1, 0);

            // 3. Taken Branch immediately followed by DIV
            br_vs_div = reserve_slot();
            e_div (4, 2, 3);
            patch_br(br_vs_div, cur_idx(), 2, 2, 3'h0);

            // 4. Older SW draining ahead of stalling DIV
            e_li  (7, 32'h0000_ABCD);
            e_sw  (7, 1, 4);
            e_div (8, 2, 3);
            e_lw  (9, 1, 4);

            // 5. LW -> DIV (Load-use into MDU)
            e_sw  (3, 1, 8);
            e_lw  (10, 1, 8);
            e_div (11, 2, 10);
            e_rem (12, 2, 10);

            // 6. Back-to-back dependent MDU/ALU chain
            e_mul (13, 11, 12);
            e_add (14, 13, 11);
            e_mul (15, 14, 12);
            e_div (16, 15, 3);

            skip_bad = reserve_slot();
            patch_jal(bad_jal_target, cur_idx(), 25);
            e_addi(4, 4, 777);
            patch_jal(skip_bad, cur_idx(), 0);

            e_done();
            run_and_check("10_Control_Flush_and_MDU_Stall_Torture", 4000);
        end
    endtask

    // =========================================================================
    // SUITE 11: Real-World Algorithmic Integration Benchmarks
    // =========================================================================
    task automatic suite_11_benchmarks();
        int lbl_fib, br_fib, lbl_fac, br_fac;
        int lbl_outer, lbl_inner, br_noswap, br_inner, br_outer;
        int lbl_gcd, br_gcd;
        begin
            // 11a. Fibonacci(15), Factorial(10), Euclidean GCD(1071, 462)
            prog_clear();
            e_li(1, 0);
            e_li(2, 1);
            e_li(3, 15);
            lbl_fib = cur_idx();
            e_add (4, 1, 2);
            e_addi(1, 2, 0);
            e_addi(2, 4, 0);
            e_addi(3, 3, -1);
            br_fib = reserve_slot();
            patch_br(br_fib, lbl_fib, 3, 0, 3'h1);

            e_li(5, 1);
            e_li(6, 10);
            lbl_fac = cur_idx();
            e_mul (5, 5, 6);
            e_addi(6, 6, -1);
            br_fac = reserve_slot();
            patch_br(br_fac, lbl_fac, 6, 0, 3'h1);

            e_li(7, 1071);
            e_li(8, 462);
            lbl_gcd = cur_idx();
            e_remu(9, 7, 8);
            e_addi(7, 8, 0);
            e_addi(8, 9, 0);
            br_gcd = reserve_slot();
            patch_br(br_gcd, lbl_gcd, 8, 0, 3'h1);
            e_done();
            run_and_check("11a_Benchmark_Fib15_Fact10_EuclideanGCD", 5000);

            // 11b. Signed 8-Element Bubble Sort in DMEM
            prog_clear();
            e_li(1, 32'h0000_0200);
            e_li(10, 32'd42);          e_sw(10, 1,  0);
            e_li(10, 32'hFFFF_FFEF);   e_sw(10, 1,  4); // -17
            e_li(10, 32'd0);           e_sw(10, 1,  8);
            e_li(10, 32'd1024);        e_sw(10, 1, 12);
            e_li(10, 32'hFFFF_F800);   e_sw(10, 1, 16); // -2048
            e_li(10, 32'd7);           e_sw(10, 1, 20);
            e_li(10, 32'hFFFF_FFFF);   e_sw(10, 1, 24); // -1
            e_li(10, 32'd100);         e_sw(10, 1, 28);

            e_li(2, 7);
            lbl_outer = cur_idx();
            e_li(3, 0);
            lbl_inner = cur_idx();
            e_slli(4, 3, 2);
            e_add (5, 1, 4);
            e_lw  (6, 5, 0);
            e_lw  (7, 5, 4);
            br_noswap = reserve_slot();
            e_sw  (7, 5, 0);
            e_sw  (6, 5, 4);
            patch_br(br_noswap, cur_idx(), 7, 6, 3'h5); // BGE b, a -> skip swap

            e_addi(3, 3, 1);
            br_inner = reserve_slot();
            patch_br(br_inner, lbl_inner, 3, 2, 3'h4);
            e_addi(2, 2, -1);
            br_outer = reserve_slot();
            patch_br(br_outer, lbl_outer, 2, 0, 3'h1);

            for (int i = 0; i < 8; i++) e_lw(11 + i, 1, i * 4);
            e_done();
            run_and_check("11b_Benchmark_Signed_Bubble_Sort_DMEM", 8000);
        end
    endtask

    // =========================================================================
    // SUITE 12: Constrained-Random RV32IM Stress Fuzzer (2,400+ Instructions)
    // =========================================================================
    int rng_state;

    function automatic int next_rand();
        logic [31:0] x;
        x = unsigned'(rng_state);
        x ^= (x << 13);
        x ^= (x >> 17);
        x ^= (x << 5);
        rng_state = int'(x);
        return int'(x & 32'h7FFF_FFFF);
    endfunction

    task automatic suite_12_random_fuzzer();
        logic [31:0] seeds [0:11] = '{
            32'h0000_0000, 32'h0000_0001, 32'hFFFF_FFFF, 32'h7FFF_FFFF,
            32'h8000_0000, 32'h0000_0007, 32'hFFFF_FFF9, 32'hAAAA_5555,
            32'h1234_5678, 32'h0000_001F, 32'h0000_0020, 32'h8000_0001
        };
        int          recent_rd [0:2];
        int          op_cat, sub_op, rd, rs1, rs2, imm, off_w, max_fwd, skip_w, rtmp;
        logic [19:0] uimm;
        string       name;
        begin
            rng_state = RAND_SEED;

            for (int p = 0; p < NUM_RAND_PROGS; p++) begin
                prog_clear();

                // Scratchpad: 64 bytes at 0x300..0x33F (words 192..207, safe from TOHOST 0x3FC)
                e_li(28, 32'h0000_0300);

                for (int w = 0; w < 16; w++) begin
                    e_li(1, seeds[(w + p) % 12] ^ (w * 32'h0101_0101));
                    e_sw(1, 28, w * 4);
                end

                for (int r = 1; r <= 27; r++) begin
                    e_li(r, seeds[(r + p) % 12] + (next_rand() & 32'h0000_00FF));
                end

                recent_rd = '{1, 2, 3};

                for (int k = 0; k < RAND_PROG_LEN; k++) begin
                    rs1 = ((next_rand() % 10) < 6) ? recent_rd[next_rand() % 3] : (next_rand() % 28);
                    rs2 = ((next_rand() % 10) < 6) ? recent_rd[next_rand() % 3] : (next_rand() % 28);
                    rd  = (next_rand() % 27) + 1;

                    op_cat = next_rand() % 100;
                    if (op_cat < 30) begin
                        sub_op = next_rand() % 10;
                        case (sub_op)
                            0: e_add (rd, rs1, rs2);
                            1: e_sub (rd, rs1, rs2);
                            2: e_sll (rd, rs1, rs2);
                            3: e_slt (rd, rs1, rs2);
                            4: e_sltu(rd, rs1, rs2);
                            5: e_xor (rd, rs1, rs2);
                            6: e_srl (rd, rs1, rs2);
                            7: e_sra (rd, rs1, rs2);
                            8: e_or  (rd, rs1, rs2);
                            9: e_and (rd, rs1, rs2);
                        endcase
                    end else if (op_cat < 55) begin
                        sub_op = next_rand() % 9;
                        imm    = (next_rand() % 4096) - 2048;
                        case (sub_op)
                            0: e_addi (rd, rs1, imm);
                            1: e_slti (rd, rs1, imm);
                            2: e_sltiu(rd, rs1, imm);
                            3: e_xori (rd, rs1, imm);
                            4: e_ori  (rd, rs1, imm);
                            5: e_andi (rd, rs1, imm);
                            6: e_slli (rd, rs1, next_rand() % 32);
                            7: e_srli (rd, rs1, next_rand() % 32);
                            8: e_srai (rd, rs1, next_rand() % 32);
                        endcase
                    end else if (op_cat < 73) begin
                        sub_op = next_rand() % 8;
                        case (sub_op)
                            0: e_mul   (rd, rs1, rs2);
                            1: e_mulh  (rd, rs1, rs2);
                            2: e_mulhsu(rd, rs1, rs2);
                            3: e_mulhu (rd, rs1, rs2);
                            4: e_div   (rd, rs1, rs2);
                            5: e_divu  (rd, rs1, rs2);
                            6: e_rem   (rd, rs1, rs2);
                            7: e_remu  (rd, rs1, rs2);
                        endcase
                    end else if (op_cat < 88) begin
                        sub_op = next_rand() % 8;
                        off_w  = (next_rand() % 16) * 4;
                        case (sub_op)
                            0: e_lw (rd, 28, off_w);
                            1: e_lh (rd, 28, off_w + ((next_rand() % 2) * 2));
                            2: e_lhu(rd, 28, off_w + ((next_rand() % 2) * 2));
                            3: e_lb (rd, 28, off_w + (next_rand() % 4));
                            4: e_lbu(rd, 28, off_w + (next_rand() % 4));
                            5: begin e_sw(rs2, 28, off_w); rd = 0; end
                            6: begin e_sh(rs2, 28, off_w + ((next_rand() % 2) * 2)); rd = 0; end
                            7: begin e_sb(rs2, 28, off_w + (next_rand() % 4)); rd = 0; end
                        endcase
                    end else if (op_cat < 94) begin
                        rtmp = next_rand();
                        if (next_rand() % 2) begin
                            uimm = rtmp[19:0];
                            e_lui(rd, uimm);
                        end else begin
                            uimm = {12'd0, rtmp[7:0]};
                            e_auipc(rd, uimm);
                        end
                    end else begin
                        max_fwd = RAND_PROG_LEN - k - 1;
                        if (max_fwd >= 4) begin
                            skip_w = ((next_rand() % 3) + 2);
                            if (skip_w > max_fwd) skip_w = max_fwd;
                            sub_op = next_rand() % 6;
                            case (sub_op)
                                0: e_beq (rs1, rs2, skip_w * 4);
                                1: e_bne (rs1, rs2, skip_w * 4);
                                2: e_blt (rs1, rs2, skip_w * 4);
                                3: e_bge (rs1, rs2, skip_w * 4);
                                4: e_bltu(rs1, rs2, skip_w * 4);
                                5: e_bgeu(rs1, rs2, skip_w * 4);
                            endcase
                            rd = 0;
                        end else begin
                            e_add(rd, rs1, rs2);
                        end
                    end

                    if (rd != 0) begin
                        recent_rd[2] = recent_rd[1];
                        recent_rd[1] = recent_rd[0];
                        recent_rd[0] = rd;
                    end
                end

                e_done();
                name = $sformatf("12_Random_RV32IM_Fuzz_%02d", p);
                run_and_check(name, 12000);
            end
        end
    endtask

    // -------------------------------------------------------------------------
    // Main Runner & 45-Instruction Coverage Summary
    // -------------------------------------------------------------------------
    initial begin
        total_tests  = 0;
        passed_tests = 0;
        failed_tests = 0;
        xz_errors    = 0;
        test_active  = 1'b0;
        for (int c = 0; c < COV_COUNT; c++) cov_hits[c] = 0;

        $display("====================================================================================");
        $display("                  RV32IM FULL VERIFICATION SUITE (tb_riscv_top)                     ");
        $display("====================================================================================");

        suite_01_x0_immutability();
        suite_02_rv32i_rtype();
        suite_03_rv32i_itype_utype();
        suite_04_load_store();
        suite_05_branches();
        suite_06_jumps();
        suite_07_rv32m_mul();
        suite_08_rv32m_div_rem();
        suite_09_data_hazards();
        suite_10_control_and_mdu_torture();
        suite_11_benchmarks();
        suite_12_random_fuzzer();

        begin
            int covered;
            covered = 0;
            $display("\n====================================================================================");
            $display("                    RV32IM INSTRUCTION COVERAGE REPORT (45 OPS)                     ");
            $display("====================================================================================");
            for (int c = 0; c < COV_COUNT; c++) begin
                if (cov_hits[c] > 0) covered++;
                $write("  %-6s: %-5d", cov_names[c], cov_hits[c]);
                if (((c + 1) % 5) == 0) $write("\n");
            end
            $display("\n------------------------------------------------------------------------------------");
            $display("  Instruction Coverage : %0d / %0d (%0.1f%%)",
                     covered, COV_COUNT, (100.0 * real'(covered)) / real'(COV_COUNT));
            $display("  Test Summary         : %0d PASSED  |  %0d FAILED  |  %0d TOTAL",
                     passed_tests, failed_tests, total_tests);
            $display("====================================================================================");
        end

        if (failed_tests == 0)
            $display("\n  >>> ALL RV32IM TESTS PASSED 100%%! <<<\n");
        else
            $display("\n  >>> VERIFICATION FAILED (%0d suite(s) failed) — Inspect mismatches above. <<<\n", failed_tests);

        $finish;
    end

endmodule

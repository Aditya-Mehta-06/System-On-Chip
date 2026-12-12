`include "rv_tb_defs.svh"

// =============================================================================
// rv_tb_pkg : encoders, program builder, golden RV32IM instruction-set simulator
// =============================================================================
package rv_tb_pkg;

  localparam int IMEM_WORDS = `TB_IMEM_WORDS;
  localparam int DMEM_WORDS = `TB_DMEM_WORDS;
  localparam int DMEM_BYTES = DMEM_WORDS * 4;
  localparam int NCV        = `TB_NCV;
  localparam logic [31:0] DATA_BASE = 32'h0000_0000;
  localparam int SIG_OFF    = 32'h400;   // signature / observation area (x29 pointer)
  localparam int CKPT_BYTES = 128;       // one register checkpoint = 32 words
  localparam int MAX_CKPT   = 16;
  localparam int SIG_LIMIT  = 32'h800;   // max bytes of signature area

  // corner-case operand tables --------------------------------------------------
  localparam logic [31:0] CV [16] = '{
    32'h00000000, 32'h00000001, 32'h00000002, 32'hFFFFFFFF,
    32'h7FFFFFFF, 32'h80000000, 32'h80000001, 32'h0000FFFF,
    32'hFFFF0000, 32'h55555555, 32'hAAAAAAAA, 32'h0000001F,
    32'h00000020, 32'h000007FF, 32'hFFFFF800, 32'h12345678 };

  localparam int IV [12] = '{0, 1, -1, 2047, -2048, 5, -5, 31, 1365, -1366, 1024, -1024};

  typedef enum int {R_ADD, R_SUB, R_SLL, R_SLT, R_SLTU, R_XOR, R_SRL, R_SRA, R_OR, R_AND,
                    R_MUL, R_MULH, R_MULHSU, R_MULHU, R_DIV, R_DIVU, R_REM, R_REMU} rop_e;
  typedef enum int {I_ADDI, I_SLTI, I_SLTIU, I_XORI, I_ORI, I_ANDI, I_SLLI, I_SRLI, I_SRAI} iop_e;

  function automatic string rop_str(int o);
    rop_e e; e = rop_e'(o); return e.name();
  endfunction
  function automatic string iop_str(int o);
    iop_e e; e = iop_e'(o); return e.name();
  endfunction

  // ---------------------------------------------------------------------------
  // Encoders (all take int so that callers can pass literals/negatives)
  // ---------------------------------------------------------------------------
  function automatic logic [31:0] enc_r(int f7, int rs2, int rs1, int f3, int rd, int op);
    return {f7[6:0], rs2[4:0], rs1[4:0], f3[2:0], rd[4:0], op[6:0]};
  endfunction
  function automatic logic [31:0] enc_i(int imm, int rs1, int f3, int rd, int op);
    return {imm[11:0], rs1[4:0], f3[2:0], rd[4:0], op[6:0]};
  endfunction
  function automatic logic [31:0] enc_s(int imm, int rs2, int rs1, int f3);
    return {imm[11:5], rs2[4:0], rs1[4:0], f3[2:0], imm[4:0], 7'b0100011};
  endfunction
  function automatic logic [31:0] enc_b(int imm, int rs2, int rs1, int f3);
    return {imm[12], imm[10:5], rs2[4:0], rs1[4:0], f3[2:0], imm[4:1], imm[11], 7'b1100011};
  endfunction
  function automatic logic [31:0] enc_u(int imm20, int rd, int op);
    return {imm20[19:0], rd[4:0], op[6:0]};
  endfunction
  function automatic logic [31:0] enc_j(int imm, int rd);
    return {imm[20], imm[10:1], imm[11], imm[19:12], rd[4:0], 7'b1101111};
  endfunction

  // ---------------------------------------------------------------------------
  // Random value helpers (corner-biased)
  // ---------------------------------------------------------------------------
  function automatic logic [31:0] rnd_val();
    int k;
    k = $urandom_range(0, 9);
    case (k)
      0, 1, 2, 3: return CV[$urandom_range(0, 15)];
      4:          return 32'($urandom_range(0, 64));
      5:          return 32'(-$urandom_range(1, 64));
      6:          return 32'h1 << $urandom_range(0, 31);
      7:          return ~(32'h1 << $urandom_range(0, 31));
      default:    return $urandom;
    endcase
  endfunction

  function automatic logic [31:0] nz_val();
    logic [31:0] v;
    v = rnd_val();
    while (v == 0) v = rnd_val();
    return v;
  endfunction

  // ---------------------------------------------------------------------------
  // Reference arithmetic
  // ---------------------------------------------------------------------------
  function automatic logic [31:0] alu_op(int f3, bit alt, logic [31:0] a, logic [31:0] b);
    logic signed [31:0] sa, r;
    sa = a;
    case (f3)
      0: return alt ? (a - b) : (a + b);
      1: return a << b[4:0];
      2: return ($signed(a) < $signed(b)) ? 32'd1 : 32'd0;
      3: return (a < b) ? 32'd1 : 32'd0;
      4: return a ^ b;
      5: begin
           if (alt) begin r = sa >>> b[4:0]; return r; end
           else return a >> b[4:0];
         end
      6: return a | b;
      default: return a & b;
    endcase
  endfunction

  function automatic logic [31:0] mext(int f3, logic [31:0] a, logic [31:0] b);
    logic signed [63:0] p;
    logic        [63:0] up;
    logic signed [31:0] sa, sb, q;
    sa = a; sb = b;
    case (f3)
      0: begin up = {32'b0, a} * {32'b0, b}; return up[31:0]; end
      1: begin p = $signed({{32{a[31]}}, a}) * $signed({{32{b[31]}}, b}); return p[63:32]; end
      2: begin p = $signed({{32{a[31]}}, a}) * $signed({32'b0, b});       return p[63:32]; end
      3: begin up = {32'b0, a} * {32'b0, b}; return up[63:32]; end
      4: begin
           if (b == 0) return 32'hFFFFFFFF;
           if (a == 32'h80000000 && b == 32'hFFFFFFFF) return a;
           q = sa / sb; return q;
         end
      5: begin if (b == 0) return 32'hFFFFFFFF; return a / b; end
      6: begin
           if (b == 0) return a;
           if (a == 32'h80000000 && b == 32'hFFFFFFFF) return 32'h0;
           q = sa % sb; return q;
         end
      default: begin if (b == 0) return a; return a % b; end
    endcase
    return 32'h0;
  endfunction

  string RN [8] = '{"ADD","SLL","SLT","SLTU","XOR","SRL","OR","AND"};
  string MN [8] = '{"MUL","MULH","MULHSU","MULHU","DIV","DIVU","REM","REMU"};
  string IN [8] = '{"ADDI","SLLI","SLTI","SLTIU","XORI","SRLI","ORI","ANDI"};

  // ---------------------------------------------------------------------------
  // Program builder
  // ---------------------------------------------------------------------------
  class prog_t;
    logic [31:0] w [IMEM_WORDS];
    int n, halt_idx, nckpt, sig_used;

    function new(); clear(); endfunction

    function void clear();
      for (int i = 0; i < IMEM_WORDS; i++) w[i] = 32'h00000013;
      n = 0; halt_idx = -1; nckpt = 0; sig_used = 0;
    endfunction

    function int here(); return n; endfunction

    function void emit(logic [31:0] x);
      if (n >= IMEM_WORDS - 2) $fatal(1, "[GEN] program too large: increase TB_IMEM_WORDS (now %0d)", IMEM_WORDS);
      w[n] = x; n++;
    endfunction

    function void nop(); emit(32'h00000013); endfunction

    function void rr(rop_e op, int rd, int rs1, int rs2);
      int f7, f3;
      case (op)
        R_ADD:    begin f7 = 0;    f3 = 0; end
        R_SUB:    begin f7 = 8'h20; f3 = 0; end
        R_SLL:    begin f7 = 0;    f3 = 1; end
        R_SLT:    begin f7 = 0;    f3 = 2; end
        R_SLTU:   begin f7 = 0;    f3 = 3; end
        R_XOR:    begin f7 = 0;    f3 = 4; end
        R_SRL:    begin f7 = 0;    f3 = 5; end
        R_SRA:    begin f7 = 8'h20; f3 = 5; end
        R_OR:     begin f7 = 0;    f3 = 6; end
        R_AND:    begin f7 = 0;    f3 = 7; end
        R_MUL:    begin f7 = 1;    f3 = 0; end
        R_MULH:   begin f7 = 1;    f3 = 1; end
        R_MULHSU: begin f7 = 1;    f3 = 2; end
        R_MULHU:  begin f7 = 1;    f3 = 3; end
        R_DIV:    begin f7 = 1;    f3 = 4; end
        R_DIVU:   begin f7 = 1;    f3 = 5; end
        R_REM:    begin f7 = 1;    f3 = 6; end
        default:  begin f7 = 1;    f3 = 7; end
      endcase
      emit(enc_r(f7, rs2, rs1, f3, rd, 7'b0110011));
    endfunction

    function void ii(iop_e op, int rd, int rs1, int imm);
      int f3, im;
      im = imm;
      case (op)
        I_ADDI:  f3 = 0;
        I_SLTI:  f3 = 2;
        I_SLTIU: f3 = 3;
        I_XORI:  f3 = 4;
        I_ORI:   f3 = 6;
        I_ANDI:  f3 = 7;
        I_SLLI:  begin f3 = 1; im = imm & 31; end
        I_SRLI:  begin f3 = 5; im = imm & 31; end
        default: begin f3 = 5; im = (imm & 31) | 32'h400; end // SRAI
      endcase
      emit(enc_i(im, rs1, f3, rd, 7'b0010011));
    endfunction

    function void lui(int rd, int imm20);   emit(enc_u(imm20, rd, 7'b0110111)); endfunction
    function void auipc(int rd, int imm20); emit(enc_u(imm20, rd, 7'b0010111)); endfunction
    function void ld(int f3, int rd, int rs1, int imm);  emit(enc_i(imm, rs1, f3, rd, 7'b0000011)); endfunction
    function void st(int f3, int rs2, int rs1, int imm); emit(enc_s(imm, rs2, rs1, f3)); endfunction
    function void br(int f3, int rs1, int rs2, int boff); emit(enc_b(boff, rs2, rs1, f3)); endfunction
    function void jal(int rd, int boff);   emit(enc_j(boff, rd)); endfunction
    function void jalr(int rd, int rs1, int imm); emit(enc_i(imm, rs1, 0, rd, 7'b1100111)); endfunction

    // load 32-bit constant (always 2 instructions)
    function void li(int rd, logic [31:0] v);
      logic [31:0] hi;
      hi = v + 32'h800;
      lui(rd, int'(hi[31:12]));
      ii(I_ADDI, rd, rd, int'(v[11:0]));
    endfunction

    // patch placeholders (target = instruction index)
    function void patch_br(int at, int f3, int rs1, int rs2, int target);
      w[at] = enc_b((target - at) * 4, rs2, rs1, f3);
    endfunction
    function void patch_jal(int at, int rd, int target);
      w[at] = enc_j((target - at) * 4, rd);
    endfunction

    // observe a register into the signature stream: sw rs,0(x29); addi x29,x29,4
    function void obs(int rs);
      st(2, rs, 29, 0);
      ii(I_ADDI, 29, 29, 4);
      sig_used += 4;
      if (sig_used > SIG_LIMIT) $fatal(1, "[GEN] signature area overflow");
    endfunction

    // checkpoint: store x1..x28,x31 at 4*reg(x29); x29 += 128
    function void dump_regs();
      for (int r = 1; r < 32; r++) if (r != 29 && r != 30) st(2, r, 29, 4 * r);
      ii(I_ADDI, 29, 29, CKPT_BYTES);
      sig_used += CKPT_BYTES; nckpt++;
      if (sig_used > SIG_LIMIT) $fatal(1, "[GEN] signature area overflow");
    endfunction

    // x30 = data base, x29 = signature pointer, everything else initialised
    function void prologue(bit rnd);
      li(30, DATA_BASE);
      li(29, DATA_BASE + SIG_OFF);
      for (int r = 1; r < 32; r++) if (r != 29 && r != 30) li(r, rnd ? rnd_val() : 32'h0);
    endfunction

    function void epilogue();
      dump_regs();
      halt_idx = n;
      jal(0, 0);      // halt: jal x0, 0 (self loop)
    endfunction
  endclass

  // ---------------------------------------------------------------------------
  // Golden model
  // ---------------------------------------------------------------------------
  class rv_iss;
    logic [31:0] x [32];
    logic [31:0] pc;
    logic [31:0] imem [IMEM_WORDS];
    logic [7:0]  dmem [DMEM_BYTES];
    int unsigned st_log [$];
    longint unsigned icount;
    bit    err;
    string err_msg;
    longint last_wr [32];
    bit last_ld [32];
    bit last_md [32];

    static int cov [string];

    static function void bump(string k);
      if (cov.exists(k)) cov[k] = cov[k] + 1; else cov[k] = 1;
    endfunction

    function void fail(string m);
      if (!err) begin err = 1; err_msg = m; end
    endfunction

    function void load(prog_t p, logic [31:0] dinit [DMEM_WORDS]);
      for (int i = 0; i < IMEM_WORDS; i++) imem[i] = p.w[i];
      for (int i = 0; i < DMEM_WORDS; i++) begin
        dmem[4*i+0] = dinit[i][7:0];   dmem[4*i+1] = dinit[i][15:8];
        dmem[4*i+2] = dinit[i][23:16]; dmem[4*i+3] = dinit[i][31:24];
      end
      for (int r = 0; r < 32; r++) begin x[r] = 0; last_wr[r] = -100; last_ld[r] = 0; last_md[r] = 0; end
      pc = 0; icount = 0; err = 0; err_msg = ""; st_log.delete();
    endfunction

    function logic [31:0] word(int i);
      return {dmem[4*i+3], dmem[4*i+2], dmem[4*i+1], dmem[4*i+0]};
    endfunction

    function logic [7:0] rd8(logic [31:0] a);
      int unsigned i; i = a & (DMEM_BYTES - 1); return dmem[i];
    endfunction
    function void wr8(logic [31:0] a, logic [7:0] d);
      int unsigned i; i = a & (DMEM_BYTES - 1); dmem[i] = d;
    endfunction

    function logic [31:0] do_load(logic [31:0] ea, int f3);
      logic [7:0] b0, b1, b2, b3;
      b0 = rd8(ea); b1 = rd8(ea + 1); b2 = rd8(ea + 2); b3 = rd8(ea + 3);
      case (f3)
        0: return {{24{b0[7]}}, b0};
        1: begin if (ea[0])   fail($sformatf("misaligned LH @%08h", ea)); return {{16{b1[7]}}, b1, b0}; end
        2: begin if (ea[1:0] != 0) fail($sformatf("misaligned LW @%08h", ea)); return {b3, b2, b1, b0}; end
        4: return {24'b0, b0};
        5: begin if (ea[0])   fail($sformatf("misaligned LHU @%08h", ea)); return {16'b0, b1, b0}; end
        default: begin fail("illegal load funct3"); return 32'h0; end
      endcase
    endfunction

    function void do_store(logic [31:0] ea, int f3, logic [31:0] d);
      int unsigned wa;
      case (f3)
        0: wr8(ea, d[7:0]);
        1: begin if (ea[0]) fail($sformatf("misaligned SH @%08h", ea)); wr8(ea, d[7:0]); wr8(ea + 1, d[15:8]); end
        2: begin
             if (ea[1:0] != 0) fail($sformatf("misaligned SW @%08h", ea));
             wr8(ea, d[7:0]); wr8(ea + 1, d[15:8]); wr8(ea + 2, d[23:16]); wr8(ea + 3, d[31:24]);
           end
        default: fail("illegal store funct3");
      endcase
      wa = ea >> 2;
      if (st_log.size() == 0 || st_log[$] != wa) st_log.push_back(wa);
    endfunction

    function void raw_chk(int r);
      longint dst_d;
      dst_d = longint'(icount) - last_wr[r];
      if (dst_d >= 1 && dst_d <= 3) bump($sformatf("RAW_d%0d", dst_d));
      if (dst_d == 1 && last_ld[r]) bump("LOADUSE_d1");
      if (dst_d <= 2 && last_md[r]) bump($sformatf("MDU_DEP_d%0d", dst_d));
    endfunction

    // returns 1 when halted (jal x0,0) or on error
    function bit step();
      logic [31:0] inst, a, b, res, npc, ea, tgt;
      logic [31:0] imm_i, imm_s, imm_b, imm_u, imm_j;
      logic [6:0]  op, f7;
      logic [2:0]  f3;
      int          rd, rs1, rs2;
      bit          wr, taken, u1, u2, is_ld, is_md, alt;
      string       nm;

      if (pc[1:0] != 2'b00 || (pc >> 2) >= IMEM_WORDS) begin
        fail($sformatf("PC out of range or misaligned: %08h", pc)); return 1;
      end
      inst = imem[pc >> 2];
      op = inst[6:0]; rd = inst[11:7]; f3 = inst[14:12];
      rs1 = inst[19:15]; rs2 = inst[24:20]; f7 = inst[31:25];
      a = x[rs1]; b = x[rs2];
      imm_i = {{20{inst[31]}}, inst[31:20]};
      imm_s = {{20{inst[31]}}, inst[31:25], inst[11:7]};
      imm_b = {{19{inst[31]}}, inst[31], inst[7], inst[30:25], inst[11:8], 1'b0};
      imm_u = {inst[31:12], 12'b0};
      imm_j = {{11{inst[31]}}, inst[31], inst[19:12], inst[20], inst[30:21], 1'b0};
      npc = pc + 32'd4; wr = 0; res = 0; u1 = 0; u2 = 0; is_ld = 0; is_md = 0; taken = 0; alt = 0;
      nm = "ILLEGAL";

      case (op)
        7'b0110111: begin res = imm_u; wr = 1; nm = "LUI"; end
        7'b0010111: begin res = pc + imm_u; wr = 1; nm = "AUIPC"; end
        7'b1101111: begin
          res = pc + 4; wr = 1; npc = pc + imm_j; nm = "JAL";
          if (npc == pc && rd == 0) return 1;  // halt loop
        end
        7'b1100111: begin
          u1 = 1; wr = 1; res = pc + 4; nm = "JALR";
          tgt = a + imm_i;
          if (tgt[0]) bump("JALR_LSB_SET");
          npc = tgt & 32'hFFFFFFFE;
          if (f3 != 0) fail("illegal JALR funct3");
        end
        7'b1100011: begin
          u1 = 1; u2 = 1;
          case (f3)
            0: begin taken = (a == b);                  nm = "BEQ";  end
            1: begin taken = (a != b);                  nm = "BNE";  end
            4: begin taken = ($signed(a) <  $signed(b)); nm = "BLT";  end
            5: begin taken = ($signed(a) >= $signed(b)); nm = "BGE";  end
            6: begin taken = (a <  b);                  nm = "BLTU"; end
            7: begin taken = (a >= b);                  nm = "BGEU"; end
            default: fail("illegal branch funct3");
          endcase
          if (taken) begin
            npc = pc + imm_b; bump("BR_TAKEN");
            if (imm_b[31]) bump("BR_BACKWARD_TAKEN");
          end else bump("BR_NOT_TAKEN");
        end
        7'b0000011: begin
          u1 = 1; wr = 1; is_ld = 1; ea = a + imm_i;
          res = do_load(ea, f3);
          case (f3) 0: nm = "LB"; 1: nm = "LH"; 2: nm = "LW"; 4: nm = "LBU"; 5: nm = "LHU"; default: nm = "ILLEGAL"; endcase
        end
        7'b0100011: begin
          u1 = 1; u2 = 1; ea = a + imm_s;
          do_store(ea, f3, b);
          case (f3) 0: nm = "SB"; 1: nm = "SH"; 2: nm = "SW"; default: nm = "ILLEGAL"; endcase
        end
        7'b0010011: begin
          u1 = 1; wr = 1;
          alt = (f3 == 5) && inst[30];
          if (f3 == 1 && f7 != 0) fail("illegal SLLI encoding");
          if (f3 == 5 && f7 != 0 && f7 != 7'h20) fail("illegal SRLI/SRAI encoding");
          res = alu_op(f3, alt, a, imm_i);
          nm = (f3 == 5 && alt) ? "SRAI" : IN[f3];
        end
        7'b0110011: begin
          u1 = 1; u2 = 1; wr = 1;
          if (f7 == 7'h01) begin
            is_md = 1; res = mext(f3, a, b); nm = MN[f3];
            if (f3 >= 4 && b == 0) bump((f3 == 4 || f3 == 5) ? "DIV_BY_ZERO" : "REM_BY_ZERO");
            if ((f3 == 4 || f3 == 6) && a == 32'h80000000 && b == 32'hFFFFFFFF) bump("DIV_OVERFLOW");
          end else if (f7 == 7'h00) begin
            res = alu_op(f3, 1'b0, a, b); nm = RN[f3];
          end else if (f7 == 7'h20 && (f3 == 0 || f3 == 5)) begin
            res = alu_op(f3, 1'b1, a, b); nm = (f3 == 0) ? "SUB" : "SRA";
          end else fail("illegal R-type encoding");
        end
        7'b0001111: nm = "FENCE";
        default: fail($sformatf("illegal opcode %07b at pc=%08h", op, pc));
      endcase

      if (err) return 1;

      if (u1 && rs1 != 0) raw_chk(rs1);
      if (u2 && rs2 != 0) raw_chk(rs2);

      if (wr) begin
        if (rd != 0) begin
          x[rd] = res; last_wr[rd] = longint'(icount); last_ld[rd] = is_ld; last_md[rd] = is_md;
        end else bump("WRITE_X0");
      end
      bump(nm);
      pc = npc; icount++;
      return 0;
    endfunction

    function bit run(longint unsigned maxn);
      while (icount < maxn) begin
        if (step()) return !err;
      end
      fail("ISS exceeded max instruction count (infinite loop in generated program?)");
      return 0;
    endfunction

    static function void cov_report();
      string inst_names[$] = '{"LUI","AUIPC","JAL","JALR","BEQ","BNE","BLT","BGE","BLTU","BGEU",
        "LB","LH","LW","LBU","LHU","SB","SH","SW","ADDI","SLTI","SLTIU","XORI","ORI","ANDI",
        "SLLI","SRLI","SRAI","ADD","SUB","SLL","SLT","SLTU","XOR","SRL","SRA","OR","AND",
        "MUL","MULH","MULHSU","MULHU","DIV","DIVU","REM","REMU"};
      string extras[$] = '{"DIV_BY_ZERO","REM_BY_ZERO","DIV_OVERFLOW","BR_TAKEN","BR_NOT_TAKEN",
        "BR_BACKWARD_TAKEN","RAW_d1","RAW_d2","RAW_d3","LOADUSE_d1","MDU_DEP_d1","MDU_DEP_d2",
        "WRITE_X0","JALR_LSB_SET"};
      int missing;
      missing = 0;
      foreach (inst_names[i]) begin
        if (!cov.exists(inst_names[i])) begin
          $display("  [COV] instruction NEVER executed: %s", inst_names[i]); missing++;
        end
      end
      $display("  [COV] RV32IM instruction coverage : %0d / %0d", inst_names.size() - missing, inst_names.size());
      foreach (extras[i]) begin
        if (cov.exists(extras[i])) $display("  [COV] %-20s : %0d", extras[i], cov[extras[i]]);
        else                       $display("  [COV] %-20s : 0   <-- NOT HIT", extras[i]);
      end
    endfunction
  endclass

  // ---------------------------------------------------------------------------
  // Self-test of the golden model against hand-computed RISC-V spec vectors
  // ---------------------------------------------------------------------------
  function automatic void chk(inout int e, input bit c, input string m);
    if (!c) begin e++; $display("[ISS-SELFTEST] FAIL: %s", m); end
  endfunction

  function automatic int iss_selftest();
    int e;
    e = 0;
    chk(e, mext(0, 32'h7FFFFFFF, 2) == 32'hFFFFFFFE,           "MUL 7FFFFFFF*2");
    chk(e, mext(1, 32'hFFFFFFFF, 32'hFFFFFFFF) == 32'h0,        "MULH -1*-1");
    chk(e, mext(1, 32'h80000000, 32'h80000000) == 32'h40000000, "MULH min*min");
    chk(e, mext(3, 32'hFFFFFFFF, 32'hFFFFFFFF) == 32'hFFFFFFFE, "MULHU max*max");
    chk(e, mext(2, 32'hFFFFFFFF, 32'hFFFFFFFF) == 32'hFFFFFFFF, "MULHSU -1*max");
    chk(e, mext(2, 32'h80000000, 32'h00000002) == 32'hFFFFFFFF, "MULHSU min*2");
    chk(e, mext(2, 32'h00000002, 32'h80000000) == 32'h00000001, "MULHSU 2*2^31");
    chk(e, mext(4, 32'hFFFFFFF9, 2) == 32'hFFFFFFFD,            "DIV -7/2");
    chk(e, mext(6, 32'hFFFFFFF9, 2) == 32'hFFFFFFFF,            "REM -7%2");
    chk(e, mext(4, 7, 32'hFFFFFFFE) == 32'hFFFFFFFD,            "DIV 7/-2");
    chk(e, mext(6, 7, 32'hFFFFFFFE) == 32'h00000001,            "REM 7%-2");
    chk(e, mext(4, 32'h1234, 0) == 32'hFFFFFFFF,                "DIV x/0");
    chk(e, mext(5, 32'h1234, 0) == 32'hFFFFFFFF,                "DIVU x/0");
    chk(e, mext(6, 32'h1234, 0) == 32'h1234,                    "REM x%0");
    chk(e, mext(7, 32'h1234, 0) == 32'h1234,                    "REMU x%0");
    chk(e, mext(4, 32'h80000000, 32'hFFFFFFFF) == 32'h80000000, "DIV overflow");
    chk(e, mext(6, 32'h80000000, 32'hFFFFFFFF) == 32'h0,        "REM overflow");
    chk(e, mext(5, 32'h80000000, 32'hFFFFFFFF) == 32'h0,        "DIVU min/max");
    chk(e, mext(7, 32'h80000000, 32'hFFFFFFFF) == 32'h80000000, "REMU min%max");
    chk(e, mext(5, 32'hFFFFFFFF, 2) == 32'h7FFFFFFF,            "DIVU max/2");
    chk(e, alu_op(5, 1, 32'h80000000, 31) == 32'hFFFFFFFF,      "SRA 31");
    chk(e, alu_op(5, 0, 32'h80000000, 31) == 32'h1,             "SRL 31");
    chk(e, alu_op(2, 0, 32'hFFFFFFFF, 0) == 32'h1,              "SLT -1<0");
    chk(e, alu_op(3, 0, 32'hFFFFFFFF, 0) == 32'h0,              "SLTU max<0");
    chk(e, alu_op(0, 1, 0, 1) == 32'hFFFFFFFF,                  "SUB 0-1");
    chk(e, alu_op(1, 0, 1, 33) == 32'h2,                        "SLL shamt masks to 5 bits");
    return e;
  endfunction

endpackage

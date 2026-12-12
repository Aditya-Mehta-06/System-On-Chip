`include "rv_tb_defs.svh"

// =============================================================================
// rv_tests_pkg : constrained-random generator + directed program builders
// All programs reserve x30 (data base) and x29 (signature pointer).
// Every program ends with a full register dump + "jal x0,0" halt.
// =============================================================================
package rv_tests_pkg;
  import rv_tb_pkg::*;

  // ===========================================================================
  // Constrained-random generator
  // ===========================================================================
  class rv_gen;
    localparam int C_R = 0, C_I = 1, C_LUI = 2, C_AUIPC = 3, C_MUL = 4, C_DIV = 5,
                   C_LD = 6, C_ST = 7, C_MEMC = 8, C_BR = 9, C_JAL = 10, C_JALR = 11;
    int wt [12];
    int npool;
    int recent [$];

    function void set_profile(int prof);
      npool = 0; recent.delete();
      //                R  I LUI AU MUL DIV LD ST MEMC BR JAL JALR
      case (prof)
        0: begin wt = '{12,12, 3, 3,  5,  4,  8, 8,  6,  8,  3,  3}; npool = 0;  end // balanced
        1: begin wt = '{20,20, 4, 2,  4,  3,  3, 3,  1,  3,  1,  1}; npool = 4;  end // ALU hazard dense
        2: begin wt = '{ 6, 6, 1, 1,  2,  2, 20,20, 18,  4,  1,  1}; npool = 12; end // memory heavy
        3: begin wt = '{ 6, 6, 1, 1, 22, 22,  4, 4,  2,  4,  1,  1}; npool = 6;  end // M-extension heavy
        4: begin wt = '{ 8, 8, 1, 2,  3,  3,  4, 4,  2, 25, 12, 12}; npool = 6;  end // control heavy
        5: begin wt = '{ 8, 8, 1, 1,  2,  2, 25,10,  8, 10,  1,  2}; npool = 3;  end // load-use chains
        6: begin wt = '{12,12, 3, 3,  5,  4,  8, 8,  6,  8,  3,  3}; npool = 3;  end // balanced, tiny pool
        default: begin wt = '{10,10, 2, 2,  8,  6, 10,10,  6, 10,  3,  3}; npool = 8; end
      endcase
    endfunction

    function int pick_dst();
      int r;
      if ($urandom_range(0, 99) < 5) return 0;
      if (npool > 0) return $urandom_range(1, npool);
      r = $urandom_range(1, 29);
      return (r == 29) ? 31 : r;
    endfunction

    function int pick_dst_nz();
      int r;
      r = pick_dst();
      while (r == 0) r = pick_dst();
      return r;
    endfunction

    function int dst(int avoid);
      int r;
      r = pick_dst();
      while (avoid > 0 && r == avoid) r = pick_dst();
      return r;
    endfunction

    function int pick_src();
      int r;
      if (recent.size() > 0 && $urandom_range(0, 99) < 55) return recent[$urandom_range(0, recent.size() - 1)];
      if ($urandom_range(0, 99) < 8) return 0;
      if (npool == 0 && $urandom_range(0, 99) < 3) return ($urandom_range(0, 1)) ? 29 : 30;
      r = pick_dst_nz();
      return r;
    endfunction

    function void push_recent(int rd);
      if (rd != 0) begin
        recent.push_front(rd);
        if (recent.size() > 6) void'(recent.pop_back());
      end
    endfunction

    function int pick_class(bit simple_only);
      int tot, r, acc;
      tot = 0; acc = 0;
      for (int k = 0; k < 12; k++) if (!(simple_only && (k == C_MEMC || k >= C_BR))) tot += wt[k];
      r = $urandom_range(0, tot - 1);
      for (int k = 0; k < 12; k++) begin
        if (simple_only && (k == C_MEMC || k >= C_BR)) continue;
        acc += wt[k];
        if (r < acc) return k;
      end
      return 0;
    endfunction

    function int rnd_imm();
      if ($urandom_range(0, 99) < 35) return IV[$urandom_range(0, 11)];
      return $urandom_range(0, 4095) - 2048;
    endfunction

    function int off_for(int size);
      return $urandom_range(0, (1024 / size) - 1) * size;
    endfunction

    function void gen_simple(prog_t p, int avoid);
      gen_class(p, pick_class(1), avoid);
    endfunction

    function void gen_class(prog_t p, int k, int avoid);
      int rd, f3, sz, off, rt, t, dl, mode, isld, im, nskip, nfill, off1, off2, bf3;
      case (k)
        C_R: begin
          rd = dst(avoid);
          p.rr(rop_e'($urandom_range(0, 9)), rd, pick_src(), pick_src());
          push_recent(rd);
        end
        C_I: begin
          rd = dst(avoid);
          p.ii(iop_e'($urandom_range(0, 8)), rd, pick_src(), rnd_imm());
          push_recent(rd);
        end
        C_LUI:   begin rd = dst(avoid); p.lui(rd, $urandom);   push_recent(rd); end
        C_AUIPC: begin rd = dst(avoid); p.auipc(rd, $urandom); push_recent(rd); end
        C_MUL: begin
          rd = dst(avoid);
          p.rr(rop_e'(10 + $urandom_range(0, 3)), rd, pick_src(), pick_src());
          push_recent(rd);
        end
        C_DIV: begin
          rd = dst(avoid);
          p.rr(rop_e'(14 + $urandom_range(0, 3)), rd, pick_src(), pick_src());
          push_recent(rd);
        end
        C_LD: begin
          rd = dst(avoid);
          case ($urandom_range(0, 4))
            0: begin f3 = 0; sz = 1; end
            1: begin f3 = 1; sz = 2; end
            2: begin f3 = 2; sz = 4; end
            3: begin f3 = 4; sz = 1; end
            default: begin f3 = 5; sz = 2; end
          endcase
          p.ld(f3, rd, 30, off_for(sz));
          push_recent(rd);
        end
        C_ST: begin
          case ($urandom_range(0, 2))
            0: begin f3 = 0; sz = 1; end
            1: begin f3 = 1; sz = 2; end
            default: begin f3 = 2; sz = 4; end
          endcase
          p.st(f3, pick_src(), 30, off_for(sz));
        end
        C_MEMC: begin  // computed address: addi rt,x30,X ; (fillers) ; load/store 0/-d/+d(rt)
          rt = dst(avoid);
          while (rt == 0) rt = dst(avoid);
          isld = $urandom_range(0, 1);
          if (isld) begin
            case ($urandom_range(0, 4))
              0: begin f3 = 0; sz = 1; end
              1: begin f3 = 1; sz = 2; end
              2: begin f3 = 2; sz = 4; end
              3: begin f3 = 4; sz = 1; end
              default: begin f3 = 5; sz = 2; end
            endcase
          end else begin
            case ($urandom_range(0, 2))
              0: begin f3 = 0; sz = 1; end
              1: begin f3 = 1; sz = 2; end
              default: begin f3 = 2; sz = 4; end
            endcase
          end
          t = off_for(sz); dl = $urandom_range(0, 64); mode = $urandom_range(0, 2);
          case (mode)
            0: begin p.ii(I_ADDI, rt, 30, t);        im = 0;   end
            1: begin p.ii(I_ADDI, rt, 30, t + dl);   im = -dl; end
            default: begin p.ii(I_ADDI, rt, 30, t - dl); im = dl; end
          endcase
          nfill = $urandom_range(0, 2);
          repeat (nfill) gen_simple(p, rt);
          if (isld) begin
            rd = dst(-1);
            p.ld(f3, rd, rt, im);
            push_recent(rd);
          end else p.st(f3, pick_src(), rt, im);
        end
        C_BR: begin
          case ($urandom_range(0, 5)) 0: bf3 = 0; 1: bf3 = 1; 2: bf3 = 4; 3: bf3 = 5; 4: bf3 = 6; default: bf3 = 7; endcase
          rd = pick_src();
          t  = ($urandom_range(0, 99) < 15) ? rd : pick_src();
          nskip = $urandom_range(1, 4);
          p.br(bf3, rd, t, (nskip + 1) * 4);
          repeat (nskip) gen_simple(p, -1);
        end
        C_JAL: begin
          rd = dst(avoid);
          nskip = $urandom_range(0, 4);
          p.jal(rd, (nskip + 1) * 4);
          push_recent(rd);
          repeat (nskip) gen_simple(p, -1);
        end
        C_JALR: begin  // auipc rt,0 ; addi rt,rt,off1 ; [fillers] ; jalr rd,off2(rt) ; skipped body
          rt = dst_nz_nonres(avoid);
          rd = dst(avoid);
          nfill = $urandom_range(0, 2);
          nskip = $urandom_range(0, 3);
          case ($urandom_range(0, 3)) 0: off2 = 0; 1: off2 = 1; 2: off2 = -4; default: off2 = 5; endcase
          off1 = (3 + nfill + nskip) * 4 - off2;
          p.auipc(rt, 0);
          p.ii(I_ADDI, rt, rt, off1);
          repeat (nfill) gen_simple(p, rt);
          p.jalr(rd, rt, off2);
          push_recent(rd);
          repeat (nskip) gen_simple(p, -1);
        end
        default: ;
      endcase
    endfunction

    function int dst_nz_nonres(int avoid);
      int r;
      r = dst(avoid);
      while (r == 0) r = dst(avoid);
      return r;
    endfunction

    function void gen_program(prog_t p, int ninstr, int prof);
      int every, since, start, bef;
      set_profile(prof);
      p.prologue(1);
      every = (ninstr / (MAX_CKPT - 1) > 40) ? ninstr / (MAX_CKPT - 1) : 40;
      since = 0; start = p.here();
      while (p.here() - start < ninstr) begin
        bef = p.here();
        gen_class(p, pick_class(0), -1);
        since += p.here() - bef;
        if (since >= every && p.nckpt < MAX_CKPT - 1) begin p.dump_regs(); since = 0; end
      end
      p.epilogue();
    endfunction
  endclass

  // ===========================================================================
  // Directed builders
  // ===========================================================================

  // every R-type op x all corner pairs, + rd==rs1 / rd==rs2 / rs1==rs2 variants
  function automatic void build_rtype(prog_t p, int op);
    rop_e o;
    o = rop_e'(op);
    p.prologue(0);
    for (int a = 0; a < NCV; a++) begin
      p.li(5, CV[a]);
      for (int b = 0; b < NCV; b++) begin
        p.li(6, CV[b]);
        p.rr(o, 7, 5, 6);
        p.obs(7);
      end
    end
    for (int a = 0; a < NCV; a++) begin
      p.li(5, CV[a]); p.li(6, CV[(a * 7 + 3) % NCV]);
      p.rr(o, 5, 5, 6); p.obs(5);
      p.li(5, CV[a]);
      p.rr(o, 6, 5, 6); p.obs(6);
      p.li(5, CV[a]);
      p.rr(o, 5, 5, 5); p.obs(5);
      p.rr(o, 8, 6, 6); p.obs(8);
    end
    p.epilogue();
  endfunction

  // every I-type op x corner values x corner immediates (+ all 32 shift amounts)
  function automatic void build_itype(prog_t p, int op);
    iop_e o;
    o = iop_e'(op);
    p.prologue(0);
    for (int a = 0; a < NCV; a++) begin
      p.li(5, CV[a]);
      for (int k = 0; k < 12; k++) begin
        p.ii(o, 7, 5, IV[k]);
        p.obs(7);
      end
      p.ii(o, 5, 5, IV[a % 12]); p.obs(5);
    end
    if (op >= 6) begin
      for (int sh = 0; sh < 32; sh++) begin
        p.li(5, 32'h80000001); p.ii(o, 7, 5, sh); p.obs(7);
        p.li(5, 32'hF0E1A5C3); p.ii(o, 7, 5, sh); p.obs(7);
      end
    end
    p.epilogue();
  endfunction

  function automatic void build_lui_auipc(prog_t p);
    int unsigned imms [10] = '{0, 1, 32'hFFFFF, 32'h80000, 32'h7FFFF, 32'h12345, 32'hABCDE, 32'h00800, 32'h00FFF, 32'h55555};
    p.prologue(1);
    for (int k = 0; k < 10; k++) begin
      p.lui(5, imms[k]);   p.obs(5);
      p.auipc(6, imms[k]); p.obs(6);
      p.lui(0, imms[k]);   p.auipc(0, imms[k]);
      p.rr(R_ADD, 7, 5, 6); p.obs(7);
      p.nop();
    end
    p.epilogue();
  endfunction

  // each branch type x all operand pairs x 3 producer-distance variants
  function automatic void build_branch(prog_t p, int f3);
    int nv;
    nv = (NCV < 6) ? NCV : 6;
    p.prologue(0);
    for (int a = 0; a < NCV; a++) for (int b = 0; b < NCV; b++) begin
      p.li(5, CV[a]); p.li(6, CV[b]); p.ii(I_ADDI, 7, 0, 0);
      p.br(f3, 5, 6, 8); p.ii(I_ADDI, 7, 7, 1); p.obs(7);
    end
    for (int a = 0; a < nv; a++) for (int b = 0; b < nv; b++) begin
      // rs2 produced right bef the branch (distance 1)
      p.li(5, CV[a]); p.ii(I_ADDI, 7, 0, 0); p.li(6, CV[b]);
      p.br(f3, 5, 6, 8); p.ii(I_ADDI, 7, 7, 1); p.obs(7);
      // rs1 produced right bef the branch (distance 1)
      p.li(6, CV[b]); p.ii(I_ADDI, 7, 0, 0); p.li(5, CV[a]);
      p.br(f3, 5, 6, 8); p.ii(I_ADDI, 7, 7, 1); p.obs(7);
    end
    p.epilogue();
  endfunction

  function automatic void build_jumps(prog_t p);
    int ci, ji, fn, en, imm2;
    p.prologue(1);
    // JAL forward over two instructions, link value observed
    p.jal(1, 12); p.ii(I_ADDI, 5, 5, 111); p.ii(I_ADDI, 6, 6, 222);
    p.obs(1); p.obs(5); p.obs(6);
    // JAL x0 (no link)
    p.li(5, 0); p.jal(0, 8); p.ii(I_ADDI, 5, 5, 1); p.obs(5);
    // JAL to JAL
    p.jal(2, 8); p.nop(); p.jal(3, 8); p.nop(); p.obs(2); p.obs(3);
    // JALR with LSB / negative offsets
    for (int v = 0; v < 4; v++) begin
      imm2 = (v == 0) ? 0 : (v == 1) ? 1 : (v == 2) ? -4 : 5;
      p.auipc(8, 0); p.ii(I_ADDI, 8, 8, 16 - imm2);
      p.jalr(1, 8, imm2);
      p.ii(I_ADDI, 5, 5, 77);
      p.obs(1);
    end
    // JALR rd == rs1
    p.auipc(8, 0); p.ii(I_ADDI, 8, 8, 16); p.jalr(8, 8, 0); p.ii(I_ADDI, 5, 5, 55); p.obs(8);
    // JALR rd == x0
    p.auipc(8, 0); p.ii(I_ADDI, 8, 8, 16); p.jalr(0, 8, 0); p.ii(I_ADDI, 5, 5, 66); p.obs(5);
    // call / return with body
    ci = p.here(); p.nop();
    p.obs(5);
    ji = p.here(); p.nop();
    fn = p.here(); p.ii(I_ADDI, 5, 0, 42); p.jalr(0, 1, 0);
    en = p.here(); p.obs(5);
    p.patch_jal(ci, 1, fn); p.patch_jal(ji, 0, en);
    // call / return with ret immediately after jal (x1 dependency distance 1)
    ci = p.here(); p.nop();
    p.obs(1);
    ji = p.here(); p.nop();
    fn = p.here(); p.jalr(0, 1, 0);
    en = p.here(); p.obs(1);
    p.patch_jal(ci, 1, fn); p.patch_jal(ji, 0, en);
    // load-use into JALR: pointer stored in memory then loaded
    p.auipc(9, 0); p.ii(I_ADDI, 9, 9, 24);
    p.st(2, 9, 30, 'h60); p.ld(2, 8, 30, 'h60);
    p.jalr(1, 8, 0); p.ii(I_ADDI, 5, 5, 99); p.obs(1);
    // backward jump loop (jal x0 back)
    p.li(5, 5);
    ci = p.here(); p.ii(I_ADDI, 5, 5, -1);
    ji = p.here(); p.nop();   // beq x5,x0,end
    p.jal(0, (ci - p.here()) * 4);
    en = p.here(); p.patch_br(ji, 0, 5, 0, en);
    p.obs(5);
    p.epilogue();
  endfunction

  function automatic void build_loadstore(prog_t p);
    logic [31:0] pat;
    p.prologue(1);
    p.li(5, 32'h80FF7F01); p.st(2, 5, 30, 'h100);
    p.li(5, 32'hF0E1D2C3); p.st(2, 5, 30, 'h104);
    for (int o = 0; o < 8; o++) begin
      p.ld(0, 7, 30, 'h100 + o); p.obs(7);
      p.ld(4, 7, 30, 'h100 + o); p.obs(7);
    end
    for (int o = 0; o < 8; o += 2) begin
      p.ld(1, 7, 30, 'h100 + o); p.obs(7);
      p.ld(5, 7, 30, 'h100 + o); p.obs(7);
    end
    for (int o = 0; o < 8; o += 4) begin p.ld(2, 7, 30, 'h100 + o); p.obs(7); end
    // byte-lane stores
    for (int lane = 0; lane < 4; lane++) begin
      p.li(5, 32'h11223344); p.st(2, 5, 30, 'h120);
      p.li(6, 32'hFFFFFFA5 - lane); p.st(0, 6, 30, 'h120 + lane);
      p.ld(2, 7, 30, 'h120); p.obs(7);
    end
    // half-word stores
    for (int h = 0; h < 2; h++) begin
      p.li(5, 32'hCAFEBABE); p.st(2, 5, 30, 'h130);
      p.li(6, 32'h8001_7FFE); p.st(1, 6, 30, 'h130 + 2 * h);
      p.ld(2, 7, 30, 'h130); p.obs(7);
    end
    // back-to-back store -> load same address (no gap), load -> store -> load chain
    p.li(5, 32'hDEADBEEF); p.st(2, 5, 30, 'h140); p.ld(2, 6, 30, 'h140); p.obs(6);
    p.ld(2, 5, 30, 'h100); p.st(2, 5, 30, 'h144); p.ld(2, 6, 30, 'h144); p.obs(6);
    // sb/sh/sw overlapping sequence then readback by every size
    p.li(5, 32'h0); p.st(2, 5, 30, 'h150);
    p.li(6, 32'h000000AB); p.li(7, 32'h0000CDEF); p.li(8, 32'h12345678);
    p.st(0, 6, 30, 'h151); p.st(1, 7, 30, 'h152); p.ld(2, 9, 30, 'h150); p.obs(9);
    p.st(2, 8, 30, 'h150); p.st(0, 6, 30, 'h153); p.ld(2, 9, 30, 'h150); p.obs(9);
    p.ld(4, 9, 30, 'h153); p.obs(9); p.ld(0, 9, 30, 'h153); p.obs(9);
    // negative / positive offsets from a moved base
    p.ii(I_ADDI, 8, 30, 'h200);
    p.ld(2, 7, 8, -'h100); p.obs(7);
    p.li(6, 32'h13572468); p.st(2, 6, 8, -4); p.ld(2, 7, 30, 'h1FC); p.obs(7);
    // window edges
    p.li(6, 32'hA5A5A5A5); p.st(2, 6, 30, 0); p.st(2, 6, 30, 'h3FC);
    p.ld(2, 7, 30, 0); p.obs(7); p.ld(2, 7, 30, 'h3FC); p.obs(7);
    // load into x0, store from x0
    p.ld(2, 0, 30, 'h100); p.rr(R_ADD, 7, 0, 0); p.obs(7);
    p.st(2, 0, 30, 'h148); p.ld(2, 7, 30, 'h148); p.obs(7);
    p.epilogue();
  endfunction

  function automatic void build_x0(prog_t p);
    p.prologue(1);
    p.ii(I_ADDI, 0, 0, 5);   p.rr(R_ADD, 5, 0, 0); p.obs(5);
    p.lui(0, 32'h12345);     p.rr(R_ADD, 5, 0, 0); p.obs(5);
    p.auipc(0, 32'h54321);   p.rr(R_SUB, 5, 0, 1); p.obs(5);
    p.rr(R_MUL, 0, 1, 2);    p.rr(R_ADD, 5, 0, 1); p.obs(5);
    p.rr(R_DIV, 0, 1, 2);    p.rr(R_ADD, 5, 0, 2); p.obs(5);
    p.ld(2, 0, 30, 'h100);   p.rr(R_ADD, 5, 0, 0); p.obs(5);   // load x0 then use x0
    p.ld(2, 0, 30, 'h100);   p.nop(); p.rr(R_ADD, 5, 0, 3); p.obs(5);
    p.ii(I_ADDI, 0, 1, 1);   p.rr(R_ADD, 6, 0, 0); p.obs(6);   // forwarding must not leak into x0
    p.ii(I_ADDI, 0, 2, 1);   p.nop(); p.rr(R_ADD, 6, 0, 2); p.obs(6);
    p.jal(0, 4);             p.rr(R_ADD, 5, 0, 0); p.obs(5);
    p.br(0, 0, 0, 8); p.ii(I_ADDI, 5, 0, 77); p.obs(5);        // beq x0,x0 taken
    p.st(2, 0, 30, 'h150);   p.ld(2, 5, 30, 'h150); p.obs(5);
    for (int o = 0; o < 18; o++) begin
      p.rr(rop_e'(o), 0, 1, 2); p.rr(R_ADD, 5, 0, 1); p.obs(5);
      p.rr(rop_e'(o), 5, 0, 0); p.obs(5);
    end
    p.epilogue();
  endfunction

  // producer x consumer x distance forwarding / hazard matrix
  function automatic void build_fwd(prog_t p, int prod);
    p.prologue(1);
    for (int gap = 0; gap < 4; gap++) for (int cons = 0; cons < 8; cons++) begin
      p.li(10, rnd_val()); p.li(11, nz_val()); p.li(7, rnd_val()); p.li(6, 100);
      p.li(12, rnd_val()); p.st(2, 12, 30, 'h40);
      case (prod)
        0: p.rr(R_ADD, 5, 10, 11);
        1: p.ld(2, 5, 30, 'h40);
        2: p.rr(R_MUL, 5, 10, 11);
        3: p.rr(R_DIV, 5, 10, 11);
        4: p.lui(5, $urandom);
        5: p.auipc(5, $urandom);
        6: p.jal(5, 4);
        7: p.ld(0, 5, 30, 'h41);
        default: p.ii(I_SLLI, 5, 10, $urandom_range(0, 31));
      endcase
      repeat (gap) p.ii(I_ADDI, 20, 20, 1);
      case (cons)
        0: p.rr(R_ADD, 6, 5, 7);
        1: p.rr(R_SUB, 6, 7, 5);
        2: p.rr(R_ADD, 6, 5, 5);
        3: begin p.st(2, 5, 30, 'h44); p.ld(2, 6, 30, 'h44); end
        4: begin p.br(4, 5, 7, 8); p.ii(I_ADDI, 6, 6, 1); end
        5: begin p.br(5, 7, 5, 8); p.ii(I_ADDI, 6, 6, 1); end
        6: p.rr(R_MUL, 6, 5, 7);
        default: p.rr(R_DIVU, 6, 7, 5);
      endcase
      p.obs(6); p.obs(5);
    end
    p.epilogue();
  endfunction

  // multiple writers to the same register back-to-back (MEM vs WB priority)
  function automatic void build_fwd_prio(prog_t p);
    int nw;
    p.prologue(1);
    for (int n = 0; n < 60; n++) begin
      p.li(10, rnd_val()); p.li(11, nz_val()); p.li(7, rnd_val()); p.li(12, rnd_val());
      p.st(2, 12, 30, 'h40);
      nw = $urandom_range(2, 4);
      for (int w = 0; w < nw; w++) begin
        case ($urandom_range(0, 4))
          0: p.rr(R_ADD, 5, 10, 11);
          1: p.ld(2, 5, 30, 'h40);
          2: p.rr(R_MUL, 5, 11, 7);
          3: p.lui(5, $urandom);
          default: p.ii(I_ADDI, 5, 5, $urandom_range(1, 9));
        endcase
      end
      repeat ($urandom_range(0, 2)) p.ii(I_ADDI, 20, 20, 1);
      case ($urandom_range(0, 2))
        0: p.rr(R_ADD, 6, 5, 7);
        1: begin p.st(2, 5, 30, 'h44); p.ld(2, 6, 30, 'h44); end
        default: p.rr(R_ADD, 6, 5, 5);
      endcase
      p.obs(6);
    end
    p.epilogue();
  endfunction

  // forwarding into load/store ADDRESS and store data
  function automatic void build_addr_fwd(prog_t p);
    int t;
    p.prologue(1);
    for (int gap = 0; gap < 3; gap++) for (int kind = 0; kind < 4; kind++) for (int rep = 0; rep < 4; rep++) begin
      t = $urandom_range(0, 200) * 4;
      p.li(7, rnd_val());
      case (kind)
        0: p.ii(I_ADDI, 5, 30, t);
        1: begin p.li(12, t); p.st(2, 12, 30, 'h60); p.ld(2, 5, 30, 'h60); end
        2: begin p.li(10, t / 4); p.li(11, 4); p.rr(R_MUL, 5, 10, 11); end
        default: begin p.li(10, t); p.rr(R_ADD, 5, 30, 10); end
      endcase
      repeat (gap) p.ii(I_ADDI, 20, 20, 1);
      p.st(2, 7, 5, 0);
      p.ld(2, 8, 5, 0); p.obs(8);
      p.ld(2, 9, 5, 0); p.rr(R_ADD, 6, 9, 8); p.obs(6);
    end
    p.epilogue();
  endfunction

  // wrong-path instructions after taken control transfers must have no effect
  function automatic void build_ctrl_shadow(prog_t p);
    int pre;
    p.prologue(1);
    for (int rep = 0; rep < (NCV / 8); rep++)
    for (int ctrl = 0; ctrl < 6; ctrl++) for (int sh = 0; sh < 5; sh++) begin
      pre = (ctrl + sh) % 3;
      p.li(10, rnd_val()); p.li(11, nz_val()); p.li(21, 1); p.li(22, 2); p.li(23, 3);
      p.li(13, rnd_val()); p.st(2, 13, 30, 'h48); p.st(2, 13, 30, 'h4C);
      p.li(6, rnd_val());
      case (pre)
        0: p.li(5, rnd_val());
        1: p.rr(R_MUL, 5, 10, 11);
        default: p.ld(2, 5, 30, 'h48);
      endcase
      case (ctrl)
        0: p.br(0, 5, 5, 16);   // beq x5,x5 always taken
        1: p.br(1, 5, 5, 16);   // bne x5,x5 never taken
        2: p.br(4, 5, 6, 16);   // blt data dependent
        3: p.jal(0, 16);
        4: begin p.auipc(8, 0); p.ii(I_ADDI, 8, 8, 24); p.jalr(0, 8, 0); end
        default: p.br(6, 6, 5, 16);
      endcase
      case (sh)
        0: begin p.rr(R_DIV, 21, 10, 11); p.rr(R_MUL, 22, 10, 11); p.ii(I_ADDI, 23, 23, 1); end
        1: begin p.st(2, 10, 30, 'h48); p.st(2, 10, 30, 'h4C); p.ii(I_ADDI, 23, 23, 1); end
        2: begin p.ld(2, 21, 30, 'h48); p.ld(2, 22, 30, 'h4C); p.ld(2, 23, 30, 'h48); end
        3: begin p.ii(I_ADDI, 21, 21, 1); p.ii(I_ADDI, 22, 22, 1); p.ii(I_ADDI, 23, 23, 1); end
        default: begin p.rr(R_REMU, 21, 10, 11); p.st(2, 21, 30, 'h48); p.rr(R_MULH, 23, 10, 11); end
      endcase
      p.obs(21); p.obs(22); p.obs(23);
      p.ld(2, 24, 30, 'h48); p.obs(24);
      p.ld(2, 24, 30, 'h4C); p.obs(24);
    end
    p.epilogue();
  endfunction

  // MDU stress: back-to-back M ops, dependent chains, memory ops adjacent to MDU
  function automatic void build_mdu_stress(prog_t p);
    int o1, o2;
    p.prologue(1);
    for (o1 = 0; o1 < 8; o1++) for (o2 = 0; o2 < 8; o2++) begin
      p.li(10, CV[$urandom_range(0, NCV - 1)]); p.li(11, CV[$urandom_range(0, NCV - 1)]);
      p.li(12, CV[$urandom_range(0, NCV - 1)]); p.li(13, CV[$urandom_range(0, NCV - 1)]);
      p.rr(rop_e'(10 + o1), 5, 10, 11);
      p.rr(rop_e'(10 + o2), 6, 12, 13);
      p.obs(5); p.obs(6);
      p.rr(rop_e'(10 + o1), 7, 5, 6);             // MDU -> MDU dependency
      case ((o1 + o2) % 4)
        0: p.rr(R_ADD, 8, 7, 5);
        1: begin p.st(2, 7, 30, 'h50); p.ld(2, 8, 30, 'h50); end
        2: begin p.br(0, 7, 5, 8); p.ii(I_ADDI, 8, 8, 1); end
        default: begin p.rr(R_SUB, 8, 7, 6); p.rr(rop_e'(10 + o2), 8, 8, 8); end
      endcase
      p.obs(8);
    end
    for (int k = 0; k < 16; k++) begin   // memory adjacent to MDU
      p.li(10, rnd_val()); p.li(11, nz_val()); p.li(12, rnd_val()); p.st(2, 12, 30, 'h40);
      p.rr(rop_e'(10 + (k % 8)), 5, 10, 11);
      p.ld(2, 6, 30, 'h40);
      p.rr(R_ADD, 7, 6, 5);
      p.st(2, 7, 30, 'h54); p.ld(2, 8, 30, 'h54); p.obs(8);
      p.rr(rop_e'(10 + ((k + 3) % 8)), 9, 6, 11);   // load-use into MDU
      p.obs(9);
    end
    p.epilogue();
  endfunction

  // ---------------------------------------------------------------- kernels --
  function automatic void build_k_fib_sum(prog_t p);
    int l;
    p.prologue(0);
    p.li(5, 0); p.li(6, 1); p.li(7, 47);
    l = p.here();
    p.rr(R_ADD, 8, 5, 6); p.ii(I_ADDI, 5, 6, 0); p.ii(I_ADDI, 6, 8, 0); p.ii(I_ADDI, 7, 7, -1);
    p.br(1, 7, 0, (l - p.here()) * 4);
    p.obs(5); p.obs(6);
    p.li(5, 0); p.li(6, 100);
    l = p.here();
    p.rr(R_ADD, 5, 5, 6); p.ii(I_ADDI, 6, 6, -1);
    p.br(1, 6, 0, (l - p.here()) * 4);
    p.obs(5);
    p.epilogue();
  endfunction

  function automatic void build_k_bubble(prog_t p);
    int outl, inl, bi;
    p.prologue(0);
    for (int k = 0; k < 16; k++) begin p.li(5, $urandom); p.st(2, 5, 30, 'h200 + 4 * k); end
    p.li(5, 15);
    outl = p.here();
    p.li(6, 0); p.ii(I_ADDI, 9, 30, 'h200);
    inl = p.here();
    p.ld(2, 10, 9, 0); p.ld(2, 11, 9, 4);
    bi = p.here(); p.nop();
    p.st(2, 11, 9, 0); p.st(2, 10, 9, 4);
    p.patch_br(bi, 5, 11, 10, p.here());   // bge x11,x10 -> skip swap
    p.ii(I_ADDI, 9, 9, 4); p.ii(I_ADDI, 6, 6, 1);
    p.br(4, 6, 5, (inl - p.here()) * 4);
    p.ii(I_ADDI, 5, 5, -1);
    p.br(1, 5, 0, (outl - p.here()) * 4);
    for (int k = 0; k < 16; k++) begin p.ld(2, 7, 30, 'h200 + 4 * k); p.obs(7); end
    p.epilogue();
  endfunction

  function automatic void build_k_gcd(prog_t p);
    int unsigned av [6] = '{1071, 32'h7FFFFFFF, 32'hFFFFFFFF, 48, 17, 0};
    int unsigned bv [6] = '{462, 32'h00012345, 32'hFFFFFFFE, 18, 0, 5};
    int l, bi;
    p.prologue(0);
    for (int k = 0; k < 6; k++) begin
      p.li(5, av[k]); p.li(6, bv[k]);
      l = p.here(); bi = p.here(); p.nop();
      p.rr(R_REMU, 7, 5, 6); p.ii(I_ADDI, 5, 6, 0); p.ii(I_ADDI, 6, 7, 0);
      p.jal(0, (l - p.here()) * 4);
      p.patch_br(bi, 0, 6, 0, p.here());
      p.obs(5);
    end
    p.epilogue();
  endfunction

  function automatic void build_k_crc(prog_t p);
    int outl, inl, bi;
    p.prologue(0);
    for (int k = 0; k < 8; k++) begin p.li(5, $urandom); p.st(2, 5, 30, 'h200 + 4 * k); end
    p.li(5, 32'hFFFFFFFF); p.ii(I_ADDI, 6, 30, 'h200); p.li(7, 32); p.li(10, 32'hEDB88320);
    outl = p.here();
    p.ld(4, 8, 6, 0); p.rr(R_XOR, 5, 5, 8); p.ii(I_ADDI, 9, 0, 8);
    inl = p.here();
    p.ii(I_ANDI, 11, 5, 1); p.ii(I_SRLI, 5, 5, 1);
    bi = p.here(); p.nop();
    p.rr(R_XOR, 5, 5, 10);
    p.patch_br(bi, 0, 11, 0, p.here());
    p.ii(I_ADDI, 9, 9, -1);
    p.br(1, 9, 0, (inl - p.here()) * 4);
    p.ii(I_ADDI, 6, 6, 1); p.ii(I_ADDI, 7, 7, -1);
    p.br(1, 7, 0, (outl - p.here()) * 4);
    p.ii(I_XORI, 5, 5, -1); p.obs(5);
    p.epilogue();
  endfunction

  function automatic void build_k_memcpy(prog_t p);
    int l;
    p.prologue(0);
    for (int k = 0; k < 32; k++) begin p.li(5, $urandom); p.st(2, 5, 30, 'h200 + 4 * k); end
    p.ii(I_ADDI, 6, 30, 'h200); p.ii(I_ADDI, 7, 30, 'h300); p.ii(I_ADDI, 8, 0, 32);
    l = p.here();
    p.ld(2, 9, 6, 0); p.st(2, 9, 7, 0);
    p.ii(I_ADDI, 6, 6, 4); p.ii(I_ADDI, 7, 7, 4); p.ii(I_ADDI, 8, 8, -1);
    p.br(1, 8, 0, (l - p.here()) * 4);
    // byte copy with lbu/sb
    p.ii(I_ADDI, 6, 30, 'h200); p.ii(I_ADDI, 7, 30, 'h380); p.ii(I_ADDI, 8, 0, 20);
    l = p.here();
    p.ld(4, 9, 6, 0); p.st(0, 9, 7, 0);
    p.ii(I_ADDI, 6, 6, 1); p.ii(I_ADDI, 7, 7, 1); p.ii(I_ADDI, 8, 8, -1);
    p.br(1, 8, 0, (l - p.here()) * 4);
    // checksum of copy
    p.li(5, 0); p.ii(I_ADDI, 7, 30, 'h300); p.ii(I_ADDI, 8, 0, 32);
    l = p.here();
    p.ld(2, 9, 7, 0); p.rr(R_XOR, 5, 5, 9); p.rr(R_ADD, 5, 5, 9);
    p.ii(I_ADDI, 7, 7, 4); p.ii(I_ADDI, 8, 8, -1);
    p.br(1, 8, 0, (l - p.here()) * 4);
    p.obs(5);
    p.epilogue();
  endfunction

  function automatic void build_k_muldiv(prog_t p);
    int unsigned vals [3] = '{32'hFFFFFFFF, 32'h12345678, 32'h3B9ACA07};
    int l;
    p.prologue(0);
    p.li(5, 1); p.li(6, 1); p.li(7, 13);
    l = p.here();
    p.rr(R_MUL, 5, 5, 6); p.obs(5); p.ii(I_ADDI, 6, 6, 1);
    p.br(1, 6, 7, (l - p.here()) * 4);
    for (int k = 0; k < 3; k++) begin   // decimal digit sum via REMU/DIVU
      p.li(5, vals[k]); p.li(6, 10); p.li(8, 0);
      l = p.here();
      p.rr(R_REMU, 7, 5, 6); p.rr(R_ADD, 8, 8, 7); p.rr(R_DIVU, 5, 5, 6);
      p.br(1, 5, 0, (l - p.here()) * 4);
      p.obs(8);
    end
    p.li(5, -1000000); p.li(6, 7); p.li(9, 10);   // signed DIV/REM loop
    l = p.here();
    p.rr(R_DIV, 7, 5, 6); p.rr(R_REM, 8, 5, 6); p.rr(R_ADD, 5, 7, 8);
    p.rr(R_MULH, 10, 5, 6); p.obs(5); p.obs(10);
    p.ii(I_ADDI, 9, 9, -1);
    p.br(1, 9, 0, (l - p.here()) * 4);
    p.epilogue();
  endfunction

endpackage

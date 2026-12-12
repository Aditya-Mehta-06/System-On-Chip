`timescale 1ns/1ps
`include "rv_tb_defs.svh"

// -----------------------------------------------------------------------------
// Backdoor paths into YOUR imem_riscv / dmem_riscv arrays.
// Override on the command line if your array names differ, e.g.
//   +define+TB_IMEM_PATH=dut.u_imem.rom   +define+TB_DMEM_PATH=dut.u_dmem.ram
// If the arrays are BYTE arrays add  +define+TB_IMEM_BYTES / +define+TB_DMEM_BYTES
// (little-endian assumed).  Word arrays are indexed by word number (addr>>2).
// -----------------------------------------------------------------------------
`ifndef TB_IMEM_PATH
  `define TB_IMEM_PATH dut.u_imem.mem
`endif
`ifndef TB_DMEM_PATH
  `define TB_DMEM_PATH dut.u_dmem.mem
`endif

module tb_riscv;
  import rv_tb_pkg::*;
  import rv_tests_pkg::*;

  // ---------------------------------------------------------------- DUT -----
  logic clk   = 1'b0;
  logic reset = 1'b1;
  always #5 clk = ~clk;

  riscv_system_top dut (.clk(clk), .reset(reset));

  // ------------------------------------------------------------- config -----
  int unsigned base_seed = 32'hC0DE1234;
  int          nrand = 40, ninstr = 500;
  int          verbose = 0, stop_on_fail = 0, only_dir = 0, only_rand = 0;
  int          one_prof = -1;
  int unsigned one_seed = 0;
  bit          one_seed_set = 0;
  string       filter = "";

  int      tcount = 0, npass = 0, nfail = 0, ngen_err = 0, nsva = 0;
  longint  total_cycles = 0, total_instr = 0;
  logic [31:0] dinit [DMEM_WORDS];
  int unsigned pc_hist [32];
  int          ph = 0;
  int unsigned dut_st_log [$];

  // ---------------------------------------------------------- utilities -----
  function automatic bit contains(string s, string sub);
    if (sub.len() == 0) return 1;
    for (int i = 0; i + sub.len() <= s.len(); i++)
      if (s.substr(i, i + sub.len() - 1) == sub) return 1;
    return 0;
  endfunction

  function automatic bit begin_test(string nm);
    tcount++;
    `TB_SEED(base_seed + tcount * 7919);
    return contains(nm, filter);
  endfunction

  task automatic parse_args();
    if ($value$plusargs("SEED=%d",   base_seed)) ;
    if ($value$plusargs("NRAND=%d",  nrand))     ;
    if ($value$plusargs("NINSTR=%d", ninstr))    ;
    if ($value$plusargs("TEST=%s",   filter))    ;
    if ($value$plusargs("PROF=%d",   one_prof))  ;
    if ($value$plusargs("SEED1=%d",  one_seed))  one_seed_set = 1;
    if ($test$plusargs("VERBOSE"))       verbose = 1;
    if ($test$plusargs("STOP_ON_FAIL"))  stop_on_fail = 1;
    if ($test$plusargs("DIRECTED_ONLY")) only_dir = 1;
    if ($test$plusargs("RANDOM_ONLY"))   only_rand = 1;
    if (one_seed_set) only_rand = 1;
  endtask

  // ------------------------------------------------------ memory backdoor ---
  task automatic imem_wr(int idx, logic [31:0] v);
`ifdef TB_IMEM_BYTES
    `TB_IMEM_PATH[idx*4+0] = v[7:0];   `TB_IMEM_PATH[idx*4+1] = v[15:8];
    `TB_IMEM_PATH[idx*4+2] = v[23:16]; `TB_IMEM_PATH[idx*4+3] = v[31:24];
`else
    `TB_IMEM_PATH[idx] = v;
`endif
  endtask

  task automatic dmem_wr(int idx, logic [31:0] v);
`ifdef TB_DMEM_BYTES
    `TB_DMEM_PATH[idx*4+0] = v[7:0];   `TB_DMEM_PATH[idx*4+1] = v[15:8];
    `TB_DMEM_PATH[idx*4+2] = v[23:16]; `TB_DMEM_PATH[idx*4+3] = v[31:24];
`else
    `TB_DMEM_PATH[idx] = v;
`endif
  endtask

  function automatic logic [31:0] dmem_rd(int idx);
`ifdef TB_DMEM_BYTES
    return {`TB_DMEM_PATH[idx*4+3], `TB_DMEM_PATH[idx*4+2], `TB_DMEM_PATH[idx*4+1], `TB_DMEM_PATH[idx*4+0]};
`else
    return `TB_DMEM_PATH[idx];
`endif
  endfunction

  // ------------------------------------------------------------ monitors ----
  always @(posedge clk) begin
    pc_hist[ph] = dut.imem_addr;
    ph = (ph + 1) % 32;
    if (!reset && dut.dmem_we === 1'b1) begin
      int unsigned wa;
      wa = dut.dmem_addr >> 2;
      if (dut_st_log.size() == 0 || dut_st_log[$] != wa) dut_st_log.push_back(wa);
    end
  end

  function automatic void sva_err(string m);
    nsva++;
    $error("[SVA] %s @ %0t", m, $time);
  endfunction

`ifndef NO_SVA
  a_pc_known:  assert property (@(posedge clk) disable iff (reset) !$isunknown(dut.imem_addr))
                 else sva_err("imem_addr is X/Z");
  a_pc_align:  assert property (@(posedge clk) disable iff (reset) dut.imem_addr[1:0] == 2'b00)
                 else sva_err("imem_addr not word aligned");
  a_ctl_known: assert property (@(posedge clk) disable iff (reset) !$isunknown({dut.dmem_we, dut.dmem_re}))
                 else sva_err("dmem_we/dmem_re is X/Z");
  a_no_rw:     assert property (@(posedge clk) disable iff (reset) !(dut.dmem_we === 1'b1 && dut.dmem_re === 1'b1))
                 else sva_err("dmem_we and dmem_re asserted together");
  a_we_known:  assert property (@(posedge clk) disable iff (reset)
                 dut.dmem_we |-> !$isunknown({dut.dmem_addr, dut.dmem_wdata, dut.dmem_instr_sel}))
                 else sva_err("store with X/Z addr/data/sel");
  a_re_known:  assert property (@(posedge clk) disable iff (reset)
                 dut.dmem_re |-> !$isunknown({dut.dmem_addr, dut.dmem_instr_sel}))
                 else sva_err("load with X/Z addr/sel");
  a_dmem_rng:  assert property (@(posedge clk) disable iff (reset)
                 (dut.dmem_we || dut.dmem_re) |-> (dut.dmem_addr < DMEM_BYTES))
                 else sva_err("data access outside DMEM window (wrong-path access in MEM stage?)");
`endif

  // ------------------------------------------------------ reset / loading ---
  task automatic load_dut(prog_t p);
    for (int i = 0; i < IMEM_WORDS; i++) imem_wr(i, p.w[i]);
    for (int i = 0; i < DMEM_WORDS; i++) dmem_wr(i, dinit[i]);
  endtask

  task automatic hw_reset(prog_t p, int cycles);
    reset = 1'b1;
    repeat (cycles) @(posedge clk);
    load_dut(p);
    dut_st_log.delete();
    @(negedge clk);
    reset = 1'b0;
  endtask

  // ------------------------------------------------------- run one program --
  task automatic run_program(string name, prog_t p, int midreset);
    rv_iss       iss;
    bit          ok, fail_this;
    int unsigned halt_pc, cyc, hits, maxcyc;
    int          mism, st_mism, off;
    logic [31:0] exp_w, got_w;

    for (int i = 0; i < DMEM_WORDS; i++) dinit[i] = $urandom;
    iss = new();
    iss.load(p, dinit);
    ok = iss.run(2_000_000);
    if (!ok) begin
      ngen_err++;
      $display("[GEN/ISS ERROR] %s : %s (icount=%0d)", name, iss.err_msg, iss.icount);
      if (stop_on_fail) $finish;
      return;
    end
    halt_pc = p.halt_idx * 4;
    maxcyc  = iss.icount * 45 + 3000;

    if (midreset > 0) begin           // partial run, then reset in the middle of execution
      hw_reset(p, 3);
      repeat (midreset) @(posedge clk);
    end
    hw_reset(p, 4);

    cyc = 0; hits = 0;
    while (hits < 12 && cyc < maxcyc) begin
      @(posedge clk); cyc++;
      if (dut.imem_addr === halt_pc) hits++;
    end
    fail_this = (hits < 12);
    if (fail_this) $display("[FAIL] %s : TIMEOUT after %0d cycles (halt pc %08h never reached; ISS retired %0d instrs)",
                            name, cyc, halt_pc, iss.icount);
    repeat (16) @(posedge clk);

    // ---- final memory image (contains all register checkpoints / observations)
    mism = 0;
    for (int wi = 0; wi < DMEM_WORDS; wi++) begin
      exp_w = iss.word(wi); got_w = dmem_rd(wi);
      if (exp_w !== got_w) begin
        mism++;
        if (mism <= 8) begin
          $display("[FAIL] %s : DMEM[0x%04h] expected %08h got %08h", name, wi * 4, exp_w, got_w);
          off = wi * 4 - SIG_OFF;
          if (off >= 0 && off < SIG_LIMIT)
            $display("       -> signature word #%0d (checkpoint-block %0d, reg x%0d if checkpoint)",
                     off / 4, off / CKPT_BYTES, (off % CKPT_BYTES) / 4);
        end
      end
    end
    if (mism > 0) fail_this = 1;
    if (mism > 8) $display("       ... %0d more DMEM mismatches", mism - 8);

    // ---- store address trace (catches wrong-path stores later overwritten)
    st_mism = 0;
    if (dut_st_log.size() != iss.st_log.size()) begin
      st_mism = 1;
      $display("[FAIL] %s : store-trace length DUT=%0d ISS=%0d", name, dut_st_log.size(), iss.st_log.size());
    end
    for (int i = 0; i < ((dut_st_log.size() < iss.st_log.size()) ? dut_st_log.size() : iss.st_log.size()); i++) begin
      if (dut_st_log[i] != iss.st_log[i]) begin
        $display("[FAIL] %s : store-trace[%0d] DUT word-addr %0h ISS %0h", name, i, dut_st_log[i], iss.st_log[i]);
        st_mism = 1; break;
      end
    end
    if (st_mism) fail_this = 1;

    total_cycles += cyc; total_instr += iss.icount;
    if (fail_this) begin
      nfail++;
      $write("       last fetch addresses (oldest -> newest):");
      for (int i = 0; i < 32; i++) $write(" %0h", pc_hist[(ph + i) % 32]);
      $write("\n");
      if (stop_on_fail) begin summary(); $finish; end
    end else begin
      npass++;
      if (verbose || !contains(name, "R_P"))
        $display("[PASS] %-34s instr=%6d cycles=%7d CPI=%0.2f", name, iss.icount, cyc, real'(cyc) / real'(iss.icount));
    end
  endtask

  // ------------------------------------------------------- directed suite ---
`define DIRECTED(NM, BLD) \
    if (begin_test(NM)) begin p = new(); BLD; run_program(NM, p, 0); end

  task automatic run_directed();
    prog_t p;
    $display("\n=== DIRECTED TESTS ===");
    for (int o = 0; o < 18; o++) begin `DIRECTED($sformatf("D_RTYPE_%s", rop_str(o)), build_rtype(p, o)) end
    for (int o = 0; o < 9;  o++) begin `DIRECTED($sformatf("D_ITYPE_%s", iop_str(o)), build_itype(p, o)) end
    `DIRECTED("D_LUI_AUIPC", build_lui_auipc(p))
    for (int f = 0; f < 6; f++) begin
      int f3v;
      case (f) 0: f3v = 0; 1: f3v = 1; 2: f3v = 4; 3: f3v = 5; 4: f3v = 6; default: f3v = 7; endcase
      `DIRECTED($sformatf("D_BRANCH_f3_%0d", f3v), build_branch(p, f3v))
    end
    `DIRECTED("D_JUMPS",          build_jumps(p))
    `DIRECTED("D_LOADSTORE",      build_loadstore(p))
    `DIRECTED("D_X0",             build_x0(p))
    for (int pr = 0; pr < 9; pr++) begin `DIRECTED($sformatf("D_FWD_MATRIX_PROD%0d", pr), build_fwd(p, pr)) end
    `DIRECTED("D_FWD_PRIORITY",   build_fwd_prio(p))
    `DIRECTED("D_ADDR_FWD",       build_addr_fwd(p))
    `DIRECTED("D_CTRL_SHADOW",    build_ctrl_shadow(p))
    `DIRECTED("D_MDU_STRESS",     build_mdu_stress(p))
    `DIRECTED("D_K_FIB_SUM",      build_k_fib_sum(p))
    `DIRECTED("D_K_BUBBLESORT",   build_k_bubble(p))
    `DIRECTED("D_K_GCD",          build_k_gcd(p))
    `DIRECTED("D_K_CRC32",        build_k_crc(p))
    `DIRECTED("D_K_MEMCPY",       build_k_memcpy(p))
    `DIRECTED("D_K_MULDIV",       build_k_muldiv(p))
  endtask

  // ---------------------------------------------------------- random suite --
  string PROF_NAME [8] = '{"balanced","alu-hazard-dense","mem-heavy","M-ext-heavy",
                           "control-heavy","load-use","tiny-pool","wide-pool"};

  task automatic run_random();
    prog_t       p;
    rv_gen       g;
    int unsigned sd;
    int          p0, p1, f0, mr;
    string       nm;
    g = new();
    $display("\n=== CONSTRAINED-RANDOM TESTS (seed=%0h, %0d programs/profile, %0d instrs) ===", base_seed, nrand, ninstr);
    p0 = (one_prof >= 0) ? one_prof : 0;
    p1 = (one_prof >= 0) ? one_prof : 7;
    for (int pf = p0; pf <= p1; pf++) begin
      f0 = nfail;
      for (int i = 0; i < ((one_seed_set) ? 1 : nrand); i++) begin
        sd = one_seed_set ? one_seed : (base_seed + pf * 100003 + i * 7919);
        nm = $sformatf("R_P%0d_S%0d", pf, sd);
        if (!contains(nm, filter)) continue;
        `TB_SEED(sd);
        p = new();
        g.gen_program(p, ninstr, pf);
        mr = (i % 10 == 9) ? (20 + $urandom_range(0, 80)) : 0;
        run_program(nm, p, mr);
      end
      $display("  profile %0d (%s): %0d failing", pf, PROF_NAME[pf], nfail - f0);
    end
  endtask

  // --------------------------------------------------------------- summary --
  task automatic summary();
    $display("\n==================== SUMMARY ====================");
    rv_iss::cov_report();
    $display("  programs run     : %0d  (pass %0d / fail %0d / generator-ISS errors %0d)", npass + nfail, npass, nfail, ngen_err);
    $display("  SVA violations   : %0d", nsva);
    if (total_instr > 0)
      $display("  overall CPI      : %0.3f  (%0d cycles / %0d retired instrs)", real'(total_cycles) / real'(total_instr), total_cycles, total_instr);
    if (nfail == 0 && ngen_err == 0 && nsva == 0 && npass > 0) $display("\n*** TESTBENCH PASSED ***\n");
    else                                                       $display("\n*** TESTBENCH FAILED ***\n");
  endtask

  // ------------------------------------------------------------------ main --
  initial begin
    int e;
    parse_args();
    if ($test$plusargs("DUMP")) begin $dumpfile("tb_riscv.vcd"); $dumpvars(0, tb_riscv); end
    e = iss_selftest();
    if (e != 0) begin $display("*** golden model self-test failed (%0d) ***", e); $finish; end
    $display("[INFO] golden model self-test OK (25 spec vectors)");
    repeat (5) @(posedge clk);
    if (!only_rand) run_directed();
    if (!only_dir)  run_random();
    summary();
    $finish;
  end

endmodule

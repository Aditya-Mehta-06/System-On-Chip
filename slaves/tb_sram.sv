`timescale 1ns/1ps

module tb_sram;

    // =========================================================================
    // 1. Clock, Reset & Interface Instantiation
    // =========================================================================
    logic clk;
    logic rst_n;

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk; // 100 MHz clock (10 ns period)
    end

    sram_inf bus();
    assign bus.clk_i  = clk;
    assign bus.rst_ni = rst_n;

    localparam int TIMEOUT_CYCLES = 50;

    sram dut (
        .bus (bus.sram_mp)
    );

    // =========================================================================
    // 2. Golden Reference Memory & Scoreboard Counters
    // =========================================================================
    logic [31:0] golden_sram [0:16383];

    int pass_cnt      = 0;
    int fail_cnt      = 0;
    int proto_err_cnt = 0;

    function automatic logic [31:0] apply_wstrb(
        input logic [31:0] old_word,
        input logic [31:0] new_word,
        input logic [3:0]  strb
    );
        logic [31:0] res;
        res        = old_word;
        if (strb[0]) res[7:0]   = new_word[7:0];
        if (strb[1]) res[15:8]  = new_word[15:8];
        if (strb[2]) res[23:16] = new_word[23:16];
        if (strb[3]) res[31:24] = new_word[31:24];
        return res;
    endfunction

    // =========================================================================
    // 3. Continuous Dual-Channel AXI4-Lite Protocol Monitor
    // =========================================================================
    bit          mon_r_hold;
    logic [31:0] mon_held_rdata;
    logic [1:0]  mon_held_rresp;

    bit          mon_b_hold;
    logic [1:0]  mon_held_bresp;

    bit          mon_prev_in_reset;

    initial begin
        mon_r_hold        = 1'b0;
        mon_held_rdata    = 32'h0000_0000;
        mon_held_rresp    = 2'b00;
        mon_b_hold        = 1'b0;
        mon_held_bresp    = 2'b00;
        mon_prev_in_reset = 1'b0;

        forever begin
            @(posedge clk);
            if (!rst_n) begin
                mon_r_hold        = 1'b0;
                mon_b_hold        = 1'b0;
                mon_prev_in_reset = 1'b1;
            end else begin
                // Rule 1: Immediately after synchronous reset, RVALID & BVALID must be 0
                if (mon_prev_in_reset) begin
                    if (bus.out.s1_rvalid_o !== 1'b0) begin
                        $error("[PROTO] RVALID not 0 after reset (%b)", bus.out.s1_rvalid_o);
                        proto_err_cnt++;
                    end
                    if (bus.out.s1_bvalid_o !== 1'b0) begin
                        $error("[PROTO] BVALID not 0 after reset (%b)", bus.out.s1_bvalid_o);
                        proto_err_cnt++;
                    end
                    mon_prev_in_reset = 1'b0;
                end

                // Rule 2: No X/Z on any handshake control output outside reset
                if ($isunknown(bus.out.s1_arready_o) || $isunknown(bus.out.s1_rvalid_o) ||
                    $isunknown(bus.out.s1_awready_o) || $isunknown(bus.out.s1_wready_o) ||
                    $isunknown(bus.out.s1_bvalid_o)) begin
                    $error("[PROTO] X/Z on control outputs: arready=%b rvalid=%b awready=%b wready=%b bvalid=%b",
                           bus.out.s1_arready_o, bus.out.s1_rvalid_o,
                           bus.out.s1_awready_o, bus.out.s1_wready_o, bus.out.s1_bvalid_o);
                    proto_err_cnt++;
                end

                // Rule 3: R-channel stability while stalled (RVALID=1, RREADY=0)
                if (mon_r_hold) begin
                    if (bus.out.s1_rvalid_o !== 1'b1) begin
                        $error("[PROTO] RVALID dropped before RREADY handshake!");
                        proto_err_cnt++;
                    end
                    if (bus.out.s1_rdata_o !== mon_held_rdata) begin
                        $error("[PROTO] RDATA mutated while stalled! Exp=0x%08h Got=0x%08h",
                               mon_held_rdata, bus.out.s1_rdata_o);
                        proto_err_cnt++;
                    end
                    if (bus.out.s1_rresp_o !== mon_held_rresp) begin
                        $error("[PROTO] RRESP mutated while stalled! Exp=%b Got=%b",
                               mon_held_rresp, bus.out.s1_rresp_o);
                        proto_err_cnt++;
                    end
                end

                // Rule 4: B-channel stability while stalled (BVALID=1, BREADY=0)
                if (mon_b_hold) begin
                    if (bus.out.s1_bvalid_o !== 1'b1) begin
                        $error("[PROTO] BVALID dropped before BREADY handshake!");
                        proto_err_cnt++;
                    end
                    if (bus.out.s1_bresp_o !== mon_held_bresp) begin
                        $error("[PROTO] BRESP mutated while stalled! Exp=%b Got=%b",
                               mon_held_bresp, bus.out.s1_bresp_o);
                        proto_err_cnt++;
                    end
                end

                // Rule 5: Valid R payload & single-outstanding gating
                if (bus.out.s1_rvalid_o === 1'b1) begin
                    if ($isunknown(bus.out.s1_rdata_o) || $isunknown(bus.out.s1_rresp_o)) begin
                        $error("[PROTO] X/Z on RDATA/RRESP while RVALID=1");
                        proto_err_cnt++;
                    end
                    if (bus.out.s1_rresp_o !== 2'b00) begin
                        $error("[PROTO] SRAM returned non-OKAY RRESP=%b", bus.out.s1_rresp_o);
                        proto_err_cnt++;
                    end
                    if (bus.out.s1_arready_o !== 1'b0) begin
                        $error("[PROTO] ARREADY was high while RVALID=1");
                        proto_err_cnt++;
                    end
                end

                // Rule 6: Valid B payload & single-outstanding gating
                if (bus.out.s1_bvalid_o === 1'b1) begin
                    if ($isunknown(bus.out.s1_bresp_o)) begin
                        $error("[PROTO] X/Z on BRESP while BVALID=1");
                        proto_err_cnt++;
                    end
                    if (bus.out.s1_bresp_o !== 2'b00) begin
                        $error("[PROTO] SRAM returned non-OKAY BRESP=%b", bus.out.s1_bresp_o);
                        proto_err_cnt++;
                    end
                    if (bus.out.s1_awready_o !== 1'b0 || bus.out.s1_wready_o !== 1'b0) begin
                        $error("[PROTO] AWREADY (%b) or WREADY (%b) high while BVALID=1",
                               bus.out.s1_awready_o, bus.out.s1_wready_o);
                        proto_err_cnt++;
                    end
                end

                // Update R & B stall trackers
                if (bus.out.s1_rvalid_o && !bus.in.s1_rready_i) begin
                    mon_r_hold     = 1'b1;
                    mon_held_rdata = bus.out.s1_rdata_o;
                    mon_held_rresp = bus.out.s1_rresp_o;
                end else if (bus.out.s1_rvalid_o && bus.in.s1_rready_i) begin
                    mon_r_hold     = 1'b0;
                end

                if (bus.out.s1_bvalid_o && !bus.in.s1_bready_i) begin
                    mon_b_hold     = 1'b1;
                    mon_held_bresp = bus.out.s1_bresp_o;
                end else if (bus.out.s1_bvalid_o && bus.in.s1_bready_i) begin
                    mon_b_hold     = 1'b0;
                end
            end
        end
    end

    // =========================================================================
    // 4. Helper Tasks
    // =========================================================================
    task automatic check_eq(
        input string       tag,
        input logic [31:0] actual,
        input logic [31:0] expected
    );
        if (actual === expected) begin
            pass_cnt++;
        end else begin
            $error("[FAIL] %s | Expected: 0x%08h | Got: 0x%08h", tag, expected, actual);
            fail_cnt++;
        end
    endtask

    task automatic check_bit(
        input string tag,
        input logic  actual,
        input logic  expected
    );
        if (actual === expected) begin
            pass_cnt++;
        end else begin
            $error("[FAIL] %s | Expected: %b | Got: %b", tag, expected, actual);
            fail_cnt++;
        end
    endtask

    task automatic apply_reset(input int cycles);
        @(negedge clk);
        rst_n               = 1'b0;
        bus.in              = '0;
        repeat (cycles) @(posedge clk);
        @(negedge clk);
        rst_n = 1'b1;
    endtask

    // -------------------------------------------------------------------------
    // AXI4-Lite Read Driver (with idle gaps, RREADY stalls & ARADDR noise)
    // -------------------------------------------------------------------------
    task automatic axi_read(
        input  logic [31:0] addr,
        input  int          ar_idle_cycles,
        input  int          r_stall_cycles,
        input  bit          noise_araddr,
        output logic [31:0] rdata,
        output logic [1:0]  rresp
    );
        int timeout;

        for (int i = 0; i < ar_idle_cycles; i++) begin
            @(negedge clk);
            bus.in.s1_arvalid_i = 1'b0;
            bus.in.s1_araddr_i  = 32'hBAD0_0000 | (i << 2);
            bus.in.s1_rready_i  = 1'b0;
        end

        @(negedge clk);
        bus.in.s1_araddr_i  = addr;
        bus.in.s1_arvalid_i = 1'b1;
        bus.in.s1_rready_i  = (r_stall_cycles == 0) ? 1'b1 : 1'b0;

        timeout = 0;
        do begin
            @(posedge clk);
            timeout++;
            if (timeout > TIMEOUT_CYCLES) begin
                $error("[TIMEOUT] AR handshake timed out at addr=0x%08h", addr);
                fail_cnt++;
                rdata = 32'hXXXX_XXXX;
                rresp = 2'bXX;
                return;
            end
        end while (!bus.out.s1_arready_o);

        @(negedge clk);
        bus.in.s1_arvalid_i = 1'b0;

        timeout = 0;
        while (!bus.out.s1_rvalid_o) begin
            @(posedge clk);
            timeout++;
            if (timeout > TIMEOUT_CYCLES) begin
                $error("[TIMEOUT] RVALID never asserted for addr=0x%08h", addr);
                fail_cnt++;
                rdata = 32'hXXXX_XXXX;
                rresp = 2'bXX;
                return;
            end
            @(negedge clk);
        end

        for (int s = 0; s < r_stall_cycles; s++) begin
            if (noise_araddr) begin
                bus.in.s1_araddr_i = addr ^ (32'h0000_FFFC - (s << 2));
            end
            bus.in.s1_rready_i = 1'b0;
            @(posedge clk);
            @(negedge clk);
        end

        bus.in.s1_rready_i = 1'b1;
        @(posedge clk);
        rdata = bus.out.s1_rdata_o;
        rresp = bus.out.s1_rresp_o;

        @(negedge clk);
        bus.in.s1_rready_i = 1'b0;
    endtask

    // -------------------------------------------------------------------------
    // AXI4-Lite Write Driver supporting ALL 3 arrival orders:
    //   order_mode == 0 : AW and W simultaneous
    //   order_mode == 1 : AW arrives first, W arrives skew_cycles later
    //   order_mode == 2 : W arrives first, AW arrives skew_cycles later
    // -------------------------------------------------------------------------
    task automatic axi_write(
        input  logic [31:0] addr,
        input  logic [31:0] wdata,
        input  logic [3:0]  wstrb,
        input  int          order_mode,
        input  int          skew_cycles,
        input  int          b_stall_cycles,
        input  bit          noise_channels,
        output logic [1:0]  bresp
    );
        int timeout;
        int eff_skew;
        eff_skew = (skew_cycles < 1) ? 1 : skew_cycles;

        if (order_mode == 0) begin
            // --- Mode 0: Simultaneous AW + W ---
            @(negedge clk);
            bus.in.s1_awaddr_i  = addr;
            bus.in.s1_awvalid_i = 1'b1;
            bus.in.s1_wdata_i   = wdata;
            bus.in.s1_wstrb_i   = wstrb;
            bus.in.s1_wvalid_i  = 1'b1;
            bus.in.s1_bready_i  = (b_stall_cycles == 0) ? 1'b1 : 1'b0;

            timeout = 0;
            do begin
                @(posedge clk);
                timeout++;
                if (timeout > TIMEOUT_CYCLES) begin
                    $error("[TIMEOUT] AW+W simultaneous handshake timed out at addr=0x%08h", addr);
                    fail_cnt++;
                    bresp = 2'bXX;
                    return;
                end
            end while (!(bus.out.s1_awready_o && bus.out.s1_wready_o));

            @(negedge clk);
            bus.in.s1_awvalid_i = 1'b0;
            bus.in.s1_wvalid_i  = 1'b0;

        end else if (order_mode == 1) begin
            // --- Mode 1: AW First, W Later ---
            @(negedge clk);
            bus.in.s1_awaddr_i  = addr;
            bus.in.s1_awvalid_i = 1'b1;
            bus.in.s1_wvalid_i  = 1'b0;
            bus.in.s1_bready_i  = 1'b0;

            timeout = 0;
            do begin
                @(posedge clk);
                timeout++;
                if (timeout > TIMEOUT_CYCLES) begin
                    $error("[TIMEOUT] Mode1 AW handshake timed out at addr=0x%08h", addr);
                    fail_cnt++;
                    bresp = 2'bXX;
                    return;
                end
            end while (!bus.out.s1_awready_o);

            // Drop AWVALID and scramble AWADDR while waiting for W
            @(negedge clk);
            bus.in.s1_awvalid_i = 1'b0;
            if (noise_channels) bus.in.s1_awaddr_i = addr ^ 32'h0000_FFFC;

            for (int k = 0; k < (eff_skew - 1); k++) begin
                check_bit("AW-first: AWREADY must stay 0", bus.out.s1_awready_o, 1'b0);
                check_bit("AW-first: WREADY must stay 1",  bus.out.s1_wready_o,  1'b1);
                check_bit("AW-first: BVALID must stay 0",  bus.out.s1_bvalid_o,  1'b0);
                @(posedge clk);
                @(negedge clk);
                if (noise_channels) bus.in.s1_awaddr_i = addr ^ (32'h0000_A55C + (k << 2));
            end

            check_bit("AW-first pre-W: AWREADY==0", bus.out.s1_awready_o, 1'b0);
            check_bit("AW-first pre-W: WREADY==1",  bus.out.s1_wready_o,  1'b1);
            check_bit("AW-first pre-W: BVALID==0",  bus.out.s1_bvalid_o,  1'b0);

            bus.in.s1_wdata_i  = wdata;
            bus.in.s1_wstrb_i  = wstrb;
            bus.in.s1_wvalid_i = 1'b1;
            bus.in.s1_bready_i = (b_stall_cycles == 0) ? 1'b1 : 1'b0;

            timeout = 0;
            do begin
                @(posedge clk);
                timeout++;
                if (timeout > TIMEOUT_CYCLES) begin
                    $error("[TIMEOUT] Mode1 W handshake timed out at addr=0x%08h", addr);
                    fail_cnt++;
                    bresp = 2'bXX;
                    return;
                end
            end while (!bus.out.s1_wready_o);

            @(negedge clk);
            bus.in.s1_wvalid_i = 1'b0;

        end else begin
            // --- Mode 2: W First, AW Later ---
            @(negedge clk);
            bus.in.s1_wdata_i   = wdata;
            bus.in.s1_wstrb_i   = wstrb;
            bus.in.s1_wvalid_i  = 1'b1;
            bus.in.s1_awvalid_i = 1'b0;
            bus.in.s1_bready_i  = 1'b0;

            timeout = 0;
            do begin
                @(posedge clk);
                timeout++;
                if (timeout > TIMEOUT_CYCLES) begin
                    $error("[TIMEOUT] Mode2 W handshake timed out at addr=0x%08h", addr);
                    fail_cnt++;
                    bresp = 2'bXX;
                    return;
                end
            end while (!bus.out.s1_wready_o);

            // Drop WVALID and scramble WDATA/WSTRB while waiting for AW
            @(negedge clk);
            bus.in.s1_wvalid_i = 1'b0;
            if (noise_channels) begin
                bus.in.s1_wdata_i = ~wdata;
                bus.in.s1_wstrb_i = ~wstrb;
            end

            for (int k = 0; k < (eff_skew - 1); k++) begin
                check_bit("W-first: AWREADY must stay 1", bus.out.s1_awready_o, 1'b1);
                check_bit("W-first: WREADY must stay 0",  bus.out.s1_wready_o,  1'b0);
                check_bit("W-first: BVALID must stay 0",  bus.out.s1_bvalid_o,  1'b0);
                @(posedge clk);
                @(negedge clk);
                if (noise_channels) begin
                    bus.in.s1_wdata_i = wdata ^ (32'h5A5A_0000 + k);
                    bus.in.s1_wstrb_i = 4'b0000;
                end
            end

            check_bit("W-first pre-AW: AWREADY==1", bus.out.s1_awready_o, 1'b1);
            check_bit("W-first pre-AW: WREADY==0",  bus.out.s1_wready_o,  1'b0);
            check_bit("W-first pre-AW: BVALID==0",  bus.out.s1_bvalid_o,  1'b0);

            bus.in.s1_awaddr_i  = addr;
            bus.in.s1_awvalid_i = 1'b1;
            bus.in.s1_bready_i  = (b_stall_cycles == 0) ? 1'b1 : 1'b0;

            timeout = 0;
            do begin
                @(posedge clk);
                timeout++;
                if (timeout > TIMEOUT_CYCLES) begin
                    $error("[TIMEOUT] Mode2 AW handshake timed out at addr=0x%08h", addr);
                    fail_cnt++;
                    bresp = 2'bXX;
                    return;
                end
            end while (!bus.out.s1_awready_o);

            @(negedge clk);
            bus.in.s1_awvalid_i = 1'b0;
        end

        // --- Common B-Channel Response Phase ---
        timeout = 0;
        while (!bus.out.s1_bvalid_o) begin
            @(posedge clk);
            timeout++;
            if (timeout > TIMEOUT_CYCLES) begin
                $error("[TIMEOUT] BVALID never asserted for addr=0x%08h", addr);
                fail_cnt++;
                bresp = 2'bXX;
                return;
            end
            @(negedge clk);
        end

        for (int s = 0; s < b_stall_cycles; s++) begin
            if (noise_channels) begin
                bus.in.s1_awaddr_i = addr ^ (32'h0000_FFF0 - (s << 2));
                bus.in.s1_wdata_i  = 32'hBAD0_0000 | s;
                bus.in.s1_wstrb_i  = s[3:0];
            end
            bus.in.s1_bready_i = 1'b0;
            @(posedge clk);
            @(negedge clk);
        end

        bus.in.s1_bready_i = 1'b1;
        @(posedge clk);
        bresp = bus.out.s1_bresp_o;

        @(negedge clk);
        bus.in.s1_bready_i = 1'b0;
    endtask

    // =========================================================================
    // 5. Test Suites (12 Comprehensive Corner-Case & Torture Suites)
    // =========================================================================
    logic [31:0] rd_data;
    logic [1:0]  rd_resp;
    logic [1:0]  wr_resp;

    initial begin
        $display("============================================================");
        $display("  64 KB ON-CHIP SRAM AXI4-LITE TORTURE TESTBENCH");
        $display("============================================================");

        // ---------------------------------------------------------------------
        // SUITE 1: Reset Behavior & Idle Stability
        // ---------------------------------------------------------------------
        $display("[Suite 1] Reset Behavior & Idle Stability...");
        apply_reset(5);

        check_bit("S1: Post-reset rvalid_o == 0",  bus.out.s1_rvalid_o,  1'b0);
        check_bit("S1: Post-reset bvalid_o == 0",  bus.out.s1_bvalid_o,  1'b0);
        check_bit("S1: Post-reset arready_o == 1", bus.out.s1_arready_o, 1'b1);
        check_bit("S1: Post-reset awready_o == 1", bus.out.s1_awready_o, 1'b1);
        check_bit("S1: Post-reset wready_o == 1",  bus.out.s1_wready_o,  1'b1);
        check_eq ("S1: Post-reset rdata_o == 0",   bus.out.s1_rdata_o,   32'h0000_0000);

        // Toggle all non-VALID inputs while VALIDs remain 0
        for (int i = 0; i < 10; i++) begin
            @(negedge clk);
            bus.in.s1_arvalid_i = 1'b0;
            bus.in.s1_awvalid_i = 1'b0;
            bus.in.s1_wvalid_i  = 1'b0;
            bus.in.s1_araddr_i  = 32'h2000_0000 + (i << 2);
            bus.in.s1_awaddr_i  = 32'h2000_0100 + (i << 2);
            bus.in.s1_wdata_i   = 32'hDEAD_0000 | i;
            bus.in.s1_wstrb_i   = i[3:0];
            bus.in.s1_rready_i  = i[0];
            bus.in.s1_bready_i  = ~i[0];
            @(posedge clk);
            check_bit("S1: Idle RVALID==0",  bus.out.s1_rvalid_o,  1'b0);
            check_bit("S1: Idle BVALID==0",  bus.out.s1_bvalid_o,  1'b0);
            check_bit("S1: Idle ARREADY==1", bus.out.s1_arready_o, 1'b1);
            check_bit("S1: Idle AWREADY==1", bus.out.s1_awready_o, 1'b1);
            check_bit("S1: Idle WREADY==1",  bus.out.s1_wready_o,  1'b1);
        end
        @(negedge clk);
        bus.in = '0;

        // ---------------------------------------------------------------------
        // SUITE 2: Directed Bit-Integrity Patterns & All 3 Write Orderings
        // ---------------------------------------------------------------------
        $display("[Suite 2] Data Integrity & All 3 AW/W Arrival Orders...");
        begin
            logic [31:0] patterns [0:9] = '{
                32'h0000_0000, 32'hFFFF_FFFF, 32'hAAAA_AAAA, 32'h5555_5555,
                32'hDEAD_BEEF, 32'hCAFE_BABE, 32'h1234_5678, 32'h8765_4321,
                32'h0000_0001, 32'h8000_0000
            };

            // Test every pattern across Mode 0 (AW+W), Mode 1 (AW->W), Mode 2 (W->AW)
            // with varying skew (1, 3, 7 cycles) and heavy noise on inactive channels
            for (int m = 0; m < 3; m++) begin
                foreach (patterns[i]) begin
                    logic [31:0] a;
                    int          sk;
                    a  = 32'h2000_0000 + ((m * 16 + i) << 2);
                    sk = (i % 3 == 0) ? 1 : ((i % 3 == 1) ? 3 : 7);

                    axi_write(a, patterns[i], 4'b1111, m, sk, 0, 1'b1, wr_resp);
                    check_eq($sformatf("S2: m=%0d pat[%0d] BRESP", m, i), {30'd0, wr_resp}, 32'd0);

                    axi_read(a, 0, 0, 1'b1, rd_data, rd_resp);
                    check_eq($sformatf("S2: m=%0d pat[%0d] RDATA", m, i), rd_data, patterns[i]);
                    check_eq($sformatf("S2: m=%0d pat[%0d] RRESP", m, i), {30'd0, rd_resp}, 32'd0);
                end
            end
        end

        // ---------------------------------------------------------------------
        // SUITE 3: Exhaustive WSTRB Matrix (All 16 Masks x All 3 Arrival Orders)
        // ---------------------------------------------------------------------
        $display("[Suite 3] Exhaustive WSTRB Sweep (All 16 Masks x 3 Orders)...");
        for (int m = 0; m < 3; m++) begin
            for (int st = 0; st < 16; st++) begin
                logic [31:0] addr;
                logic [31:0] base_val;
                logic [31:0] new_val;
                logic [31:0] exp_val;

                addr     = 32'h2000_0400 + ((m * 16 + st) << 2);
                base_val = 32'hAABB_CCDD;
                new_val  = 32'h1122_3344;
                exp_val  = apply_wstrb(base_val, new_val, st[3:0]);

                // Seed word with full 4'b1111 write
                axi_write(addr, base_val, 4'b1111, 0, 1, 0, 1'b0, wr_resp);
                // Partial / zero / full strobe write under mode m with skew=3 + noise
                axi_write(addr, new_val, st[3:0], m, 3, 0, 1'b1, wr_resp);
                check_eq($sformatf("S3: m=%0d strb=%4b BRESP", m, st[3:0]), {30'd0, wr_resp}, 32'd0);

                axi_read(addr, 0, 0, 1'b1, rd_data, rd_resp);
                check_eq($sformatf("S3: m=%0d strb=%4b RDATA", m, st[3:0]), rd_data, exp_val);
            end
        end

        // Byte-by-byte sequential assembly of a 32-bit word (simulating 4x RV32IM SB)
        axi_write(32'h2000_0600, 32'h0000_0000, 4'b1111, 0, 1, 0, 1'b0, wr_resp);
        axi_write(32'h2000_0600, 32'hXXXX_XXEF, 4'b0001, 1, 2, 0, 1'b1, wr_resp);
        axi_write(32'h2000_0601, 32'hXXXX_BEXX, 4'b0010, 2, 2, 0, 1'b1, wr_resp);
        axi_write(32'h2000_0602, 32'hXXAD_XXXX, 4'b0100, 0, 1, 0, 1'b1, wr_resp);
        axi_write(32'h2000_0603, 32'hDE00_0000, 4'b1000, 2, 3, 0, 1'b1, wr_resp);
        axi_read (32'h2000_0600, 0, 0, 1'b0, rd_data, rd_resp);
        check_eq ("S3: 4x SB byte assembly -> DEADBEEF", rd_data, 32'hDEAD_BEEF);

        // ---------------------------------------------------------------------
        // SUITE 4: Unaligned Byte Offsets (ADDR[1:0]) & Upper Address Masking
        // ---------------------------------------------------------------------
        $display("[Suite 4] Byte Offsets (ADDR[1:0]) & Upper Address Bits (ADDR[31:16])...");
        axi_write(32'h2000_0803, 32'hCAFE_1234, 4'b1111, 1, 2, 0, 1'b1, wr_resp);
        for (int b = 0; b < 4; b++) begin
            axi_read(32'h2000_0800 + b, 0, 0, 1'b0, rd_data, rd_resp);
            check_eq($sformatf("S4: Read offset +%0d -> CAFE1234", b), rd_data, 32'hCAFE_1234);
        end

        begin
            logic [31:0] upper_bases [0:4] = '{
                32'h0000_0000, 32'h2000_0000, 32'hFFFF_0000, 32'hA5A5_0000, 32'h0001_0000
            };
            axi_write(32'hABCD_0804, 32'h9876_5432, 4'b1111, 2, 2, 0, 1'b1, wr_resp);
            foreach (upper_bases[i]) begin
                axi_read(upper_bases[i] | 32'h0000_0804, 0, 0, 1'b0, rd_data, rd_resp);
                check_eq($sformatf("S4: Upper base 0x%08h -> 98765432", upper_bases[i]),
                         rd_data, 32'h9876_5432);
            end
        end

        // ---------------------------------------------------------------------
        // SUITE 5: 64 KB Boundary Crossings & 14-Bit Address Aliasing Check
        // (Write ALL first, then read ALL back to catch aliasing/truncation!)
        // ---------------------------------------------------------------------
        $display("[Suite 5] 64 KB Boundaries & 14-Bit Address Aliasing Check...");
        begin
            logic [13:0] alias_idx [0:24] = '{
                14'h0000, 14'h0001, 14'h0002, 14'h0004, 14'h0008,
                14'h0010, 14'h0020, 14'h0040, 14'h0080, 14'h0100,
                14'h0200, 14'h0400, 14'h0800, 14'h1000, 14'h2000, // Walking-1 word bits
                14'h0FFF, 14'h1000,                                // 16 KB boundary
                14'h1FFF, 14'h2000,                                // 32 KB boundary
                14'h2FFF, 14'h3000,                                // 48 KB boundary
                14'h1555, 14'h2AAA,                                // Alternating bits
                14'h3FFE, 14'h3FFF                                 // Top of 64 KB
            };

            // Write unique non-repeating values to every index first
            foreach (alias_idx[i]) begin
                logic [31:0] a;
                logic [31:0] val;
                a   = 32'h2000_0000 | {16'd0, alias_idx[i], 2'b00};
                val = 32'h5000_0000 | {4'hA, alias_idx[i], alias_idx[i]};
                axi_write(a, val, 4'b1111, i % 3, 2, 0, 1'b1, wr_resp);
            end

            // Read all back and confirm zero aliasing
            foreach (alias_idx[i]) begin
                logic [31:0] a;
                logic [31:0] exp;
                a   = 32'h2000_0000 | {16'd0, alias_idx[i], 2'b00};
                exp = 32'h5000_0000 | {4'hA, alias_idx[i], alias_idx[i]};
                axi_read(a, 0, 0, 1'b1, rd_data, rd_resp);
                check_eq($sformatf("S5: Alias/Boundary word 0x%04h", alias_idx[i]), rd_data, exp);
            end
        end

        // ---------------------------------------------------------------------
        // SUITE 6: Heavy BREADY / RREADY Back-Pressure & Queued 2nd Requests
        // ---------------------------------------------------------------------
        $display("[Suite 6] Heavy BREADY/RREADY Back-Pressure & Queued 2nd Tx...");
        begin
            int stalls [0:3] = '{1, 2, 5, 15};
            foreach (stalls[i]) begin
                logic [31:0] a;
                logic [31:0] v;
                a = 32'h2000_1000 + (i << 2);
                v = 32'hB000_0000 + (i * 32'h0101_0101);
                axi_write(a, v, 4'b1111, i % 3, 2, stalls[i], 1'b1, wr_resp);
                check_eq($sformatf("S6A: B-stall %0d BRESP", stalls[i]), {30'd0, wr_resp}, 32'd0);
                axi_read(a, 0, stalls[i], 1'b1, rd_data, rd_resp);
                check_eq($sformatf("S6A: R-stall %0d RDATA", stalls[i]), rd_data, v);
            end
        end

        // 6B: Queued 2nd write held stable while 1st write is stalled on BREADY=0
        @(negedge clk);
        bus.in.s1_awaddr_i  = 32'h2000_1100;
        bus.in.s1_awvalid_i = 1'b1;
        bus.in.s1_wdata_i   = 32'h1111_AAAA;
        bus.in.s1_wstrb_i   = 4'b1111;
        bus.in.s1_wvalid_i  = 1'b1;
        bus.in.s1_bready_i  = 1'b0;
        @(posedge clk); // Write #1 commits
        check_bit("S6B: W#1 AWREADY=1", bus.out.s1_awready_o, 1'b1);
        check_bit("S6B: W#1 WREADY=1",  bus.out.s1_wready_o,  1'b1);

        // Immediately queue Write #2 while stalling Write #1 B-channel for 6 cycles
        @(negedge clk);
        bus.in.s1_awaddr_i  = 32'h2000_1104;
        bus.in.s1_awvalid_i = 1'b1;
        bus.in.s1_wdata_i   = 32'h2222_BBBB;
        bus.in.s1_wstrb_i   = 4'b1111;
        bus.in.s1_wvalid_i  = 1'b1;
        bus.in.s1_bready_i  = 1'b0;
        for (int s = 0; s < 6; s++) begin
            @(posedge clk);
            check_bit("S6B: B#1 stays valid",  bus.out.s1_bvalid_o,  1'b1);
            check_bit("S6B: W#2 AW blocked",   bus.out.s1_awready_o, 1'b0);
            check_bit("S6B: W#2 W blocked",    bus.out.s1_wready_o,  1'b0);
        end

        // Release B#1 while holding Write #2 asserted
        @(negedge clk);
        bus.in.s1_bready_i = 1'b1;
        @(posedge clk); // B#1 handshakes
        check_bit("S6B: B#1 completes", bus.out.s1_bvalid_o, 1'b1);

        // Next cycle: Write #2 must be accepted immediately
        @(posedge clk); // W#2 handshakes
        check_bit("S6B: W#2 AW accepted", bus.out.s1_awready_o, 1'b1);
        check_bit("S6B: W#2 W accepted",  bus.out.s1_wready_o,  1'b1);
        check_bit("S6B: BVALID=0 on W#2", bus.out.s1_bvalid_o,  1'b0);

        @(negedge clk);
        bus.in.s1_awvalid_i = 1'b0;
        bus.in.s1_wvalid_i  = 1'b0;
        @(posedge clk); // B#2 handshakes
        check_bit("S6B: B#2 completes", bus.out.s1_bvalid_o, 1'b1);
        @(negedge clk);
        bus.in.s1_bready_i = 1'b0;

        // Verify both queued writes landed at their exact addresses
        axi_read(32'h2000_1100, 0, 0, 1'b0, rd_data, rd_resp);
        check_eq("S6B: Queued W#1 data", rd_data, 32'h1111_AAAA);
        axi_read(32'h2000_1104, 0, 0, 1'b0, rd_data, rd_resp);
        check_eq("S6B: Queued W#2 data", rd_data, 32'h2222_BBBB);

        // ---------------------------------------------------------------------
        // SUITE 7: Proactive BREADY=1 & RREADY=1 Before Valid Arrives
        // ---------------------------------------------------------------------
        $display("[Suite 7] Proactive BREADY=1 & RREADY=1...");
        @(negedge clk);
        bus.in.s1_bready_i  = 1'b1;
        bus.in.s1_rready_i  = 1'b1;
        bus.in.s1_awvalid_i = 1'b0;
        bus.in.s1_wvalid_i  = 1'b0;
        bus.in.s1_arvalid_i = 1'b0;
        repeat (3) begin
            @(posedge clk);
            check_bit("S7: BVALID=0 during idle w/ proactive BREADY", bus.out.s1_bvalid_o, 1'b0);
            check_bit("S7: RVALID=0 during idle w/ proactive RREADY", bus.out.s1_rvalid_o, 1'b0);
        end

        @(negedge clk);
        bus.in.s1_awaddr_i  = 32'h2000_1200;
        bus.in.s1_awvalid_i = 1'b1;
        bus.in.s1_wdata_i   = 32'h7777_8888;
        bus.in.s1_wstrb_i   = 4'b1111;
        bus.in.s1_wvalid_i  = 1'b1;
        @(posedge clk); // Must NOT assert BVALID on the same cycle as AW+W
        check_bit("S7: BVALID=0 on AW+W edge", bus.out.s1_bvalid_o, 1'b0);

        @(negedge clk);
        bus.in.s1_awvalid_i = 1'b0;
        bus.in.s1_wvalid_i  = 1'b0;
        @(posedge clk); // B handshake completes
        check_bit("S7: BVALID=1 on B edge", bus.out.s1_bvalid_o, 1'b1);
        @(negedge clk);
        check_bit("S7: BVALID drops cleanly after 1 pulse", bus.out.s1_bvalid_o, 1'b0);
        bus.in.s1_bready_i = 1'b0;
        bus.in.s1_rready_i = 1'b0;

        // ---------------------------------------------------------------------
        // SUITE 8: Simultaneous Read/Write Concurrency & Same-Address Collision
        // ---------------------------------------------------------------------
        $display("[Suite 8] Simultaneous Read & Write Concurrency + Collision...");

        // 8A: Different addresses on the exact same cycle (with asymmetric stalls)
        axi_write(32'h2000_2000, 32'hAAAA_1111, 4'b1111, 0, 1, 0, 1'b0, wr_resp);

        @(negedge clk);
        // Launch Read from 0x2000 (stalled RREADY=0) AND Write to 0x2004 (BREADY=1) simultaneously
        bus.in.s1_araddr_i  = 32'h2000_2000;
        bus.in.s1_arvalid_i = 1'b1;
        bus.in.s1_rready_i  = 1'b0; // Stall R!
        bus.in.s1_awaddr_i  = 32'h2000_2004;
        bus.in.s1_awvalid_i = 1'b1;
        bus.in.s1_wdata_i   = 32'hBBBB_2222;
        bus.in.s1_wstrb_i   = 4'b1111;
        bus.in.s1_wvalid_i  = 1'b1;
        bus.in.s1_bready_i  = 1'b1; // Let B finish immediately!
        @(posedge clk); // Both AR and AW+W handshake simultaneously

        @(negedge clk);
        bus.in.s1_arvalid_i = 1'b0;
        bus.in.s1_awvalid_i = 1'b0;
        bus.in.s1_wvalid_i  = 1'b0;
        @(posedge clk); // B completes while R stays stalled!
        check_bit("S8A: BVALID=1 while R stalled", bus.out.s1_bvalid_o, 1'b1);
        check_bit("S8A: RVALID=1 while stalled",   bus.out.s1_rvalid_o, 1'b1);
        check_eq ("S8A: RDATA frozen AAAA1111",    bus.out.s1_rdata_o,  32'hAAAA_1111);

        // Next cycle: BVALID must drop to 0 while RVALID stays 1!
        @(negedge clk);
        bus.in.s1_bready_i = 1'b0;
        @(posedge clk);
        check_bit("S8A: BVALID dropped independently", bus.out.s1_bvalid_o, 1'b0);
        check_bit("S8A: RVALID still held",            bus.out.s1_rvalid_o, 1'b1);

        // Now complete R
        @(negedge clk);
        bus.in.s1_rready_i = 1'b1;
        @(posedge clk);
        check_eq("S8A: R completes with AAAA1111", bus.out.s1_rdata_o, 32'hAAAA_1111);
        @(negedge clk);
        bus.in.s1_rready_i = 1'b0;

        // Confirm concurrent write landed intact
        axi_read(32'h2000_2004, 0, 0, 1'b0, rd_data, rd_resp);
        check_eq("S8A: Concurrent write landed -> BBBB2222", rd_data, 32'hBBBB_2222);

        // 8B: Exact Same-Cycle, Same-Address Read/Write Collision (AW+W & AR together)
        axi_write(32'h2000_2010, 32'hDEAD_BEEF, 4'b1111, 0, 1, 0, 1'b0, wr_resp);

        @(negedge clk);
        bus.in.s1_araddr_i  = 32'h2000_2010;
        bus.in.s1_arvalid_i = 1'b1;
        bus.in.s1_rready_i  = 1'b1;
        bus.in.s1_awaddr_i  = 32'h2000_2010;
        bus.in.s1_awvalid_i = 1'b1;
        bus.in.s1_wdata_i   = 32'hCAFE_BABE;
        bus.in.s1_wstrb_i   = 4'b1111;
        bus.in.s1_wvalid_i  = 1'b1;
        bus.in.s1_bready_i  = 1'b1;
        @(posedge clk); // Collision edge!

        @(negedge clk);
        bus.in.s1_arvalid_i = 1'b0;
        bus.in.s1_awvalid_i = 1'b0;
        bus.in.s1_wvalid_i  = 1'b0;
        @(posedge clk); // Sample read-first response + B response
        check_bit("S8B: Collision RVALID=1",           bus.out.s1_rvalid_o, 1'b1);
        check_bit("S8B: Collision BVALID=1",           bus.out.s1_bvalid_o, 1'b1);
        check_eq ("S8B: Collision returns OLD (read-first)", bus.out.s1_rdata_o, 32'hDEAD_BEEF);

        @(negedge clk);
        bus.in.s1_rready_i = 1'b0;
        bus.in.s1_bready_i = 1'b0;

        // Subsequent read MUST see NEW data
        axi_read(32'h2000_2010, 0, 0, 1'b0, rd_data, rd_resp);
        check_eq("S8B: Post-collision read returns NEW", rd_data, 32'hCAFE_BABE);

        // 8C: Skewed Collision (AW buffered earlier, then W + AR collide on same cycle)
        @(negedge clk);
        bus.in.s1_awaddr_i  = 32'h2000_2010;
        bus.in.s1_awvalid_i = 1'b1;
        bus.in.s1_wvalid_i  = 1'b0;
        @(posedge clk); // AW buffered (aw_seen=1)

        @(negedge clk);
        bus.in.s1_awvalid_i = 1'b0;
        bus.in.s1_wdata_i   = 32'h1357_2468;
        bus.in.s1_wstrb_i   = 4'b0011; // Lower halfword only!
        bus.in.s1_wvalid_i  = 1'b1;
        bus.in.s1_bready_i  = 1'b1;
        bus.in.s1_araddr_i  = 32'h2000_2010;
        bus.in.s1_arvalid_i = 1'b1;
        bus.in.s1_rready_i  = 1'b1;
        @(posedge clk); // W commits halfword while AR reads same address!

        @(negedge clk);
        bus.in.s1_wvalid_i  = 1'b0;
        bus.in.s1_arvalid_i = 1'b0;
        @(posedge clk);
        check_eq("S8C: Skewed collision returns OLD", bus.out.s1_rdata_o, 32'hCAFE_BABE);

        @(negedge clk);
        bus.in.s1_rready_i = 1'b0;
        bus.in.s1_bready_i = 1'b0;

        axi_read(32'h2000_2010, 0, 0, 1'b0, rd_data, rd_resp);
        check_eq("S8C: Post-collision halfword merged -> CAFE2468", rd_data, 32'hCAFE_2468);

        // ---------------------------------------------------------------------
        // SUITE 9: Zero-Bubble Back-to-Back Streaming (32 Writes + 32 Reads)
        // ---------------------------------------------------------------------
        $display("[Suite 9] Back-to-Back Streaming Throughput (32 Writes + 32 Reads)...");
        begin
            localparam int N_STREAM = 32;
            int tx_idx, rx_idx, cyc;

            // 9A: 32 Back-to-Back Writes
            tx_idx = 0; rx_idx = 0; cyc = 0;
            @(negedge clk);
            bus.in.s1_bready_i  = 1'b1;
            bus.in.s1_awvalid_i = 1'b1;
            bus.in.s1_wvalid_i  = 1'b1;
            bus.in.s1_awaddr_i  = 32'h2000_3000;
            bus.in.s1_wdata_i   = 32'hC0DE_0000;
            bus.in.s1_wstrb_i   = 4'b1111;

            while (rx_idx < N_STREAM && cyc < (N_STREAM * 6)) begin
                @(posedge clk);
                cyc++;
                if (bus.out.s1_bvalid_o && bus.in.s1_bready_i) begin
                    check_eq($sformatf("S9A: StreamW[%0d] BRESP", rx_idx),
                             {30'd0, bus.out.s1_bresp_o}, 32'd0);
                    rx_idx++;
                end
                if (bus.in.s1_awvalid_i && bus.out.s1_awready_o &&
                    bus.in.s1_wvalid_i  && bus.out.s1_wready_o) begin
                    tx_idx++;
                end
                @(negedge clk);
                if (tx_idx < N_STREAM) begin
                    bus.in.s1_awvalid_i = 1'b1;
                    bus.in.s1_wvalid_i  = 1'b1;
                    bus.in.s1_awaddr_i  = 32'h2000_3000 + (tx_idx << 2);
                    bus.in.s1_wdata_i   = 32'hC0DE_0000 | tx_idx;
                    bus.in.s1_wstrb_i   = 4'b1111;
                end else begin
                    bus.in.s1_awvalid_i = 1'b0;
                    bus.in.s1_wvalid_i  = 1'b0;
                end
            end
            bus.in.s1_bready_i = 1'b0;
            check_eq("S9A: All 32 streamed writes completed", rx_idx, N_STREAM);
            check_eq("S9A: Exact 2-cycle/write throughput (64 cyc)", cyc, N_STREAM * 2);

            // 9B: 32 Back-to-Back Reads
            tx_idx = 0; rx_idx = 0; cyc = 0;
            @(negedge clk);
            bus.in.s1_rready_i  = 1'b1;
            bus.in.s1_arvalid_i = 1'b1;
            bus.in.s1_araddr_i  = 32'h2000_3000;

            while (rx_idx < N_STREAM && cyc < (N_STREAM * 6)) begin
                @(posedge clk);
                cyc++;
                if (bus.out.s1_rvalid_o && bus.in.s1_rready_i) begin
                    check_eq($sformatf("S9B: StreamR[%0d]", rx_idx),
                             bus.out.s1_rdata_o, 32'hC0DE_0000 | rx_idx);
                    rx_idx++;
                end
                if (bus.in.s1_arvalid_i && bus.out.s1_arready_o) begin
                    tx_idx++;
                end
                @(negedge clk);
                if (tx_idx < N_STREAM) begin
                    bus.in.s1_arvalid_i = 1'b1;
                    bus.in.s1_araddr_i  = 32'h2000_3000 + (tx_idx << 2);
                end else begin
                    bus.in.s1_arvalid_i = 1'b0;
                end
            end
            bus.in.s1_rready_i = 1'b0;
            check_eq("S9B: All 32 streamed reads completed", rx_idx, N_STREAM);
            check_eq("S9B: Exact 2-cycle/read throughput (64 cyc)", cyc, N_STREAM * 2);
        end

        // ---------------------------------------------------------------------
        // SUITE 10: Mid-Flight Reset Torture & SRAM Retention Across Reset
        // ---------------------------------------------------------------------
        $display("[Suite 10] Mid-Flight Reset Torture & Memory Retention...");

        // Write sentinel data that MUST survive resets
        axi_write(32'h2000_4000, 32'h5A5A_C3C3, 4'b1111, 0, 1, 0, 1'b0, wr_resp);

        // 10A: Reset while aw_seen == 1 (after AW accepted, before W arrives)
        @(negedge clk);
        bus.in.s1_awaddr_i  = 32'h2000_4000;
        bus.in.s1_awvalid_i = 1'b1;
        bus.in.s1_wvalid_i  = 1'b0;
        @(posedge clk); // aw_seen becomes 1
        @(negedge clk);
        bus.in.s1_awvalid_i = 1'b0;
        check_bit("S10A: aw_seen active (AWREADY=0)", bus.out.s1_awready_o, 1'b0);
        rst_n = 1'b0;
        @(posedge clk);
        @(negedge clk);
        rst_n = 1'b1;
        check_bit("S10A: AWREADY restored after reset", bus.out.s1_awready_o, 1'b1);
        check_bit("S10A: BVALID=0 after reset",         bus.out.s1_bvalid_o,  1'b0);

        // 10B: Reset while w_seen == 1 (after W accepted, before AW arrives)
        @(negedge clk);
        bus.in.s1_wdata_i   = 32'hBADB_AD00;
        bus.in.s1_wstrb_i   = 4'b1111;
        bus.in.s1_wvalid_i  = 1'b1;
        bus.in.s1_awvalid_i = 1'b0;
        @(posedge clk); // w_seen becomes 1
        @(negedge clk);
        bus.in.s1_wvalid_i = 1'b0;
        check_bit("S10B: w_seen active (WREADY=0)", bus.out.s1_wready_o, 1'b0);
        rst_n = 1'b0;
        @(posedge clk);
        @(negedge clk);
        rst_n = 1'b1;
        check_bit("S10B: WREADY restored after reset", bus.out.s1_wready_o, 1'b1);
        check_bit("S10B: BVALID=0 after reset",        bus.out.s1_bvalid_o, 1'b0);

        // 10C: Reset mid-stall while BOTH RVALID=1 and BVALID=1
        @(negedge clk);
        bus.in.s1_awaddr_i  = 32'h2000_4004;
        bus.in.s1_awvalid_i = 1'b1;
        bus.in.s1_wdata_i   = 32'h1212_3434;
        bus.in.s1_wstrb_i   = 4'b1111;
        bus.in.s1_wvalid_i  = 1'b1;
        bus.in.s1_bready_i  = 1'b0;
        bus.in.s1_araddr_i  = 32'h2000_4000;
        bus.in.s1_arvalid_i = 1'b1;
        bus.in.s1_rready_i  = 1'b0;
        @(posedge clk);
        @(negedge clk);
        bus.in.s1_awvalid_i = 1'b0;
        bus.in.s1_wvalid_i  = 1'b0;
        bus.in.s1_arvalid_i = 1'b0;
        check_bit("S10C: RVALID=1 before reset", bus.out.s1_rvalid_o, 1'b1);
        check_bit("S10C: BVALID=1 before reset", bus.out.s1_bvalid_o, 1'b1);
        rst_n = 1'b0;
        @(posedge clk);
        @(negedge clk);
        rst_n = 1'b1;
        check_bit("S10C: RVALID=0 after reset", bus.out.s1_rvalid_o, 1'b0);
        check_bit("S10C: BVALID=0 after reset", bus.out.s1_bvalid_o, 1'b0);
        check_eq ("S10C: RDATA=0 after reset",  bus.out.s1_rdata_o,  32'h0000_0000);

        // 10D: Verify sentinel word survived all resets AND aborted writes never corrupted it
        axi_read(32'h2000_4000, 0, 0, 1'b0, rd_data, rd_resp);
        check_eq("S10D: SRAM retained 0x5A5AC3C3 across resets", rd_data, 32'h5A5A_C3C3);

        // Verify post-reset write+read recovery
        axi_write(32'h2000_4008, 32'hFEED_CAFE, 4'b1111, 2, 2, 0, 1'b1, wr_resp);
        axi_read (32'h2000_4008, 0, 0, 1'b0, rd_data, rd_resp);
        check_eq ("S10D: Post-reset write+read recovery", rd_data, 32'hFEED_CAFE);

        // ---------------------------------------------------------------------
        // SUITE 11: Exhaustive 64 KB Full Sweep (All 16,384 Words)
        // ---------------------------------------------------------------------
        $display("[Suite 11] Exhaustive 64 KB Full Sweep (All 16,384 Words)...");
        for (int w = 0; w < 16384; w++) begin
            logic [31:0] addr;
            logic [31:0] val;
            addr = {w[13:0], 2'b01, w[13:0], w[1:0]};
            val  = 32'hA500_0000 ^ (w * 32'h0101_0001);
            axi_write(addr, val, 4'b1111, w % 3, 1, 0, 1'b0, wr_resp);
            golden_sram[w] = val;
        end

        for (int w = 0; w < 16384; w++) begin
            logic [31:0] addr;
            addr = {~w[13:0], 2'b10, w[13:0], ~w[1:0]};
            axi_read(addr, 0, 0, 1'b0, rd_data, rd_resp);
            check_eq($sformatf("S11: Word 0x%04h", w), rd_data, golden_sram[w]);
        end

        // ---------------------------------------------------------------------
        // SUITE 12: Deterministic LFSR Torture (1,000 Mixed Random Transactions)
        // ---------------------------------------------------------------------
        $display("[Suite 12] Deterministic Pseudo-Random Torture (1,000 Transactions)...");
        begin
            logic [31:0] lfsr = 32'hDEAD_C0DE;
            for (int t = 0; t < 1000; t++) begin
                logic [31:0] rand_addr;
                logic [31:0] rand_data;
                logic [3:0]  rand_strb;
                int          mode;
                int          skew;
                int          stall;
                bit          is_write;

                // Advance LFSR twice for independent addr and data
                lfsr      = {lfsr[30:0], lfsr[31] ^ lfsr[21] ^ lfsr[1] ^ lfsr[0]};
                rand_addr = lfsr;
                lfsr      = {lfsr[30:0], lfsr[31] ^ lfsr[21] ^ lfsr[1] ^ lfsr[0]};
                rand_data = lfsr;

                is_write  = rand_addr[31];
                rand_strb = rand_addr[27:24];
                mode      = int'(rand_addr[29:28]) % 3;
                skew      = 1 + int'(rand_addr[23:22]); // 1..4 cycles
                stall     = int'(rand_addr[21:19]);     // 0..7 cycles

                if (is_write) begin
                    axi_write(rand_addr, rand_data, rand_strb, mode, skew, stall, 1'b1, wr_resp);
                    check_eq($sformatf("S12: WR[%0d] BRESP", t), {30'd0, wr_resp}, 32'd0);
                    golden_sram[rand_addr[15:2]] = apply_wstrb(
                        golden_sram[rand_addr[15:2]], rand_data, rand_strb
                    );
                end else begin
                    axi_read(rand_addr, int'(rand_addr[18:17]), stall, 1'b1, rd_data, rd_resp);
                    check_eq($sformatf("S12: RD[%0d] addr=0x%08h", t, rand_addr),
                             rd_data, golden_sram[rand_addr[15:2]]);
                    check_eq($sformatf("S12: RD[%0d] RRESP", t), {30'd0, rd_resp}, 32'd0);
                end
            end
        end

        // =====================================================================
        // 6. Final Summary
        // =====================================================================
        @(negedge clk);
        $display("============================================================");
        $display("  SRAM TEST SUMMARY");
        $display("    Checks Passed     : %0d", pass_cnt);
        $display("    Checks Failed     : %0d", fail_cnt);
        $display("    Protocol Errors   : %0d", proto_err_cnt);
        $display("============================================================");

        if (fail_cnt == 0 && proto_err_cnt == 0) begin
            $display("  RESULT: ALL 64 KB SRAM TESTS PASSED!");
        end else begin
            $fatal(1, "  RESULT: SRAM VERIFICATION FAILED!");
        end

        $finish;
    end

endmodule

// `timescale 1ns/1ps

// // ============================================================================
// // 64-KB SRAM AXI-LIKE SLAVE TORTURE TESTBENCH
// //
// // Memory map : 0x2000_0000 - 0x2000_FFFF
// // Capacity   : 65,536 bytes
// // Data width : 32 bits
// // Depth      : 16,384 words
// // Addressing : byte address; ADDR[1:0] ignored for word selection
// // Read       : RVALID asserted one clock after an accepted AR
// //
// // DUT integration assumes:
// //   module name : sram
// //   interface port name : bus
// //   port type : sram_inf.sram_mp
// //
// // If your module/port names differ, change ONLY the DUT instance below.
// // ============================================================================

// module tb_sram;

//     // =========================================================================
//     // 1. CLOCK, RESET, INTERFACE AND DUT
//     // =========================================================================

//     logic clk;
//     logic rst_n;

//     initial begin
//         clk = 1'b0;
//         forever #5 clk = ~clk;
//     end

//     sram_inf bus();

//     assign bus.clk_i  = clk;
//     assign bus.rst_ni = rst_n;

//     localparam logic [31:0] SRAM_BASE       = 32'h2000_0000;
//     localparam logic [31:0] SRAM_LAST_BYTE = 32'h2000_FFFF;
//     localparam int          SRAM_BYTES     = 65536;
//     localparam int          SRAM_WORDS     = SRAM_BYTES / 4;
//     localparam int          TIMEOUT_CYCLES = 100;
//     localparam int          RANDOM_TESTS   = 2000;

//     // Expected DUT interface style, matching the supplied boot_rom example.
//     sram dut (
//         .bus (bus.sram_mp)
//     );

//     // =========================================================================
//     // 2. GOLDEN MEMORY, COUNTERS AND TEST CONTROL
//     // =========================================================================

//     logic [31:0] golden_mem [0:SRAM_WORDS-1];

//     int pass_cnt       = 0;
//     int fail_cnt       = 0;
//     int proto_err_cnt  = 0;
//     int read_cnt       = 0;
//     int write_cnt      = 0;
//     int read_stall_cnt = 0;
//     int b_stall_cnt    = 0;
//     int aw_wait_cnt    = 0;
//     int w_wait_cnt     = 0;

//     logic [31:0] rd_data;
//     logic [1:0]  rd_resp;

//     logic unused_ok;
//     assign unused_ok = &{1'b0, rd_data, rd_resp};

//     logic [31:0] lfsr = 32'hACE1_BEEF;

//     // =========================================================================
//     // 3. ADDRESS AND GOLDEN-MODEL HELPERS
//     // =========================================================================

//     function automatic logic [13:0] word_index(input logic [31:0] addr);
//         begin
//             if ((addr < SRAM_BASE) || (addr > SRAM_LAST_BYTE)) begin
//                 $fatal(1, "[TB BUG] Address outside SRAM map: %08h", addr);
//             end
//             // Shift away ADDR[1:0]; the result is a 14-bit word index.
//             return 14'((addr - SRAM_BASE) >> 2);
//         end
//     endfunction

//     function automatic logic [31:0] merge_wstrb(
//         input logic [31:0] old_word,
//         input logic [31:0] new_word,
//         input logic [3:0]  strb
//     );
//         logic [31:0] merged;
//         begin
//             merged = old_word;
//             for (int lane = 0; lane < 4; lane++) begin
//                 if (strb[lane])
//                     merged[lane*8 +: 8] = new_word[lane*8 +: 8];
//             end
//             return merged;
//         end
//     endfunction

//     task automatic check_eq32(
//         input string       tag,
//         input logic [31:0] actual,
//         input logic [31:0] expected
//     );
//         if (actual === expected) begin
//             pass_cnt++;
//         end
//         else begin
//             $error("[FAIL] %s | expected=%08h actual=%08h",
//                    tag, expected, actual);
//             fail_cnt++;
//         end
//     endtask

//     task automatic check_eq2(
//         input string      tag,
//         input logic [1:0] actual,
//         input logic [1:0] expected
//     );
//         if (actual === expected) begin
//             pass_cnt++;
//         end
//         else begin
//             $error("[FAIL] %s | expected=%b actual=%b",
//                    tag, expected, actual);
//             fail_cnt++;
//         end
//     endtask

//     task automatic check_bit(
//         input string tag,
//         input logic  actual,
//         input logic  expected
//     );
//         if (actual === expected) begin
//             pass_cnt++;
//         end
//         else begin
//             $error("[FAIL] %s | expected=%b actual=%b",
//                    tag, expected, actual);
//             fail_cnt++;
//         end
//     endtask

//     /* verilator lint_off BLKSEQ */
//     task automatic protocol_error(input string message);
//         $error("[PROTO] %s", message);
//         proto_err_cnt++; // Blocking increment preserves multiple errors in one cycle.
//     endtask
//     /* verilator lint_on BLKSEQ */

//     // =========================================================================
//     // 4. CONTINUOUS PROTOCOL MONITOR
//     //
//     // Checks:
//     //   - No X/Z on control outputs outside reset.
//     //   - AR payload remains stable while ARVALID is stalled.
//     //   - AW payload remains stable while AWVALID is stalled.
//     //   - W payload remains stable while WVALID is stalled.
//     //   - R payload and RVALID remain stable while R channel is stalled.
//     //   - B payload and BVALID remain stable while B channel is stalled.
//     //   - Response payloads are known whenever VALID is asserted.
//     //
//     // The monitor does NOT impose a particular ARREADY policy while RVALID
//     // is high. That is implementation/throughput policy, not a universal rule.
//     // =========================================================================

//     bit mon_ar_hold;
//     bit mon_aw_hold;
//     bit mon_w_hold;
//     bit mon_r_hold;
//     bit mon_b_hold;

//     logic [31:0] mon_araddr;
//     logic [2:0]  mon_arprot;

//     logic [31:0] mon_awaddr;
//     logic [2:0]  mon_awprot;

//     logic [31:0] mon_wdata;
//     logic [3:0]  mon_wstrb;

//     logic [31:0] mon_rdata;
//     logic [1:0]  mon_rresp;
//     logic [1:0]  mon_bresp;

//     always @(posedge clk) begin
//         if (!rst_n) begin
//             mon_ar_hold <= 1'b0;
//             mon_aw_hold <= 1'b0;
//             mon_w_hold  <= 1'b0;
//             mon_r_hold  <= 1'b0;
//             mon_b_hold  <= 1'b0;
//         end
//         else begin
//             // Output control signals must be known.
//             if ($isunknown({
//                 bus.out.s1_arready_o,
//                 bus.out.s1_rvalid_o,
//                 bus.out.s1_awready_o,
//                 bus.out.s1_wready_o,
//                 bus.out.s1_bvalid_o
//             })) begin
//                 protocol_error("X/Z detected on SRAM control outputs");
//             end

//             // AR channel: master must hold address/protection until handshake.
//             if (mon_ar_hold) begin
//                 if (bus.in.s1_arvalid_i !== 1'b1)
//                     protocol_error("ARVALID dropped before AR handshake");
//                 if ({bus.in.s1_araddr_i, bus.in.s1_arprot_i} !==
//                     {mon_araddr, mon_arprot})
//                     protocol_error("ARADDR/ARPROT changed while AR stalled");
//             end

//             else if ((bus.in.s1_arvalid_i === 1'b1) &&
//                      (bus.out.s1_arready_o === 1'b0)) begin
//                 mon_araddr <= bus.in.s1_araddr_i;
//                 mon_arprot <= bus.in.s1_arprot_i;
//             end
//             mon_ar_hold <= (bus.in.s1_arvalid_i === 1'b1) &&
//                            (bus.out.s1_arready_o === 1'b0);

//             // AW channel.
//             if (mon_aw_hold) begin
//                 if (bus.in.s1_awvalid_i !== 1'b1)
//                     protocol_error("AWVALID dropped before AW handshake");
//                 if ({bus.in.s1_awaddr_i, bus.in.s1_awprot_i} !==
//                     {mon_awaddr, mon_awprot})
//                     protocol_error("AWADDR/AWPROT changed while AW stalled");
//             end

//             else if ((bus.in.s1_awvalid_i === 1'b1) &&
//                      (bus.out.s1_awready_o === 1'b0)) begin
//                 mon_awaddr <= bus.in.s1_awaddr_i;
//                 mon_awprot <= bus.in.s1_awprot_i;
//             end
//             mon_aw_hold <= (bus.in.s1_awvalid_i === 1'b1) &&
//                            (bus.out.s1_awready_o === 1'b0);

//             // W channel.
//             if (mon_w_hold) begin
//                 if (bus.in.s1_wvalid_i !== 1'b1)
//                     protocol_error("WVALID dropped before W handshake");
//                 if ({bus.in.s1_wdata_i, bus.in.s1_wstrb_i} !==
//                     {mon_wdata, mon_wstrb})
//                     protocol_error("WDATA/WSTRB changed while W stalled");
//             end

//             else if ((bus.in.s1_wvalid_i === 1'b1) &&
//                      (bus.out.s1_wready_o === 1'b0)) begin
//                 mon_wdata <= bus.in.s1_wdata_i;
//                 mon_wstrb <= bus.in.s1_wstrb_i;
//             end
//             mon_w_hold <= (bus.in.s1_wvalid_i === 1'b1) &&
//                           (bus.out.s1_wready_o === 1'b0);

//             // R channel stability under backpressure.
//             // Capture the payload on the FIRST stalled cycle. On subsequent
//             // cycles (including the eventual handshake edge), compare against
//             // that captured payload.
//             if (mon_r_hold) begin
//                 if (bus.out.s1_rvalid_o !== 1'b1)
//                     protocol_error("RVALID dropped before RREADY handshake");
//                 if (bus.out.s1_rdata_o !== mon_rdata)
//                     protocol_error("RDATA changed while R channel stalled");
//                 if (bus.out.s1_rresp_o !== mon_rresp)
//                     protocol_error("RRESP changed while R channel stalled");
//             end
//             else if ((bus.out.s1_rvalid_o === 1'b1) &&
//                      (bus.in.s1_rready_i === 1'b0)) begin
//                 mon_rdata <= bus.out.s1_rdata_o;
//                 mon_rresp <= bus.out.s1_rresp_o;
//             end

//             mon_r_hold <= (bus.out.s1_rvalid_o === 1'b1) &&
//                           (bus.in.s1_rready_i === 1'b0);

//             // B channel stability under backpressure. Capture the first
//             // stalled response before checking it on later cycles.
//             if (mon_b_hold) begin
//                 if (bus.out.s1_bvalid_o !== 1'b1)
//                     protocol_error("BVALID dropped before BREADY handshake");
//                 if (bus.out.s1_bresp_o !== mon_bresp)
//                     protocol_error("BRESP changed while B channel stalled");
//             end
//             else if ((bus.out.s1_bvalid_o === 1'b1) &&
//                      (bus.in.s1_bready_i === 1'b0)) begin
//                 mon_bresp <= bus.out.s1_bresp_o;
//             end

//             mon_b_hold <= (bus.out.s1_bvalid_o === 1'b1) &&
//                           (bus.in.s1_bready_i === 1'b0);

//             // Response payloads must be known while valid.
//             if (bus.out.s1_rvalid_o === 1'b1) begin
//                 if ($isunknown({bus.out.s1_rdata_o,
//                                 bus.out.s1_rresp_o}))
//                     protocol_error("X/Z on RDATA/RRESP while RVALID=1");
//             end

//             if (bus.out.s1_bvalid_o === 1'b1) begin
//                 if ($isunknown(bus.out.s1_bresp_o))
//                     protocol_error("X/Z on BRESP while BVALID=1");
//             end
//         end
//     end

//     // =========================================================================
//     // 5. RESET AND BUS INITIALIZATION
//     // =========================================================================

//     task automatic drive_idle;
//         begin
//             bus.in.s1_araddr_i  = '0;
//             bus.in.s1_arprot_i  = '0;
//             bus.in.s1_arvalid_i = 1'b0;
//             bus.in.s1_rready_i  = 1'b0;

//             bus.in.s1_awaddr_i  = '0;
//             bus.in.s1_awprot_i  = '0;
//             bus.in.s1_awvalid_i = 1'b0;

//             bus.in.s1_wdata_i   = '0;
//             bus.in.s1_wstrb_i   = '0;
//             bus.in.s1_wvalid_i  = 1'b0;
//             bus.in.s1_bready_i  = 1'b0;
//         end
//     endtask

//     task automatic apply_reset(input int cycles);
//         begin
//             @(negedge clk);
//             rst_n = 1'b0;
//             drive_idle();

//             repeat (cycles) @(posedge clk);

//             @(negedge clk);
//             rst_n = 1'b1;

//             // Allow reset release to propagate.
//             @(posedge clk);
//             #1;

//             check_bit("RESET: RVALID cleared", bus.out.s1_rvalid_o, 1'b0);
//             check_bit("RESET: BVALID cleared", bus.out.s1_bvalid_o, 1'b0);
//         end
//     endtask

//     // =========================================================================
//     // 6. WRITE ADDRESS DRIVER
//     // =========================================================================

//     task automatic send_aw(
//         input logic [31:0] addr,
//         input logic [2:0]  prot,
//         input int          idle_cycles
//     );
//         int timeout;
//         bit accepted;
//         begin
//             repeat (idle_cycles) begin
//                 @(negedge clk);
//                 bus.in.s1_awvalid_i = 1'b0;
//             end

//             @(negedge clk);
//             bus.in.s1_awaddr_i  = addr;
//             bus.in.s1_awprot_i  = prot;
//             bus.in.s1_awvalid_i = 1'b1;

//             timeout  = 0;
//             accepted = 1'b0;

//             while (!accepted) begin
//                 @(posedge clk);
//                 if (bus.out.s1_awready_o === 1'b1)
//                     accepted = 1'b1;
//                 else begin
//                     timeout++;
//                     aw_wait_cnt++;
//                     if (timeout >= TIMEOUT_CYCLES)
//                         $fatal(1, "[TIMEOUT] AWREADY addr=%08h", addr);
//                 end
//             end

//             @(negedge clk);
//             bus.in.s1_awvalid_i = 1'b0;
//         end
//     endtask

//     // =========================================================================
//     // 7. WRITE DATA DRIVER
//     // =========================================================================

//     task automatic send_wdata(
//         input logic [31:0] data,
//         input logic [3:0]  strb,
//         input int          idle_cycles
//     );
//         int timeout;
//         bit accepted;
//         begin
//             repeat (idle_cycles) begin
//                 @(negedge clk);
//                 bus.in.s1_wvalid_i = 1'b0;
//             end

//             @(negedge clk);
//             bus.in.s1_wdata_i  = data;
//             bus.in.s1_wstrb_i  = strb;
//             bus.in.s1_wvalid_i = 1'b1;

//             timeout  = 0;
//             accepted = 1'b0;

//             while (!accepted) begin
//                 @(posedge clk);
//                 if (bus.out.s1_wready_o === 1'b1)
//                     accepted = 1'b1;
//                 else begin
//                     timeout++;
//                     w_wait_cnt++;
//                     if (timeout >= TIMEOUT_CYCLES)
//                         $fatal(1, "[TIMEOUT] WREADY data=%08h", data);
//                 end
//             end

//             @(negedge clk);
//             bus.in.s1_wvalid_i = 1'b0;
//         end
//     endtask

//     // =========================================================================
//     // 8. WRITE RESPONSE DRIVER
//     // =========================================================================

//     task automatic receive_bresp(input int stall_cycles);
//         int timeout;
//         bit response_seen;
//         begin
//             bus.in.s1_bready_i = 1'b0;
//             timeout = 0;
//             response_seen = 1'b0;

//             while (!response_seen) begin
//                 @(posedge clk);
//                 #1;
//                 if (bus.out.s1_bvalid_o === 1'b1)
//                     response_seen = 1'b1;
//                 else begin
//                     timeout++;
//                     if (timeout >= TIMEOUT_CYCLES)
//                         $fatal(1, "[TIMEOUT] BVALID never asserted");
//                 end
//             end

//             if ($isunknown(bus.out.s1_bresp_o)) begin
//                 $error("[WRITE] BRESP contains X/Z");
//                 fail_cnt++;
//             end
//             else if (bus.out.s1_bresp_o !== 2'b00) begin
//                 $error("[WRITE] Expected OKAY BRESP, got %b",
//                        bus.out.s1_bresp_o);
//                 fail_cnt++;
//             end
//             else
//                 pass_cnt++;

//             // Hold BREADY low to apply backpressure.
//             repeat (stall_cycles) begin
//                 @(posedge clk);
//                 #1;
//                 if (bus.out.s1_bvalid_o !== 1'b1)
//                     protocol_error("BVALID disappeared during requested stall");
//                 b_stall_cnt++;
//             end

//             @(negedge clk);
//             bus.in.s1_bready_i = 1'b1;

//             // Response handshake.
//             @(posedge clk);
//             if (bus.out.s1_bvalid_o !== 1'b1)
//                 protocol_error("BVALID missing on BREADY handshake");

//             @(negedge clk);
//             bus.in.s1_bready_i = 1'b0;
//         end
//     endtask

//     // =========================================================================
//     // 9. COMPLETE WRITE TRANSACTION
//     //
//     // AW and W are independent. start_skew values deliberately make either
//     // channel arrive first. The scoreboard changes only after B response.
//     // =========================================================================

//     task automatic axi_write(
//     input logic [31:0] addr,
//     input logic [31:0] data,
//     input logic [3:0]  strb,
//     input logic [2:0]  awprot,
//     input int          aw_idle,
//     input int          w_idle,
//     input int          b_stall
// );
//     logic [13:0] idx;

//     begin
//         idx = word_index(addr);

//         $display("[AXI_WRITE] START addr=%h data=%h strb=%b",
//                  addr, data, strb);

//         fork
//             begin
//                 $display("[AXI_WRITE] AW task START");
//                 send_aw(addr, awprot, aw_idle);
//                 $display("[AXI_WRITE] AW task DONE");
//             end

//             begin
//                 $display("[AXI_WRITE] W task START");
//                 send_wdata(data, strb, w_idle);
//                 $display("[AXI_WRITE] W task DONE");
//             end
//         join

//         $display("[AXI_WRITE] AW and W completed. Waiting for B.");

//         receive_bresp(b_stall);

//         $display("[AXI_WRITE] B response completed.");

//         golden_mem[idx] = merge_wstrb(golden_mem[idx], data, strb);
//         write_cnt++;

//         $display("[AXI_WRITE] COMPLETE addr=%h", addr);
//     end
// endtask

//     // =========================================================================
//     // 10. READ TRANSACTION DRIVER
//     //
//     // The read response must become valid one cycle after AR acceptance.
//     // RREADY is held low until the requested stall interval has been checked.
//     // =========================================================================

//     task automatic axi_read(
//         input  logic [31:0] addr,
//         input  int          ar_idle,
//         input  int          r_stall,
//         input  logic [2:0]  prot,
//         input  bit          noise_araddr_during_stall,
//         output logic [31:0] data,
//         output logic [1:0]  resp
//     );
//         int timeout;
//         logic [13:0] idx;
//         bit accepted;
//         logic [31:0] expected;
//         begin
//             idx      = word_index(addr);
//             expected = golden_mem[idx];

//             repeat (ar_idle) begin
//                 @(negedge clk);
//                 bus.in.s1_arvalid_i = 1'b0;
//                 bus.in.s1_rready_i  = 1'b0;
//                 bus.in.s1_araddr_i  = 32'hBAD0_0000 ^ (ar_idle * 4);
//             end

//             @(negedge clk);
//             bus.in.s1_araddr_i  = addr;
//             bus.in.s1_arprot_i  = prot;
//             bus.in.s1_arvalid_i = 1'b1;
//             bus.in.s1_rready_i  = 1'b0;

//             timeout  = 0;
//             accepted = 1'b0;

//             while (!accepted) begin
//                 @(posedge clk);
//                 if (bus.out.s1_arready_o === 1'b1)
//                     accepted = 1'b1;
//                 else begin
//                     timeout++;
//                     if (timeout >= TIMEOUT_CYCLES)
//                         $fatal(1, "[TIMEOUT] ARREADY addr=%08h", addr);
//                 end
//             end

//             // Observe registered response after the accepting edge's NBA.
//             #1;
//             if (bus.out.s1_rvalid_o !== 1'b1) begin
//                 $error("[LATENCY] RVALID not asserted one cycle after AR acceptance, addr=%08h",
//                        addr);
//                 fail_cnt++;
//                 data = 'x;
//                 resp = 'x;
//             end
//             else begin
//                 data = bus.out.s1_rdata_o;
//                 resp = bus.out.s1_rresp_o;
//             end

//             @(negedge clk);
//             bus.in.s1_arvalid_i = 1'b0;

//             // Address noise is legal only after ARVALID has been removed.
//             for (int s = 0; s < r_stall; s++) begin
//                 if (noise_araddr_during_stall)
//                     bus.in.s1_araddr_i = addr ^ (32'h0000_03FC - (s << 2));

//                 @(posedge clk);
//                 #1;

//                 if (bus.out.s1_rvalid_o !== 1'b1)
//                     protocol_error("RVALID dropped while RREADY=0");

//                 if (bus.out.s1_rdata_o !== data)
//                     protocol_error("RDATA changed during RREADY stall");

//                 if (bus.out.s1_rresp_o !== resp)
//                     protocol_error("RRESP changed during RREADY stall");

//                 read_stall_cnt++;
//             end

//             // Complete the response handshake.
//             @(negedge clk);
//             bus.in.s1_rready_i = 1'b1;

//             @(posedge clk);
//             if (bus.out.s1_rvalid_o !== 1'b1)
//                 protocol_error("RVALID missing on RREADY handshake");

//             // Compare the response captured before the handshake.
//             check_eq32($sformatf("READ addr=%08h", addr), data, expected);
//             check_eq2 ($sformatf("RRESP addr=%08h", addr), resp, 2'b00);

//             @(negedge clk);
//             bus.in.s1_rready_i = 1'b0;

//             read_cnt++;
//         end
//     endtask

//     // =========================================================================
//     // 11. TEST SUITE 1: RESET AND IDLE BEHAVIOUR
//     // =========================================================================

//     task automatic suite_01_reset_idle;
//         begin
//             $display("\n[SUITE 01] Reset and Idle Behaviour");

//             apply_reset(5);

//             repeat (12) begin
//                 @(posedge clk);
//                 #1;
//                 check_bit("S1: No spurious RVALID", bus.out.s1_rvalid_o, 1'b0);
//                 check_bit("S1: No spurious BVALID", bus.out.s1_bvalid_o, 1'b0);
//             end
//         end
//     endtask

//     // =========================================================================
//     // 12. TEST SUITE 2: BASIC READ/WRITE AND DATA PATTERNS
//     // =========================================================================

//     task automatic suite_02_basic_patterns;
//         logic [31:0] patterns [0:15];
//         begin
//             $display("\n[SUITE 02] Basic Read/Write and Data Patterns");

//             patterns[0]  = 32'h0000_0000;
//             patterns[1]  = 32'hFFFF_FFFF;
//             patterns[2]  = 32'hAAAA_AAAA;
//             patterns[3]  = 32'h5555_5555;
//             patterns[4]  = 32'hCCCC_CCCC;
//             patterns[5]  = 32'h3333_3333;
//             patterns[6]  = 32'hF0F0_F0F0;
//             patterns[7]  = 32'h0F0F_0F0F;
//             patterns[8]  = 32'hDEAD_BEEF;
//             patterns[9]  = 32'hCAFE_BABE;
//             patterns[10] = 32'h1234_5678;
//             patterns[11] = 32'h8765_4321;
//             patterns[12] = 32'h0000_0001;
//             patterns[13] = 32'h8000_0000;
//             patterns[14] = 32'hA5A5_5A5A;
//             patterns[15] = 32'h5A5A_A5A5;

//             for (int i = 0; i < 16; i++) begin
//                 axi_write(SRAM_BASE + 32'h100, patterns[i],
//                           4'b1111, 3'b000, 0, 0, 0);
//                 axi_read(SRAM_BASE + 32'h100, 0, 0, 3'b000,
//                          1'b0, rd_data, rd_resp);
//             end
//         end
//     endtask

//     // =========================================================================
//     // 13. TEST SUITE 3: WALKING ONE AND WALKING ZERO
//     // =========================================================================

//     task automatic suite_03_walking_bits;
//         begin
//             $display("\n[SUITE 03] Walking-One and Walking-Zero");

//             for (int bitno = 0; bitno < 32; bitno++) begin
//                 axi_write(SRAM_BASE + 32'h104, (32'h1 << bitno),
//                           4'b1111, 3'b000, 0, 0, 0);
//                 axi_read(SRAM_BASE + 32'h104, 0, 0, 3'b000,
//                          1'b0, rd_data, rd_resp);

//                 axi_write(SRAM_BASE + 32'h104, ~(32'h1 << bitno),
//                           4'b1111, 3'b000, 0, 0, 0);
//                 axi_read(SRAM_BASE + 32'h104, 0, 0, 3'b000,
//                          1'b0, rd_data, rd_resp);
//             end
//         end
//     endtask

//     // =========================================================================
//     // 14. TEST SUITE 4: ALL 16 BYTE-STROBE COMBINATIONS
//     // =========================================================================

//     task automatic suite_04_all_wstrb;
//         begin
//             $display("\n[SUITE 04] Exhaustive WSTRB Combinations");

//             axi_write(SRAM_BASE + 32'h200, 32'h1122_3344,
//                       4'b1111, 3'b000, 0, 0, 0);

//             for (int st = 0; st < 16; st++) begin
//                 axi_write(SRAM_BASE + 32'h200,
//                           32'hA1B2_C3D4 ^ (32'h0101_0101 * st),
//                           st[3:0], 3'b000,
//                           st % 3, (st + 1) % 4, st % 5);

//                 axi_read(SRAM_BASE + 32'h200, 0, st % 4,
//                          3'b000, 1'b1, rd_data, rd_resp);
//             end

//             // Explicit zero-strobe no-op.
//             axi_write(SRAM_BASE + 32'h200, 32'hFFFF_FFFF,
//                       4'b0000, 3'b000, 0, 0, 3);
//             axi_read(SRAM_BASE + 32'h200, 0, 3, 3'b000,
//                      1'b1, rd_data, rd_resp);
//         end
//     endtask

//     // =========================================================================
//     // 15. TEST SUITE 5: BYTE-OFFSET ALIASING
//     //
//     // ADDR[1:0] are ignored. Four byte-offset variants address the same word.
//     // WSTRB, not address offset, selects the byte lanes.
//     // =========================================================================

//     task automatic suite_05_address_offsets;
//         logic [31:0] base;
//         begin
//             $display("\n[SUITE 05] ADDR[1:0] Ignored / Word Alias Tests");

//             base = SRAM_BASE + 32'h300;

//             axi_write(base, 32'h1122_3344, 4'b1111,
//                       3'b000, 0, 0, 0);

//             for (int off = 0; off < 4; off++) begin
//                 axi_read(base + off, 0, off + 1,
//                          3'b000, 1'b1, rd_data, rd_resp);
//             end

//             // Write using all four address offsets. Each operation still
//             // targets the same 32-bit word; WSTRB chooses the modified lanes.
//             axi_write(base + 0, 32'hAAAA_BBBB, 4'b0001,
//                       3'b000, 0, 1, 0);
//             axi_write(base + 1, 32'hCCCC_DDDD, 4'b0010,
//                       3'b000, 1, 0, 1);
//             axi_write(base + 2, 32'hEEEE_FFFF, 4'b0100,
//                       3'b000, 0, 2, 2);
//             axi_write(base + 3, 32'h1234_5678, 4'b1000,
//                       3'b000, 2, 0, 3);

//             for (int off = 0; off < 4; off++)
//                 axi_read(base + off, 0, off,
//                          3'b000, 1'b0, rd_data, rd_resp);
//         end
//     endtask

//     // =========================================================================
//     // 16. TEST SUITE 6: ADDRESS BOUNDARIES AND DECODER ALIASES
//     // =========================================================================

//     task automatic suite_06_boundaries;
//         logic [31:0] addresses [0:11];
//         logic [31:0] values [0:11];
//         begin
//             $display("\n[SUITE 06] SRAM Address Boundaries");

//             addresses[0]  = SRAM_BASE;
//             addresses[1]  = SRAM_BASE + 4;
//             addresses[2]  = SRAM_BASE + 8;
//             addresses[3]  = SRAM_BASE + 32'h3FC;
//             addresses[4]  = SRAM_BASE + 32'h400;
//             addresses[5]  = SRAM_BASE + 32'h7FC;
//             addresses[6]  = SRAM_BASE + 32'h800;
//             addresses[7]  = SRAM_BASE + 32'h3FFC;
//             addresses[8]  = SRAM_BASE + 32'h4000;
//             addresses[9]  = SRAM_BASE + 32'h7FFC;
//             addresses[10] = SRAM_BASE + 32'h8000;
//             addresses[11] = SRAM_BASE + 32'hFFFC;

//             for (int i = 0; i < 12; i++) begin
//                 values[i] = 32'h9E37_0000 ^ (i * 32'h0101_0101);
//                 axi_write(addresses[i], values[i], 4'b1111,
//                           i[2:0], i % 3, (i + 1) % 3, i % 4);
//             end

//             for (int i = 0; i < 12; i++)
//                 axi_read(addresses[i], i % 3, i % 5,
//                          i[2:0], 1'b1, rd_data, rd_resp);
//         end
//     endtask

//     // =========================================================================
//     // 17. TEST SUITE 7: PROTECTION FIELD SWEEP
//     // =========================================================================

//     task automatic suite_07_protection;
//         begin
//             $display("\n[SUITE 07] AWPROT / ARPROT Encoding Sweep");

//             axi_write(SRAM_BASE + 32'h500, 32'hFACE_CAFE,
//                       4'b1111, 3'b000, 0, 0, 0);

//             for (int p = 0; p < 8; p++) begin
//                 axi_read(SRAM_BASE + 32'h500, 0, p % 4,
//                          p[2:0], 1'b0, rd_data, rd_resp);

//                 axi_write(SRAM_BASE + 32'h500,
//                           32'hFACE_CAFE ^ (32'h1111_1111 * p),
//                           4'b1111, p[2:0], p % 3, (p + 1) % 3, p % 3);

//                 axi_read(SRAM_BASE + 32'h500, 0, 0,
//                          p[2:0], 1'b0, rd_data, rd_resp);
//             end
//         end
//     endtask

//     // =========================================================================
//     // 18. TEST SUITE 8: READ BACKPRESSURE AND ADDRESS NOISE
//     // =========================================================================

//     task automatic suite_08_read_backpressure;
//         int stalls [0:5];
//         begin
//             $display("\n[SUITE 08] RREADY Backpressure and Address Noise");

//             stalls[0] = 0;
//             stalls[1] = 1;
//             stalls[2] = 2;
//             stalls[3] = 5;
//             stalls[4] = 15;
//             stalls[5] = 40;

//             axi_write(SRAM_BASE + 32'h600, 32'hD00D_F00D,
//                       4'b1111, 3'b000, 0, 0, 0);

//             foreach (stalls[i]) begin
//                 axi_read(SRAM_BASE + 32'h600, i % 3, stalls[i],
//                          3'b000, 1'b1, rd_data, rd_resp);
//             end
//         end
//     endtask

//     // =========================================================================
//     // 19. TEST SUITE 9: WRITE CHANNEL INDEPENDENCE AND BACKPRESSURE
//     // =========================================================================

//     task automatic suite_09_write_channel_skew;
//         begin
//             $display("\n[SUITE 09] Independent AW/W Timing and BREADY Stalls");

//             // AW first, W delayed.
//             axi_write(SRAM_BASE + 32'h700, 32'h1111_AAAA,
//                       4'b1111, 3'b000, 0, 8, 0);

//             // W first, AW delayed.
//             axi_write(SRAM_BASE + 32'h704, 32'h2222_BBBB,
//                       4'b1111, 3'b000, 8, 0, 0);

//             // Both channels delayed differently, long B-channel stalls.
//             axi_write(SRAM_BASE + 32'h708, 32'h3333_CCCC,
//                       4'b1111, 3'b000, 3, 7, 20);

//             // Partial writes with independent channel skew.
//             for (int i = 0; i < 16; i++) begin
//                 axi_write(SRAM_BASE + 32'h700,
//                           32'hA500_0000 | i,
//                           i[3:0], i[2:0],
//                           i % 5, (15-i) % 5, i % 7);
//             end

//             axi_read(SRAM_BASE + 32'h700, 0, 4, 3'b000,
//                      1'b0, rd_data, rd_resp);
//             axi_read(SRAM_BASE + 32'h704, 0, 4, 3'b000,
//                      1'b0, rd_data, rd_resp);
//             axi_read(SRAM_BASE + 32'h708, 0, 4, 3'b000,
//                      1'b0, rd_data, rd_resp);
//         end
//     endtask

//     // =========================================================================
//     // 20. TEST SUITE 10: SIMULTANEOUS READ AND WRITE TO DIFFERENT WORDS
//     //
//     // Same-address collision behaviour is unspecified, so collisions are
//     // intentionally excluded from scoreboard comparison.
//     // =========================================================================

//     task automatic suite_10_concurrent_rw;
//     logic [31:0] raddr;
//     logic [31:0] waddr;
//     begin
//         $display("\n[SUITE 10] Concurrent Read and Write Channels");

//         // Preload all locations used by this suite.
//         for (int i = 0; i < 64; i++) begin
//             if ((i % 8) == 0)
//                 $display("[S10] Preloading word %0d/64", i);

//             axi_write(SRAM_BASE + 32'h1000 + (i * 4),
//                       32'h600D_0000 ^ i,
//                       4'b1111, 3'b000, 0, 0, 0);
//         end

//         $display("[S10] Preload complete. Starting concurrent tests.");

//         for (int t = 0; t < 100; t++) begin
//             raddr = SRAM_BASE + 32'h1000 +
//                     ($urandom_range(0, 63) * 4);

//             waddr = SRAM_BASE + 32'h1000 +
//                     ($urandom_range(0, 63) * 4);

//             if (raddr == waddr)
//                 waddr = SRAM_BASE + 32'h1000 +
//                         (((int'(word_index(waddr)) + 1) % 64) * 4);

//             $display("[S10] Iteration %0d START | R=%08h W=%08h",
//                      t, raddr, waddr);

//             fork
//                 begin
//                     $display("[S10] Iteration %0d: READ START", t);

//                     axi_read(raddr, t % 3, t % 5,
//                              t[2:0], 1'b1, rd_data, rd_resp);

//                     $display("[S10] Iteration %0d: READ DONE", t);
//                 end

//                 begin
//                     $display("[S10] Iteration %0d: WRITE START", t);

//                     axi_write(waddr, $urandom,
//                               4'($urandom_range(0, 15)),
//                               t[2:0], t % 4, (t + 2) % 5, t % 6);

//                     $display("[S10] Iteration %0d: WRITE DONE", t);
//                 end
//             join

//             $display("[S10] Iteration %0d COMPLETE", t);
//         end

//         $display("[S10] Suite completed.");
//     end
// endtask
//     // =========================================================================
//     // 21. TEST SUITE 11: FULL 64-KB MEMORY WRITE/READ SWEEP
//     // =========================================================================

//     task automatic suite_11_full_memory_sweep;
//         logic [31:0] pattern;
//         begin
//             $display("\n[SUITE 11] Full 64-KB Memory Sweep: 16,384 Words");

//             // Phase A: unique deterministic data to every word.
//             for (int w = 0; w < SRAM_WORDS; w++) begin
//                 pattern = 32'hC001_0000 ^ (w * 32'h0001_0101);
//                 axi_write(SRAM_BASE + (w * 4), pattern,
//                           4'b1111, w[2:0],
//                           w % 3, (w + 1) % 4, w % 3);
//             end

//             // Phase B: verify every word.
//             for (int w = 0; w < SRAM_WORDS; w++) begin
//                 axi_read(SRAM_BASE + (w * 4),
//                          (w % 7 == 0) ? 1 : 0,
//                          (w % 29 == 0) ? 2 : 0,
//                          w[2:0], 1'b0, rd_data, rd_resp);
//             end
//         end
//     endtask

//     // =========================================================================
//     // 22. TEST SUITE 12: DETERMINISTIC LFSR RANDOM TORTURE
//     // =========================================================================

//     task automatic suite_12_lfsr_torture;
//         logic [31:0] rand_addr;
//         logic [31:0] rand_data;
//         logic [3:0]  rand_strb;
//         logic [2:0]  rand_prot;
//         int          rand_idx;
//         begin
//             $display("\n[SUITE 12] Deterministic LFSR Random Torture (%0d ops)",
//                      RANDOM_TESTS);

//             for (int t = 0; t < RANDOM_TESTS; t++) begin
//                 lfsr = {lfsr[30:0],
//                         lfsr[31] ^ lfsr[21] ^ lfsr[1] ^ lfsr[0]};

//                 rand_idx  = int'(lfsr[13:0]);
//                 rand_addr = SRAM_BASE + (rand_idx * 4);
//                 rand_data = lfsr ^ (32'h9E37_79B9 * t);
//                 rand_strb = lfsr[19:16];
//                 rand_prot = lfsr[22:20];

//                 axi_write(rand_addr, rand_data, rand_strb,
//                           rand_prot, int'(lfsr[25:24]),
//                           int'(lfsr[27:26]), int'(lfsr[30:28]) % 8);

//                 axi_read(rand_addr, int'(lfsr[15:14]),
//                          int'(lfsr[18:16]) % 8, rand_prot,
//                          1'b1, rd_data, rd_resp);
//             end
//         end
//     endtask

//     // =========================================================================
//     // 23. TEST SUITE 13: RESET DURING AN OUTSTANDING READ RESPONSE
//     // =========================================================================

//     task automatic suite_13_reset_mid_read;
//         begin
//             $display("\n[SUITE 13] Mid-Flight Read Reset Recovery");

//             axi_write(SRAM_BASE + 32'h900, 32'hBADC_0FFE,
//                       4'b1111, 3'b000, 0, 0, 0);

//             // Accept a read while RREADY is low.
//             @(negedge clk);
//             bus.in.s1_araddr_i  = SRAM_BASE + 32'h900;
//             bus.in.s1_arprot_i  = 3'b000;
//             bus.in.s1_arvalid_i = 1'b1;
//             bus.in.s1_rready_i  = 1'b0;

//             @(posedge clk);
//             if (bus.out.s1_arready_o !== 1'b1)
//                 protocol_error("S13: AR not accepted");

//             #1;
//             if (bus.out.s1_rvalid_o !== 1'b1)
//                 protocol_error("S13: RVALID not asserted");

//             @(negedge clk);
//             bus.in.s1_arvalid_i = 1'b0;

//             // Reset while response is pending/stalled.
//             rst_n = 1'b0;
//             repeat (3) @(posedge clk);

//             @(negedge clk);
//             rst_n = 1'b1;
//             bus.in.s1_rready_i = 1'b0;

//             @(posedge clk);
//             #1;
//             check_bit("S13: RVALID cleared after reset",
//                       bus.out.s1_rvalid_o, 1'b0);

//             // Memory contents must survive controller reset.
//             axi_read(SRAM_BASE + 32'h900, 0, 0,
//                      3'b000, 1'b0, rd_data, rd_resp);
//         end
//     endtask

//     // =========================================================================
//     // 24. TEST SUITE 14: RANDOMIZED READ-ONLY ADDRESS / PROT / STALL TORTURE
//     // =========================================================================

//     task automatic suite_14_random_read_torture;
//         logic [31:0] rand_addr;
//         begin
//             $display("\n[SUITE 14] Random Read Address/PROT/Backpressure Torture");

//             for (int t = 0; t < 1000; t++) begin
//                 lfsr = {lfsr[30:0],
//                         lfsr[31] ^ lfsr[21] ^ lfsr[1] ^ lfsr[0]};

//                 rand_addr = SRAM_BASE + (32'(lfsr[13:0]) * 32'd4)
//                             + 32'(lfsr[1:0]);

//                 axi_read(rand_addr,
//                          int'(lfsr[15:14]),
//                          int'(lfsr[18:16]) % 12,
//                          lfsr[22:20],
//                          1'b1, rd_data, rd_resp);
//             end
//         end
//     endtask

//     // =========================================================================
//     // 25. GLOBAL WATCHDOG
//     // =========================================================================

//     initial begin
//         #500000000;
//         $fatal(1, "[GLOBAL TIMEOUT] SRAM testbench exceeded simulation limit");
//     end

//     // =========================================================================
//     // 26. MAIN TEST SEQUENCE AND FINAL REPORT
//     // =========================================================================

//     initial begin
//         $display("================================================================");
//         $display("       64-KB SRAM AXI-LIKE SLAVE TORTURE VERIFICATION");
//         $display("================================================================");
//         $display("Base address : %08h", SRAM_BASE);
//         $display("Last address : %08h", SRAM_LAST_BYTE);
//         $display("Capacity     : %0d bytes", SRAM_BYTES);
//         $display("Data width   : 32 bits");
//         $display("Depth        : %0d words", SRAM_WORDS);
//         $display("Read latency : 1 cycle");
//         $display("================================================================");

//         rst_n = 1'b0;
//         drive_idle();

//         for (int i = 0; i < SRAM_WORDS; i++)
//             golden_mem[i] = 32'h0000_0000;

//         apply_reset(5);

//         suite_01_reset_idle();
//         suite_02_basic_patterns();
//         suite_03_walking_bits();
//         suite_04_all_wstrb();
//         suite_05_address_offsets();
//         suite_06_boundaries();
//         suite_07_protection();
//         suite_08_read_backpressure();
//         suite_09_write_channel_skew();
//         suite_10_concurrent_rw();
//         suite_11_full_memory_sweep();
//         suite_12_lfsr_torture();
//         suite_13_reset_mid_read();
//         suite_14_random_read_torture();

//         @(negedge clk);

//         $display("\n================================================================");
//         $display("                    SRAM TEST SUMMARY");
//         $display("================================================================");
//         $display("Checks passed                  : %0d", pass_cnt);
//         $display("Checks failed                  : %0d", fail_cnt);
//         $display("Protocol errors                : %0d", proto_err_cnt);
//         $display("Completed read transactions    : %0d", read_cnt);
//         $display("Completed write transactions   : %0d", write_cnt);
//         $display("Read stall cycles observed     : %0d", read_stall_cnt);
//         $display("Write response stalls observed : %0d", b_stall_cnt);
//         $display("AW wait cycles observed        : %0d", aw_wait_cnt);
//         $display("W wait cycles observed         : %0d", w_wait_cnt);
//         $display("================================================================");

//         if ((fail_cnt == 0) && (proto_err_cnt == 0)) begin
//             $display("             *** SRAM VERIFICATION PASSED ***");
//         end
//         else begin
//             $display("             *** SRAM VERIFICATION FAILED ***");
//             $fatal(1, "SRAM verification failed");
//         end

//         $display("================================================================");
//         $finish;
//     end

// endmodule

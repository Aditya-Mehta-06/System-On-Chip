`timescale 1ns/1ps

module tb_boot_rom;

    // =========================================================================
    // 1. Clock, Reset & Interface Instantiation
    // =========================================================================
    logic clk;
    logic rst_n;

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk; // 100 MHz clock (10 ns period)
    end

    boot_rom_inf bus();
    assign bus.clk_i  = clk;
    assign bus.rst_ni = rst_n;

    localparam int PROT_W         = 3;
    localparam int TIMEOUT_CYCLES = 50;

    boot_rom #(
        .INIT_FILE ("boot_rom.hex")
    ) dut (
        .bus (bus.boot_rom_mp)
    );

    // =========================================================================
    // 2. Golden Reference Memory & Scoreboard Counters
    // =========================================================================
    logic [31:0] golden_rom [0:1023];

    int pass_cnt      = 0;
    int fail_cnt      = 0;
    int proto_err_cnt = 0;

    initial begin
        for (int i = 0; i < 1024; i++) begin
            golden_rom[i] = 32'h0000_0013; // Must match boot_rom NOP pre-fill
        end
        $readmemh("boot_rom.hex", golden_rom);
    end

    // =========================================================================
    // 3. Continuous AXI4-Lite Protocol Monitor (Runs Every Clock Edge)
    // =========================================================================
    bit          mon_hold_active;
    logic [31:0] mon_held_rdata;
    logic [1:0]  mon_held_rresp;
    bit          mon_prev_in_reset;

    initial begin
        mon_hold_active   = 1'b0;
        mon_held_rdata    = 32'h0000_0000;
        mon_held_rresp    = 2'b00;
        mon_prev_in_reset = 1'b0;

        forever begin
            @(posedge clk);
            if (!rst_n) begin
                mon_hold_active   = 1'b0;
                mon_prev_in_reset = 1'b1;
            end else begin
                // Rule 1: Immediately after a synchronous reset edge, RVALID must be 0
                if (mon_prev_in_reset) begin
                    if (bus.out.rvalid_o !== 1'b0) begin
                        $error("[PROTO] RVALID was not 0 after reset (got %b)", bus.out.rvalid_o);
                        proto_err_cnt++;
                    end
                    mon_prev_in_reset = 1'b0;
                end

                // Rule 2: Control signals must never be X/Z outside reset
                if ($isunknown(bus.out.rvalid_o) || $isunknown(bus.out.arready_o)) begin
                    $error("[PROTO] Unknown X/Z on control outputs: arready=%b rvalid=%b",
                           bus.out.arready_o, bus.out.rvalid_o);
                    proto_err_cnt++;
                end

                // Rule 3: AXI4-Lite R-channel stability while stalled (RVALID=1, RREADY=0)
                if (mon_hold_active) begin
                    if (bus.out.rvalid_o !== 1'b1) begin
                        $error("[PROTO] RVALID dropped before RREADY handshake!");
                        proto_err_cnt++;
                    end
                    if (bus.out.rdata_o !== mon_held_rdata) begin
                        $error("[PROTO] RDATA mutated while stalled! Expected 0x%08h, got 0x%08h",
                               mon_held_rdata, bus.out.rdata_o);
                        proto_err_cnt++;
                    end
                    if (bus.out.rresp_o !== mon_held_rresp) begin
                        $error("[PROTO] RRESP mutated while stalled! Expected %b, got %b",
                               mon_held_rresp, bus.out.rresp_o);
                        proto_err_cnt++;
                    end
                end

                // Rule 4: Single-outstanding & valid payload checks when RVALID is high
                if (bus.out.rvalid_o === 1'b1) begin
                    if ($isunknown(bus.out.rdata_o) || $isunknown(bus.out.rresp_o)) begin
                        $error("[PROTO] Unknown X/Z on RDATA/RRESP while RVALID=1");
                        proto_err_cnt++;
                    end
                    if (bus.out.rresp_o !== 2'b00) begin
                        $error("[PROTO] Boot ROM returned non-OKAY RRESP=%b", bus.out.rresp_o);
                        proto_err_cnt++;
                    end
                    if (bus.out.arready_o !== 1'b0) begin
                        $error("[PROTO] ARREADY was high while RVALID=1 (overwrite / loop risk)");
                        proto_err_cnt++;
                    end
                end

                // Track R-channel stall state for next clock edge
                if (bus.out.rvalid_o && !bus.in.rready_i) begin
                    mon_hold_active = 1'b1;
                    mon_held_rdata  = bus.out.rdata_o;
                    mon_held_rresp  = bus.out.rresp_o;
                end else if (bus.out.rvalid_o && bus.in.rready_i) begin
                    mon_hold_active = 1'b0;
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
        rst_n            = 1'b0;
        bus.in.arvalid_i = 1'b0;
        bus.in.araddr_i  = 32'h0000_0000;
        bus.in.arprot_i  = '0;
        bus.in.rready_i  = 1'b0;
        repeat (cycles) @(posedge clk);
        @(negedge clk);
        rst_n = 1'b1;
    endtask

    // General-purpose AXI4-Lite Read Driver with configurable stalls & address noise
    task automatic axi_read(
        input  logic [31:0] addr,
        input  int          ar_idle_cycles,
        input  int          r_stall_cycles,
        input  logic [2:0]  prot,
        input  bit          noise_araddr_during_stall,
        output logic [31:0] rdata,
        output logic [1:0]  rresp
    );
        int timeout;

        // Optional idle bubbles before ARVALID
        for (int i = 0; i < ar_idle_cycles; i++) begin
            @(negedge clk);
            bus.in.arvalid_i = 1'b0;
            bus.in.araddr_i  = 32'hBAD0_0000 | (i << 2);
            bus.in.rready_i  = 1'b0;
        end

        // Phase 1: Drive AR channel
        @(negedge clk);
        bus.in.araddr_i  = addr;
        bus.in.arprot_i  = PROT_W'(prot);
        bus.in.arvalid_i = 1'b1;
        bus.in.rready_i  = (r_stall_cycles == 0) ? 1'b1 : 1'b0;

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
        end while (!bus.out.arready_o);

        // Phase 2: Wait for RVALID, optionally applying back-pressure stalls
        @(negedge clk);
        bus.in.arvalid_i = 1'b0;

        timeout = 0;
        while (!bus.out.rvalid_o) begin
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

        // Apply RREADY back-pressure (while legally mutating ARADDR since ARVALID=0)
        for (int s = 0; s < r_stall_cycles; s++) begin
            if (noise_araddr_during_stall) begin
                bus.in.araddr_i = addr ^ (32'h0000_03FC - (s << 2));
            end
            bus.in.rready_i = 1'b0;
            @(posedge clk);
            @(negedge clk);
        end

        // Complete R handshake
        bus.in.rready_i = 1'b1;
        @(posedge clk);
        rdata = bus.out.rdata_o;
        rresp = bus.out.rresp_o;

        @(negedge clk);
        bus.in.rready_i = 1'b0;
    endtask

    // =========================================================================
    // 5. Test Suites (11 Hard-Coded & Torture Suites)
    // =========================================================================
    logic [31:0] rd_data;
    logic [1:0]  rd_resp;

    initial begin
        $display("============================================================");
        $display("  BOOT ROM AXI4-LITE CORNER-CASE & TORTURE TESTBENCH");
        $display("============================================================");

        // ---------------------------------------------------------------------
        // SUITE 1: Reset Behavior & Idle Stability
        // ---------------------------------------------------------------------
        $display("[Suite 1] Reset Behavior & Idle Stability...");
        apply_reset(5);

        check_bit("S1: Post-reset rvalid_o == 0",  bus.out.rvalid_o,  1'b0);
        check_bit("S1: Post-reset arready_o == 1", bus.out.arready_o, 1'b1);
        check_eq ("S1: Post-reset rdata_o == 0",   bus.out.rdata_o,   32'h0000_0000);

        for (int i = 0; i < 10; i++) begin
            @(negedge clk);
            bus.in.arvalid_i = 1'b0;
            bus.in.araddr_i  = 32'h0000_0028 + (i << 2);
            bus.in.rready_i  = i[0];
            @(posedge clk);
            check_bit("S1: No spurious RVALID during idle", bus.out.rvalid_o,  1'b0);
            check_bit("S1: ARREADY stays 1 during idle",    bus.out.arready_o, 1'b1);
        end
        @(negedge clk);
        bus.in.rready_i = 1'b0;

        // ---------------------------------------------------------------------
        // SUITE 2: Hard-Coded Directed Verification of Special Words & NOP Fill
        // ---------------------------------------------------------------------
        $display("[Suite 2] Directed Special Words, Boundaries & Default NOPs...");
        begin
            typedef struct {
                logic [31:0] addr;
                logic [31:0] exp;
                string       name;
            } vec_t;

            vec_t directed_vecs [0:27] = '{
                '{32'h0000_0000, 32'h2001_0137, "Word 0x000 (lui sp)"},
                '{32'h0000_0004, 32'h0000_0513, "Word 0x001 (addi)"},
                '{32'h0000_0008, 32'h0015_0513, "Word 0x002 (addi)"},
                '{32'h0000_000C, 32'h2000_05B7, "Word 0x003 (lui a1)"},
                '{32'h0000_0010, 32'h00A5_A023, "Word 0x004 (sw)"},
                '{32'h0000_0014, 32'h0000_006F, "Word 0x005 (jal)"},
                '{32'h0000_0018, 32'h0000_0000, "Word 0x006 (All 0s)"},
                '{32'h0000_001C, 32'hFFFF_FFFF, "Word 0x007 (All 1s)"},
                '{32'h0000_0020, 32'hAAAA_AAAA, "Word 0x008 (0xAAAAAAAA)"},
                '{32'h0000_0024, 32'h5555_5555, "Word 0x009 (0x55555555)"},
                '{32'h0000_0028, 32'hDEAD_BEEF, "Word 0x00A (DEADBEEF)"},
                '{32'h0000_002C, 32'hCAFE_BABE, "Word 0x00B (CAFEBABE)"},
                '{32'h0000_0030, 32'h1234_5678, "Word 0x00C (12345678)"},
                '{32'h0000_0034, 32'h8765_4321, "Word 0x00D (87654321)"},
                '{32'h0000_0038, 32'h0000_0001, "Word 0x00E (LSB walking 1)"},
                '{32'h0000_003C, 32'h8000_0000, "Word 0x00F (MSB walking 1)"},
                '{32'h0000_03FC, 32'h0FF0_0FF0, "Word 0x0FF (1KB-4)"},
                '{32'h0000_0400, 32'h1001_1001, "Word 0x100 (1KB+0)"},
                '{32'h0000_0554, 32'hA5A5_155A, "Word 0x155 (Alt addr A)"},
                '{32'h0000_07FC, 32'h1FF1_1FF1, "Word 0x1FF (2KB-4)"},
                '{32'h0000_0800, 32'h2002_2002, "Word 0x200 (2KB+0)"},
                '{32'h0000_0AA8, 32'h5A5A_2AA5, "Word 0x2AA (Alt addr B)"},
                '{32'h0000_0FF8, 32'h3FE3_3FE3, "Word 0x3FE (Top-4)"},
                '{32'h0000_0FFC, 32'hFEED_FACE, "Word 0x3FF (Last word)"},
                '{32'h0000_0040, 32'h0000_0013, "Untouched Word 0x010 (NOP)"},
                '{32'h0000_0190, 32'h0000_0013, "Untouched Word 0x064 (NOP)"},
                '{32'h0000_0C00, 32'h0000_0013, "Untouched Word 0x300 (NOP)"},
                '{32'h0000_0FF4, 32'h0000_0013, "Untouched Word 0x3FD (NOP)"}
            };

            foreach (directed_vecs[i]) begin
                axi_read(directed_vecs[i].addr, 0, 0, 3'b000, 1'b0, rd_data, rd_resp);
                check_eq(directed_vecs[i].name, rd_data, directed_vecs[i].exp);
                check_eq({directed_vecs[i].name, " RRESP"}, {30'd0, rd_resp}, 32'd0);
            end
        end

        // ---------------------------------------------------------------------
        // SUITE 3: Unaligned Byte Offsets (ARADDR[1:0] = 00, 01, 10, 11)
        // ---------------------------------------------------------------------
        $display("[Suite 3] Unaligned Byte Offset Handling (ARADDR[1:0])...");
        for (int b = 0; b < 4; b++) begin
            axi_read(32'h0000_0028 + b, 0, 0, 3'b000, 1'b0, rd_data, rd_resp);
            check_eq($sformatf("S3: 0x028+%0d -> DEADBEEF", b), rd_data, 32'hDEAD_BEEF);

            axi_read(32'h0000_0030 + b, 0, 1, 3'b000, 1'b1, rd_data, rd_resp);
            check_eq($sformatf("S3: 0x030+%0d -> 12345678", b), rd_data, 32'h1234_5678);

            axi_read(32'h0000_0FFC + b, 0, 0, 3'b000, 1'b0, rd_data, rd_resp);
            check_eq($sformatf("S3: 0xFFC+%0d -> FEEDFACE", b), rd_data, 32'hFEED_FACE);
        end

        // ---------------------------------------------------------------------
        // SUITE 4: Upper Address Bits Ignored (ARADDR[31:12])
        // ---------------------------------------------------------------------
        $display("[Suite 4] Upper Address Bits Masking (ARADDR[31:12])...");
        begin
            logic [31:0] upper_masks [0:4] = '{
                32'h0000_1000,
                32'hFFFF_F000,
                32'hA5A5_A000,
                32'h8000_0000,
                32'h1234_5000
            };
            foreach (upper_masks[i]) begin
                axi_read(upper_masks[i] | 32'h0000_0028, 0, 0, 3'b000, 1'b0, rd_data, rd_resp);
                check_eq($sformatf("S4: Upper mask 0x%08h -> DEADBEEF", upper_masks[i]),
                         rd_data, 32'hDEAD_BEEF);
            end
        end

        // ---------------------------------------------------------------------
        // SUITE 5: ARPROT Sweep (All Protection Encodings)
        // ---------------------------------------------------------------------
        $display("[Suite 5] ARPROT Sweep...");
        for (int p = 0; p < (1 << PROT_W); p++) begin
            axi_read(32'h0000_002C, 0, 0, p[2:0], 1'b0, rd_data, rd_resp);
            check_eq($sformatf("S5: ARPROT=%0d -> CAFEBABE", p), rd_data, 32'hCAFE_BABE);
        end

        // ---------------------------------------------------------------------
        // SUITE 6: Heavy RREADY Back-Pressure, Address Noise & Queued 2nd Read
        // ---------------------------------------------------------------------
        $display("[Suite 6] RREADY Back-Pressure, ARADDR Noise & Queued 2nd Request...");
        begin
            int stalls [0:3] = '{1, 2, 5, 15};
            foreach (stalls[i]) begin
                axi_read(32'h0000_0028, 0, stalls[i], 3'b000, 1'b1, rd_data, rd_resp);
                check_eq($sformatf("S6A: Stall %0d cycles -> DEADBEEF", stalls[i]),
                         rd_data, 32'hDEAD_BEEF);
            end
        end

        @(negedge clk);
        bus.in.araddr_i  = 32'h0000_0028; // 1st read: DEADBEEF
        bus.in.arvalid_i = 1'b1;
        bus.in.rready_i  = 1'b0;
        @(posedge clk);
        check_bit("S6B: AR #1 accepted", bus.out.arready_o, 1'b1);

        @(negedge clk);
        bus.in.araddr_i  = 32'h0000_002C; // 2nd read: CAFEBABE (held stable)
        bus.in.arvalid_i = 1'b1;
        bus.in.rready_i  = 1'b0;
        for (int s = 0; s < 6; s++) begin
            @(posedge clk);
            check_bit("S6B: R #1 stays valid during stall",   bus.out.rvalid_o,  1'b1);
            check_bit("S6B: AR #2 blocked while R #1 active", bus.out.arready_o, 1'b0);
            check_eq ("S6B: R #1 data frozen at DEADBEEF",    bus.out.rdata_o,   32'hDEAD_BEEF);
        end

        @(negedge clk);
        bus.in.rready_i = 1'b1;
        @(posedge clk);
        check_eq("S6B: R #1 completes with DEADBEEF", bus.out.rdata_o, 32'hDEAD_BEEF);

        @(posedge clk);
        check_bit("S6B: AR #2 accepted right after R #1", bus.out.arready_o, 1'b1);
        check_bit("S6B: RVALID low on AR #2 cycle",       bus.out.rvalid_o,  1'b0);

        @(negedge clk);
        bus.in.arvalid_i = 1'b0;
        @(posedge clk);
        check_bit("S6B: R #2 valid", bus.out.rvalid_o, 1'b1);
        check_eq ("S6B: R #2 completes with CAFEBABE", bus.out.rdata_o, 32'hCAFE_BABE);

        @(negedge clk);
        bus.in.rready_i = 1'b0;

        // ---------------------------------------------------------------------
        // SUITE 7: Proactive Master (RREADY=1 Before ARVALID Arrives)
        // ---------------------------------------------------------------------
        $display("[Suite 7] Proactive RREADY=1 Before ARVALID...");
        @(negedge clk);
        bus.in.rready_i  = 1'b1;
        bus.in.arvalid_i = 1'b0;
        repeat (3) begin
            @(posedge clk);
            check_bit("S7: RVALID stays 0 with proactive RREADY", bus.out.rvalid_o, 1'b0);
        end

        @(negedge clk);
        bus.in.araddr_i  = 32'h0000_0FFC; // FEEDFACE
        bus.in.arvalid_i = 1'b1;
        @(posedge clk);
        check_bit("S7: ARREADY=1 on AR edge", bus.out.arready_o, 1'b1);
        check_bit("S7: RVALID=0 on AR edge",  bus.out.rvalid_o,  1'b0);

        @(negedge clk);
        bus.in.arvalid_i = 1'b0;
        @(posedge clk);
        check_bit("S7: RVALID=1 on R edge", bus.out.rvalid_o, 1'b1);
        check_eq ("S7: RDATA == FEEDFACE",  bus.out.rdata_o,  32'hFEED_FACE);

        @(negedge clk);
        check_bit("S7: RVALID drops cleanly after 1 pulse", bus.out.rvalid_o, 1'b0);
        bus.in.rready_i = 1'b0;

        // ---------------------------------------------------------------------
        // SUITE 8: Continuous Zero-Bubble Back-to-Back Streaming (32 Reads)
        // ---------------------------------------------------------------------
        $display("[Suite 8] Back-to-Back Streaming Throughput (32 Reads)...");
        begin
            localparam int N_STREAM = 32;
            logic [31:0] stream_addr [0:N_STREAM-1];
            int tx_idx = 0;
            int rx_idx = 0;
            int cyc    = 0;

            for (int i = 0; i < N_STREAM; i++) begin
                case (i % 4)
                    0: stream_addr[i] = {20'd0, i[9:0], 2'b00};
                    1: stream_addr[i] = 32'h0000_03FC + ((i & 3) << 2);
                    2: stream_addr[i] = 32'h0000_07FC + ((i & 1) << 2);
                    3: stream_addr[i] = 32'h0000_0FFC - ((i & 3) << 2);
                endcase
            end

            @(negedge clk);
            bus.in.rready_i  = 1'b1;
            bus.in.arvalid_i = 1'b1;
            bus.in.araddr_i  = stream_addr[0];

            while (rx_idx < N_STREAM && cyc < (N_STREAM * 6)) begin
                @(posedge clk);
                cyc++;
                if (bus.out.rvalid_o && bus.in.rready_i) begin
                    check_eq($sformatf("S8: Stream[%0d]", rx_idx),
                             bus.out.rdata_o, golden_rom[stream_addr[rx_idx][11:2]]);
                    rx_idx++;
                end
                if (bus.in.arvalid_i && bus.out.arready_o) begin
                    tx_idx++;
                end
                @(negedge clk);
                if (tx_idx < N_STREAM) begin
                    bus.in.arvalid_i = 1'b1;
                    bus.in.araddr_i  = stream_addr[tx_idx];
                end else begin
                    bus.in.arvalid_i = 1'b0;
                end
            end

            bus.in.rready_i = 1'b0;
            check_eq("S8: All 32 streamed reads completed", rx_idx, N_STREAM);
            check_eq("S8: Exact 2-cycle/read throughput (64 cycles)", cyc, N_STREAM * 2);
        end

        // ---------------------------------------------------------------------
        // SUITE 9: Mid-Flight Synchronous Reset Torture (3 Critical Phases)
        // ---------------------------------------------------------------------
        $display("[Suite 9] Mid-Flight Reset Torture...");

        // 9A: Reset asserted on exact AR handshake edge
        @(negedge clk);
        bus.in.araddr_i  = 32'h0000_0028;
        bus.in.arvalid_i = 1'b1;
        bus.in.rready_i  = 1'b0;
        rst_n            = 1'b0;
        @(posedge clk);
        @(negedge clk);
        rst_n            = 1'b1;
        bus.in.arvalid_i = 1'b0;
        check_bit("S9A: RVALID=0 after reset on AR edge", bus.out.rvalid_o, 1'b0);
        axi_read(32'h0000_002C, 0, 0, 3'b000, 1'b0, rd_data, rd_resp);
        check_eq("S9A: Recovery read -> CAFEBABE", rd_data, 32'hCAFE_BABE);

        // 9B: Reset asserted mid-stall while RVALID=1, RREADY=0
        @(negedge clk);
        bus.in.araddr_i  = 32'h0000_0028;
        bus.in.arvalid_i = 1'b1;
        bus.in.rready_i  = 1'b0;
        @(posedge clk);
        @(negedge clk);
        bus.in.arvalid_i = 1'b0;
        check_bit("S9B: RVALID high before mid-stall reset", bus.out.rvalid_o, 1'b1);
        rst_n = 1'b0;
        @(posedge clk);
        @(negedge clk);
        rst_n = 1'b1;
        check_bit("S9B: RVALID cleared immediately by reset", bus.out.rvalid_o, 1'b0);
        check_eq ("S9B: RDATA cleared to 0 by reset",         bus.out.rdata_o,  32'h0000_0000);
        axi_read(32'h0000_0030, 0, 0, 3'b000, 1'b0, rd_data, rd_resp);
        check_eq("S9B: Recovery read -> 12345678", rd_data, 32'h1234_5678);

        // 9C: Reset asserted on exact R handshake edge (RVALID=1, RREADY=1)
        @(negedge clk);
        bus.in.araddr_i  = 32'h0000_0034;
        bus.in.arvalid_i = 1'b1;
        bus.in.rready_i  = 1'b0;
        @(posedge clk);
        @(negedge clk);
        bus.in.arvalid_i = 1'b0;
        bus.in.rready_i  = 1'b1;
        rst_n            = 1'b0;
        @(posedge clk);
        @(negedge clk);
        rst_n            = 1'b1;
        bus.in.rready_i  = 1'b0;
        check_bit("S9C: RVALID=0 after reset on R edge", bus.out.rvalid_o, 1'b0);
        axi_read(32'h0000_0FFC, 0, 0, 3'b000, 1'b0, rd_data, rd_resp);
        check_eq("S9C: Recovery read -> FEEDFACE", rd_data, 32'hFEED_FACE);

        // ---------------------------------------------------------------------
        // SUITE 10: Exhaustive 4 KB Full Sweep (All 1,024 Words)
        // ---------------------------------------------------------------------
        $display("[Suite 10] Exhaustive 4 KB Sweep (All 1,024 Words)...");
        for (int w = 0; w < 1024; w++) begin
            logic [31:0] test_addr;
            int          stall_dly;
            test_addr = {w[9:0], 10'd0, w[9:0], w[1:0]};
            stall_dly = (w % 17 == 0) ? 2 : 0;
            axi_read(test_addr, 0, stall_dly, w[2:0], 1'b1, rd_data, rd_resp);
            check_eq($sformatf("S10: Word 0x%03h", w), rd_data, golden_rom[w]);
        end

        // ---------------------------------------------------------------------
        // SUITE 11: Deterministic LFSR Torture (500 Randomized Transactions)
        // ---------------------------------------------------------------------
        $display("[Suite 11] Deterministic Pseudo-Random Torture (500 Transactions)...");
        begin
            logic [31:0] lfsr = 32'hACE1_BEEF;
            for (int t = 0; t < 500; t++) begin
                logic [31:0] rand_addr;
                int          idle_dly;
                int          stall_dly;
                logic [2:0]  rand_prot;

                lfsr      = {lfsr[30:0], lfsr[31] ^ lfsr[21] ^ lfsr[1] ^ lfsr[0]};
                rand_addr = lfsr;
                idle_dly  = int'(lfsr[15:14]);
                stall_dly = int'(lfsr[19:17]);
                rand_prot = lfsr[22:20];

                axi_read(rand_addr, idle_dly, stall_dly, rand_prot, 1'b1, rd_data, rd_resp);
                check_eq($sformatf("S11: Torture[%0d] addr=0x%08h", t, rand_addr),
                         rd_data, golden_rom[rand_addr[11:2]]);
            end
        end

        // =====================================================================
        // 6. Final Summary
        // =====================================================================
        @(negedge clk);
        $display("============================================================");
        $display("  TEST SUMMARY");
        $display("    Checks Passed     : %0d", pass_cnt);
        $display("    Checks Failed     : %0d", fail_cnt);
        $display("    Protocol Errors   : %0d", proto_err_cnt);
        $display("============================================================");

        if (fail_cnt == 0 && proto_err_cnt == 0) begin
            $display("  RESULT: ALL BOOT ROM TESTS PASSED!");
        end else begin
            $fatal(1, "  RESULT: BOOT ROM VERIFICATION FAILED!");
        end

        $finish;
    end

endmodule

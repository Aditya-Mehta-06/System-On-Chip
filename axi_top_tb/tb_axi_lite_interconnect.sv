`timescale 1ns/1ps

/* verilator lint_off DECLFILENAME */
/* verilator lint_off UNUSEDSIGNAL */
// =============================================================================
// Reusable AXI4-Lite Slave BFM (supports wait states, WSTRB, staggered AW/W)
// =============================================================================
module axi_lite_slave_bfm #(
    parameter bit          READ_ONLY = 1'b0,
    parameter int          MEM_WORDS = 256,
    parameter logic [31:0] INIT_BASE = 32'h0000_0000
)(
    input  logic        clk_i,
    input  logic        rst_ni,

    // Wait-state configuration (cycles of stall before ready/valid)
    input  int          ar_delay_i,
    input  int          r_delay_i,
    input  int          aw_delay_i,
    input  int          w_delay_i,
    input  int          b_delay_i,

    // Read Address Channel
    input  logic [31:0] araddr_i,
    input  logic [2:0]  arprot_i,
    input  logic        arvalid_i,
    output logic        arready_o,

    // Read Data Channel
    output logic [31:0] rdata_o,
    output logic [1:0]  rresp_o,
    output logic        rvalid_o,
    input  logic        rready_i,

    // Write Address Channel
    input  logic [31:0] awaddr_i,
    input  logic [2:0]  awprot_i,
    input  logic        awvalid_i,
    output logic        awready_o,

    // Write Data Channel
    input  logic [31:0] wdata_i,
    input  logic [3:0]  wstrb_i,
    input  logic        wvalid_i,
    output logic        wready_o,

    // Write Response Channel
    output logic [1:0]  bresp_o,
    output logic        bvalid_o,
    input  logic        bready_i,

    // Verification observation taps
    output logic [2:0]  last_arprot_o,
    output logic [2:0]  last_awprot_o,
    output int          rd_count_o,
    output int          wr_count_o
);
    localparam int ADDR_BITS = $clog2(MEM_WORDS);

    logic [31:0] mem [0:MEM_WORDS-1];

    initial begin
        for (int i = 0; i < MEM_WORDS; i++)
            mem[i] = INIT_BASE | i[31:0];
    end

    // -------------------------------------------------------------------------
    // Read Path FSM
    // -------------------------------------------------------------------------
    typedef enum logic [1:0] { RD_ACCEPT, RD_WAIT, RD_RESP } rd_fsm_t;
    rd_fsm_t              rd_state;
    int                   ar_cnt, r_cnt;
    logic [ADDR_BITS-1:0] rd_idx_q;

    assign arready_o = (rd_state == RD_ACCEPT) && (ar_cnt == 0);
    assign rvalid_o  = (rd_state == RD_RESP);
    assign rresp_o   = 2'b00; // OKAY
    assign rdata_o   = mem[rd_idx_q];

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            rd_state      <= RD_ACCEPT;
            ar_cnt        <= 0;
            r_cnt         <= 0;
            rd_idx_q      <= '0;
            last_arprot_o <= '0;
            rd_count_o    <= 0;
        end else begin
            case (rd_state)
                RD_ACCEPT: begin
                    if (!arvalid_i) begin
                        ar_cnt <= ar_delay_i;
                    end else if (ar_cnt > 0) begin
                        ar_cnt <= ar_cnt - 1;
                    end else begin
                        rd_idx_q      <= araddr_i[ADDR_BITS+1 : 2];
                        last_arprot_o <= arprot_i;
                        rd_count_o    <= rd_count_o + 1;
                        if (r_delay_i == 0) begin
                            rd_state <= RD_RESP;
                        end else begin
                            r_cnt    <= r_delay_i - 1;
                            rd_state <= RD_WAIT;
                        end
                    end
                end

                RD_WAIT: begin
                    if (r_cnt == 0) rd_state <= RD_RESP;
                    else            r_cnt    <= r_cnt - 1;
                end

                RD_RESP: begin
                    if (rready_i) begin
                        rd_state <= RD_ACCEPT;
                        ar_cnt   <= ar_delay_i;
                    end
                end

                default: rd_state <= RD_ACCEPT;
            endcase
        end
    end

    // -------------------------------------------------------------------------
    // Write Path FSM (handles AW+W simultaneous, AW-before-W, and W-before-AW)
    // -------------------------------------------------------------------------
    generate
        if (READ_ONLY) begin : gen_ro
            assign awready_o     = 1'b0;
            assign wready_o      = 1'b0;
            assign bvalid_o      = 1'b0;
            assign bresp_o       = 2'b00;
            assign last_awprot_o = 3'b000;
            assign wr_count_o    = 0;
        end else begin : gen_rw
            typedef enum logic [1:0] { WR_ACCEPT, WR_BWAIT, WR_BRESP } wr_fsm_t;
            wr_fsm_t              wr_state;
            logic                 aw_done_q, w_done_q;
            int                   aw_cnt, w_cnt, b_cnt;
            logic [ADDR_BITS-1:0] aw_idx_q;
            logic [31:0]          w_data_q;
            logic [3:0]           w_strb_q;
            logic [2:0]           aw_prot_q;

            assign awready_o = (wr_state == WR_ACCEPT) && !aw_done_q && (aw_cnt == 0);
            assign wready_o  = (wr_state == WR_ACCEPT) && !w_done_q  && (w_cnt == 0);
            assign bvalid_o  = (wr_state == WR_BRESP);
            assign bresp_o   = 2'b00; // OKAY

            always_ff @(posedge clk_i or negedge rst_ni) begin
                logic                 aw_hs, w_hs;
                logic [ADDR_BITS-1:0] eff_idx;
                logic [31:0]          eff_data;
                logic [3:0]           eff_strb;
                logic [2:0]           eff_prot;

                if (!rst_ni) begin
                    wr_state      <= WR_ACCEPT;
                    aw_done_q     <= 1'b0;
                    w_done_q      <= 1'b0;
                    aw_cnt        <= 0;
                    w_cnt         <= 0;
                    b_cnt         <= 0;
                    aw_idx_q      <= '0;
                    w_data_q      <= '0;
                    w_strb_q      <= '0;
                    aw_prot_q     <= '0;
                    last_awprot_o <= '0;
                    wr_count_o    <= 0;
                end else begin
                    case (wr_state)
                        WR_ACCEPT: begin
                            aw_hs = awvalid_i && awready_o;
                            w_hs  = wvalid_i  && wready_o;

                            if (!aw_done_q) begin
                                if (!awvalid_i)      aw_cnt <= aw_delay_i;
                                else if (aw_cnt > 0) aw_cnt <= aw_cnt - 1;
                                else if (aw_hs) begin
                                    aw_done_q <= 1'b1;
                                    aw_idx_q  <= awaddr_i[ADDR_BITS+1 : 2];
                                    aw_prot_q <= awprot_i;
                                end
                            end

                            if (!w_done_q) begin
                                if (!wvalid_i)       w_cnt <= w_delay_i;
                                else if (w_cnt > 0)  w_cnt <= w_cnt - 1;
                                else if (w_hs) begin
                                    w_done_q <= 1'b1;
                                    w_data_q <= wdata_i;
                                    w_strb_q <= wstrb_i;
                                end
                            end

                            if ((aw_done_q || aw_hs) && (w_done_q || w_hs)) begin
                                eff_idx  = aw_hs ? awaddr_i[ADDR_BITS+1 : 2] : aw_idx_q;
                                eff_prot = aw_hs ? awprot_i : aw_prot_q;
                                eff_data = w_hs  ? wdata_i  : w_data_q;
                                eff_strb = w_hs  ? wstrb_i  : w_strb_q;

                                if (eff_strb[0]) mem[eff_idx][7:0]   <= eff_data[7:0];
                                if (eff_strb[1]) mem[eff_idx][15:8]  <= eff_data[15:8];
                                if (eff_strb[2]) mem[eff_idx][23:16] <= eff_data[23:16];
                                if (eff_strb[3]) mem[eff_idx][31:24] <= eff_data[31:24];

                                last_awprot_o <= eff_prot;
                                wr_count_o    <= wr_count_o + 1;
                                aw_done_q     <= 1'b0;
                                w_done_q      <= 1'b0;

                                if (b_delay_i == 0) begin
                                    wr_state <= WR_BRESP;
                                end else begin
                                    b_cnt    <= b_delay_i - 1;
                                    wr_state <= WR_BWAIT;
                                end
                            end
                        end

                        WR_BWAIT: begin
                            if (b_cnt == 0) wr_state <= WR_BRESP;
                            else            b_cnt    <= b_cnt - 1;
                        end

                        WR_BRESP: begin
                            if (bready_i) begin
                                wr_state <= WR_ACCEPT;
                                aw_cnt   <= aw_delay_i;
                                w_cnt    <= w_delay_i;
                            end
                        end

                        default: wr_state <= WR_ACCEPT;
                    endcase
                end
            end
        end
    endgenerate
endmodule
/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on DECLFILENAME */


// =============================================================================
// Top-Level Testbench for axi_lite_interconnect
// =============================================================================
module tb_axi_lite_interconnect;
    import axi_pkg::*;

    // =========================================================================
    // >>> CONFIGURE THESE TO MATCH YOUR axi_addr_decoder <<<
    // =========================================================================
    localparam logic [31:0] S0_ROM_BASE       = 32'h0000_0000; // Slave 0: Boot ROM (RO)
    localparam logic [31:0] S1_SRAM_BASE      = 32'h2000_0000; // Slave 1: On-Chip SRAM (RW)
    localparam logic [31:0] S2_APB_BASE       = 32'h4000_0000; // Slave 2: APB Bridge (RW)
    localparam logic [31:0] UNMAPPED_ADDR     = 32'hF000_0000; // Unmapped -> S3 DECERR

    localparam logic [1:0]  RESP_OKAY         = 2'b00;
    localparam logic [1:0]  RESP_SLVERR       = 2'b10;
    localparam logic [1:0]  RESP_DECERR       = 2'b11;

    // Set to RESP_SLVERR (2'b10) or RESP_DECERR (2'b11) per your decoder spec
    localparam logic [1:0]  RO_WRITE_ERR_RESP = RESP_SLVERR;

    localparam int          CLK_PERIOD        = 10;
    localparam int          TIMEOUT_CYCLES    = 200;

    // =========================================================================
    // DUT Interface & Instantiation
    // =========================================================================
    axi_lite_interconnect_inf bus();

    axi_lite_interconnect dut (
        .bus(bus.axi_interconnect_mp)
    );

    // Clock generation (initial forever avoids Verilator BLKSEQ warning)
    initial begin
        bus.clk_i = 1'b0;
        forever #(CLK_PERIOD/2) bus.clk_i = ~bus.clk_i;
    end

    // =========================================================================
    // Slave BFM Instantiations (S0, S1, S2)
    // =========================================================================
    int s0_ar_dly = 0, s0_r_dly = 0;
    int s1_ar_dly = 0, s1_r_dly = 0, s1_aw_dly = 0, s1_w_dly = 0, s1_b_dly = 0;
    int s2_ar_dly = 0, s2_r_dly = 0, s2_aw_dly = 0, s2_w_dly = 0, s2_b_dly = 0;

    logic [2:0] s0_last_arprot, s1_last_arprot, s2_last_arprot;
    logic [2:0] s1_last_awprot, s2_last_awprot;
    int         s0_rd_cnt, s1_rd_cnt, s2_rd_cnt;
    int         s1_wr_cnt, s2_wr_cnt;

    /* verilator lint_off UNUSEDSIGNAL */
    logic       s0_awready_nc, s0_wready_nc, s0_bvalid_nc;
    logic [1:0] s0_bresp_nc;
    logic [2:0] s0_last_awprot_nc;
    int         s0_wr_cnt_nc;
    /* verilator lint_on UNUSEDSIGNAL */

    axi_lite_slave_bfm #(
        .READ_ONLY(1'b1), .MEM_WORDS(256), .INIT_BASE(32'hB007_0000)
    ) u_s0_rom (
        .clk_i         (bus.clk_i),
        .rst_ni        (bus.rst_ni),
        .ar_delay_i    (s0_ar_dly),
        .r_delay_i     (s0_r_dly),
        .aw_delay_i    (0), .w_delay_i(0), .b_delay_i(0),
        .araddr_i      (bus.out.s0_araddr_o),
        .arprot_i      (bus.out.s0_arprot_o),
        .arvalid_i     (bus.out.s0_arvalid_o),
        .arready_o     (bus.in.s0_arready_i),
        .rdata_o       (bus.in.s0_rdata_i),
        .rresp_o       (bus.in.s0_rresp_i),
        .rvalid_o      (bus.in.s0_rvalid_i),
        .rready_i      (bus.out.s0_rready_o),
        .awaddr_i      (32'h0), .awprot_i(3'h0), .awvalid_i(1'b0), .awready_o(s0_awready_nc),
        .wdata_i       (32'h0), .wstrb_i(4'h0),  .wvalid_i(1'b0),  .wready_o(s0_wready_nc),
        .bresp_o       (s0_bresp_nc), .bvalid_o(s0_bvalid_nc), .bready_i(1'b0),
        .last_arprot_o (s0_last_arprot),
        .last_awprot_o (s0_last_awprot_nc),
        .rd_count_o    (s0_rd_cnt),
        .wr_count_o    (s0_wr_cnt_nc)
    );

    axi_lite_slave_bfm #(
        .READ_ONLY(1'b0), .MEM_WORDS(256), .INIT_BASE(32'h5A00_0000)
    ) u_s1_sram (
        .clk_i         (bus.clk_i),
        .rst_ni        (bus.rst_ni),
        .ar_delay_i    (s1_ar_dly),
        .r_delay_i     (s1_r_dly),
        .aw_delay_i    (s1_aw_dly),
        .w_delay_i     (s1_w_dly),
        .b_delay_i     (s1_b_dly),
        .araddr_i      (bus.out.s1_araddr_o),
        .arprot_i      (bus.out.s1_arprot_o),
        .arvalid_i     (bus.out.s1_arvalid_o),
        .arready_o     (bus.in.s1_arready_i),
        .rdata_o       (bus.in.s1_rdata_i),
        .rresp_o       (bus.in.s1_rresp_i),
        .rvalid_o      (bus.in.s1_rvalid_i),
        .rready_i      (bus.out.s1_rready_o),
        .awaddr_i      (bus.out.s1_awaddr_o),
        .awprot_i      (bus.out.s1_awprot_o),
        .awvalid_i     (bus.out.s1_awvalid_o),
        .awready_o     (bus.in.s1_awready_i),
        .wdata_i       (bus.out.s1_wdata_o),
        .wstrb_i       (bus.out.s1_wstrb_o),
        .wvalid_i      (bus.out.s1_wvalid_o),
        .wready_o      (bus.in.s1_wready_i),
        .bresp_o       (bus.in.s1_bresp_i),
        .bvalid_o      (bus.in.s1_bvalid_i),
        .bready_i      (bus.out.s1_bready_o),
        .last_arprot_o (s1_last_arprot),
        .last_awprot_o (s1_last_awprot),
        .rd_count_o    (s1_rd_cnt),
        .wr_count_o    (s1_wr_cnt)
    );

    axi_lite_slave_bfm #(
        .READ_ONLY(1'b0), .MEM_WORDS(256), .INIT_BASE(32'hA9B0_0000)
    ) u_s2_apb (
        .clk_i         (bus.clk_i),
        .rst_ni        (bus.rst_ni),
        .ar_delay_i    (s2_ar_dly),
        .r_delay_i     (s2_r_dly),
        .aw_delay_i    (s2_aw_dly),
        .w_delay_i     (s2_w_dly),
        .b_delay_i     (s2_b_dly),
        .araddr_i      (bus.out.s2_araddr_o),
        .arprot_i      (bus.out.s2_arprot_o),
        .arvalid_i     (bus.out.s2_arvalid_o),
        .arready_o     (bus.in.s2_arready_i),
        .rdata_o       (bus.in.s2_rdata_i),
        .rresp_o       (bus.in.s2_rresp_i),
        .rvalid_o      (bus.in.s2_rvalid_i),
        .rready_i      (bus.out.s2_rready_o),
        .awaddr_i      (bus.out.s2_awaddr_o),
        .awprot_i      (bus.out.s2_awprot_o),
        .awvalid_i     (bus.out.s2_awvalid_o),
        .awready_o     (bus.in.s2_awready_i),
        .wdata_i       (bus.out.s2_wdata_o),
        .wstrb_i       (bus.out.s2_wstrb_o),
        .wvalid_i      (bus.out.s2_wvalid_o),
        .wready_o      (bus.in.s2_wready_i),
        .bresp_o       (bus.in.s2_bresp_i),
        .bvalid_o      (bus.in.s2_bvalid_i),
        .bready_i      (bus.out.s2_bready_o),
        .last_arprot_o (s2_last_arprot),
        .last_awprot_o (s2_last_awprot),
        .rd_count_o    (s2_rd_cnt),
        .wr_count_o    (s2_wr_cnt)
    );

    // =========================================================================
    // Test Counters & Golden Scoreboard
    // =========================================================================
    int pass_cnt         = 0;
    int fail_cnt         = 0;
    int tb_proto_err_cnt = 0;
    int mon_proto_err_cnt;

    logic [31:0] golden_s1 [0:255];
    logic [31:0] golden_s2 [0:255];

    task automatic check_cond(input bit cond, input string msg);
        if (cond) begin
            pass_cnt++;
        end else begin
            fail_cnt++;
            $error("[FAIL] %0t ns : %s", $time, msg);
        end
    endtask

    // =========================================================================
    // Continuous AXI4-Lite Protocol Monitor
    // =========================================================================
    logic        prev_s0_arvalid, prev_s1_arvalid, prev_s2_arvalid;
    logic        prev_s0_arready, prev_s1_arready, prev_s2_arready;
    logic [31:0] prev_s0_araddr,  prev_s1_araddr,  prev_s2_araddr;
    logic        prev_s1_awvalid, prev_s2_awvalid;
    logic        prev_s1_awready, prev_s2_awready;
    logic [31:0] prev_s1_awaddr,  prev_s2_awaddr;
    logic        prev_s1_wvalid,  prev_s2_wvalid;
    logic        prev_s1_wready,  prev_s2_wready;
    logic [31:0] prev_s1_wdata,   prev_s2_wdata;

    always_ff @(posedge bus.clk_i or negedge bus.rst_ni) begin
        int err_inc;
        if (!bus.rst_ni) begin
            mon_proto_err_cnt <= 0;
            prev_s0_arvalid   <= 1'b0; prev_s1_arvalid <= 1'b0; prev_s2_arvalid <= 1'b0;
            prev_s0_arready   <= 1'b0; prev_s1_arready <= 1'b0; prev_s2_arready <= 1'b0;
            prev_s0_araddr    <= '0;   prev_s1_araddr  <= '0;   prev_s2_araddr  <= '0;
            prev_s1_awvalid   <= 1'b0; prev_s2_awvalid <= 1'b0;
            prev_s1_awready   <= 1'b0; prev_s2_awready <= 1'b0;
            prev_s1_awaddr    <= '0;   prev_s2_awaddr  <= '0;
            prev_s1_wvalid    <= 1'b0; prev_s2_wvalid  <= 1'b0;
            prev_s1_wready    <= 1'b0; prev_s2_wready  <= 1'b0;
            prev_s1_wdata     <= '0;   prev_s2_wdata   <= '0;
        end else begin
            err_inc = 0;

            if ($isunknown({bus.out.m0_rvalid_o, bus.out.m1_rvalid_o, bus.out.m2_rvalid_o,
                            bus.out.m0_bvalid_o, bus.out.m1_bvalid_o,
                            bus.out.s0_arvalid_o, bus.out.s1_arvalid_o, bus.out.s2_arvalid_o,
                            bus.out.s1_awvalid_o, bus.out.s2_awvalid_o,
                            bus.out.s1_wvalid_o,  bus.out.s2_wvalid_o})) begin
                err_inc++;
                $error("[PROTO] %0t ns : X/Z detected on DUT valid outputs!", $time);
            end

            if ($countones({bus.out.s2_arvalid_o, bus.out.s1_arvalid_o, bus.out.s0_arvalid_o}) > 1) begin
                err_inc++;
                $error("[PROTO] %0t ns : Multiple slaves received ARVALID simultaneously!", $time);
            end
            if ($countones({bus.out.s2_awvalid_o, bus.out.s1_awvalid_o}) > 1) begin
                err_inc++;
                $error("[PROTO] %0t ns : Multiple slaves received AWVALID simultaneously!", $time);
            end

            if (prev_s0_arvalid && !prev_s0_arready && (!bus.out.s0_arvalid_o || bus.out.s0_araddr_o !== prev_s0_araddr)) begin
                err_inc++;
                $error("[PROTO] %0t ns : S0 AR channel unstable while stalled!", $time);
            end
            if (prev_s1_arvalid && !prev_s1_arready && (!bus.out.s1_arvalid_o || bus.out.s1_araddr_o !== prev_s1_araddr)) begin
                err_inc++;
                $error("[PROTO] %0t ns : S1 AR channel unstable while stalled!", $time);
            end
            if (prev_s2_arvalid && !prev_s2_arready && (!bus.out.s2_arvalid_o || bus.out.s2_araddr_o !== prev_s2_araddr)) begin
                err_inc++;
                $error("[PROTO] %0t ns : S2 AR channel unstable while stalled!", $time);
            end
            if (prev_s1_awvalid && !prev_s1_awready && (!bus.out.s1_awvalid_o || bus.out.s1_awaddr_o !== prev_s1_awaddr)) begin
                err_inc++;
                $error("[PROTO] %0t ns : S1 AW channel unstable while stalled!", $time);
            end
            if (prev_s2_awvalid && !prev_s2_awready && (!bus.out.s2_awvalid_o || bus.out.s2_awaddr_o !== prev_s2_awaddr)) begin
                err_inc++;
                $error("[PROTO] %0t ns : S2 AW channel unstable while stalled!", $time);
            end
            if (prev_s1_wvalid && !prev_s1_wready && (!bus.out.s1_wvalid_o || bus.out.s1_wdata_o !== prev_s1_wdata)) begin
                err_inc++;
                $error("[PROTO] %0t ns : S1 W channel unstable while stalled!", $time);
            end
            if (prev_s2_wvalid && !prev_s2_wready && (!bus.out.s2_wvalid_o || bus.out.s2_wdata_o !== prev_s2_wdata)) begin
                err_inc++;
                $error("[PROTO] %0t ns : S2 W channel unstable while stalled!", $time);
            end

            mon_proto_err_cnt <= mon_proto_err_cnt + err_inc;

            prev_s0_arvalid <= bus.out.s0_arvalid_o; prev_s0_arready <= bus.in.s0_arready_i; prev_s0_araddr <= bus.out.s0_araddr_o;
            prev_s1_arvalid <= bus.out.s1_arvalid_o; prev_s1_arready <= bus.in.s1_arready_i; prev_s1_araddr <= bus.out.s1_araddr_o;
            prev_s2_arvalid <= bus.out.s2_arvalid_o; prev_s2_arready <= bus.in.s2_arready_i; prev_s2_araddr <= bus.out.s2_araddr_o;
            prev_s1_awvalid <= bus.out.s1_awvalid_o; prev_s1_awready <= bus.in.s1_awready_i; prev_s1_awaddr <= bus.out.s1_awaddr_o;
            prev_s2_awvalid <= bus.out.s2_awvalid_o; prev_s2_awready <= bus.in.s2_awready_i; prev_s2_awaddr <= bus.out.s2_awaddr_o;
            prev_s1_wvalid  <= bus.out.s1_wvalid_o;  prev_s1_wready  <= bus.in.s1_wready_i;  prev_s1_wdata  <= bus.out.s1_wdata_o;
            prev_s2_wvalid  <= bus.out.s2_wvalid_o;  prev_s2_wready  <= bus.in.s2_wready_i;  prev_s2_wdata  <= bus.out.s2_wdata_o;
        end
    end

    // =========================================================================
    // Master Signal Accessor Helpers (Blocking '=' driven cleanly on negedge)
    // =========================================================================
    function automatic logic get_arready(input int mid);
        case (mid)
            0: return bus.out.m0_arready_o;
            1: return bus.out.m1_arready_o;
            default: return bus.out.m2_arready_o;
        endcase
    endfunction

    function automatic logic get_rvalid(input int mid);
        case (mid)
            0: return bus.out.m0_rvalid_o;
            1: return bus.out.m1_rvalid_o;
            default: return bus.out.m2_rvalid_o;
        endcase
    endfunction

    function automatic logic [31:0] get_rdata(input int mid);
        case (mid)
            0: return bus.out.m0_rdata_o;
            1: return bus.out.m1_rdata_o;
            default: return bus.out.m2_rdata_o;
        endcase
    endfunction

    function automatic logic [1:0] get_rresp(input int mid);
        case (mid)
            0: return bus.out.m0_rresp_o;
            1: return bus.out.m1_rresp_o;
            default: return bus.out.m2_rresp_o;
        endcase
    endfunction

    function automatic logic get_awready(input int mid);
        return (mid == 0) ? bus.out.m0_awready_o : bus.out.m1_awready_o;
    endfunction

    function automatic logic get_wready(input int mid);
        return (mid == 0) ? bus.out.m0_wready_o : bus.out.m1_wready_o;
    endfunction

    function automatic logic get_bvalid(input int mid);
        return (mid == 0) ? bus.out.m0_bvalid_o : bus.out.m1_bvalid_o;
    endfunction

    function automatic logic [1:0] get_bresp(input int mid);
        return (mid == 0) ? bus.out.m0_bresp_o : bus.out.m1_bresp_o;
    endfunction

    task automatic drive_ar(input int mid, input logic [31:0] addr, input logic [2:0] prot, input logic valid);
        case (mid)
            0: begin bus.in.m0_araddr_i = addr; bus.in.m0_arprot_i = prot; bus.in.m0_arvalid_i = valid; end
            1: begin bus.in.m1_araddr_i = addr; bus.in.m1_arprot_i = prot; bus.in.m1_arvalid_i = valid; end
            2: begin bus.in.m2_araddr_i = addr; bus.in.m2_arprot_i = prot; bus.in.m2_arvalid_i = valid; end
            default: ;
        endcase
    endtask

    task automatic drive_rready(input int mid, input logic rready);
        case (mid)
            0: bus.in.m0_rready_i = rready;
            1: bus.in.m1_rready_i = rready;
            2: bus.in.m2_rready_i = rready;
            default: ;
        endcase
    endtask

    task automatic drive_aw(input int mid, input logic [31:0] addr, input logic [2:0] prot, input logic valid);
        if (mid == 0) begin bus.in.m0_awaddr_i = addr; bus.in.m0_awprot_i = prot; bus.in.m0_awvalid_i = valid; end
        else          begin bus.in.m1_awaddr_i = addr; bus.in.m1_awprot_i = prot; bus.in.m1_awvalid_i = valid; end
    endtask

    task automatic drive_w(input int mid, input logic [31:0] data, input logic [3:0] strb, input logic valid);
        if (mid == 0) begin bus.in.m0_wdata_i = data; bus.in.m0_wstrb_i = strb; bus.in.m0_wvalid_i = valid; end
        else          begin bus.in.m1_wdata_i = data; bus.in.m1_wstrb_i = strb; bus.in.m1_wvalid_i = valid; end
    endtask

    task automatic drive_bready(input int mid, input logic bready);
        if (mid == 0) bus.in.m0_bready_i = bready;
        else          bus.in.m1_bready_i = bready;
    endtask

    // =========================================================================
    // Master BFM Tasks (Race-free: drive on negedge, sample 1ns before posedge)
    // =========================================================================
    task automatic axi_read(
        input  int          mid,
        input  logic [31:0] addr,
        input  logic [2:0]  prot,
        input  int          rready_delay,
        output logic [31:0] rdata,
        output logic [1:0]  rresp,
        output bit          timed_out
    );
        int   cycles;
        logic ready_seen, valid_seen;
        timed_out  = 1'b0;
        rdata      = 32'hDEAD_BEEF;
        rresp      = 2'bxx;
        ready_seen = 1'b0;
        valid_seen = 1'b0;

        // 1. AR Phase (entered on negedge)
        drive_ar(mid, addr, prot, 1'b1);
        cycles = 0;
        do begin
            #(CLK_PERIOD/2 - 1);
            ready_seen = get_arready(mid);
            @(negedge bus.clk_i);
            cycles++;
        end while (!ready_seen && cycles < TIMEOUT_CYCLES);

        drive_ar(mid, 32'h0, 3'h0, 1'b0);
        if (!ready_seen) begin
            timed_out = 1'b1;
            $error("[M%0d READ TIMEOUT] AR channel stalled on addr=0x%08h", mid, addr);
            return;
        end

        // 2. R Phase (currently on negedge)
        if (rready_delay == 0) begin
            drive_rready(mid, 1'b1);
            cycles = 0;
            do begin
                #(CLK_PERIOD/2 - 1);
                valid_seen = get_rvalid(mid);
                if (valid_seen) begin
                    rdata = get_rdata(mid);
                    rresp = get_rresp(mid);
                end
                @(negedge bus.clk_i);
                cycles++;
            end while (!valid_seen && cycles < TIMEOUT_CYCLES);

            drive_rready(mid, 1'b0);
            if (!valid_seen) begin
                timed_out = 1'b1;
                $error("[M%0d READ TIMEOUT] R channel stalled on addr=0x%08h", mid, addr);
                return;
            end
        end else begin
            // Wait for RVALID with RREADY=0, then hold RREADY=0 for rready_delay cycles
            cycles = 0;
            do begin
                #(CLK_PERIOD/2 - 1);
                valid_seen = get_rvalid(mid);
                @(negedge bus.clk_i);
                cycles++;
            end while (!valid_seen && cycles < TIMEOUT_CYCLES);

            if (!valid_seen) begin
                timed_out = 1'b1;
                $error("[M%0d READ TIMEOUT] RVALID never asserted on addr=0x%08h", mid, addr);
                return;
            end

            repeat (rready_delay - 1) begin
                #(CLK_PERIOD/2 - 1);
                if (!get_rvalid(mid)) begin
                    tb_proto_err_cnt++;
                    $error("[PROTO] M%0d RVALID dropped while RREADY=0!", mid);
                end
                @(negedge bus.clk_i);
            end

            drive_rready(mid, 1'b1);
            #(CLK_PERIOD/2 - 1);
            if (!get_rvalid(mid)) begin
                tb_proto_err_cnt++;
                $error("[PROTO] M%0d RVALID dropped before R handshake!", mid);
            end
            rdata = get_rdata(mid);
            rresp = get_rresp(mid);
            @(negedge bus.clk_i);
            drive_rready(mid, 1'b0);
        end
    endtask

    task automatic axi_write(
        input  int          mid,
        input  logic [31:0] addr,
        input  logic [31:0] wdata,
        input  logic [3:0]  wstrb,
        input  logic [2:0]  prot,
        input  int          aw_lead_cycles,
        input  int          w_lead_cycles,
        input  int          bready_delay,
        output logic [1:0]  bresp,
        output bit          timed_out
    );
        bit   aw_to, w_to;
        int   cycles;
        logic valid_seen;
        timed_out  = 1'b0;
        bresp      = 2'bxx;
        aw_to      = 1'b0;
        w_to       = 1'b0;
        valid_seen = 1'b0;

        // 1. AW & W Phases (entered on negedge)
        fork
            begin : aw_phase
                int   c = 0;
                logic rdy = 1'b0;
                repeat (w_lead_cycles) @(negedge bus.clk_i);
                drive_aw(mid, addr, prot, 1'b1);
                do begin
                    #(CLK_PERIOD/2 - 1);
                    rdy = get_awready(mid);
                    @(negedge bus.clk_i);
                    c++;
                end while (!rdy && c < TIMEOUT_CYCLES);
                drive_aw(mid, 32'h0, 3'h0, 1'b0);
                if (!rdy) begin
                    aw_to = 1'b1;
                    $error("[M%0d WRITE TIMEOUT] AW channel stalled on addr=0x%08h", mid, addr);
                end
            end

            begin : w_phase
                int   c = 0;
                logic rdy = 1'b0;
                repeat (aw_lead_cycles) @(negedge bus.clk_i);
                drive_w(mid, wdata, wstrb, 1'b1);
                do begin
                    #(CLK_PERIOD/2 - 1);
                    rdy = get_wready(mid);
                    @(negedge bus.clk_i);
                    c++;
                end while (!rdy && c < TIMEOUT_CYCLES);
                drive_w(mid, 32'h0, 4'h0, 1'b0);
                if (!rdy) begin
                    w_to = 1'b1;
                    $error("[M%0d WRITE TIMEOUT] W channel stalled on addr=0x%08h", mid, addr);
                end
            end
        join

        if (aw_to || w_to) begin
            timed_out = 1'b1;
            return;
        end

        // 2. B Phase (currently on negedge)
        if (bready_delay == 0) begin
            drive_bready(mid, 1'b1);
            cycles = 0;
            do begin
                #(CLK_PERIOD/2 - 1);
                valid_seen = get_bvalid(mid);
                if (valid_seen) bresp = get_bresp(mid);
                @(negedge bus.clk_i);
                cycles++;
            end while (!valid_seen && cycles < TIMEOUT_CYCLES);

            drive_bready(mid, 1'b0);
            if (!valid_seen) begin
                timed_out = 1'b1;
                $error("[M%0d WRITE TIMEOUT] B channel stalled on addr=0x%08h", mid, addr);
                return;
            end
        end else begin
            cycles = 0;
            do begin
                #(CLK_PERIOD/2 - 1);
                valid_seen = get_bvalid(mid);
                @(negedge bus.clk_i);
                cycles++;
            end while (!valid_seen && cycles < TIMEOUT_CYCLES);

            if (!valid_seen) begin
                timed_out = 1'b1;
                $error("[M%0d WRITE TIMEOUT] BVALID never asserted on addr=0x%08h", mid, addr);
                return;
            end

            repeat (bready_delay - 1) begin
                #(CLK_PERIOD/2 - 1);
                if (!get_bvalid(mid)) begin
                    tb_proto_err_cnt++;
                    $error("[PROTO] M%0d BVALID dropped while BREADY=0!", mid);
                end
                @(negedge bus.clk_i);
            end

            drive_bready(mid, 1'b1);
            #(CLK_PERIOD/2 - 1);
            if (!get_bvalid(mid)) begin
                tb_proto_err_cnt++;
                $error("[PROTO] M%0d BVALID dropped before B handshake!", mid);
            end
            bresp = get_bresp(mid);
            @(negedge bus.clk_i);
            drive_bready(mid, 1'b0);
        end
    endtask

    // =========================================================================
    // Reset & Utility Tasks (always return aligned to negedge bus.clk_i)
    // =========================================================================
    task automatic apply_reset();
        bus.rst_ni         = 1'b0;
        bus.in.m0_araddr_i = '0; bus.in.m0_arprot_i = '0; bus.in.m0_arvalid_i = 1'b0; bus.in.m0_rready_i = 1'b0;
        bus.in.m0_awaddr_i = '0; bus.in.m0_awprot_i = '0; bus.in.m0_awvalid_i = 1'b0;
        bus.in.m0_wdata_i  = '0; bus.in.m0_wstrb_i  = '0; bus.in.m0_wvalid_i  = 1'b0; bus.in.m0_bready_i = 1'b0;

        bus.in.m1_araddr_i = '0; bus.in.m1_arprot_i = '0; bus.in.m1_arvalid_i = 1'b0; bus.in.m1_rready_i = 1'b0;
        bus.in.m1_awaddr_i = '0; bus.in.m1_awprot_i = '0; bus.in.m1_awvalid_i = 1'b0;
        bus.in.m1_wdata_i  = '0; bus.in.m1_wstrb_i  = '0; bus.in.m1_wvalid_i  = 1'b0; bus.in.m1_bready_i = 1'b0;

        bus.in.m2_araddr_i = '0; bus.in.m2_arprot_i = '0; bus.in.m2_arvalid_i = 1'b0; bus.in.m2_rready_i = 1'b0;

        for (int i = 0; i < 256; i++) begin
            golden_s1[i] = 32'h5A00_0000 | i[31:0];
            golden_s2[i] = 32'hA9B0_0000 | i[31:0];
        end

        repeat (5) @(negedge bus.clk_i);
        bus.rst_ni = 1'b1;
        repeat (2) @(negedge bus.clk_i);
    endtask

    task automatic set_all_slave_delays(
        input int s0_ar, input int s0_r,
        input int s1_ar, input int s1_r, input int s1_aw, input int s1_w, input int s1_b,
        input int s2_ar, input int s2_r, input int s2_aw, input int s2_w, input int s2_b
    );
        s0_ar_dly = s0_ar; s0_r_dly = s0_r;
        s1_ar_dly = s1_ar; s1_r_dly = s1_r; s1_aw_dly = s1_aw; s1_w_dly = s1_w; s1_b_dly = s1_b;
        s2_ar_dly = s2_ar; s2_r_dly = s2_r; s2_aw_dly = s2_aw; s2_w_dly = s2_w; s2_b_dly = s2_b;
        @(negedge bus.clk_i);
    endtask

    function automatic logic [31:0] apply_wstrb(input logic [31:0] old_val, input logic [31:0] new_val, input logic [3:0] strb);
        logic [31:0] res;
        res = old_val;
        if (strb[0]) res[7:0]   = new_val[7:0];
        if (strb[1]) res[15:8]  = new_val[15:8];
        if (strb[2]) res[23:16] = new_val[23:16];
        if (strb[3]) res[31:24] = new_val[31:24];
        return res;
    endfunction

    // =========================================================================
    // Main Test Sequence (10 Comprehensive Suites)
    // =========================================================================
    initial begin
        logic [31:0] rdata, exp_data, wdata;
        logic [1:0]  resp;
        bit          to;
        int          total_proto_err;

        $display("=================================================================");
        $display("  AXI4-Lite Interconnect Verification Suite");
        $display("=================================================================");

        // ---------------------------------------------------------------------
        // TEST 1: Reset & Idle State Verification
        // ---------------------------------------------------------------------
        $display("\n--- TEST 1: Reset & Idle State ---");
        apply_reset();
        check_cond(bus.out.m0_rvalid_o  === 1'b0 && bus.out.m1_rvalid_o  === 1'b0 && bus.out.m2_rvalid_o === 1'b0,
                   "T1: All master RVALID low after reset");
        check_cond(bus.out.m0_bvalid_o  === 1'b0 && bus.out.m1_bvalid_o  === 1'b0,
                   "T1: All master BVALID low after reset");
        check_cond(bus.out.s0_arvalid_o === 1'b0 && bus.out.s1_arvalid_o === 1'b0 && bus.out.s2_arvalid_o === 1'b0,
                   "T1: All slave ARVALID low after reset");
        check_cond(bus.out.s1_awvalid_o === 1'b0 && bus.out.s2_awvalid_o === 1'b0 &&
                   bus.out.s1_wvalid_o  === 1'b0 && bus.out.s2_wvalid_o  === 1'b0,
                   "T1: All slave AWVALID/WVALID low after reset");

        // ---------------------------------------------------------------------
        // TEST 2: Full Read Connectivity Matrix (M0, M1, M2 -> S0, S1, S2)
        // ---------------------------------------------------------------------
        $display("\n--- TEST 2: Read Connectivity Matrix (3 Masters x 3 Slaves) ---");
        set_all_slave_delays(0,0, 0,0,0,0,0, 0,0,0,0,0);

        for (int m = 0; m < 3; m++) begin
            logic [2:0] prot_val;
            int idx;
            prot_val = 3'(m + 1);
            idx      = m + 1;

            axi_read(m, S0_ROM_BASE + (idx * 4), prot_val, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == (32'hB007_0000 | idx[31:0]) && s0_last_arprot == prot_val,
                       $sformatf("T2: M%0d -> S0 ROM read/prot mismatch (got data=0x%08h resp=%b prot=%b)", m, rdata, resp, s0_last_arprot));

            axi_read(m, S1_SRAM_BASE + (idx * 4), prot_val, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == golden_s1[idx] && s1_last_arprot == prot_val,
                       $sformatf("T2: M%0d -> S1 SRAM read/prot mismatch (got data=0x%08h resp=%b prot=%b)", m, rdata, resp, s1_last_arprot));

            axi_read(m, S2_APB_BASE + (idx * 4), prot_val, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == golden_s2[idx] && s2_last_arprot == prot_val,
                       $sformatf("T2: M%0d -> S2 APB read/prot mismatch (got data=0x%08h resp=%b prot=%b)", m, rdata, resp, s2_last_arprot));
        end

        // ---------------------------------------------------------------------
        // TEST 3: Write Connectivity Matrix, WSTRB Byte Enables & Readback
        // ---------------------------------------------------------------------
        $display("\n--- TEST 3: Write Connectivity Matrix + WSTRB + Readback ---");
        for (int m = 0; m < 2; m++) begin
            int idx = 10 + m;
            logic [2:0] prot_val = 3'(m + 5);

            wdata = 32'hCAFE_0000 | (m << 8) | 32'h11;
            axi_write(m, S1_SRAM_BASE + (idx * 4), wdata, 4'b1111, prot_val, 0, 0, 0, resp, to);
            golden_s1[idx] = apply_wstrb(golden_s1[idx], wdata, 4'b1111);
            check_cond(!to && resp == RESP_OKAY && s1_last_awprot == prot_val,
                       $sformatf("T3: M%0d -> S1 full write failed (resp=%b prot=%b)", m, resp, s1_last_awprot));

            axi_write(m, S1_SRAM_BASE + (idx * 4), 32'h9988_77AA, 4'b0001, prot_val, 0, 0, 0, resp, to);
            golden_s1[idx] = apply_wstrb(golden_s1[idx], 32'h9988_77AA, 4'b0001);
            check_cond(!to && resp == RESP_OKAY, $sformatf("T3: M%0d -> S1 byte write failed", m));

            axi_read(2, S1_SRAM_BASE + (idx * 4), 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == golden_s1[idx],
                       $sformatf("T3: S1 WSTRB readback mismatch (exp=0x%08h got=0x%08h)", golden_s1[idx], rdata));

            wdata = 32'h1234_5678 ^ (m * 32'h1111_1111);
            axi_write(m, S2_APB_BASE + (idx * 4), wdata, 4'b1111, prot_val, 0, 0, 0, resp, to);
            golden_s2[idx] = apply_wstrb(golden_s2[idx], wdata, 4'b1111);
            axi_write(m, S2_APB_BASE + (idx * 4), 32'hBEEF_0000, 4'b1100, prot_val, 0, 0, 0, resp, to);
            golden_s2[idx] = apply_wstrb(golden_s2[idx], 32'hBEEF_0000, 4'b1100);
            check_cond(!to && resp == RESP_OKAY && s2_last_awprot == prot_val,
                       $sformatf("T3: M%0d -> S2 write failed", m));

            axi_read(m, S2_APB_BASE + (idx * 4), 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == golden_s2[idx],
                       $sformatf("T3: S2 WSTRB readback mismatch (exp=0x%08h got=0x%08h)", golden_s2[idx], rdata));
        end

        // ---------------------------------------------------------------------
        // TEST 4: AXI4-Lite Write Channel Ordering (AW-before-W & W-before-AW)
        // ---------------------------------------------------------------------
        $display("\n--- TEST 4: Staggered AW/W Ordering (AW-first and W-first) ---");
        axi_write(0, S1_SRAM_BASE + 32'h80, 32'hAAAA_5555, 4'b1111, 3'b000, 4, 0, 0, resp, to);
        golden_s1[32] = 32'hAAAA_5555;
        axi_read(0, S1_SRAM_BASE + 32'h80, 3'b000, 0, rdata, resp, to);
        check_cond(!to && resp == RESP_OKAY && rdata == 32'hAAAA_5555,
                   $sformatf("T4: AW-before-W failed (got=0x%08h resp=%b)", rdata, resp));

        axi_write(1, S2_APB_BASE + 32'h84, 32'h5555_AAAA, 4'b1111, 3'b000, 0, 4, 0, resp, to);
        golden_s2[33] = 32'h5555_AAAA;
        axi_read(1, S2_APB_BASE + 32'h84, 3'b000, 0, rdata, resp, to);
        check_cond(!to && resp == RESP_OKAY && rdata == 32'h5555_AAAA,
                   $sformatf("T4: W-before-AW failed (got=0x%08h resp=%b)", rdata, resp));

        // ---------------------------------------------------------------------
        // TEST 5: Heavy Backpressure (Slave Wait States + Master Stalls)
        // ---------------------------------------------------------------------
        $display("\n--- TEST 5: Slave Wait States & Master Backpressure ---");
        set_all_slave_delays(3,4, 2,3,3,2,4, 4,2,2,4,3);

        axi_read(2, S0_ROM_BASE  + 32'h14, 3'b010, 3, rdata, resp, to);
        check_cond(!to && resp == RESP_OKAY && rdata == 32'hB007_0005, "T5: Stalled M2->S0 read failed");

        axi_write(0, S1_SRAM_BASE + 32'h90, 32'hFACE_B00C, 4'b1111, 3'b001, 2, 0, 4, resp, to);
        golden_s1[36] = 32'hFACE_B00C;
        check_cond(!to && resp == RESP_OKAY, "T5: Stalled M0->S1 write failed");

        axi_read(1, S1_SRAM_BASE + 32'h90, 3'b001, 4, rdata, resp, to);
        check_cond(!to && resp == RESP_OKAY && rdata == 32'hFACE_B00C, "T5: Stalled M1->S1 readback failed");

        axi_write(1, S2_APB_BASE + 32'h94, 32'h0D15_EA5E, 4'b1111, 3'b011, 0, 3, 3, resp, to);
        golden_s2[37] = 32'h0D15_EA5E;
        check_cond(!to && resp == RESP_OKAY, "T5: Stalled M1->S2 write failed");

        axi_read(0, S2_APB_BASE + 32'h94, 3'b011, 2, rdata, resp, to);
        check_cond(!to && resp == RESP_OKAY && rdata == 32'h0D15_EA5E, "T5: Stalled M0->S2 readback failed");

        set_all_slave_delays(0,0, 0,0,0,0,0, 0,0,0,0,0);

        // ---------------------------------------------------------------------
        // TEST 6: Internal Error Slave (S3) - Unmapped & Read-Only Violations
        // ---------------------------------------------------------------------
        $display("\n--- TEST 6: Error Slave Routing (DECERR & RO Write Error) ---");
        for (int m = 0; m < 3; m++) begin
            axi_read(m, UNMAPPED_ADDR + (m * 4), 3'b000, 2, rdata, resp, to);
            check_cond(!to && resp == RESP_DECERR,
                       $sformatf("T6a: M%0d unmapped read expected DECERR (11), got resp=%b", m, resp));
        end

        axi_write(0, UNMAPPED_ADDR + 32'h10, 32'hDEAD_C0DE, 4'b1111, 3'b000, 0, 0, 2, resp, to);
        check_cond(!to && resp == RESP_DECERR,
                   $sformatf("T6b: M0 unmapped write expected DECERR (11), got resp=%b", resp));

        axi_write(1, UNMAPPED_ADDR + 32'h14, 32'hBAD0_0000, 4'b1111, 3'b000, 3, 0, 2, resp, to);
        check_cond(!to && resp == RESP_DECERR,
                   $sformatf("T6b: M1 unmapped AW-first write expected DECERR (11), got resp=%b", resp));

        axi_write(0, UNMAPPED_ADDR + 32'h18, 32'hBAD0_0001, 4'b1111, 3'b000, 0, 3, 1, resp, to);
        check_cond(!to && resp == RESP_DECERR,
                   $sformatf("T6b: M0 unmapped W-first write expected DECERR (11), got resp=%b", resp));

        axi_write(0, S0_ROM_BASE + 32'h08, 32'h1234_ABCD, 4'b1111, 3'b000, 0, 0, 0, resp, to);
        check_cond(!to && resp == RO_WRITE_ERR_RESP,
                   $sformatf("T6c: M0 write to RO Boot ROM expected %b, got %b", RO_WRITE_ERR_RESP, resp));

        axi_write(1, S0_ROM_BASE + 32'h0C, 32'h1234_ABCD, 4'b1111, 3'b000, 2, 0, 2, resp, to);
        check_cond(!to && resp == RO_WRITE_ERR_RESP,
                   $sformatf("T6c: M1 write to RO Boot ROM expected %b, got %b", RO_WRITE_ERR_RESP, resp));

        // ---------------------------------------------------------------------
        // TEST 7: Read Arbitration Contention (M0, M1, M2 Simultaneous)
        // ---------------------------------------------------------------------
        $display("\n--- TEST 7: Read Arbitration Contention (M0+M1+M2 Simultaneous) ---");
        set_all_slave_delays(1,2, 1,2,0,0,0, 1,2,0,0,0);
        begin
            logic [31:0] d0, d1, d2;
            logic [1:0]  r0, r1, r2;
            bit          t0, t1, t2;
            time         fin0, fin1, fin2;

            @(negedge bus.clk_i);
            fork
                begin axi_read(0, S0_ROM_BASE  + 32'h20, 3'b000, 0, d0, r0, t0); fin0 = $time; end
                begin axi_read(1, S1_SRAM_BASE + 32'h24, 3'b000, 0, d1, r1, t1); fin1 = $time; end
                begin axi_read(2, S2_APB_BASE  + 32'h28, 3'b000, 0, d2, r2, t2); fin2 = $time; end
            join

            $display("    [INFO] Read Contention completion times: M0=%0t, M1=%0t, M2=%0t", fin0, fin1, fin2);
            check_cond(!t0 && r0 == RESP_OKAY && d0 == 32'hB007_0008, "T7: M0 contended read failed");
            check_cond(!t1 && r1 == RESP_OKAY && d1 == golden_s1[9],  "T7: M1 contended read failed");
            check_cond(!t2 && r2 == RESP_OKAY && d2 == golden_s2[10], "T7: M2 contended read failed");
        end

        // ---------------------------------------------------------------------
        // TEST 8: Write Arbitration Contention (M0 & M1 Simultaneous)
        // ---------------------------------------------------------------------
        $display("\n--- TEST 8: Write Arbitration Contention (M0+M1 Simultaneous) ---");
        set_all_slave_delays(0,0, 0,0,2,1,2, 0,0,1,2,2);
        begin
            logic [1:0] r0, r1;
            bit         t0, t1;
            time        fin0, fin1;

            @(negedge bus.clk_i);
            fork
                begin axi_write(0, S1_SRAM_BASE + 32'hA0, 32'h1111_2222, 4'b1111, 3'b000, 0, 0, 0, r0, t0); fin0 = $time; end
                begin axi_write(1, S2_APB_BASE  + 32'hA4, 32'h3333_4444, 4'b1111, 3'b000, 0, 0, 0, r1, t1); fin1 = $time; end
            join
            golden_s1[40] = 32'h1111_2222;
            golden_s2[41] = 32'h3333_4444;

            $display("    [INFO] Write Contention completion times: M0=%0t, M1=%0t", fin0, fin1);
            check_cond(!t0 && r0 == RESP_OKAY, "T8: M0 contended write failed");
            check_cond(!t1 && r1 == RESP_OKAY, "T8: M1 contended write failed");

            axi_read(0, S1_SRAM_BASE + 32'hA0, 3'b000, 0, rdata, resp, to);
            check_cond(!to && rdata == 32'h1111_2222, "T8: S1 readback after write contention failed");
            axi_read(1, S2_APB_BASE  + 32'hA4, 3'b000, 0, rdata, resp, to);
            check_cond(!to && rdata == 32'h3333_4444, "T8: S2 readback after write contention failed");
        end

        // ---------------------------------------------------------------------
        // TEST 9: Concurrent Read + Write Path Independence (incl. Error Slave)
        // ---------------------------------------------------------------------
        $display("\n--- TEST 9: Simultaneous Read & Write Path Execution ---");
        set_all_slave_delays(1,1, 1,1,1,1,1, 1,1,1,1,1);
        begin
            logic [31:0] rd0, rd1, rd2;
            logic [1:0]  rr0, rr1, rr2, wr0, wr1;
            bit          tr0, tr1, tr2, tw0, tw1;

            @(negedge bus.clk_i);
            fork
                axi_read (0, S0_ROM_BASE  + 32'h30, 3'b000, 1, rd0, rr0, tr0);
                axi_read (1, S1_SRAM_BASE + 32'h34, 3'b000, 0, rd1, rr1, tr1);
                axi_read (2, S2_APB_BASE  + 32'h38, 3'b000, 2, rd2, rr2, tr2);
                axi_write(0, S1_SRAM_BASE + 32'hC0, 32'h7777_8888, 4'b1111, 3'b000, 1, 0, 1, wr0, tw0);
                axi_write(1, S2_APB_BASE  + 32'hC4, 32'h9999_AAAA, 4'b1111, 3'b000, 0, 1, 0, wr1, tw1);
            join
            golden_s1[48] = 32'h7777_8888;
            golden_s2[49] = 32'h9999_AAAA;

            check_cond(!tr0 && rr0 == RESP_OKAY && rd0 == 32'hB007_000C, "T9a: Concurrent M0 read failed");
            check_cond(!tr1 && rr1 == RESP_OKAY && rd1 == golden_s1[13], "T9a: Concurrent M1 read failed");
            check_cond(!tr2 && rr2 == RESP_OKAY && rd2 == golden_s2[14], "T9a: Concurrent M2 read failed");
            check_cond(!tw0 && wr0 == RESP_OKAY, "T9a: Concurrent M0 write failed");
            check_cond(!tw1 && wr1 == RESP_OKAY, "T9a: Concurrent M1 write failed");

            @(negedge bus.clk_i);
            fork
                axi_read (2, UNMAPPED_ADDR + 32'h40, 3'b000, 2, rd2, rr2, tr2);
                axi_write(0, UNMAPPED_ADDR + 32'h44, 32'hFFFF_0000, 4'b1111, 3'b000, 0, 0, 2, wr0, tw0);
            join
            check_cond(!tr2 && rr2 == RESP_DECERR, "T9b: Simultaneous Error-Slave Read failed");
            check_cond(!tw0 && wr0 == RESP_DECERR, "T9b: Simultaneous Error-Slave Write failed");
        end

        // ---------------------------------------------------------------------
        // TEST 10: Randomized Back-to-Back Stress Test with Golden Scoreboard
        // ---------------------------------------------------------------------
        $display("\n--- TEST 10: Randomized Stress Test (60 mixed transactions) ---");
        begin
            int unsigned seed = 32'h2026_CAFE;
            int rd_m, wr_m, rd_slv, wr_slv, rd_idx, wr_idx;
            int r_dly, b_dly, aw_l, w_l;
            logic [31:0] r_addr, w_addr, w_val, r_got;
            logic [3:0]  w_strb;
            logic [1:0]  r_res, w_res, exp_r_res, exp_w_res;
            bit          r_to, w_to;

            for (int iter = 0; iter < 60; iter++) begin
                set_all_slave_delays(
                    $urandom(seed)%3, $urandom(seed)%3,
                    $urandom(seed)%3, $urandom(seed)%3, $urandom(seed)%3, $urandom(seed)%3, $urandom(seed)%3,
                    $urandom(seed)%3, $urandom(seed)%3, $urandom(seed)%3, $urandom(seed)%3, $urandom(seed)%3
                );

                rd_m   = $urandom(seed) % 3;
                wr_m   = $urandom(seed) % 2;
                rd_slv = $urandom(seed) % 4;
                wr_slv = $urandom(seed) % 4;
                rd_idx = $urandom(seed) % 128;
                wr_idx = 128 + ($urandom(seed) % 128);

                w_val  = $urandom(seed);
                w_strb = 4'($urandom(seed) % 16);
                r_dly  = $urandom(seed) % 3;
                b_dly  = $urandom(seed) % 3;
                aw_l   = ($urandom(seed) % 3 == 0) ? ($urandom(seed) % 3) : 0;
                w_l    = (aw_l == 0 && ($urandom(seed) % 3 == 0)) ? ($urandom(seed) % 3) : 0;

                case (rd_slv)
                    0: begin r_addr = S0_ROM_BASE  + (rd_idx * 4); exp_r_res = RESP_OKAY;   exp_data = 32'hB007_0000 | rd_idx[31:0]; end
                    1: begin r_addr = S1_SRAM_BASE + (rd_idx * 4); exp_r_res = RESP_OKAY;   exp_data = golden_s1[rd_idx]; end
                    2: begin r_addr = S2_APB_BASE  + (rd_idx * 4); exp_r_res = RESP_OKAY;   exp_data = golden_s2[rd_idx]; end
                    default: begin r_addr = UNMAPPED_ADDR + (rd_idx * 4); exp_r_res = RESP_DECERR; exp_data = 32'h0; end
                endcase

                case (wr_slv)
                    0: begin w_addr = S0_ROM_BASE  + (wr_idx * 4); exp_w_res = RO_WRITE_ERR_RESP; end
                    1: begin w_addr = S1_SRAM_BASE + (wr_idx * 4); exp_w_res = RESP_OKAY; end
                    2: begin w_addr = S2_APB_BASE  + (wr_idx * 4); exp_w_res = RESP_OKAY; end
                    default: begin w_addr = UNMAPPED_ADDR + (wr_idx * 4); exp_w_res = RESP_DECERR; end
                endcase

                @(negedge bus.clk_i);
                fork
                    axi_read (rd_m, r_addr, 3'($urandom(seed)%8), r_dly, r_got, r_res, r_to);
                    axi_write(wr_m, w_addr, w_val, w_strb, 3'($urandom(seed)%8), aw_l, w_l, b_dly, w_res, w_to);
                join

                if (wr_slv == 1 && !w_to) golden_s1[wr_idx] = apply_wstrb(golden_s1[wr_idx], w_val, w_strb);
                if (wr_slv == 2 && !w_to) golden_s2[wr_idx] = apply_wstrb(golden_s2[wr_idx], w_val, w_strb);

                check_cond(!r_to && r_res == exp_r_res && (exp_r_res != RESP_OKAY || r_got == exp_data),
                           $sformatf("T10[%0d] Rand Read M%0d->S%0d failed (exp=0x%08h/%b got=0x%08h/%b)",
                                     iter, rd_m, rd_slv, exp_data, exp_r_res, r_got, r_res));
                check_cond(!w_to && w_res == exp_w_res,
                           $sformatf("T10[%0d] Rand Write M%0d->S%0d failed (exp=%b got=%b)",
                                     iter, wr_m, wr_slv, exp_w_res, w_res));
            end

            set_all_slave_delays(0,0, 0,0,0,0,0, 0,0,0,0,0);
            for (int i = 128; i < 256; i++) begin
                axi_read(i % 3, S1_SRAM_BASE + (i * 4), 3'b000, 0, rdata, resp, to);
                check_cond(!to && resp == RESP_OKAY && rdata == golden_s1[i],
                           $sformatf("T10 Final S1[%0d] mismatch: exp=0x%08h got=0x%08h", i, golden_s1[i], rdata));
                axi_read(i % 3, S2_APB_BASE  + (i * 4), 3'b000, 0, rdata, resp, to);
                check_cond(!to && resp == RESP_OKAY && rdata == golden_s2[i],
                           $sformatf("T10 Final S2[%0d] mismatch: exp=0x%08h got=0x%08h", i, golden_s2[i], rdata));
            end
        end

        // =====================================================================
        // Final Verdict
        // =====================================================================
        total_proto_err = tb_proto_err_cnt + mon_proto_err_cnt;
        $display("\n=================================================================");
        $display("  VERIFICATION SUMMARY");
        $display("=================================================================");
        $display("  Checks Passed    : %0d", pass_cnt);
        $display("  Checks Failed    : %0d", fail_cnt);
        $display("  Protocol Errors  : %0d", total_proto_err);
        $display("  Slave Traffic    : S0(R=%0d) S1(R=%0d, W=%0d) S2(R=%0d, W=%0d)",
                 s0_rd_cnt, s1_rd_cnt, s1_wr_cnt, s2_rd_cnt, s2_wr_cnt);
        if (fail_cnt == 0 && total_proto_err == 0)
            $display("  >>> ALL TESTS PASSED: AXI4-LITE INTERCONNECT IS WORKING <<<");
        else
            $display("  >>> VERIFICATION FAILED: SEE ERRORS ABOVE <<<");
        $display("=================================================================\n");
        $finish;
    end

endmodule

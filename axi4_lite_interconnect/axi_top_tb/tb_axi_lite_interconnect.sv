// `timescale 1ns/1ps

// /* verilator lint_off DECLFILENAME */
// /* verilator lint_off UNUSEDSIGNAL */
// // =============================================================================
// // Reusable AXI4-Lite Slave BFM (supports wait states, WSTRB, staggered AW/W)
// // =============================================================================
// module axi_lite_slave_bfm #(
//     parameter bit          READ_ONLY = 1'b0,
//     parameter int          MEM_WORDS = 256,
//     parameter logic [31:0] INIT_BASE = 32'h0000_0000
// )(
//     input  logic        clk_i,
//     input  logic        rst_ni,

//     // Wait-state configuration (cycles of stall before ready/valid)
//     input  int          ar_delay_i,
//     input  int          r_delay_i,
//     input  int          aw_delay_i,
//     input  int          w_delay_i,
//     input  int          b_delay_i,

//     // Read Address Channel
//     input  logic [31:0] araddr_i,
//     input  logic [2:0]  arprot_i,
//     input  logic        arvalid_i,
//     output logic        arready_o,

//     // Read Data Channel
//     output logic [31:0] rdata_o,
//     output logic [1:0]  rresp_o,
//     output logic        rvalid_o,
//     input  logic        rready_i,

//     // Write Address Channel
//     input  logic [31:0] awaddr_i,
//     input  logic [2:0]  awprot_i,
//     input  logic        awvalid_i,
//     output logic        awready_o,

//     // Write Data Channel
//     input  logic [31:0] wdata_i,
//     input  logic [3:0]  wstrb_i,
//     input  logic        wvalid_i,
//     output logic        wready_o,

//     // Write Response Channel
//     output logic [1:0]  bresp_o,
//     output logic        bvalid_o,
//     input  logic        bready_i,

//     // Verification observation taps
//     output logic [2:0]  last_arprot_o,
//     output logic [2:0]  last_awprot_o,
//     output int          rd_count_o,
//     output int          wr_count_o
// );
//     localparam int ADDR_BITS = $clog2(MEM_WORDS);

//     logic [31:0] mem [0:MEM_WORDS-1];

//     initial begin
//         for (int i = 0; i < MEM_WORDS; i++)
//             mem[i] = INIT_BASE | i[31:0];
//     end

//     // -------------------------------------------------------------------------
//     // Read Path FSM
//     // -------------------------------------------------------------------------
//     typedef enum logic [1:0] { RD_ACCEPT, RD_WAIT, RD_RESP } rd_fsm_t;
//     rd_fsm_t              rd_state;
//     int                   ar_cnt, r_cnt;
//     logic [ADDR_BITS-1:0] rd_idx_q;

//     assign arready_o = (rd_state == RD_ACCEPT) && (ar_cnt == 0);
//     assign rvalid_o  = (rd_state == RD_RESP);
//     assign rresp_o   = 2'b00; // OKAY
//     assign rdata_o   = mem[rd_idx_q];

//     always_ff @(posedge clk_i or negedge rst_ni) begin
//         if (!rst_ni) begin
//             rd_state      <= RD_ACCEPT;
//             ar_cnt        <= 0;
//             r_cnt         <= 0;
//             rd_idx_q      <= '0;
//             last_arprot_o <= '0;
//             rd_count_o    <= 0;
//         end else begin
//             case (rd_state)
//                 RD_ACCEPT: begin
//                     if (!arvalid_i) begin
//                         ar_cnt <= ar_delay_i;
//                     end else if (ar_cnt > 0) begin
//                         ar_cnt <= ar_cnt - 1;
//                     end else begin
//                         rd_idx_q      <= araddr_i[ADDR_BITS+1 : 2];
//                         last_arprot_o <= arprot_i;
//                         rd_count_o    <= rd_count_o + 1;
//                         if (r_delay_i == 0) begin
//                             rd_state <= RD_RESP;
//                         end else begin
//                             r_cnt    <= r_delay_i - 1;
//                             rd_state <= RD_WAIT;
//                         end
//                     end
//                 end

//                 RD_WAIT: begin
//                     if (r_cnt == 0) rd_state <= RD_RESP;
//                     else            r_cnt    <= r_cnt - 1;
//                 end

//                 RD_RESP: begin
//                     if (rready_i) begin
//                         rd_state <= RD_ACCEPT;
//                         ar_cnt   <= ar_delay_i;
//                     end
//                 end

//                 default: rd_state <= RD_ACCEPT;
//             endcase
//         end
//     end

//     // -------------------------------------------------------------------------
//     // Write Path FSM (handles AW+W simultaneous, AW-before-W, and W-before-AW)
//     // -------------------------------------------------------------------------
//     generate
//         if (READ_ONLY) begin : gen_ro
//             assign awready_o     = 1'b0;
//             assign wready_o      = 1'b0;
//             assign bvalid_o      = 1'b0;
//             assign bresp_o       = 2'b00;
//             assign last_awprot_o = 3'b000;
//             assign wr_count_o    = 0;
//         end else begin : gen_rw
//             typedef enum logic [1:0] { WR_ACCEPT, WR_BWAIT, WR_BRESP } wr_fsm_t;
//             wr_fsm_t              wr_state;
//             logic                 aw_done_q, w_done_q;
//             int                   aw_cnt, w_cnt, b_cnt;
//             logic [ADDR_BITS-1:0] aw_idx_q;
//             logic [31:0]          w_data_q;
//             logic [3:0]           w_strb_q;
//             logic [2:0]           aw_prot_q;

//             assign awready_o = (wr_state == WR_ACCEPT) && !aw_done_q && (aw_cnt == 0);
//             assign wready_o  = (wr_state == WR_ACCEPT) && !w_done_q  && (w_cnt == 0);
//             assign bvalid_o  = (wr_state == WR_BRESP);
//             assign bresp_o   = 2'b00; // OKAY

//             always_ff @(posedge clk_i or negedge rst_ni) begin
//                 logic                 aw_hs, w_hs;
//                 logic [ADDR_BITS-1:0] eff_idx;
//                 logic [31:0]          eff_data;
//                 logic [3:0]           eff_strb;
//                 logic [2:0]           eff_prot;

//                 if (!rst_ni) begin
//                     wr_state      <= WR_ACCEPT;
//                     aw_done_q     <= 1'b0;
//                     w_done_q      <= 1'b0;
//                     aw_cnt        <= 0;
//                     w_cnt         <= 0;
//                     b_cnt         <= 0;
//                     aw_idx_q      <= '0;
//                     w_data_q      <= '0;
//                     w_strb_q      <= '0;
//                     aw_prot_q     <= '0;
//                     last_awprot_o <= '0;
//                     wr_count_o    <= 0;
//                 end else begin
//                     case (wr_state)
//                         WR_ACCEPT: begin
//                             aw_hs = awvalid_i && awready_o;
//                             w_hs  = wvalid_i  && wready_o;

//                             if (!aw_done_q) begin
//                                 if (!awvalid_i)      aw_cnt <= aw_delay_i;
//                                 else if (aw_cnt > 0) aw_cnt <= aw_cnt - 1;
//                                 else if (aw_hs) begin
//                                     aw_done_q <= 1'b1;
//                                     aw_idx_q  <= awaddr_i[ADDR_BITS+1 : 2];
//                                     aw_prot_q <= awprot_i;
//                                 end
//                             end

//                             if (!w_done_q) begin
//                                 if (!wvalid_i)       w_cnt <= w_delay_i;
//                                 else if (w_cnt > 0)  w_cnt <= w_cnt - 1;
//                                 else if (w_hs) begin
//                                     w_done_q <= 1'b1;
//                                     w_data_q <= wdata_i;
//                                     w_strb_q <= wstrb_i;
//                                 end
//                             end

//                             if ((aw_done_q || aw_hs) && (w_done_q || w_hs)) begin
//                                 eff_idx  = aw_hs ? awaddr_i[ADDR_BITS+1 : 2] : aw_idx_q;
//                                 eff_prot = aw_hs ? awprot_i : aw_prot_q;
//                                 eff_data = w_hs  ? wdata_i  : w_data_q;
//                                 eff_strb = w_hs  ? wstrb_i  : w_strb_q;

//                                 if (eff_strb[0]) mem[eff_idx][7:0]   <= eff_data[7:0];
//                                 if (eff_strb[1]) mem[eff_idx][15:8]  <= eff_data[15:8];
//                                 if (eff_strb[2]) mem[eff_idx][23:16] <= eff_data[23:16];
//                                 if (eff_strb[3]) mem[eff_idx][31:24] <= eff_data[31:24];

//                                 last_awprot_o <= eff_prot;
//                                 wr_count_o    <= wr_count_o + 1;
//                                 aw_done_q     <= 1'b0;
//                                 w_done_q      <= 1'b0;

//                                 if (b_delay_i == 0) begin
//                                     wr_state <= WR_BRESP;
//                                 end else begin
//                                     b_cnt    <= b_delay_i - 1;
//                                     wr_state <= WR_BWAIT;
//                                 end
//                             end
//                         end

//                         WR_BWAIT: begin
//                             if (b_cnt == 0) wr_state <= WR_BRESP;
//                             else            b_cnt    <= b_cnt - 1;
//                         end

//                         WR_BRESP: begin
//                             if (bready_i) begin
//                                 wr_state <= WR_ACCEPT;
//                                 aw_cnt   <= aw_delay_i;
//                                 w_cnt    <= w_delay_i;
//                             end
//                         end

//                         default: wr_state <= WR_ACCEPT;
//                     endcase
//                 end
//             end
//         end
//     endgenerate
// endmodule
// /* verilator lint_on UNUSEDSIGNAL */
// /* verilator lint_on DECLFILENAME */


// // =============================================================================
// // Top-Level Testbench for axi_lite_interconnect
// // =============================================================================
// module tb_axi_lite_interconnect;
//     import axi_pkg::*;

//     // =========================================================================
//     // >>> CONFIGURE THESE TO MATCH YOUR axi_addr_decoder <<<
//     // =========================================================================
//     localparam logic [31:0] S0_ROM_BASE       = 32'h0000_0000; // Slave 0: Boot ROM (RO)
//     localparam logic [31:0] S1_SRAM_BASE      = 32'h2000_0000; // Slave 1: On-Chip SRAM (RW)
//     localparam logic [31:0] S2_APB_BASE       = 32'h4000_0000; // Slave 2: APB Bridge (RW)
//     localparam logic [31:0] UNMAPPED_ADDR     = 32'hF000_0000; // Unmapped -> S3 DECERR

//     localparam logic [1:0]  RESP_OKAY         = 2'b00;
//     localparam logic [1:0]  RESP_SLVERR       = 2'b10;
//     localparam logic [1:0]  RESP_DECERR       = 2'b11;

//     // Set to RESP_SLVERR (2'b10) or RESP_DECERR (2'b11) per your decoder spec
//     localparam logic [1:0]  RO_WRITE_ERR_RESP = RESP_SLVERR;

//     localparam int          CLK_PERIOD        = 10;
//     localparam int          TIMEOUT_CYCLES    = 200;

//     // =========================================================================
//     // DUT Interface & Instantiation
//     // =========================================================================
//     axi_lite_interconnect_inf bus();

//     axi_lite_interconnect dut (
//         .bus(bus.axi_interconnect_mp)
//     );

//     // Clock generation (initial forever avoids Verilator BLKSEQ warning)
//     initial begin
//         bus.clk_i = 1'b0;
//         forever #(CLK_PERIOD/2) bus.clk_i = ~bus.clk_i;
//     end

//     // =========================================================================
//     // Slave BFM Instantiations (S0, S1, S2)
//     // =========================================================================
//     int s0_ar_dly = 0, s0_r_dly = 0;
//     int s1_ar_dly = 0, s1_r_dly = 0, s1_aw_dly = 0, s1_w_dly = 0, s1_b_dly = 0;
//     int s2_ar_dly = 0, s2_r_dly = 0, s2_aw_dly = 0, s2_w_dly = 0, s2_b_dly = 0;

//     logic [2:0] s0_last_arprot, s1_last_arprot, s2_last_arprot;
//     logic [2:0] s1_last_awprot, s2_last_awprot;
//     int         s0_rd_cnt, s1_rd_cnt, s2_rd_cnt;
//     int         s1_wr_cnt, s2_wr_cnt;

//     /* verilator lint_off UNUSEDSIGNAL */
//     logic       s0_awready_nc, s0_wready_nc, s0_bvalid_nc;
//     logic [1:0] s0_bresp_nc;
//     logic [2:0] s0_last_awprot_nc;
//     int         s0_wr_cnt_nc;
//     /* verilator lint_on UNUSEDSIGNAL */

//     axi_lite_slave_bfm #(
//         .READ_ONLY(1'b1), .MEM_WORDS(256), .INIT_BASE(32'hB007_0000)
//     ) u_s0_rom (
//         .clk_i         (bus.clk_i),
//         .rst_ni        (bus.rst_ni),
//         .ar_delay_i    (s0_ar_dly),
//         .r_delay_i     (s0_r_dly),
//         .aw_delay_i    (0), .w_delay_i(0), .b_delay_i(0),
//         .araddr_i      (bus.out.s0_araddr_o),
//         .arprot_i      (bus.out.s0_arprot_o),
//         .arvalid_i     (bus.out.s0_arvalid_o),
//         .arready_o     (bus.in.s0_arready_i),
//         .rdata_o       (bus.in.s0_rdata_i),
//         .rresp_o       (bus.in.s0_rresp_i),
//         .rvalid_o      (bus.in.s0_rvalid_i),
//         .rready_i      (bus.out.s0_rready_o),
//         .awaddr_i      (32'h0), .awprot_i(3'h0), .awvalid_i(1'b0), .awready_o(s0_awready_nc),
//         .wdata_i       (32'h0), .wstrb_i(4'h0),  .wvalid_i(1'b0),  .wready_o(s0_wready_nc),
//         .bresp_o       (s0_bresp_nc), .bvalid_o(s0_bvalid_nc), .bready_i(1'b0),
//         .last_arprot_o (s0_last_arprot),
//         .last_awprot_o (s0_last_awprot_nc),
//         .rd_count_o    (s0_rd_cnt),
//         .wr_count_o    (s0_wr_cnt_nc)
//     );

//     axi_lite_slave_bfm #(
//         .READ_ONLY(1'b0), .MEM_WORDS(256), .INIT_BASE(32'h5A00_0000)
//     ) u_s1_sram (
//         .clk_i         (bus.clk_i),
//         .rst_ni        (bus.rst_ni),
//         .ar_delay_i    (s1_ar_dly),
//         .r_delay_i     (s1_r_dly),
//         .aw_delay_i    (s1_aw_dly),
//         .w_delay_i     (s1_w_dly),
//         .b_delay_i     (s1_b_dly),
//         .araddr_i      (bus.out.s1_araddr_o),
//         .arprot_i      (bus.out.s1_arprot_o),
//         .arvalid_i     (bus.out.s1_arvalid_o),
//         .arready_o     (bus.in.s1_arready_i),
//         .rdata_o       (bus.in.s1_rdata_i),
//         .rresp_o       (bus.in.s1_rresp_i),
//         .rvalid_o      (bus.in.s1_rvalid_i),
//         .rready_i      (bus.out.s1_rready_o),
//         .awaddr_i      (bus.out.s1_awaddr_o),
//         .awprot_i      (bus.out.s1_awprot_o),
//         .awvalid_i     (bus.out.s1_awvalid_o),
//         .awready_o     (bus.in.s1_awready_i),
//         .wdata_i       (bus.out.s1_wdata_o),
//         .wstrb_i       (bus.out.s1_wstrb_o),
//         .wvalid_i      (bus.out.s1_wvalid_o),
//         .wready_o      (bus.in.s1_wready_i),
//         .bresp_o       (bus.in.s1_bresp_i),
//         .bvalid_o      (bus.in.s1_bvalid_i),
//         .bready_i      (bus.out.s1_bready_o),
//         .last_arprot_o (s1_last_arprot),
//         .last_awprot_o (s1_last_awprot),
//         .rd_count_o    (s1_rd_cnt),
//         .wr_count_o    (s1_wr_cnt)
//     );

//     axi_lite_slave_bfm #(
//         .READ_ONLY(1'b0), .MEM_WORDS(256), .INIT_BASE(32'hA9B0_0000)
//     ) u_s2_apb (
//         .clk_i         (bus.clk_i),
//         .rst_ni        (bus.rst_ni),
//         .ar_delay_i    (s2_ar_dly),
//         .r_delay_i     (s2_r_dly),
//         .aw_delay_i    (s2_aw_dly),
//         .w_delay_i     (s2_w_dly),
//         .b_delay_i     (s2_b_dly),
//         .araddr_i      (bus.out.s2_araddr_o),
//         .arprot_i      (bus.out.s2_arprot_o),
//         .arvalid_i     (bus.out.s2_arvalid_o),
//         .arready_o     (bus.in.s2_arready_i),
//         .rdata_o       (bus.in.s2_rdata_i),
//         .rresp_o       (bus.in.s2_rresp_i),
//         .rvalid_o      (bus.in.s2_rvalid_i),
//         .rready_i      (bus.out.s2_rready_o),
//         .awaddr_i      (bus.out.s2_awaddr_o),
//         .awprot_i      (bus.out.s2_awprot_o),
//         .awvalid_i     (bus.out.s2_awvalid_o),
//         .awready_o     (bus.in.s2_awready_i),
//         .wdata_i       (bus.out.s2_wdata_o),
//         .wstrb_i       (bus.out.s2_wstrb_o),
//         .wvalid_i      (bus.out.s2_wvalid_o),
//         .wready_o      (bus.in.s2_wready_i),
//         .bresp_o       (bus.in.s2_bresp_i),
//         .bvalid_o      (bus.in.s2_bvalid_i),
//         .bready_i      (bus.out.s2_bready_o),
//         .last_arprot_o (s2_last_arprot),
//         .last_awprot_o (s2_last_awprot),
//         .rd_count_o    (s2_rd_cnt),
//         .wr_count_o    (s2_wr_cnt)
//     );

//     // =========================================================================
//     // Test Counters & Golden Scoreboard
//     // =========================================================================
//     int pass_cnt         = 0;
//     int fail_cnt         = 0;
//     int tb_proto_err_cnt = 0;
//     int mon_proto_err_cnt;

//     logic [31:0] golden_s1 [0:255];
//     logic [31:0] golden_s2 [0:255];

//     task automatic check_cond(input bit cond, input string msg);
//         if (cond) begin
//             pass_cnt++;
//         end else begin
//             fail_cnt++;
//             $error("[FAIL] %0t ns : %s", $time, msg);
//         end
//     endtask

//     // =========================================================================
//     // Continuous AXI4-Lite Protocol Monitor
//     // =========================================================================
//     logic        prev_s0_arvalid, prev_s1_arvalid, prev_s2_arvalid;
//     logic        prev_s0_arready, prev_s1_arready, prev_s2_arready;
//     logic [31:0] prev_s0_araddr,  prev_s1_araddr,  prev_s2_araddr;
//     logic        prev_s1_awvalid, prev_s2_awvalid;
//     logic        prev_s1_awready, prev_s2_awready;
//     logic [31:0] prev_s1_awaddr,  prev_s2_awaddr;
//     logic        prev_s1_wvalid,  prev_s2_wvalid;
//     logic        prev_s1_wready,  prev_s2_wready;
//     logic [31:0] prev_s1_wdata,   prev_s2_wdata;

//     always_ff @(posedge bus.clk_i or negedge bus.rst_ni) begin
//         int err_inc;
//         if (!bus.rst_ni) begin
//             mon_proto_err_cnt <= 0;
//             prev_s0_arvalid   <= 1'b0; prev_s1_arvalid <= 1'b0; prev_s2_arvalid <= 1'b0;
//             prev_s0_arready   <= 1'b0; prev_s1_arready <= 1'b0; prev_s2_arready <= 1'b0;
//             prev_s0_araddr    <= '0;   prev_s1_araddr  <= '0;   prev_s2_araddr  <= '0;
//             prev_s1_awvalid   <= 1'b0; prev_s2_awvalid <= 1'b0;
//             prev_s1_awready   <= 1'b0; prev_s2_awready <= 1'b0;
//             prev_s1_awaddr    <= '0;   prev_s2_awaddr  <= '0;
//             prev_s1_wvalid    <= 1'b0; prev_s2_wvalid  <= 1'b0;
//             prev_s1_wready    <= 1'b0; prev_s2_wready  <= 1'b0;
//             prev_s1_wdata     <= '0;   prev_s2_wdata   <= '0;
//         end else begin
//             err_inc = 0;

//             if ($isunknown({bus.out.m0_rvalid_o, bus.out.m1_rvalid_o, bus.out.m2_rvalid_o,
//                             bus.out.m0_bvalid_o, bus.out.m1_bvalid_o,
//                             bus.out.s0_arvalid_o, bus.out.s1_arvalid_o, bus.out.s2_arvalid_o,
//                             bus.out.s1_awvalid_o, bus.out.s2_awvalid_o,
//                             bus.out.s1_wvalid_o,  bus.out.s2_wvalid_o})) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : X/Z detected on DUT valid outputs!", $time);
//             end

//             if ($countones({bus.out.s2_arvalid_o, bus.out.s1_arvalid_o, bus.out.s0_arvalid_o}) > 1) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : Multiple slaves received ARVALID simultaneously!", $time);
//             end
//             if ($countones({bus.out.s2_awvalid_o, bus.out.s1_awvalid_o}) > 1) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : Multiple slaves received AWVALID simultaneously!", $time);
//             end

//             if (prev_s0_arvalid && !prev_s0_arready && (!bus.out.s0_arvalid_o || bus.out.s0_araddr_o !== prev_s0_araddr)) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : S0 AR channel unstable while stalled!", $time);
//             end
//             if (prev_s1_arvalid && !prev_s1_arready && (!bus.out.s1_arvalid_o || bus.out.s1_araddr_o !== prev_s1_araddr)) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : S1 AR channel unstable while stalled!", $time);
//             end
//             if (prev_s2_arvalid && !prev_s2_arready && (!bus.out.s2_arvalid_o || bus.out.s2_araddr_o !== prev_s2_araddr)) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : S2 AR channel unstable while stalled!", $time);
//             end
//             if (prev_s1_awvalid && !prev_s1_awready && (!bus.out.s1_awvalid_o || bus.out.s1_awaddr_o !== prev_s1_awaddr)) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : S1 AW channel unstable while stalled!", $time);
//             end
//             if (prev_s2_awvalid && !prev_s2_awready && (!bus.out.s2_awvalid_o || bus.out.s2_awaddr_o !== prev_s2_awaddr)) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : S2 AW channel unstable while stalled!", $time);
//             end
//             if (prev_s1_wvalid && !prev_s1_wready && (!bus.out.s1_wvalid_o || bus.out.s1_wdata_o !== prev_s1_wdata)) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : S1 W channel unstable while stalled!", $time);
//             end
//             if (prev_s2_wvalid && !prev_s2_wready && (!bus.out.s2_wvalid_o || bus.out.s2_wdata_o !== prev_s2_wdata)) begin
//                 err_inc++;
//                 $error("[PROTO] %0t ns : S2 W channel unstable while stalled!", $time);
//             end

//             mon_proto_err_cnt <= mon_proto_err_cnt + err_inc;

//             prev_s0_arvalid <= bus.out.s0_arvalid_o; prev_s0_arready <= bus.in.s0_arready_i; prev_s0_araddr <= bus.out.s0_araddr_o;
//             prev_s1_arvalid <= bus.out.s1_arvalid_o; prev_s1_arready <= bus.in.s1_arready_i; prev_s1_araddr <= bus.out.s1_araddr_o;
//             prev_s2_arvalid <= bus.out.s2_arvalid_o; prev_s2_arready <= bus.in.s2_arready_i; prev_s2_araddr <= bus.out.s2_araddr_o;
//             prev_s1_awvalid <= bus.out.s1_awvalid_o; prev_s1_awready <= bus.in.s1_awready_i; prev_s1_awaddr <= bus.out.s1_awaddr_o;
//             prev_s2_awvalid <= bus.out.s2_awvalid_o; prev_s2_awready <= bus.in.s2_awready_i; prev_s2_awaddr <= bus.out.s2_awaddr_o;
//             prev_s1_wvalid  <= bus.out.s1_wvalid_o;  prev_s1_wready  <= bus.in.s1_wready_i;  prev_s1_wdata  <= bus.out.s1_wdata_o;
//             prev_s2_wvalid  <= bus.out.s2_wvalid_o;  prev_s2_wready  <= bus.in.s2_wready_i;  prev_s2_wdata  <= bus.out.s2_wdata_o;
//         end
//     end

//     // =========================================================================
//     // Master Signal Accessor Helpers (Blocking '=' driven cleanly on negedge)
//     // =========================================================================
//     function automatic logic get_arready(input int mid);
//         case (mid)
//             0: return bus.out.m0_arready_o;
//             1: return bus.out.m1_arready_o;
//             default: return bus.out.m2_arready_o;
//         endcase
//     endfunction

//     function automatic logic get_rvalid(input int mid);
//         case (mid)
//             0: return bus.out.m0_rvalid_o;
//             1: return bus.out.m1_rvalid_o;
//             default: return bus.out.m2_rvalid_o;
//         endcase
//     endfunction

//     function automatic logic [31:0] get_rdata(input int mid);
//         case (mid)
//             0: return bus.out.m0_rdata_o;
//             1: return bus.out.m1_rdata_o;
//             default: return bus.out.m2_rdata_o;
//         endcase
//     endfunction

//     function automatic logic [1:0] get_rresp(input int mid);
//         case (mid)
//             0: return bus.out.m0_rresp_o;
//             1: return bus.out.m1_rresp_o;
//             default: return bus.out.m2_rresp_o;
//         endcase
//     endfunction

//     function automatic logic get_awready(input int mid);
//         return (mid == 0) ? bus.out.m0_awready_o : bus.out.m1_awready_o;
//     endfunction

//     function automatic logic get_wready(input int mid);
//         return (mid == 0) ? bus.out.m0_wready_o : bus.out.m1_wready_o;
//     endfunction

//     function automatic logic get_bvalid(input int mid);
//         return (mid == 0) ? bus.out.m0_bvalid_o : bus.out.m1_bvalid_o;
//     endfunction

//     function automatic logic [1:0] get_bresp(input int mid);
//         return (mid == 0) ? bus.out.m0_bresp_o : bus.out.m1_bresp_o;
//     endfunction

//     task automatic drive_ar(input int mid, input logic [31:0] addr, input logic [2:0] prot, input logic valid);
//         case (mid)
//             0: begin bus.in.m0_araddr_i = addr; bus.in.m0_arprot_i = prot; bus.in.m0_arvalid_i = valid; end
//             1: begin bus.in.m1_araddr_i = addr; bus.in.m1_arprot_i = prot; bus.in.m1_arvalid_i = valid; end
//             2: begin bus.in.m2_araddr_i = addr; bus.in.m2_arprot_i = prot; bus.in.m2_arvalid_i = valid; end
//             default: ;
//         endcase
//     endtask

//     task automatic drive_rready(input int mid, input logic rready);
//         case (mid)
//             0: bus.in.m0_rready_i = rready;
//             1: bus.in.m1_rready_i = rready;
//             2: bus.in.m2_rready_i = rready;
//             default: ;
//         endcase
//     endtask

//     task automatic drive_aw(input int mid, input logic [31:0] addr, input logic [2:0] prot, input logic valid);
//         if (mid == 0) begin bus.in.m0_awaddr_i = addr; bus.in.m0_awprot_i = prot; bus.in.m0_awvalid_i = valid; end
//         else          begin bus.in.m1_awaddr_i = addr; bus.in.m1_awprot_i = prot; bus.in.m1_awvalid_i = valid; end
//     endtask

//     task automatic drive_w(input int mid, input logic [31:0] data, input logic [3:0] strb, input logic valid);
//         if (mid == 0) begin bus.in.m0_wdata_i = data; bus.in.m0_wstrb_i = strb; bus.in.m0_wvalid_i = valid; end
//         else          begin bus.in.m1_wdata_i = data; bus.in.m1_wstrb_i = strb; bus.in.m1_wvalid_i = valid; end
//     endtask

//     task automatic drive_bready(input int mid, input logic bready);
//         if (mid == 0) bus.in.m0_bready_i = bready;
//         else          bus.in.m1_bready_i = bready;
//     endtask

//     // =========================================================================
//     // Master BFM Tasks (Race-free: drive on negedge, sample 1ns before posedge)
//     // =========================================================================
//     task automatic axi_read(
//         input  int          mid,
//         input  logic [31:0] addr,
//         input  logic [2:0]  prot,
//         input  int          rready_delay,
//         output logic [31:0] rdata,
//         output logic [1:0]  rresp,
//         output bit          timed_out
//     );
//         int   cycles;
//         logic ready_seen, valid_seen;
//         timed_out  = 1'b0;
//         rdata      = 32'hDEAD_BEEF;
//         rresp      = 2'bxx;
//         ready_seen = 1'b0;
//         valid_seen = 1'b0;

//         // 1. AR Phase (entered on negedge)
//         drive_ar(mid, addr, prot, 1'b1);
//         cycles = 0;
//         do begin
//             #(CLK_PERIOD/2 - 1);
//             ready_seen = get_arready(mid);
//             @(negedge bus.clk_i);
//             cycles++;
//         end while (!ready_seen && cycles < TIMEOUT_CYCLES);

//         drive_ar(mid, 32'h0, 3'h0, 1'b0);
//         if (!ready_seen) begin
//             timed_out = 1'b1;
//             $error("[M%0d READ TIMEOUT] AR channel stalled on addr=0x%08h", mid, addr);
//             return;
//         end

//         // 2. R Phase (currently on negedge)
//         if (rready_delay == 0) begin
//             drive_rready(mid, 1'b1);
//             cycles = 0;
//             do begin
//                 #(CLK_PERIOD/2 - 1);
//                 valid_seen = get_rvalid(mid);
//                 if (valid_seen) begin
//                     rdata = get_rdata(mid);
//                     rresp = get_rresp(mid);
//                 end
//                 @(negedge bus.clk_i);
//                 cycles++;
//             end while (!valid_seen && cycles < TIMEOUT_CYCLES);

//             drive_rready(mid, 1'b0);
//             if (!valid_seen) begin
//                 timed_out = 1'b1;
//                 $error("[M%0d READ TIMEOUT] R channel stalled on addr=0x%08h", mid, addr);
//                 return;
//             end
//         end else begin
//             // Wait for RVALID with RREADY=0, then hold RREADY=0 for rready_delay cycles
//             cycles = 0;
//             do begin
//                 #(CLK_PERIOD/2 - 1);
//                 valid_seen = get_rvalid(mid);
//                 @(negedge bus.clk_i);
//                 cycles++;
//             end while (!valid_seen && cycles < TIMEOUT_CYCLES);

//             if (!valid_seen) begin
//                 timed_out = 1'b1;
//                 $error("[M%0d READ TIMEOUT] RVALID never asserted on addr=0x%08h", mid, addr);
//                 return;
//             end

//             repeat (rready_delay - 1) begin
//                 #(CLK_PERIOD/2 - 1);
//                 if (!get_rvalid(mid)) begin
//                     tb_proto_err_cnt++;
//                     $error("[PROTO] M%0d RVALID dropped while RREADY=0!", mid);
//                 end
//                 @(negedge bus.clk_i);
//             end

//             drive_rready(mid, 1'b1);
//             #(CLK_PERIOD/2 - 1);
//             if (!get_rvalid(mid)) begin
//                 tb_proto_err_cnt++;
//                 $error("[PROTO] M%0d RVALID dropped before R handshake!", mid);
//             end
//             rdata = get_rdata(mid);
//             rresp = get_rresp(mid);
//             @(negedge bus.clk_i);
//             drive_rready(mid, 1'b0);
//         end
//     endtask

//     task automatic axi_write(
//         input  int          mid,
//         input  logic [31:0] addr,
//         input  logic [31:0] wdata,
//         input  logic [3:0]  wstrb,
//         input  logic [2:0]  prot,
//         input  int          aw_lead_cycles,
//         input  int          w_lead_cycles,
//         input  int          bready_delay,
//         output logic [1:0]  bresp,
//         output bit          timed_out
//     );
//         bit   aw_to, w_to;
//         int   cycles;
//         logic valid_seen;
//         timed_out  = 1'b0;
//         bresp      = 2'bxx;
//         aw_to      = 1'b0;
//         w_to       = 1'b0;
//         valid_seen = 1'b0;

//         // 1. AW & W Phases (entered on negedge)
//         fork
//             begin : aw_phase
//                 int   c = 0;
//                 logic rdy = 1'b0;
//                 repeat (w_lead_cycles) @(negedge bus.clk_i);
//                 drive_aw(mid, addr, prot, 1'b1);
//                 do begin
//                     #(CLK_PERIOD/2 - 1);
//                     rdy = get_awready(mid);
//                     @(negedge bus.clk_i);
//                     c++;
//                 end while (!rdy && c < TIMEOUT_CYCLES);
//                 drive_aw(mid, 32'h0, 3'h0, 1'b0);
//                 if (!rdy) begin
//                     aw_to = 1'b1;
//                     $error("[M%0d WRITE TIMEOUT] AW channel stalled on addr=0x%08h", mid, addr);
//                 end
//             end

//             begin : w_phase
//                 int   c = 0;
//                 logic rdy = 1'b0;
//                 repeat (aw_lead_cycles) @(negedge bus.clk_i);
//                 drive_w(mid, wdata, wstrb, 1'b1);
//                 do begin
//                     #(CLK_PERIOD/2 - 1);
//                     rdy = get_wready(mid);
//                     @(negedge bus.clk_i);
//                     c++;
//                 end while (!rdy && c < TIMEOUT_CYCLES);
//                 drive_w(mid, 32'h0, 4'h0, 1'b0);
//                 if (!rdy) begin
//                     w_to = 1'b1;
//                     $error("[M%0d WRITE TIMEOUT] W channel stalled on addr=0x%08h", mid, addr);
//                 end
//             end
//         join

//         if (aw_to || w_to) begin
//             timed_out = 1'b1;
//             return;
//         end

//         // 2. B Phase (currently on negedge)
//         if (bready_delay == 0) begin
//             drive_bready(mid, 1'b1);
//             cycles = 0;
//             do begin
//                 #(CLK_PERIOD/2 - 1);
//                 valid_seen = get_bvalid(mid);
//                 if (valid_seen) bresp = get_bresp(mid);
//                 @(negedge bus.clk_i);
//                 cycles++;
//             end while (!valid_seen && cycles < TIMEOUT_CYCLES);

//             drive_bready(mid, 1'b0);
//             if (!valid_seen) begin
//                 timed_out = 1'b1;
//                 $error("[M%0d WRITE TIMEOUT] B channel stalled on addr=0x%08h", mid, addr);
//                 return;
//             end
//         end else begin
//             cycles = 0;
//             do begin
//                 #(CLK_PERIOD/2 - 1);
//                 valid_seen = get_bvalid(mid);
//                 @(negedge bus.clk_i);
//                 cycles++;
//             end while (!valid_seen && cycles < TIMEOUT_CYCLES);

//             if (!valid_seen) begin
//                 timed_out = 1'b1;
//                 $error("[M%0d WRITE TIMEOUT] BVALID never asserted on addr=0x%08h", mid, addr);
//                 return;
//             end

//             repeat (bready_delay - 1) begin
//                 #(CLK_PERIOD/2 - 1);
//                 if (!get_bvalid(mid)) begin
//                     tb_proto_err_cnt++;
//                     $error("[PROTO] M%0d BVALID dropped while BREADY=0!", mid);
//                 end
//                 @(negedge bus.clk_i);
//             end

//             drive_bready(mid, 1'b1);
//             #(CLK_PERIOD/2 - 1);
//             if (!get_bvalid(mid)) begin
//                 tb_proto_err_cnt++;
//                 $error("[PROTO] M%0d BVALID dropped before B handshake!", mid);
//             end
//             bresp = get_bresp(mid);
//             @(negedge bus.clk_i);
//             drive_bready(mid, 1'b0);
//         end
//     endtask

//     // =========================================================================
//     // Reset & Utility Tasks (always return aligned to negedge bus.clk_i)
//     // =========================================================================
//     task automatic apply_reset();
//         bus.rst_ni         = 1'b0;
//         bus.in.m0_araddr_i = '0; bus.in.m0_arprot_i = '0; bus.in.m0_arvalid_i = 1'b0; bus.in.m0_rready_i = 1'b0;
//         bus.in.m0_awaddr_i = '0; bus.in.m0_awprot_i = '0; bus.in.m0_awvalid_i = 1'b0;
//         bus.in.m0_wdata_i  = '0; bus.in.m0_wstrb_i  = '0; bus.in.m0_wvalid_i  = 1'b0; bus.in.m0_bready_i = 1'b0;

//         bus.in.m1_araddr_i = '0; bus.in.m1_arprot_i = '0; bus.in.m1_arvalid_i = 1'b0; bus.in.m1_rready_i = 1'b0;
//         bus.in.m1_awaddr_i = '0; bus.in.m1_awprot_i = '0; bus.in.m1_awvalid_i = 1'b0;
//         bus.in.m1_wdata_i  = '0; bus.in.m1_wstrb_i  = '0; bus.in.m1_wvalid_i  = 1'b0; bus.in.m1_bready_i = 1'b0;

//         bus.in.m2_araddr_i = '0; bus.in.m2_arprot_i = '0; bus.in.m2_arvalid_i = 1'b0; bus.in.m2_rready_i = 1'b0;

//         for (int i = 0; i < 256; i++) begin
//             golden_s1[i] = 32'h5A00_0000 | i[31:0];
//             golden_s2[i] = 32'hA9B0_0000 | i[31:0];
//         end

//         repeat (5) @(negedge bus.clk_i);
//         bus.rst_ni = 1'b1;
//         repeat (2) @(negedge bus.clk_i);
//     endtask

//     task automatic set_all_slave_delays(
//         input int s0_ar, input int s0_r,
//         input int s1_ar, input int s1_r, input int s1_aw, input int s1_w, input int s1_b,
//         input int s2_ar, input int s2_r, input int s2_aw, input int s2_w, input int s2_b
//     );
//         s0_ar_dly = s0_ar; s0_r_dly = s0_r;
//         s1_ar_dly = s1_ar; s1_r_dly = s1_r; s1_aw_dly = s1_aw; s1_w_dly = s1_w; s1_b_dly = s1_b;
//         s2_ar_dly = s2_ar; s2_r_dly = s2_r; s2_aw_dly = s2_aw; s2_w_dly = s2_w; s2_b_dly = s2_b;
//         @(negedge bus.clk_i);
//     endtask

//     function automatic logic [31:0] apply_wstrb(input logic [31:0] old_val, input logic [31:0] new_val, input logic [3:0] strb);
//         logic [31:0] res;
//         res = old_val;
//         if (strb[0]) res[7:0]   = new_val[7:0];
//         if (strb[1]) res[15:8]  = new_val[15:8];
//         if (strb[2]) res[23:16] = new_val[23:16];
//         if (strb[3]) res[31:24] = new_val[31:24];
//         return res;
//     endfunction

//     // =========================================================================
//     // Main Test Sequence (10 Comprehensive Suites)
//     // =========================================================================
//     initial begin
//         logic [31:0] rdata, exp_data, wdata;
//         logic [1:0]  resp;
//         bit          to;
//         int          total_proto_err;

//         $display("=================================================================");
//         $display("  AXI4-Lite Interconnect Verification Suite");
//         $display("=================================================================");

//         // ---------------------------------------------------------------------
//         // TEST 1: Reset & Idle State Verification
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 1: Reset & Idle State ---");
//         apply_reset();
//         check_cond(bus.out.m0_rvalid_o  === 1'b0 && bus.out.m1_rvalid_o  === 1'b0 && bus.out.m2_rvalid_o === 1'b0,
//                    "T1: All master RVALID low after reset");
//         check_cond(bus.out.m0_bvalid_o  === 1'b0 && bus.out.m1_bvalid_o  === 1'b0,
//                    "T1: All master BVALID low after reset");
//         check_cond(bus.out.s0_arvalid_o === 1'b0 && bus.out.s1_arvalid_o === 1'b0 && bus.out.s2_arvalid_o === 1'b0,
//                    "T1: All slave ARVALID low after reset");
//         check_cond(bus.out.s1_awvalid_o === 1'b0 && bus.out.s2_awvalid_o === 1'b0 &&
//                    bus.out.s1_wvalid_o  === 1'b0 && bus.out.s2_wvalid_o  === 1'b0,
//                    "T1: All slave AWVALID/WVALID low after reset");

//         // ---------------------------------------------------------------------
//         // TEST 2: Full Read Connectivity Matrix (M0, M1, M2 -> S0, S1, S2)
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 2: Read Connectivity Matrix (3 Masters x 3 Slaves) ---");
//         set_all_slave_delays(0,0, 0,0,0,0,0, 0,0,0,0,0);

//         for (int m = 0; m < 3; m++) begin
//             logic [2:0] prot_val;
//             int idx;
//             prot_val = 3'(m + 1);
//             idx      = m + 1;

//             axi_read(m, S0_ROM_BASE + (idx * 4), prot_val, 0, rdata, resp, to);
//             check_cond(!to && resp == RESP_OKAY && rdata == (32'hB007_0000 | idx[31:0]) && s0_last_arprot == prot_val,
//                        $sformatf("T2: M%0d -> S0 ROM read/prot mismatch (got data=0x%08h resp=%b prot=%b)", m, rdata, resp, s0_last_arprot));

//             axi_read(m, S1_SRAM_BASE + (idx * 4), prot_val, 0, rdata, resp, to);
//             check_cond(!to && resp == RESP_OKAY && rdata == golden_s1[idx] && s1_last_arprot == prot_val,
//                        $sformatf("T2: M%0d -> S1 SRAM read/prot mismatch (got data=0x%08h resp=%b prot=%b)", m, rdata, resp, s1_last_arprot));

//             axi_read(m, S2_APB_BASE + (idx * 4), prot_val, 0, rdata, resp, to);
//             check_cond(!to && resp == RESP_OKAY && rdata == golden_s2[idx] && s2_last_arprot == prot_val,
//                        $sformatf("T2: M%0d -> S2 APB read/prot mismatch (got data=0x%08h resp=%b prot=%b)", m, rdata, resp, s2_last_arprot));
//         end

//         // ---------------------------------------------------------------------
//         // TEST 3: Write Connectivity Matrix, WSTRB Byte Enables & Readback
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 3: Write Connectivity Matrix + WSTRB + Readback ---");
//         for (int m = 0; m < 2; m++) begin
//             int idx = 10 + m;
//             logic [2:0] prot_val = 3'(m + 5);

//             wdata = 32'hCAFE_0000 | (m << 8) | 32'h11;
//             axi_write(m, S1_SRAM_BASE + (idx * 4), wdata, 4'b1111, prot_val, 0, 0, 0, resp, to);
//             golden_s1[idx] = apply_wstrb(golden_s1[idx], wdata, 4'b1111);
//             check_cond(!to && resp == RESP_OKAY && s1_last_awprot == prot_val,
//                        $sformatf("T3: M%0d -> S1 full write failed (resp=%b prot=%b)", m, resp, s1_last_awprot));

//             axi_write(m, S1_SRAM_BASE + (idx * 4), 32'h9988_77AA, 4'b0001, prot_val, 0, 0, 0, resp, to);
//             golden_s1[idx] = apply_wstrb(golden_s1[idx], 32'h9988_77AA, 4'b0001);
//             check_cond(!to && resp == RESP_OKAY, $sformatf("T3: M%0d -> S1 byte write failed", m));

//             axi_read(2, S1_SRAM_BASE + (idx * 4), 3'b000, 0, rdata, resp, to);
//             check_cond(!to && resp == RESP_OKAY && rdata == golden_s1[idx],
//                        $sformatf("T3: S1 WSTRB readback mismatch (exp=0x%08h got=0x%08h)", golden_s1[idx], rdata));

//             wdata = 32'h1234_5678 ^ (m * 32'h1111_1111);
//             axi_write(m, S2_APB_BASE + (idx * 4), wdata, 4'b1111, prot_val, 0, 0, 0, resp, to);
//             golden_s2[idx] = apply_wstrb(golden_s2[idx], wdata, 4'b1111);
//             axi_write(m, S2_APB_BASE + (idx * 4), 32'hBEEF_0000, 4'b1100, prot_val, 0, 0, 0, resp, to);
//             golden_s2[idx] = apply_wstrb(golden_s2[idx], 32'hBEEF_0000, 4'b1100);
//             check_cond(!to && resp == RESP_OKAY && s2_last_awprot == prot_val,
//                        $sformatf("T3: M%0d -> S2 write failed", m));

//             axi_read(m, S2_APB_BASE + (idx * 4), 3'b000, 0, rdata, resp, to);
//             check_cond(!to && resp == RESP_OKAY && rdata == golden_s2[idx],
//                        $sformatf("T3: S2 WSTRB readback mismatch (exp=0x%08h got=0x%08h)", golden_s2[idx], rdata));
//         end

//         // ---------------------------------------------------------------------
//         // TEST 4: AXI4-Lite Write Channel Ordering (AW-before-W & W-before-AW)
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 4: Staggered AW/W Ordering (AW-first and W-first) ---");
//         axi_write(0, S1_SRAM_BASE + 32'h80, 32'hAAAA_5555, 4'b1111, 3'b000, 4, 0, 0, resp, to);
//         golden_s1[32] = 32'hAAAA_5555;
//         axi_read(0, S1_SRAM_BASE + 32'h80, 3'b000, 0, rdata, resp, to);
//         check_cond(!to && resp == RESP_OKAY && rdata == 32'hAAAA_5555,
//                    $sformatf("T4: AW-before-W failed (got=0x%08h resp=%b)", rdata, resp));

//         axi_write(1, S2_APB_BASE + 32'h84, 32'h5555_AAAA, 4'b1111, 3'b000, 0, 4, 0, resp, to);
//         golden_s2[33] = 32'h5555_AAAA;
//         axi_read(1, S2_APB_BASE + 32'h84, 3'b000, 0, rdata, resp, to);
//         check_cond(!to && resp == RESP_OKAY && rdata == 32'h5555_AAAA,
//                    $sformatf("T4: W-before-AW failed (got=0x%08h resp=%b)", rdata, resp));

//         // ---------------------------------------------------------------------
//         // TEST 5: Heavy Backpressure (Slave Wait States + Master Stalls)
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 5: Slave Wait States & Master Backpressure ---");
//         set_all_slave_delays(3,4, 2,3,3,2,4, 4,2,2,4,3);

//         axi_read(2, S0_ROM_BASE  + 32'h14, 3'b010, 3, rdata, resp, to);
//         check_cond(!to && resp == RESP_OKAY && rdata == 32'hB007_0005, "T5: Stalled M2->S0 read failed");

//         axi_write(0, S1_SRAM_BASE + 32'h90, 32'hFACE_B00C, 4'b1111, 3'b001, 2, 0, 4, resp, to);
//         golden_s1[36] = 32'hFACE_B00C;
//         check_cond(!to && resp == RESP_OKAY, "T5: Stalled M0->S1 write failed");

//         axi_read(1, S1_SRAM_BASE + 32'h90, 3'b001, 4, rdata, resp, to);
//         check_cond(!to && resp == RESP_OKAY && rdata == 32'hFACE_B00C, "T5: Stalled M1->S1 readback failed");

//         axi_write(1, S2_APB_BASE + 32'h94, 32'h0D15_EA5E, 4'b1111, 3'b011, 0, 3, 3, resp, to);
//         golden_s2[37] = 32'h0D15_EA5E;
//         check_cond(!to && resp == RESP_OKAY, "T5: Stalled M1->S2 write failed");

//         axi_read(0, S2_APB_BASE + 32'h94, 3'b011, 2, rdata, resp, to);
//         check_cond(!to && resp == RESP_OKAY && rdata == 32'h0D15_EA5E, "T5: Stalled M0->S2 readback failed");

//         set_all_slave_delays(0,0, 0,0,0,0,0, 0,0,0,0,0);

//         // ---------------------------------------------------------------------
//         // TEST 6: Internal Error Slave (S3) - Unmapped & Read-Only Violations
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 6: Error Slave Routing (DECERR & RO Write Error) ---");
//         for (int m = 0; m < 3; m++) begin
//             axi_read(m, UNMAPPED_ADDR + (m * 4), 3'b000, 2, rdata, resp, to);
//             check_cond(!to && resp == RESP_DECERR,
//                        $sformatf("T6a: M%0d unmapped read expected DECERR (11), got resp=%b", m, resp));
//         end

//         axi_write(0, UNMAPPED_ADDR + 32'h10, 32'hDEAD_C0DE, 4'b1111, 3'b000, 0, 0, 2, resp, to);
//         check_cond(!to && resp == RESP_DECERR,
//                    $sformatf("T6b: M0 unmapped write expected DECERR (11), got resp=%b", resp));

//         axi_write(1, UNMAPPED_ADDR + 32'h14, 32'hBAD0_0000, 4'b1111, 3'b000, 3, 0, 2, resp, to);
//         check_cond(!to && resp == RESP_DECERR,
//                    $sformatf("T6b: M1 unmapped AW-first write expected DECERR (11), got resp=%b", resp));

//         axi_write(0, UNMAPPED_ADDR + 32'h18, 32'hBAD0_0001, 4'b1111, 3'b000, 0, 3, 1, resp, to);
//         check_cond(!to && resp == RESP_DECERR,
//                    $sformatf("T6b: M0 unmapped W-first write expected DECERR (11), got resp=%b", resp));

//         axi_write(0, S0_ROM_BASE + 32'h08, 32'h1234_ABCD, 4'b1111, 3'b000, 0, 0, 0, resp, to);
//         check_cond(!to && resp == RO_WRITE_ERR_RESP,
//                    $sformatf("T6c: M0 write to RO Boot ROM expected %b, got %b", RO_WRITE_ERR_RESP, resp));

//         axi_write(1, S0_ROM_BASE + 32'h0C, 32'h1234_ABCD, 4'b1111, 3'b000, 2, 0, 2, resp, to);
//         check_cond(!to && resp == RO_WRITE_ERR_RESP,
//                    $sformatf("T6c: M1 write to RO Boot ROM expected %b, got %b", RO_WRITE_ERR_RESP, resp));

//         // ---------------------------------------------------------------------
//         // TEST 7: Read Arbitration Contention (M0, M1, M2 Simultaneous)
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 7: Read Arbitration Contention (M0+M1+M2 Simultaneous) ---");
//         set_all_slave_delays(1,2, 1,2,0,0,0, 1,2,0,0,0);
//         begin
//             logic [31:0] d0, d1, d2;
//             logic [1:0]  r0, r1, r2;
//             bit          t0, t1, t2;
//             time         fin0, fin1, fin2;

//             @(negedge bus.clk_i);
//             fork
//                 begin axi_read(0, S0_ROM_BASE  + 32'h20, 3'b000, 0, d0, r0, t0); fin0 = $time; end
//                 begin axi_read(1, S1_SRAM_BASE + 32'h24, 3'b000, 0, d1, r1, t1); fin1 = $time; end
//                 begin axi_read(2, S2_APB_BASE  + 32'h28, 3'b000, 0, d2, r2, t2); fin2 = $time; end
//             join

//             $display("    [INFO] Read Contention completion times: M0=%0t, M1=%0t, M2=%0t", fin0, fin1, fin2);
//             check_cond(!t0 && r0 == RESP_OKAY && d0 == 32'hB007_0008, "T7: M0 contended read failed");
//             check_cond(!t1 && r1 == RESP_OKAY && d1 == golden_s1[9],  "T7: M1 contended read failed");
//             check_cond(!t2 && r2 == RESP_OKAY && d2 == golden_s2[10], "T7: M2 contended read failed");
//         end

//         // ---------------------------------------------------------------------
//         // TEST 8: Write Arbitration Contention (M0 & M1 Simultaneous)
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 8: Write Arbitration Contention (M0+M1 Simultaneous) ---");
//         set_all_slave_delays(0,0, 0,0,2,1,2, 0,0,1,2,2);
//         begin
//             logic [1:0] r0, r1;
//             bit         t0, t1;
//             time        fin0, fin1;

//             @(negedge bus.clk_i);
//             fork
//                 begin axi_write(0, S1_SRAM_BASE + 32'hA0, 32'h1111_2222, 4'b1111, 3'b000, 0, 0, 0, r0, t0); fin0 = $time; end
//                 begin axi_write(1, S2_APB_BASE  + 32'hA4, 32'h3333_4444, 4'b1111, 3'b000, 0, 0, 0, r1, t1); fin1 = $time; end
//             join
//             golden_s1[40] = 32'h1111_2222;
//             golden_s2[41] = 32'h3333_4444;

//             $display("    [INFO] Write Contention completion times: M0=%0t, M1=%0t", fin0, fin1);
//             check_cond(!t0 && r0 == RESP_OKAY, "T8: M0 contended write failed");
//             check_cond(!t1 && r1 == RESP_OKAY, "T8: M1 contended write failed");

//             axi_read(0, S1_SRAM_BASE + 32'hA0, 3'b000, 0, rdata, resp, to);
//             check_cond(!to && rdata == 32'h1111_2222, "T8: S1 readback after write contention failed");
//             axi_read(1, S2_APB_BASE  + 32'hA4, 3'b000, 0, rdata, resp, to);
//             check_cond(!to && rdata == 32'h3333_4444, "T8: S2 readback after write contention failed");
//         end

//         // ---------------------------------------------------------------------
//         // TEST 9: Concurrent Read + Write Path Independence (incl. Error Slave)
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 9: Simultaneous Read & Write Path Execution ---");
//         set_all_slave_delays(1,1, 1,1,1,1,1, 1,1,1,1,1);
//         begin
//             logic [31:0] rd0, rd1, rd2;
//             logic [1:0]  rr0, rr1, rr2, wr0, wr1;
//             bit          tr0, tr1, tr2, tw0, tw1;

//             @(negedge bus.clk_i);
//             fork
//                 axi_read (0, S0_ROM_BASE  + 32'h30, 3'b000, 1, rd0, rr0, tr0);
//                 axi_read (1, S1_SRAM_BASE + 32'h34, 3'b000, 0, rd1, rr1, tr1);
//                 axi_read (2, S2_APB_BASE  + 32'h38, 3'b000, 2, rd2, rr2, tr2);
//                 axi_write(0, S1_SRAM_BASE + 32'hC0, 32'h7777_8888, 4'b1111, 3'b000, 1, 0, 1, wr0, tw0);
//                 axi_write(1, S2_APB_BASE  + 32'hC4, 32'h9999_AAAA, 4'b1111, 3'b000, 0, 1, 0, wr1, tw1);
//             join
//             golden_s1[48] = 32'h7777_8888;
//             golden_s2[49] = 32'h9999_AAAA;

//             check_cond(!tr0 && rr0 == RESP_OKAY && rd0 == 32'hB007_000C, "T9a: Concurrent M0 read failed");
//             check_cond(!tr1 && rr1 == RESP_OKAY && rd1 == golden_s1[13], "T9a: Concurrent M1 read failed");
//             check_cond(!tr2 && rr2 == RESP_OKAY && rd2 == golden_s2[14], "T9a: Concurrent M2 read failed");
//             check_cond(!tw0 && wr0 == RESP_OKAY, "T9a: Concurrent M0 write failed");
//             check_cond(!tw1 && wr1 == RESP_OKAY, "T9a: Concurrent M1 write failed");

//             @(negedge bus.clk_i);
//             fork
//                 axi_read (2, UNMAPPED_ADDR + 32'h40, 3'b000, 2, rd2, rr2, tr2);
//                 axi_write(0, UNMAPPED_ADDR + 32'h44, 32'hFFFF_0000, 4'b1111, 3'b000, 0, 0, 2, wr0, tw0);
//             join
//             check_cond(!tr2 && rr2 == RESP_DECERR, "T9b: Simultaneous Error-Slave Read failed");
//             check_cond(!tw0 && wr0 == RESP_DECERR, "T9b: Simultaneous Error-Slave Write failed");
//         end

//         // ---------------------------------------------------------------------
//         // TEST 10: Randomized Back-to-Back Stress Test with Golden Scoreboard
//         // ---------------------------------------------------------------------
//         $display("\n--- TEST 10: Randomized Stress Test (60 mixed transactions) ---");
//         begin
//             int unsigned seed = 32'h2026_CAFE;
//             int rd_m, wr_m, rd_slv, wr_slv, rd_idx, wr_idx;
//             int r_dly, b_dly, aw_l, w_l;
//             logic [31:0] r_addr, w_addr, w_val, r_got;
//             logic [3:0]  w_strb;
//             logic [1:0]  r_res, w_res, exp_r_res, exp_w_res;
//             bit          r_to, w_to;

//             for (int iter = 0; iter < 60; iter++) begin
//                 set_all_slave_delays(
//                     next_rand(seed)%3, next_rand(seed)%3,
//                     next_rand(seed)%3, next_rand(seed)%3, next_rand(seed)%3, next_rand(seed)%3, next_rand(seed)%3,
//                     next_rand(seed)%3, next_rand(seed)%3, next_rand(seed)%3, next_rand(seed)%3, next_rand(seed)%3
//                 );

//                 rd_m   = next_rand(seed) % 3;
//                 wr_m   = next_rand(seed) % 2;
//                 rd_slv = next_rand(seed) % 4;
//                 wr_slv = next_rand(seed) % 4;
//                 rd_idx = next_rand(seed) % 128;
//                 wr_idx = 128 + (next_rand(seed) % 128);

//                 w_val  = next_rand(seed);
//                 w_strb = 4'(next_rand(seed) % 16);
//                 r_dly  = next_rand(seed) % 3;
//                 b_dly  = next_rand(seed) % 3;
//                 aw_l   = (next_rand(seed) % 3 == 0) ? (next_rand(seed) % 3) : 0;
//                 w_l    = (aw_l == 0 && (next_rand(seed) % 3 == 0)) ? (next_rand(seed) % 3) : 0;

//                 case (rd_slv)
//                     0: begin r_addr = S0_ROM_BASE  + (rd_idx * 4); exp_r_res = RESP_OKAY;   exp_data = 32'hB007_0000 | rd_idx[31:0]; end
//                     1: begin r_addr = S1_SRAM_BASE + (rd_idx * 4); exp_r_res = RESP_OKAY;   exp_data = golden_s1[rd_idx]; end
//                     2: begin r_addr = S2_APB_BASE  + (rd_idx * 4); exp_r_res = RESP_OKAY;   exp_data = golden_s2[rd_idx]; end
//                     default: begin r_addr = UNMAPPED_ADDR + (rd_idx * 4); exp_r_res = RESP_DECERR; exp_data = 32'h0; end
//                 endcase

//                 case (wr_slv)
//                     0: begin w_addr = S0_ROM_BASE  + (wr_idx * 4); exp_w_res = RO_WRITE_ERR_RESP; end
//                     1: begin w_addr = S1_SRAM_BASE + (wr_idx * 4); exp_w_res = RESP_OKAY; end
//                     2: begin w_addr = S2_APB_BASE  + (wr_idx * 4); exp_w_res = RESP_OKAY; end
//                     default: begin w_addr = UNMAPPED_ADDR + (wr_idx * 4); exp_w_res = RESP_DECERR; end
//                 endcase

//                 @(negedge bus.clk_i);
//                 fork
//                     axi_read (rd_m, r_addr, 3'(next_rand(seed)%8), r_dly, r_got, r_res, r_to);
//                     axi_write(wr_m, w_addr, w_val, w_strb, 3'(next_rand(seed)%8), aw_l, w_l, b_dly, w_res, w_to);
//                 join

//                 if (wr_slv == 1 && !w_to) golden_s1[wr_idx] = apply_wstrb(golden_s1[wr_idx], w_val, w_strb);
//                 if (wr_slv == 2 && !w_to) golden_s2[wr_idx] = apply_wstrb(golden_s2[wr_idx], w_val, w_strb);

//                 check_cond(!r_to && r_res == exp_r_res && (exp_r_res != RESP_OKAY || r_got == exp_data),
//                            $sformatf("T10[%0d] Rand Read M%0d->S%0d failed (exp=0x%08h/%b got=0x%08h/%b)",
//                                      iter, rd_m, rd_slv, exp_data, exp_r_res, r_got, r_res));
//                 check_cond(!w_to && w_res == exp_w_res,
//                            $sformatf("T10[%0d] Rand Write M%0d->S%0d failed (exp=%b got=%b)",
//                                      iter, wr_m, wr_slv, exp_w_res, w_res));
//             end

//             set_all_slave_delays(0,0, 0,0,0,0,0, 0,0,0,0,0);
//             for (int i = 128; i < 256; i++) begin
//                 axi_read(i % 3, S1_SRAM_BASE + (i * 4), 3'b000, 0, rdata, resp, to);
//                 check_cond(!to && resp == RESP_OKAY && rdata == golden_s1[i],
//                            $sformatf("T10 Final S1[%0d] mismatch: exp=0x%08h got=0x%08h", i, golden_s1[i], rdata));
//                 axi_read(i % 3, S2_APB_BASE  + (i * 4), 3'b000, 0, rdata, resp, to);
//                 check_cond(!to && resp == RESP_OKAY && rdata == golden_s2[i],
//                            $sformatf("T10 Final S2[%0d] mismatch: exp=0x%08h got=0x%08h", i, golden_s2[i], rdata));
//             end
//         end

//         // =====================================================================
//         // Final Verdict
//         // =====================================================================
//         total_proto_err = tb_proto_err_cnt + mon_proto_err_cnt;
//         $display("\n=================================================================");
//         $display("  VERIFICATION SUMMARY");
//         $display("=================================================================");
//         $display("  Checks Passed    : %0d", pass_cnt);
//         $display("  Checks Failed    : %0d", fail_cnt);
//         $display("  Protocol Errors  : %0d", total_proto_err);
//         $display("  Slave Traffic    : S0(R=%0d) S1(R=%0d, W=%0d) S2(R=%0d, W=%0d)",
//                  s0_rd_cnt, s1_rd_cnt, s1_wr_cnt, s2_rd_cnt, s2_wr_cnt);
//         if (fail_cnt == 0 && total_proto_err == 0)
//             $display("  >>> ALL TESTS PASSED: AXI4-LITE INTERCONNECT IS WORKING <<<");
//         else
//             $display("  >>> VERIFICATION FAILED: SEE ERRORS ABOVE <<<");
//         $display("=================================================================\n");
//         $finish;
//     end

// endmodule

`timescale 1ns/1ps

/* verilator lint_off DECLFILENAME */
/* verilator lint_off UNUSEDSIGNAL */
// =============================================================================
// Multi-Mode AXI4-Lite Torture Slave BFM
//   mode_i = 0 : Proactive Ready (READY=1 when idle if delay==0)
//   mode_i = 1 : Reactive Ready  (READY stays 0 until VALID is seen, then waits)
//   mode_i = 2 : Coupled AW+W    (Write READY waits until BOTH AWVALID & WVALID
//                                 are asserted, then applies independent delays)
//   Supports dynamic SLVERR/DECERR injection & full 32-bit address capture.
// =============================================================================
module axi_lite_torture_slave #(
    parameter bit          READ_ONLY = 1'b0,
    parameter int          MEM_WORDS = 256,
    parameter logic [31:0] INIT_BASE = 32'h0000_0000
)(
    input  logic        clk_i,
    input  logic        rst_ni,

    // Dynamic control knobs
    input  int          mode_i,
    input  int          ar_delay_i,
    input  int          r_delay_i,
    input  int          aw_delay_i,
    input  int          w_delay_i,
    input  int          b_delay_i,
    input  logic [1:0]  inj_rresp_i,
    input  logic [1:0]  inj_bresp_i,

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

    // Observation taps (verify exact bit-level pass-through)
    output logic [31:0] last_araddr_o,
    output logic [2:0]  last_arprot_o,
    output logic [31:0] last_awaddr_o,
    output logic [2:0]  last_awprot_o,
    output logic [3:0]  last_wstrb_o,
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
    // Read Channel FSM (Glitch-free proactive + reactive ready)
    // -------------------------------------------------------------------------
    typedef enum logic [2:0] {
        RD_IDLE,
        RD_AR_WAIT,
        RD_AR_READY,
        RD_R_WAIT,
        RD_RESP
    } rd_fsm_t;

    rd_fsm_t              rd_state;
    int                   ar_cnt, r_cnt;
    logic [ADDR_BITS-1:0] rd_idx_q;
    logic [1:0]           rresp_q;

    assign arready_o = ((rd_state == RD_IDLE) && (mode_i == 0) && (ar_delay_i == 0)) ||
                       (rd_state == RD_AR_READY);
    assign rvalid_o  = (rd_state == RD_RESP);
    assign rresp_o   = rresp_q;
    assign rdata_o   = mem[rd_idx_q];

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            rd_state      <= RD_IDLE;
            ar_cnt        <= 0;
            r_cnt         <= 0;
            rd_idx_q      <= '0;
            rresp_q       <= 2'b00;
            last_araddr_o <= '0;
            last_arprot_o <= '0;
            rd_count_o    <= 0;
        end else begin
            case (rd_state)
                RD_IDLE: begin
                    if (arvalid_i) begin
                        if ((mode_i == 0) && (ar_delay_i == 0)) begin
                            // Immediate handshake
                            rd_idx_q      <= araddr_i[ADDR_BITS+1 : 2];
                            last_araddr_o <= araddr_i;
                            last_arprot_o <= arprot_i;
                            rresp_q       <= inj_rresp_i;
                            rd_count_o    <= rd_count_o + 1;
                            if (r_delay_i == 0) begin
                                rd_state <= RD_RESP;
                            end else begin
                                r_cnt    <= r_delay_i - 1;
                                rd_state <= RD_R_WAIT;
                            end
                        end else if (ar_delay_i <= 1) begin
                            // Reactive 0-delay or 1-cycle stall -> ready next cycle
                            rd_state <= RD_AR_READY;
                        end else begin
                            ar_cnt   <= ar_delay_i - 2;
                            rd_state <= RD_AR_WAIT;
                        end
                    end
                end

                RD_AR_WAIT: begin
                    if (ar_cnt == 0) rd_state <= RD_AR_READY;
                    else             ar_cnt   <= ar_cnt - 1;
                end

                RD_AR_READY: begin
                    if (arvalid_i) begin
                        rd_idx_q      <= araddr_i[ADDR_BITS+1 : 2];
                        last_araddr_o <= araddr_i;
                        last_arprot_o <= arprot_i;
                        rresp_q       <= inj_rresp_i;
                        rd_count_o    <= rd_count_o + 1;
                        if (r_delay_i == 0) begin
                            rd_state <= RD_RESP;
                        end else begin
                            r_cnt    <= r_delay_i - 1;
                            rd_state <= RD_R_WAIT;
                        end
                    end
                end

                RD_R_WAIT: begin
                    if (r_cnt == 0) rd_state <= RD_RESP;
                    else            r_cnt    <= r_cnt - 1;
                end

                RD_RESP: begin
                    if (rready_i) rd_state <= RD_IDLE;
                end

                default: rd_state <= RD_IDLE;
            endcase
        end
    end

    // -------------------------------------------------------------------------
    // Write Channel FSM (Proactive, Reactive, and Coupled AW+W modes)
    // -------------------------------------------------------------------------
    generate
        if (READ_ONLY) begin : gen_ro
            assign awready_o     = 1'b0;
            assign wready_o      = 1'b0;
            assign bvalid_o      = 1'b0;
            assign bresp_o       = 2'b00;
            assign last_awaddr_o = 32'h0;
            assign last_awprot_o = 3'b000;
            assign last_wstrb_o  = 4'h0;
            assign wr_count_o    = 0;
        end else begin : gen_rw
            typedef enum logic [1:0] { WR_ACC, WR_BWAIT, WR_BRESP } wr_fsm_t;
            wr_fsm_t              wr_state;
            logic                 aw_done_q, w_done_q;
            logic                 aw_armed_q, w_armed_q;
            int                   aw_cnt, w_cnt, b_cnt;
            logic [31:0]          aw_addr_q, w_data_q;
            logic [3:0]           w_strb_q;
            logic [2:0]           aw_prot_q;
            logic [1:0]           bresp_q;

            assign awready_o = (wr_state == WR_ACC) && !aw_done_q && (
                                   ((mode_i == 0) && (aw_delay_i == 0)) ||
                                   (aw_armed_q && (aw_cnt == 0))
                               );
            assign wready_o  = (wr_state == WR_ACC) && !w_done_q && (
                                   ((mode_i == 0) && (w_delay_i == 0)) ||
                                   (w_armed_q && (w_cnt == 0))
                               );
            assign bvalid_o  = (wr_state == WR_BRESP);
            assign bresp_o   = bresp_q;

            always_ff @(posedge clk_i or negedge rst_ni) begin
                logic                 aw_hs, w_hs;
                logic [31:0]          eff_addr, eff_data;
                logic [ADDR_BITS-1:0] eff_idx;
                logic [3:0]           eff_strb;
                logic [2:0]           eff_prot;

                if (!rst_ni) begin
                    wr_state      <= WR_ACC;
                    aw_done_q     <= 1'b0;
                    w_done_q      <= 1'b0;
                    aw_armed_q    <= 1'b0;
                    w_armed_q     <= 1'b0;
                    aw_cnt        <= 0;
                    w_cnt         <= 0;
                    b_cnt         <= 0;
                    aw_addr_q     <= '0;
                    w_data_q      <= '0;
                    w_strb_q      <= '0;
                    aw_prot_q     <= '0;
                    bresp_q       <= 2'b00;
                    last_awaddr_o <= '0;
                    last_awprot_o <= '0;
                    last_wstrb_o  <= '0;
                    wr_count_o    <= 0;
                end else begin
                    case (wr_state)
                        WR_ACC: begin
                            aw_hs = awvalid_i && awready_o;
                            w_hs  = wvalid_i  && wready_o;

                            // Arming logic per mode
                            if (mode_i == 2) begin
                                // Coupled AW+W: do not arm until BOTH valids are seen
                                if (!aw_done_q && !w_done_q && !aw_armed_q && !w_armed_q) begin
                                    if (awvalid_i && wvalid_i) begin
                                        aw_armed_q <= 1'b1;
                                        w_armed_q  <= 1'b1;
                                        aw_cnt     <= (aw_delay_i > 0) ? (aw_delay_i - 1) : 0;
                                        w_cnt      <= (w_delay_i  > 0) ? (w_delay_i  - 1) : 0;
                                    end
                                end else begin
                                    if (aw_armed_q && aw_cnt > 0) aw_cnt <= aw_cnt - 1;
                                    if (w_armed_q  && w_cnt  > 0) w_cnt  <= w_cnt  - 1;
                                end
                            end else begin
                                // Mode 0 (proactive) or Mode 1 (reactive independent)
                                if (!aw_done_q && !aw_hs) begin
                                    if (!aw_armed_q) begin
                                        if (awvalid_i && ((mode_i == 1) || (aw_delay_i > 0))) begin
                                            aw_armed_q <= 1'b1;
                                            aw_cnt     <= (aw_delay_i > 0) ? (aw_delay_i - 1) : 0;
                                        end
                                    end else if (aw_cnt > 0) begin
                                        aw_cnt <= aw_cnt - 1;
                                    end
                                end

                                if (!w_done_q && !w_hs) begin
                                    if (!w_armed_q) begin
                                        if (wvalid_i && ((mode_i == 1) || (w_delay_i > 0))) begin
                                            w_armed_q <= 1'b1;
                                            w_cnt     <= (w_delay_i > 0) ? (w_delay_i - 1) : 0;
                                        end
                                    end else if (w_cnt > 0) begin
                                        w_cnt <= w_cnt - 1;
                                    end
                                end
                            end

                            // Capture individual handshakes
                            if (aw_hs) begin
                                aw_done_q <= 1'b1;
                                aw_addr_q <= awaddr_i;
                                aw_prot_q <= awprot_i;
                            end
                            if (w_hs) begin
                                w_done_q <= 1'b1;
                                w_data_q <= wdata_i;
                                w_strb_q <= wstrb_i;
                            end

                            // Commit once both AW and W are complete
                            if ((aw_done_q || aw_hs) && (w_done_q || w_hs)) begin
                                eff_addr = aw_hs ? awaddr_i : aw_addr_q;
                                eff_prot = aw_hs ? awprot_i : aw_prot_q;
                                eff_data = w_hs  ? wdata_i  : w_data_q;
                                eff_strb = w_hs  ? wstrb_i  : w_strb_q;
                                eff_idx  = eff_addr[ADDR_BITS+1 : 2];

                                if (inj_bresp_i == 2'b00) begin
                                    if (eff_strb[0]) mem[eff_idx][7:0]   <= eff_data[7:0];
                                    if (eff_strb[1]) mem[eff_idx][15:8]  <= eff_data[15:8];
                                    if (eff_strb[2]) mem[eff_idx][23:16] <= eff_data[23:16];
                                    if (eff_strb[3]) mem[eff_idx][31:24] <= eff_data[31:24];
                                end

                                last_awaddr_o <= eff_addr;
                                last_awprot_o <= eff_prot;
                                last_wstrb_o  <= eff_strb;
                                bresp_q       <= inj_bresp_i;
                                wr_count_o    <= wr_count_o + 1;
                                aw_done_q     <= 1'b0;
                                w_done_q      <= 1'b0;
                                aw_armed_q    <= 1'b0;
                                w_armed_q     <= 1'b0;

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
                            if (bready_i) wr_state <= WR_ACC;
                        end

                        default: wr_state <= WR_ACC;
                    endcase
                end
            end
        end
    endgenerate
endmodule
/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on DECLFILENAME */


// =============================================================================
// Rigorous Corner-Case & Protocol-Torture Testbench
// =============================================================================
module tb_axi_lite_interconnect;
    import axi_pkg::*;

    // Address map from axi_addr_decoder.sv
    localparam logic [31:0] S0_BASE        = 32'h0000_0000; // 4 KB  (0x0000_0000 - 0x0000_0FFF)
    localparam logic [31:0] S1_BASE        = 32'h2000_0000; // 64 KB (0x2000_0000 - 0x2000_FFFF)
    localparam logic [31:0] S2_BASE        = 32'h4000_0000; // 16 KB (0x4000_0000 - 0x4000_3FFF)
    localparam logic [31:0] UNMAPPED_BASE  = 32'h8000_0000;

    localparam logic [1:0]  RESP_OKAY      = 2'b00;
    localparam logic [1:0]  RESP_SLVERR    = 2'b10;
    localparam logic [1:0]  RESP_DECERR    = 2'b11;

    localparam int          CLK_PERIOD     = 10;
    localparam int          TIMEOUT_CYCLES = 1000;

    // =========================================================================
    // DUT Instantiation
    // =========================================================================
    axi_lite_interconnect_inf bus();

    axi_lite_interconnect dut (
        .bus(bus.axi_interconnect_mp)
    );

    initial begin
        bus.clk_i = 1'b0;
        forever #(CLK_PERIOD/2) bus.clk_i = ~bus.clk_i;
    end

    // =========================================================================
    // Slave BFM Controls & Instantiations
    // =========================================================================
    int         s0_mode = 0, s1_mode = 0, s2_mode = 0;
    int         s0_ar_dly = 0, s0_r_dly = 0;
    int         s1_ar_dly = 0, s1_r_dly = 0, s1_aw_dly = 0, s1_w_dly = 0, s1_b_dly = 0;
    int         s2_ar_dly = 0, s2_r_dly = 0, s2_aw_dly = 0, s2_w_dly = 0, s2_b_dly = 0;
    logic [1:0] s0_inj_rresp = 2'b00;
    logic [1:0] s1_inj_rresp = 2'b00, s1_inj_bresp = 2'b00;
    logic [1:0] s2_inj_rresp = 2'b00, s2_inj_bresp = 2'b00;

    logic [31:0] s0_last_araddr, s1_last_araddr, s2_last_araddr;
    logic [2:0]  s0_last_arprot, s1_last_arprot, s2_last_arprot;
    logic [31:0] s1_last_awaddr, s2_last_awaddr;
    logic [2:0]  s1_last_awprot, s2_last_awprot;
    logic [3:0]  s1_last_wstrb,  s2_last_wstrb;
    int          s0_rd_cnt, s1_rd_cnt, s2_rd_cnt;
    int          s1_wr_cnt, s2_wr_cnt;

    /* verilator lint_off UNUSEDSIGNAL */
    logic        s0_awready_nc, s0_wready_nc, s0_bvalid_nc;
    logic [1:0]  s0_bresp_nc;
    logic [31:0] s0_last_awaddr_nc;
    logic [2:0]  s0_last_awprot_nc;
    logic [3:0]  s0_last_wstrb_nc;
    int          s0_wr_cnt_nc;
    /* verilator lint_on UNUSEDSIGNAL */

    axi_lite_torture_slave #(
        .READ_ONLY(1'b1), .MEM_WORDS(256), .INIT_BASE(32'hB007_0000)
    ) u_s0_rom (
        .clk_i         (bus.clk_i),
        .rst_ni        (bus.rst_ni),
        .mode_i        (s0_mode),
        .ar_delay_i    (s0_ar_dly), .r_delay_i(s0_r_dly),
        .aw_delay_i    (0), .w_delay_i(0), .b_delay_i(0),
        .inj_rresp_i   (s0_inj_rresp), .inj_bresp_i(2'b00),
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
        .last_araddr_o (s0_last_araddr),
        .last_arprot_o (s0_last_arprot),
        .last_awaddr_o (s0_last_awaddr_nc),
        .last_awprot_o (s0_last_awprot_nc),
        .last_wstrb_o  (s0_last_wstrb_nc),
        .rd_count_o    (s0_rd_cnt),
        .wr_count_o    (s0_wr_cnt_nc)
    );

    axi_lite_torture_slave #(
        .READ_ONLY(1'b0), .MEM_WORDS(256), .INIT_BASE(32'h5A00_0000)
    ) u_s1_sram (
        .clk_i         (bus.clk_i),
        .rst_ni        (bus.rst_ni),
        .mode_i        (s1_mode),
        .ar_delay_i    (s1_ar_dly), .r_delay_i(s1_r_dly),
        .aw_delay_i    (s1_aw_dly), .w_delay_i(s1_w_dly), .b_delay_i(s1_b_dly),
        .inj_rresp_i   (s1_inj_rresp), .inj_bresp_i(s1_inj_bresp),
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
        .last_araddr_o (s1_last_araddr),
        .last_arprot_o (s1_last_arprot),
        .last_awaddr_o (s1_last_awaddr),
        .last_awprot_o (s1_last_awprot),
        .last_wstrb_o  (s1_last_wstrb),
        .rd_count_o    (s1_rd_cnt),
        .wr_count_o    (s1_wr_cnt)
    );

    axi_lite_torture_slave #(
        .READ_ONLY(1'b0), .MEM_WORDS(256), .INIT_BASE(32'hA9B0_0000)
    ) u_s2_apb (
        .clk_i         (bus.clk_i),
        .rst_ni        (bus.rst_ni),
        .mode_i        (s2_mode),
        .ar_delay_i    (s2_ar_dly), .r_delay_i(s2_r_dly),
        .aw_delay_i    (s2_aw_dly), .w_delay_i(s2_w_dly), .b_delay_i(s2_b_dly),
        .inj_rresp_i   (s2_inj_rresp), .inj_bresp_i(s2_inj_bresp),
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
        .last_araddr_o (s2_last_araddr),
        .last_arprot_o (s2_last_arprot),
        .last_awaddr_o (s2_last_awaddr),
        .last_awprot_o (s2_last_awprot),
        .last_wstrb_o  (s2_last_wstrb),
        .rd_count_o    (s2_rd_cnt),
        .wr_count_o    (s2_wr_cnt)
    );

    // =========================================================================
    // Scoreboard, Counters, and Isolation Mask Controls
    // =========================================================================
    int pass_cnt         = 0;
    int fail_cnt         = 0;
    int tb_proto_err_cnt = 0;
    int mon_proto_err_cnt;

    // Cross-talk silence check masks (enabled during Suite 9)
    bit         iso_check_en    = 1'b0;
    logic [2:0] iso_rd_m_allow  = 3'b111;
    logic [1:0] iso_wr_m_allow  = 2'b11;
    logic [2:0] iso_rd_s_allow  = 3'b111;
    logic [1:0] iso_wr_s_allow  = 2'b11;

    logic [31:0] golden_s1 [0:255];
    logic [31:0] golden_s2 [0:255];

    task automatic check_cond(input bit cond, input string msg);
        if (cond) begin
            pass_cnt++;
        end else begin
            fail_cnt++;
            $display("  [FAIL] %0t ns : %s", $time, msg);
        end
    endtask

    // =========================================================================
    // Full 5-Channel Master + Slave AXI4-Lite Compliance & Isolation Monitor
    // =========================================================================
    // Previous-cycle shadow registers for VALID && !READY stability checks
    logic        p_s0_arv, p_s0_arr, p_s1_arv, p_s1_arr, p_s2_arv, p_s2_arr;
    logic [31:0] p_s0_ara, p_s1_ara, p_s2_ara;
    logic [2:0]  p_s0_arp, p_s1_arp, p_s2_arp;

    logic        p_s1_awv, p_s1_awr, p_s2_awv, p_s2_awr;
    logic [31:0] p_s1_awa, p_s2_awa;
    logic [2:0]  p_s1_awp, p_s2_awp;

    logic        p_s1_wv,  p_s1_wr,  p_s2_wv,  p_s2_wr;
    logic [31:0] p_s1_wd,  p_s2_wd;
    logic [3:0]  p_s1_ws,  p_s2_ws;

    logic        p_m0_rv, p_m0_rr, p_m1_rv, p_m1_rr, p_m2_rv, p_m2_rr;
    logic [31:0] p_m0_rd, p_m1_rd, p_m2_rd;
    logic [1:0]  p_m0_rs, p_m1_rs, p_m2_rs;

    logic        p_m0_bv, p_m0_br, p_m1_bv, p_m1_br;
    logic [1:0]  p_m0_bs, p_m1_bs;

    always_ff @(posedge bus.clk_i or negedge bus.rst_ni) begin
        int err_inc;
        if (!bus.rst_ni) begin
            mon_proto_err_cnt <= 0;
            p_s0_arv <= 0; p_s0_arr <= 0; p_s0_ara <= '0; p_s0_arp <= '0;
            p_s1_arv <= 0; p_s1_arr <= 0; p_s1_ara <= '0; p_s1_arp <= '0;
            p_s2_arv <= 0; p_s2_arr <= 0; p_s2_ara <= '0; p_s2_arp <= '0;
            p_s1_awv <= 0; p_s1_awr <= 0; p_s1_awa <= '0; p_s1_awp <= '0;
            p_s2_awv <= 0; p_s2_awr <= 0; p_s2_awa <= '0; p_s2_awp <= '0;
            p_s1_wv  <= 0; p_s1_wr  <= 0; p_s1_wd  <= '0; p_s1_ws  <= '0;
            p_s2_wv  <= 0; p_s2_wr  <= 0; p_s2_wd  <= '0; p_s2_ws  <= '0;
            p_m0_rv  <= 0; p_m0_rr  <= 0; p_m0_rd  <= '0; p_m0_rs  <= '0;
            p_m1_rv  <= 0; p_m1_rr  <= 0; p_m1_rd  <= '0; p_m1_rs  <= '0;
            p_m2_rv  <= 0; p_m2_rr  <= 0; p_m2_rd  <= '0; p_m2_rs  <= '0;
            p_m0_bv  <= 0; p_m0_br  <= 0; p_m0_bs  <= '0;
            p_m1_bv  <= 0; p_m1_br  <= 0; p_m1_bs  <= '0;
        end else begin
            err_inc = 0;

            // 1. No X/Z on any DUT control outputs
            if ($isunknown({bus.out.m0_arready_o, bus.out.m1_arready_o, bus.out.m2_arready_o,
                            bus.out.m0_rvalid_o,  bus.out.m1_rvalid_o,  bus.out.m2_rvalid_o,
                            bus.out.m0_awready_o, bus.out.m1_awready_o,
                            bus.out.m0_wready_o,  bus.out.m1_wready_o,
                            bus.out.m0_bvalid_o,  bus.out.m1_bvalid_o,
                            bus.out.s0_arvalid_o, bus.out.s1_arvalid_o, bus.out.s2_arvalid_o,
                            bus.out.s0_rready_o,  bus.out.s1_rready_o,  bus.out.s2_rready_o,
                            bus.out.s1_awvalid_o, bus.out.s2_awvalid_o,
                            bus.out.s1_wvalid_o,  bus.out.s2_wvalid_o,
                            bus.out.s1_bready_o,  bus.out.s2_bready_o})) begin
                err_inc++;
                $display("  [PROTO] %0t ns : X/Z on DUT control outputs!", $time);
            end

            // 2. Strict one-hot routing on Read & Write paths
            if ($countones({bus.out.s2_arvalid_o, bus.out.s1_arvalid_o, bus.out.s0_arvalid_o}) > 1) begin
                err_inc++; $display("  [PROTO] %0t ns : Multi-slave ARVALID active!", $time);
            end
            if ($countones({bus.out.m2_rvalid_o, bus.out.m1_rvalid_o, bus.out.m0_rvalid_o}) > 1) begin
                err_inc++; $display("  [PROTO] %0t ns : Multi-master RVALID active!", $time);
            end
            if ($countones({bus.out.m2_arready_o, bus.out.m1_arready_o, bus.out.m0_arready_o}) > 1) begin
                err_inc++; $display("  [PROTO] %0t ns : Multi-master ARREADY active!", $time);
            end
            if ($countones({bus.out.s2_awvalid_o, bus.out.s1_awvalid_o}) > 1) begin
                err_inc++; $display("  [PROTO] %0t ns : Multi-slave AWVALID active!", $time);
            end
            if ($countones({bus.out.s2_wvalid_o, bus.out.s1_wvalid_o}) > 1) begin
                err_inc++; $display("  [PROTO] %0t ns : Multi-slave WVALID active!", $time);
            end
            if ($countones({bus.out.m1_bvalid_o, bus.out.m0_bvalid_o}) > 1) begin
                err_inc++; $display("  [PROTO] %0t ns : Multi-master BVALID active!", $time);
            end

            // 3. Slave-side AR/AW/W stability while VALID && !READY (including PROT & WSTRB)
            if (p_s0_arv && !p_s0_arr && (!bus.out.s0_arvalid_o || bus.out.s0_araddr_o !== p_s0_ara || bus.out.s0_arprot_o !== p_s0_arp)) begin
                err_inc++; $display("  [PROTO] %0t ns : S0 AR unstable under backpressure!", $time);
            end
            if (p_s1_arv && !p_s1_arr && (!bus.out.s1_arvalid_o || bus.out.s1_araddr_o !== p_s1_ara || bus.out.s1_arprot_o !== p_s1_arp)) begin
                err_inc++; $display("  [PROTO] %0t ns : S1 AR unstable under backpressure!", $time);
            end
            if (p_s2_arv && !p_s2_arr && (!bus.out.s2_arvalid_o || bus.out.s2_araddr_o !== p_s2_ara || bus.out.s2_arprot_o !== p_s2_arp)) begin
                err_inc++; $display("  [PROTO] %0t ns : S2 AR unstable under backpressure!", $time);
            end
            if (p_s1_awv && !p_s1_awr && (!bus.out.s1_awvalid_o || bus.out.s1_awaddr_o !== p_s1_awa || bus.out.s1_awprot_o !== p_s1_awp)) begin
                err_inc++; $display("  [PROTO] %0t ns : S1 AW unstable under backpressure!", $time);
            end
            if (p_s2_awv && !p_s2_awr && (!bus.out.s2_awvalid_o || bus.out.s2_awaddr_o !== p_s2_awa || bus.out.s2_awprot_o !== p_s2_awp)) begin
                err_inc++; $display("  [PROTO] %0t ns : S2 AW unstable under backpressure!", $time);
            end
            if (p_s1_wv && !p_s1_wr && (!bus.out.s1_wvalid_o || bus.out.s1_wdata_o !== p_s1_wd || bus.out.s1_wstrb_o !== p_s1_ws)) begin
                err_inc++; $display("  [PROTO] %0t ns : S1 W unstable under backpressure!", $time);
            end
            if (p_s2_wv && !p_s2_wr && (!bus.out.s2_wvalid_o || bus.out.s2_wdata_o !== p_s2_wd || bus.out.s2_wstrb_o !== p_s2_ws)) begin
                err_inc++; $display("  [PROTO] %0t ns : S2 W unstable under backpressure!", $time);
            end

            // 4. Master-side R & B stability while VALID && !READY
            if (p_m0_rv && !p_m0_rr && (!bus.out.m0_rvalid_o || bus.out.m0_rdata_o !== p_m0_rd || bus.out.m0_rresp_o !== p_m0_rs)) begin
                err_inc++; $display("  [PROTO] %0t ns : M0 R channel unstable while RREADY=0!", $time);
            end
            if (p_m1_rv && !p_m1_rr && (!bus.out.m1_rvalid_o || bus.out.m1_rdata_o !== p_m1_rd || bus.out.m1_rresp_o !== p_m1_rs)) begin
                err_inc++; $display("  [PROTO] %0t ns : M1 R channel unstable while RREADY=0!", $time);
            end
            if (p_m2_rv && !p_m2_rr && (!bus.out.m2_rvalid_o || bus.out.m2_rdata_o !== p_m2_rd || bus.out.m2_rresp_o !== p_m2_rs)) begin
                err_inc++; $display("  [PROTO] %0t ns : M2 R channel unstable while RREADY=0!", $time);
            end
            if (p_m0_bv && !p_m0_br && (!bus.out.m0_bvalid_o || bus.out.m0_bresp_o !== p_m0_bs)) begin
                err_inc++; $display("  [PROTO] %0t ns : M0 B channel unstable while BREADY=0!", $time);
            end
            if (p_m1_bv && !p_m1_br && (!bus.out.m1_bvalid_o || bus.out.m1_bresp_o !== p_m1_bs)) begin
                err_inc++; $display("  [PROTO] %0t ns : M1 B channel unstable while BREADY=0!", $time);
            end

            // 5. Cross-talk / Idle-Port Silence Check (when enabled in Suite 9)
            if (iso_check_en) begin
                if ((!iso_rd_m_allow[0] && (bus.out.m0_arready_o || bus.out.m0_rvalid_o)) ||
                    (!iso_rd_m_allow[1] && (bus.out.m1_arready_o || bus.out.m1_rvalid_o)) ||
                    (!iso_rd_m_allow[2] && (bus.out.m2_arready_o || bus.out.m2_rvalid_o))) begin
                    err_inc++; $display("  [PROTO] %0t ns : Spurious READ activity leaked to idle master!", $time);
                end
                if ((!iso_wr_m_allow[0] && (bus.out.m0_awready_o || bus.out.m0_wready_o || bus.out.m0_bvalid_o)) ||
                    (!iso_wr_m_allow[1] && (bus.out.m1_awready_o || bus.out.m1_wready_o || bus.out.m1_bvalid_o))) begin
                    err_inc++; $display("  [PROTO] %0t ns : Spurious WRITE activity leaked to idle master!", $time);
                end
                if ((!iso_rd_s_allow[0] && (bus.out.s0_arvalid_o || bus.out.s0_rready_o)) ||
                    (!iso_rd_s_allow[1] && (bus.out.s1_arvalid_o || bus.out.s1_rready_o)) ||
                    (!iso_rd_s_allow[2] && (bus.out.s2_arvalid_o || bus.out.s2_rready_o))) begin
                    err_inc++; $display("  [PROTO] %0t ns : Spurious READ activity leaked to idle slave!", $time);
                end
                if ((!iso_wr_s_allow[0] && (bus.out.s1_awvalid_o || bus.out.s1_wvalid_o || bus.out.s1_bready_o)) ||
                    (!iso_wr_s_allow[1] && (bus.out.s2_awvalid_o || bus.out.s2_wvalid_o || bus.out.s2_bready_o))) begin
                    err_inc++; $display("  [PROTO] %0t ns : Spurious WRITE activity leaked to idle slave!", $time);
                end
            end

            mon_proto_err_cnt <= mon_proto_err_cnt + err_inc;

            // Latch history
            p_s0_arv <= bus.out.s0_arvalid_o; p_s0_arr <= bus.in.s0_arready_i; p_s0_ara <= bus.out.s0_araddr_o; p_s0_arp <= bus.out.s0_arprot_o;
            p_s1_arv <= bus.out.s1_arvalid_o; p_s1_arr <= bus.in.s1_arready_i; p_s1_ara <= bus.out.s1_araddr_o; p_s1_arp <= bus.out.s1_arprot_o;
            p_s2_arv <= bus.out.s2_arvalid_o; p_s2_arr <= bus.in.s2_arready_i; p_s2_ara <= bus.out.s2_araddr_o; p_s2_arp <= bus.out.s2_arprot_o;
            p_s1_awv <= bus.out.s1_awvalid_o; p_s1_awr <= bus.in.s1_awready_i; p_s1_awa <= bus.out.s1_awaddr_o; p_s1_awp <= bus.out.s1_awprot_o;
            p_s2_awv <= bus.out.s2_awvalid_o; p_s2_awr <= bus.in.s2_awready_i; p_s2_awa <= bus.out.s2_awaddr_o; p_s2_awp <= bus.out.s2_awprot_o;
            p_s1_wv  <= bus.out.s1_wvalid_o;  p_s1_wr  <= bus.in.s1_wready_i;  p_s1_wd  <= bus.out.s1_wdata_o;  p_s1_ws  <= bus.out.s1_wstrb_o;
            p_s2_wv  <= bus.out.s2_wvalid_o;  p_s2_wr  <= bus.in.s2_wready_i;  p_s2_wd  <= bus.out.s2_wdata_o;  p_s2_ws  <= bus.out.s2_wstrb_o;
            p_m0_rv  <= bus.out.m0_rvalid_o;  p_m0_rr  <= bus.in.m0_rready_i;  p_m0_rd  <= bus.out.m0_rdata_o;  p_m0_rs  <= bus.out.m0_rresp_o;
            p_m1_rv  <= bus.out.m1_rvalid_o;  p_m1_rr  <= bus.in.m1_rready_i;  p_m1_rd  <= bus.out.m1_rdata_o;  p_m1_rs  <= bus.out.m1_rresp_o;
            p_m2_rv  <= bus.out.m2_rvalid_o;  p_m2_rr  <= bus.in.m2_rready_i;  p_m2_rd  <= bus.out.m2_rdata_o;  p_m2_rs  <= bus.out.m2_rresp_o;
            p_m0_bv  <= bus.out.m0_bvalid_o;  p_m0_br  <= bus.in.m0_bready_i;  p_m0_bs  <= bus.out.m0_bresp_o;
            p_m1_bv  <= bus.out.m1_bvalid_o;  p_m1_br  <= bus.in.m1_bready_i;  p_m1_bs  <= bus.out.m1_bresp_o;
        end
    end

    // =========================================================================
    // Master Accessor & BFM Tasks (Race-free negedge drive / pre-posedge sample)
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

    task automatic clear_all_master_inputs();
        bus.in.m0_araddr_i = '0; bus.in.m0_arprot_i = '0; bus.in.m0_arvalid_i = 1'b0; bus.in.m0_rready_i = 1'b0;
        bus.in.m0_awaddr_i = '0; bus.in.m0_awprot_i = '0; bus.in.m0_awvalid_i = 1'b0;
        bus.in.m0_wdata_i  = '0; bus.in.m0_wstrb_i  = '0; bus.in.m0_wvalid_i  = 1'b0; bus.in.m0_bready_i = 1'b0;
        bus.in.m1_araddr_i = '0; bus.in.m1_arprot_i = '0; bus.in.m1_arvalid_i = 1'b0; bus.in.m1_rready_i = 1'b0;
        bus.in.m1_awaddr_i = '0; bus.in.m1_awprot_i = '0; bus.in.m1_awvalid_i = 1'b0;
        bus.in.m1_wdata_i  = '0; bus.in.m1_wstrb_i  = '0; bus.in.m1_wvalid_i  = 1'b0; bus.in.m1_bready_i = 1'b0;
        bus.in.m2_araddr_i = '0; bus.in.m2_arprot_i = '0; bus.in.m2_arvalid_i = 1'b0; bus.in.m2_rready_i = 1'b0;
    endtask

    task automatic axi_read(
        input  int          mid,
        input  logic [31:0] addr,
        input  logic [2:0]  prot,
        input  int          rready_delay, // 0: proactive RREADY=1; >0: reactive wait for RVALID then stall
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
            $display("  [TIMEOUT] %0t ns : M%0d AR stalled on 0x%08h", $time, mid, addr);
            return;
        end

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
                $display("  [TIMEOUT] %0t ns : M%0d R stalled on 0x%08h", $time, mid, addr);
            end
        end else begin
            cycles = 0;
            do begin
                #(CLK_PERIOD/2 - 1);
                valid_seen = get_rvalid(mid);
                @(negedge bus.clk_i);
                cycles++;
            end while (!valid_seen && cycles < TIMEOUT_CYCLES);

            if (!valid_seen) begin
                timed_out = 1'b1;
                $display("  [TIMEOUT] %0t ns : M%0d RVALID never asserted on 0x%08h", $time, mid, addr);
                return;
            end

            repeat (rready_delay - 1) begin
                #(CLK_PERIOD/2 - 1);
                if (!get_rvalid(mid)) begin
                    tb_proto_err_cnt++;
                    $display("  [PROTO] %0t ns : M%0d RVALID dropped while RREADY=0", $time, mid);
                end
                @(negedge bus.clk_i);
            end

            drive_rready(mid, 1'b1);
            #(CLK_PERIOD/2 - 1);
            if (!get_rvalid(mid)) begin
                tb_proto_err_cnt++;
                $display("  [PROTO] %0t ns : M%0d RVALID dropped before R handshake", $time, mid);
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
        input  int          bready_delay, // 0: proactive BREADY=1; >0: reactive wait for BVALID then stall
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
                    $display("  [TIMEOUT] %0t ns : M%0d AW stalled on 0x%08h", $time, mid, addr);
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
                    $display("  [TIMEOUT] %0t ns : M%0d W stalled on 0x%08h", $time, mid, addr);
                end
            end
        join

        if (aw_to || w_to) begin
            timed_out = 1'b1;
            return;
        end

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
                $display("  [TIMEOUT] %0t ns : M%0d B stalled on 0x%08h", $time, mid, addr);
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
                $display("  [TIMEOUT] %0t ns : M%0d BVALID never asserted on 0x%08h", $time, mid, addr);
                return;
            end

            repeat (bready_delay - 1) begin
                #(CLK_PERIOD/2 - 1);
                if (!get_bvalid(mid)) begin
                    tb_proto_err_cnt++;
                    $display("  [PROTO] %0t ns : M%0d BVALID dropped while BREADY=0", $time, mid);
                end
                @(negedge bus.clk_i);
            end

            drive_bready(mid, 1'b1);
            #(CLK_PERIOD/2 - 1);
            if (!get_bvalid(mid)) begin
                tb_proto_err_cnt++;
                $display("  [PROTO] %0t ns : M%0d BVALID dropped before B handshake", $time, mid);
            end
            bresp = get_bresp(mid);
            @(negedge bus.clk_i);
            drive_bready(mid, 1'b0);
        end
    endtask

    task automatic cfg_slaves(
        input int m0, input int s0ar, input int s0r,
        input int m1, input int s1ar, input int s1r, input int s1aw, input int s1w, input int s1b,
        input int m2, input int s2ar, input int s2r, input int s2aw, input int s2w, input int s2b
    );
        s0_mode = m0; s0_ar_dly = s0ar; s0_r_dly = s0r;
        s1_mode = m1; s1_ar_dly = s1ar; s1_r_dly = s1r; s1_aw_dly = s1aw; s1_w_dly = s1w; s1_b_dly = s1b;
        s2_mode = m2; s2_ar_dly = s2ar; s2_r_dly = s2r; s2_aw_dly = s2aw; s2_w_dly = s2w; s2_b_dly = s2b;
        @(negedge bus.clk_i);
    endtask

    task automatic clear_error_injections();
        s0_inj_rresp = RESP_OKAY;
        s1_inj_rresp = RESP_OKAY; s1_inj_bresp = RESP_OKAY;
        s2_inj_rresp = RESP_OKAY; s2_inj_bresp = RESP_OKAY;
    endtask

    function automatic logic [31:0] apply_wstrb(input logic [31:0] old_v, input logic [31:0] new_v, input logic [3:0] strb);
        logic [31:0] res;
        res = old_v;
        if (strb[0]) res[7:0]   = new_v[7:0];
        if (strb[1]) res[15:8]  = new_v[15:8];
        if (strb[2]) res[23:16] = new_v[23:16];
        if (strb[3]) res[31:24] = new_v[31:24];
        return res;
    endfunction

    function automatic int unsigned next_rand(inout int unsigned s);
        s = s ^ (s << 13);
        s = s ^ (s >> 17);
        s = s ^ (s << 5);
        return s;
    endfunction

    task automatic apply_initial_reset();
        bus.rst_ni = 1'b0;
        clear_all_master_inputs();
        clear_error_injections();
        for (int i = 0; i < 256; i++) begin
            golden_s1[i] = 32'h5A00_0000 | i[31:0];
            golden_s2[i] = 32'hA9B0_0000 | i[31:0];
        end
        repeat (4) @(negedge bus.clk_i);
        bus.rst_ni = 1'b1;
        repeat (2) @(negedge bus.clk_i);
    endtask

    task automatic verify_clean_idle_after_reset(input string tag);
        check_cond(bus.out.m0_rvalid_o  === 1'b0 && bus.out.m1_rvalid_o  === 1'b0 && bus.out.m2_rvalid_o === 1'b0 &&
                   bus.out.m0_bvalid_o  === 1'b0 && bus.out.m1_bvalid_o  === 1'b0 &&
                   bus.out.s0_arvalid_o === 1'b0 && bus.out.s1_arvalid_o === 1'b0 && bus.out.s2_arvalid_o === 1'b0 &&
                   bus.out.s1_awvalid_o === 1'b0 && bus.out.s2_awvalid_o === 1'b0 &&
                   bus.out.s1_wvalid_o  === 1'b0 && bus.out.s2_wvalid_o  === 1'b0,
                   $sformatf("%s: Outputs not cleanly idle after reset", tag));
    endtask

    // =========================================================================
    // Main Torture Execution (10 Suites)
    // =========================================================================
    initial begin
        logic [31:0] rdata, exp_val;
        logic [1:0]  resp;
        bit          to;
        int          total_proto;

        $display("=====================================================================");
        $display("  AXI4-Lite Interconnect CORNER-CASE & PROTOCOL TORTURE SUITE");
        $display("=====================================================================");

        apply_initial_reset();
        cfg_slaves(0,0,0, 0,0,0,0,0,0, 0,0,0,0,0,0);

        // =====================================================================
        // SUITE 1: Exact Address Decoder Boundaries & Unaligned Byte Offsets
        // =====================================================================
        $display("\n--- SUITE 1: Exact Address Boundaries & Unaligned LSB Pass-Through ---");
        begin
            // S0 Boot ROM: [0x0000_0000 .. 0x0000_0FFF]
            axi_read(0, 32'h0000_0000, 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && s0_last_araddr == 32'h0000_0000, "S1: S0 low edge 0x0000_0000");

            axi_read(1, 32'h0000_0FFC, 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && s0_last_araddr == 32'h0000_0FFC, "S1: S0 high word 0x0000_0FFC");

            axi_read(2, 32'h0000_0FFF, 3'b000, 0, rdata, resp, to); // Unaligned last byte of S0
            check_cond(!to && resp == RESP_OKAY && s0_last_araddr == 32'h0000_0FFF, "S1: S0 unaligned last byte 0x0000_0FFF");

            axi_read(0, 32'h0000_1000, 3'b000, 0, rdata, resp, to); // 1 byte past S0 -> DECERR
            check_cond(!to && resp == RESP_DECERR, "S1: S0+1 edge 0x0000_1000 must DECERR on read");

            axi_write(0, 32'h0000_0FFF, 32'h1234_5678, 4'hF, 3'b000, 0, 0, 0, resp, to); // Write to S0 high byte -> SLVERR
            check_cond(!to && resp == RESP_SLVERR, "S1: Write to S0 high edge 0x0000_0FFF must SLVERR");

            axi_write(1, 32'h0000_1000, 32'h1234_5678, 4'hF, 3'b000, 0, 0, 0, resp, to); // 1 byte past S0 -> DECERR
            check_cond(!to && resp == RESP_DECERR, "S1: Write to 0x0000_1000 must DECERR");

            // S1 SRAM: [0x2000_0000 .. 0x2000_FFFF]
            axi_read(1, 32'h1FFF_FFFC, 3'b000, 0, rdata, resp, to); // 1 word below S1
            check_cond(!to && resp == RESP_DECERR, "S1: S1-4 edge 0x1FFF_FFFC must DECERR");

            axi_write(0, 32'h1FFF_FFFF, 32'h1111_1111, 4'hF, 3'b000, 0, 0, 0, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S1: S1-1 write 0x1FFF_FFFF must DECERR");

            axi_write(0, 32'h2000_FFFD, 32'h0000_0000, 4'h0, 3'b000, 0, 0, 0, resp, to); // Unaligned high edge, wstrb=0
            check_cond(!to && resp == RESP_OKAY && s1_last_awaddr == 32'h2000_FFFD, "S1: S1 unaligned high AW 0x2000_FFFD");

            axi_read(2, 32'h2000_FFFE, 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && s1_last_araddr == 32'h2000_FFFE, "S1: S1 unaligned high AR 0x2000_FFFE");

            axi_read(0, 32'h2001_0000, 3'b000, 0, rdata, resp, to); // 1 byte past S1
            check_cond(!to && resp == RESP_DECERR, "S1: S1+1 read 0x2001_0000 must DECERR");

            axi_write(1, 32'h2001_0000, 32'hAAAA_BBBB, 4'hF, 3'b000, 0, 0, 0, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S1: S1+1 write 0x2001_0000 must DECERR");

            // S2 APB: [0x4000_0000 .. 0x4000_3FFF]
            axi_read(2, 32'h3FFF_FFFC, 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S1: S2-4 read 0x3FFF_FFFC must DECERR");

            axi_write(1, 32'h4000_3FFD, 32'h0000_0000, 4'h0, 3'b000, 0, 0, 0, resp, to);
            check_cond(!to && resp == RESP_OKAY && s2_last_awaddr == 32'h4000_3FFD, "S1: S2 unaligned high AW 0x4000_3FFD");

            axi_read(0, 32'h4000_3FFF, 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && s2_last_araddr == 32'h4000_3FFF, "S1: S2 unaligned high AR 0x4000_3FFF");

            axi_read(1, 32'h4000_4000, 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S1: S2+1 read 0x4000_4000 must DECERR");

            axi_write(0, 32'h4000_4000, 32'h5555_6666, 4'hF, 3'b000, 0, 0, 0, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S1: S2+1 write 0x4000_4000 must DECERR");

            // Top of 32-bit space
            axi_read(2, 32'hFFFF_FFFC, 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S1: 0xFFFF_FFFC read must DECERR");
            axi_write(1, 32'hFFFF_FFFC, 32'hDEAD_BEEF, 4'hF, 3'b000, 0, 0, 0, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S1: 0xFFFF_FFFC write must DECERR");
        end

        // =====================================================================
        // SUITE 2: All 16 WSTRB Patterns, All 8 PROT Codes, Walking-1/0 Bits
        // =====================================================================
        $display("\n--- SUITE 2: Exhaustive WSTRB (0..15), PROT (0..7) & Walking-1/0 ---");
        begin
            // 2a: All 16 WSTRB combinations on S1 (idx 200) and S2 (idx 200)
            for (int s = 0; s < 16; s++) begin
                logic [3:0]  st = 4'(s);
                logic [31:0] pat = 32'hA55A_0000 ^ (32'(s) * 32'h0103_070F);

                axi_write(s % 2, S1_BASE + (200 * 4), pat, st, 3'(s % 8), 0, 0, 0, resp, to);
                golden_s1[200] = apply_wstrb(golden_s1[200], pat, st);
                axi_read(s % 3, S1_BASE + (200 * 4), 3'(s % 8), 0, rdata, resp, to);
                check_cond(!to && resp == RESP_OKAY && rdata == golden_s1[200] &&
                           s1_last_wstrb == st && s1_last_awprot == 3'(s % 8) && s1_last_arprot == 3'(s % 8),
                           $sformatf("S2a: S1 WSTRB=%b PROT=%b failed (exp=0x%08h got=0x%08h)", st, 3'(s%8), golden_s1[200], rdata));

                axi_write((s + 1) % 2, S2_BASE + (200 * 4), ~pat, st, 3'(s % 8), 0, 0, 0, resp, to);
                golden_s2[200] = apply_wstrb(golden_s2[200], ~pat, st);
                axi_read((s + 1) % 3, S2_BASE + (200 * 4), 3'(s % 8), 0, rdata, resp, to);
                check_cond(!to && resp == RESP_OKAY && rdata == golden_s2[200] &&
                           s2_last_wstrb == st && s2_last_awprot == 3'(s % 8) && s2_last_arprot == 3'(s % 8),
                           $sformatf("S2a: S2 WSTRB=%b PROT=%b failed (exp=0x%08h got=0x%08h)", st, 3'(s%8), golden_s2[200], rdata));
            end

            // 2b: All 8 ARPROT codes on S0 Boot ROM
            for (int p = 0; p < 8; p++) begin
                axi_read(p % 3, S0_BASE + (p * 4), 3'(p), 0, rdata, resp, to);
                check_cond(!to && resp == RESP_OKAY && s0_last_arprot == 3'(p),
                           $sformatf("S2b: S0 ARPROT=%b mismatch (got %b)", 3'(p), s0_last_arprot));
            end

            // 2c: Walking-1s and Walking-0s across all 32 data bits (idx 201)
            for (int b = 0; b < 32; b++) begin
                logic [31:0] w1 = 32'h0000_0001 << b;
                logic [31:0] w0 = ~w1;

                axi_write(0, S1_BASE + (201 * 4), w1, 4'hF, 3'b000, 0, 0, 0, resp, to);
                golden_s1[201] = w1;
                axi_read(2, S1_BASE + (201 * 4), 3'b000, 0, rdata, resp, to);
                check_cond(!to && rdata == w1, $sformatf("S2c: Walking-1 bit %0d failed on S1", b));

                axi_write(1, S2_BASE + (201 * 4), w0, 4'hF, 3'b000, 0, 0, 0, resp, to);
                golden_s2[201] = w0;
                axi_read(1, S2_BASE + (201 * 4), 3'b000, 0, rdata, resp, to);
                check_cond(!to && rdata == w0, $sformatf("S2c: Walking-0 bit %0d failed on S2", b));
            end
        end

        // =====================================================================
        // SUITE 3: Slave-Originated Error Propagation (SLVERR & DECERR from S0/S1/S2)
        // =====================================================================
        $display("\n--- SUITE 3: Slave-Originated SLVERR/DECERR Propagation ---");
        begin
            // S0 ROM returns SLVERR, then DECERR, then recovers to OKAY
            s0_inj_rresp = RESP_SLVERR;
            axi_read(2, S0_BASE + 32'h04, 3'b000, 1, rdata, resp, to);
            check_cond(!to && resp == RESP_SLVERR, $sformatf("S3: S0 SLVERR not forwarded (got %b)", resp));

            s0_inj_rresp = RESP_DECERR;
            axi_read(0, S0_BASE + 32'h08, 3'b000, 2, rdata, resp, to);
            check_cond(!to && resp == RESP_DECERR, $sformatf("S3: S0 DECERR not forwarded (got %b)", resp));

            s0_inj_rresp = RESP_OKAY;
            axi_read(1, S0_BASE + 32'h0C, 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == 32'hB007_0003, "S3: S0 recovery to OKAY failed");

            // S1 SRAM returns SLVERR & DECERR on both Read and Write
            s1_inj_rresp = RESP_SLVERR; s1_inj_bresp = RESP_SLVERR;
            axi_write(0, S1_BASE + (202 * 4), 32'hBAD0_0001, 4'hF, 3'b000, 0, 0, 2, resp, to);
            check_cond(!to && resp == RESP_SLVERR, $sformatf("S3: S1 write SLVERR not forwarded (got %b)", resp));
            axi_read(1, S1_BASE + (202 * 4), 3'b000, 2, rdata, resp, to);
            check_cond(!to && resp == RESP_SLVERR, $sformatf("S3: S1 read SLVERR not forwarded (got %b)", resp));

            s1_inj_rresp = RESP_DECERR; s1_inj_bresp = RESP_DECERR;
            axi_write(1, S1_BASE + (202 * 4), 32'hBAD0_0002, 4'hF, 3'b000, 0, 0, 1, resp, to);
            check_cond(!to && resp == RESP_DECERR, $sformatf("S3: S1 write DECERR not forwarded (got %b)", resp));
            axi_read(2, S1_BASE + (202 * 4), 3'b000, 1, rdata, resp, to);
            check_cond(!to && resp == RESP_DECERR, $sformatf("S3: S1 read DECERR not forwarded (got %b)", resp));

            // S2 APB returns SLVERR & DECERR on both Read and Write
            s2_inj_rresp = RESP_SLVERR; s2_inj_bresp = RESP_SLVERR;
            axi_write(1, S2_BASE + (202 * 4), 32'hBAD0_0003, 4'hF, 3'b000, 0, 0, 2, resp, to);
            check_cond(!to && resp == RESP_SLVERR, $sformatf("S3: S2 write SLVERR not forwarded (got %b)", resp));
            axi_read(0, S2_BASE + (202 * 4), 3'b000, 2, rdata, resp, to);
            check_cond(!to && resp == RESP_SLVERR, $sformatf("S3: S2 read SLVERR not forwarded (got %b)", resp));

            clear_error_injections();
            // Confirm memory was untouched by error writes and OKAY works again
            axi_read(0, S1_BASE + (202 * 4), 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == golden_s1[202], "S3: S1 recovery after errors failed");
            axi_read(1, S2_BASE + (202 * 4), 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == golden_s2[202], "S3: S2 recovery after errors failed");
        end

        // =====================================================================
        // SUITE 4: Reactive-Ready & Coupled AW+W Deadlock Torture
        // =====================================================================
        $display("\n--- SUITE 4: Reactive-Ready & Coupled AW+W Deadlock Torture ---");
        begin
            // 4a: Pure Reactive Slaves (READY=0 until VALID=1) + Reactive Masters (rready/bready delayed)
            cfg_slaves(1,0,0, 1,0,0,0,0,0, 1,0,0,0,0,0);

            axi_read(2, S0_BASE + 32'h18, 3'b000, 2, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == 32'hB007_0006, "S4a: Reactive S0 read deadlock/mismatch");

            axi_write(0, S1_BASE + (203 * 4), 32'h1122_3344, 4'hF, 3'b000, 0, 0, 3, resp, to);
            golden_s1[203] = 32'h1122_3344;
            check_cond(!to && resp == RESP_OKAY, "S4a: Reactive S1 write deadlock/mismatch");

            axi_read(1, S1_BASE + (203 * 4), 3'b000, 3, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == 32'h1122_3344, "S4a: Reactive S1 readback failed");

            // 4b: Coupled AW+W Slaves (refuse AWREADY & WREADY until BOTH AWVALID && WVALID arrive)
            cfg_slaves(1,1,1, 2,1,1,0,0,1, 2,1,1,0,0,1);

            // Simultaneous AW+W
            axi_write(0, S1_BASE + (204 * 4), 32'h5566_7788, 4'hF, 3'b000, 0, 0, 2, resp, to);
            golden_s1[204] = 32'h5566_7788;
            check_cond(!to && resp == RESP_OKAY, "S4b: Coupled AW+W simultaneous failed");

            // AW arrives 5 cycles before W (slave must wait for W, then accept both without deadlock)
            axi_write(1, S2_BASE + (204 * 4), 32'h99AA_BBCC, 4'hF, 3'b000, 5, 0, 2, resp, to);
            golden_s2[204] = 32'h99AA_BBCC;
            check_cond(!to && resp == RESP_OKAY, "S4b: Coupled AW+W with AW-lead-5 failed");

            // W arrives 5 cycles before AW
            axi_write(0, S2_BASE + (205 * 4), 32'hDDEE_FF00, 4'hF, 3'b000, 0, 5, 2, resp, to);
            golden_s2[205] = 32'hDDEE_FF00;
            check_cond(!to && resp == RESP_OKAY, "S4b: Coupled AW+W with W-lead-5 failed");

            axi_read(0, S1_BASE + (204 * 4), 3'b000, 1, rdata, resp, to);
            check_cond(!to && rdata == 32'h5566_7788, "S4b: S1 readback failed");
            axi_read(1, S2_BASE + (204 * 4), 3'b000, 1, rdata, resp, to);
            check_cond(!to && rdata == 32'h99AA_BBCC, "S4b: S2[204] readback failed");
            axi_read(2, S2_BASE + (205 * 4), 3'b000, 1, rdata, resp, to);
            check_cond(!to && rdata == 32'hDDEE_FF00, "S4b: S2[205] readback failed");
        end

        // =====================================================================
        // SUITE 5: Extreme Asymmetric AW/W Acceptance Skew (S1, S2 & S3)
        // =====================================================================
        $display("\n--- SUITE 5: Extreme Asymmetric AW/W Acceptance Skew (6-cycle gap) ---");
        begin
            // S1 accepts AW immediately, stalls W for 6 cycles; S2 accepts W immediately, stalls AW for 6 cycles
            cfg_slaves(0,0,0, 0,0,0,0,6,1, 0,0,0,6,0,1);

            axi_write(0, S1_BASE + (206 * 4), 32'h0F0F_F0F0, 4'hF, 3'b001, 0, 0, 1, resp, to);
            golden_s1[206] = 32'h0F0F_F0F0;
            check_cond(!to && resp == RESP_OKAY, "S5: S1 (AW-accepted-6-cycles-before-W) failed");

            axi_write(1, S2_BASE + (206 * 4), 32'hF0F0_0F0F, 4'hF, 3'b010, 0, 0, 1, resp, to);
            golden_s2[206] = 32'hF0F0_0F0F;
            check_cond(!to && resp == RESP_OKAY, "S5: S2 (W-accepted-6-cycles-before-AW) failed");

            // Same asymmetric test in Coupled mode (both arrive -> AW accepted at +0, W at +6; and vice-versa)
            cfg_slaves(0,0,0, 2,0,0,0,6,0, 2,0,0,6,0,0);

            axi_write(1, S1_BASE + (207 * 4), 32'hCAFE_BABE, 4'hF, 3'b011, 0, 0, 2, resp, to);
            golden_s1[207] = 32'hCAFE_BABE;
            check_cond(!to && resp == RESP_OKAY, "S5: Coupled S1 (AW+0 / W+6) failed");

            axi_write(0, S2_BASE + (207 * 4), 32'hDEAD_F00D, 4'hF, 3'b100, 0, 0, 2, resp, to);
            golden_s2[207] = 32'hDEAD_F00D;
            check_cond(!to && resp == RESP_OKAY, "S5: Coupled S2 (AW+6 / W+0) failed");

            // Extreme master-skew into S3 Error Slave (both DECERR and Boot ROM SLVERR)
            axi_write(0, UNMAPPED_BASE + 32'h20, 32'h1111_1111, 4'hF, 3'b000, 6, 0, 3, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S5: S3 unmapped AW-lead-6 failed");

            axi_write(1, UNMAPPED_BASE + 32'h24, 32'h2222_2222, 4'hF, 3'b000, 0, 6, 3, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S5: S3 unmapped W-lead-6 failed");

            axi_write(0, S0_BASE + 32'h20, 32'h3333_3333, 4'hF, 3'b000, 6, 0, 3, resp, to);
            check_cond(!to && resp == RESP_SLVERR, "S5: S3 ROM-write AW-lead-6 failed");

            axi_write(1, S0_BASE + 32'h24, 32'h4444_4444, 4'hF, 3'b000, 0, 6, 3, resp, to);
            check_cond(!to && resp == RESP_SLVERR, "S5: S3 ROM-write W-lead-6 failed");

            // Verify S1 & S2 writes
            cfg_slaves(0,0,0, 0,0,0,0,0,0, 0,0,0,0,0,0);
            axi_read(2, S1_BASE + (206 * 4), 3'b000, 0, rdata, resp, to); check_cond(!to && rdata == 32'h0F0F_F0F0, "S5: S1[206] readback");
            axi_read(2, S2_BASE + (206 * 4), 3'b000, 0, rdata, resp, to); check_cond(!to && rdata == 32'hF0F0_0F0F, "S5: S2[206] readback");
            axi_read(2, S1_BASE + (207 * 4), 3'b000, 0, rdata, resp, to); check_cond(!to && rdata == 32'hCAFE_BABE, "S5: S1[207] readback");
            axi_read(2, S2_BASE + (207 * 4), 3'b000, 0, rdata, resp, to); check_cond(!to && rdata == 32'hDEAD_F00D, "S5: S2[207] readback");
        end

        // =====================================================================
        // SUITE 6: Fixed-Priority Strict Ordering & Mid-Transaction Preemption Immunity
        // =====================================================================
        $display("\n--- SUITE 6: Fixed-Priority Ordering & Preemption Immunity ---");
        begin
            logic [31:0] d0, d1, d2;
            logic [1:0]  r0, r1, r2;
            bit          t0, t1, t2;
            time         fin_m0, fin_m1, fin_m2;

            // 6a: Read Path - M2 starts first on slow S2; M1 and M0 arrive 2 cycles later
            cfg_slaves(0,0,4, 0,0,4,0,0,6, 0,0,8,0,0,6);
            @(negedge bus.clk_i);
            fork
                begin
                    axi_read(2, S2_BASE + (207 * 4), 3'b000, 0, d2, r2, t2);
                    fin_m2 = $time;
                end
                begin
                    repeat (2) @(negedge bus.clk_i);
                    axi_read(1, S1_BASE + (207 * 4), 3'b000, 0, d1, r1, t1);
                    fin_m1 = $time;
                end
                begin
                    repeat (2) @(negedge bus.clk_i);
                    axi_read(0, S0_BASE + 32'h40, 3'b000, 0, d0, r0, t0);
                    fin_m0 = $time;
                end
            join

            $display("    [INFO] Read Preemption/Priority timestamps: M2=%0t, M0=%0t, M1=%0t", fin_m2, fin_m0, fin_m1);
            check_cond(!t2 && r2 == RESP_OKAY && d2 == 32'hDEAD_F00D, "S6a: Active M2 read corrupted/failed");
            check_cond(!t0 && r0 == RESP_OKAY && d0 == 32'hB007_0010, "S6a: Waiting M0 read failed");
            check_cond(!t1 && r1 == RESP_OKAY && d1 == 32'hCAFE_BABE, "S6a: Waiting M1 read failed");
            check_cond(fin_m2 < fin_m0, "S6a: M0 illegally preempted active M2!");
            check_cond(fin_m0 < fin_m1, "S6a: Fixed priority violated (M0 must beat M1 when both wait)!");

            // 6b: Write Path - M1 starts first on slow S2; M0 arrives 2 cycles later
            @(negedge bus.clk_i);
            fork
                begin
                    axi_write(1, S2_BASE + (208 * 4), 32'hA1A1_A1A1, 4'hF, 3'b000, 0, 0, 0, r1, t1);
                    fin_m1 = $time;
                end
                begin
                    repeat (2) @(negedge bus.clk_i);
                    axi_write(0, S1_BASE + (208 * 4), 32'hB0B0_B0B0, 4'hF, 3'b000, 0, 0, 0, r0, t0);
                    fin_m0 = $time;
                end
            join
            golden_s2[208] = 32'hA1A1_A1A1;
            golden_s1[208] = 32'hB0B0_B0B0;

            $display("    [INFO] Write Preemption timestamps: M1=%0t, M0=%0t", fin_m1, fin_m0);
            check_cond(!t1 && r1 == RESP_OKAY && !t0 && r0 == RESP_OKAY, "S6b: Write preemption test failed");
            check_cond(fin_m1 < fin_m0, "S6b: M0 illegally preempted active M1 write!");

            cfg_slaves(0,0,0, 0,0,0,0,0,0, 0,0,0,0,0,0);
            axi_read(0, S1_BASE + (208 * 4), 3'b000, 0, d0, r0, t0);
            axi_read(1, S2_BASE + (208 * 4), 3'b000, 0, d1, r1, t1);
            check_cond(!t0 && d0 == 32'hB0B0_B0B0 && !t1 && d1 == 32'hA1A1_A1A1, "S6b: Post-contention data integrity failed");
        end

        // =====================================================================
        // SUITE 7: Zero-Bubble Back-to-Back Turnaround Storm
        // =====================================================================
        $display("\n--- SUITE 7: Zero-Bubble Back-to-Back Turnaround Storm ---");
        begin
            cfg_slaves(0,0,0, 0,0,0,0,0,0, 0,0,0,0,0,0);

            // 12 back-to-back reads hopping S0 -> S1 -> S2 -> S3 with 0 idle cycles
            for (int k = 0; k < 12; k++) begin
                int slv = k % 4;
                int idx = 210 + k;
                case (slv)
                    0: begin
                        axi_read(k % 3, S0_BASE + (idx * 4), 3'b000, 0, rdata, resp, to);
                        check_cond(!to && resp == RESP_OKAY && rdata == (32'hB007_0000 | idx[31:0]),
                                   $sformatf("S7: B2B Read[%0d] S0 failed", k));
                    end
                    1: begin
                        axi_read(k % 3, S1_BASE + (idx * 4), 3'b000, 0, rdata, resp, to);
                        check_cond(!to && resp == RESP_OKAY && rdata == golden_s1[idx],
                                   $sformatf("S7: B2B Read[%0d] S1 failed", k));
                    end
                    2: begin
                        axi_read(k % 3, S2_BASE + (idx * 4), 3'b000, 0, rdata, resp, to);
                        check_cond(!to && resp == RESP_OKAY && rdata == golden_s2[idx],
                                   $sformatf("S7: B2B Read[%0d] S2 failed", k));
                    end
                    default: begin
                        axi_read(k % 3, UNMAPPED_BASE + (idx * 4), 3'b000, 0, rdata, resp, to);
                        check_cond(!to && resp == RESP_DECERR, $sformatf("S7: B2B Read[%0d] S3 failed", k));
                    end
                endcase
            end

            // 12 back-to-back writes hopping S1 -> S2 -> S3(Unmapped) -> S3(ROM) with 0 idle cycles
            for (int k = 0; k < 12; k++) begin
                int slv = k % 4;
                int idx = 210 + k;
                logic [31:0] wv = 32'h7000_0000 | (k << 16) | 32'hCAFE;
                case (slv)
                    0: begin
                        axi_write(k % 2, S1_BASE + (idx * 4), wv, 4'hF, 3'b000, 0, 0, 0, resp, to);
                        golden_s1[idx] = wv;
                        check_cond(!to && resp == RESP_OKAY, $sformatf("S7: B2B Write[%0d] S1 failed", k));
                    end
                    1: begin
                        axi_write(k % 2, S2_BASE + (idx * 4), wv, 4'hF, 3'b000, 0, 0, 0, resp, to);
                        golden_s2[idx] = wv;
                        check_cond(!to && resp == RESP_OKAY, $sformatf("S7: B2B Write[%0d] S2 failed", k));
                    end
                    2: begin
                        axi_write(k % 2, UNMAPPED_BASE + (idx * 4), wv, 4'hF, 3'b000, 0, 0, 0, resp, to);
                        check_cond(!to && resp == RESP_DECERR, $sformatf("S7: B2B Write[%0d] Unmapped failed", k));
                    end
                    default: begin
                        axi_write(k % 2, S0_BASE + (idx * 4), wv, 4'hF, 3'b000, 0, 0, 0, resp, to);
                        check_cond(!to && resp == RESP_SLVERR, $sformatf("S7: B2B Write[%0d] ROM failed", k));
                    end
                endcase
            end
        end

        // =====================================================================
        // SUITE 8: Mid-Transaction Reset Recovery Across Every FSM State
        // =====================================================================
        $display("\n--- SUITE 8: Mid-Transaction Synchronous Reset Recovery ---");
        begin
            // 8a: Reset during rd_addr (S1 stalls ARREADY for 20 cycles)
            cfg_slaves(0,0,0, 0,20,0,0,0,0, 0,0,0,0,0,0);
            drive_ar(1, S1_BASE + (240 * 4), 3'b000, 1'b1);
            repeat (3) @(negedge bus.clk_i); // now stalled inside rd_addr
            bus.rst_ni = 1'b0;
            clear_all_master_inputs();
            repeat (2) @(negedge bus.clk_i);
            bus.rst_ni = 1'b1;
            @(negedge bus.clk_i);
            verify_clean_idle_after_reset("S8a (rd_addr reset)");

            // 8b: Reset during rd_data (S2 accepts AR, stalls RVALID for 20 cycles)
            cfg_slaves(0,0,0, 0,0,0,0,0,0, 0,0,20,0,0,0);
            drive_ar(2, S2_BASE + (240 * 4), 3'b000, 1'b1);
            repeat (3) @(negedge bus.clk_i);
            drive_ar(2, 32'h0, 3'b000, 1'b0);
            repeat (2) @(negedge bus.clk_i); // stalled inside rd_data
            bus.rst_ni = 1'b0;
            clear_all_master_inputs();
            repeat (2) @(negedge bus.clk_i);
            bus.rst_ni = 1'b1;
            @(negedge bus.clk_i);
            verify_clean_idle_after_reset("S8b (rd_data reset)");

            // 8c: Reset during wr_aw_w with AW done & W pending (aw_done=1, w_done=0)
            cfg_slaves(0,0,0, 0,0,0,0,20,0, 0,0,0,0,0,0);
            drive_aw(0, S1_BASE + (241 * 4), 3'b000, 1'b1);
            drive_w (0, 32'hBAD1_BAD1, 4'hF, 1'b1);
            repeat (3) @(negedge bus.clk_i); // AW accepted, W stalled
            bus.rst_ni = 1'b0;
            clear_all_master_inputs();
            repeat (2) @(negedge bus.clk_i);
            bus.rst_ni = 1'b1;
            @(negedge bus.clk_i);
            verify_clean_idle_after_reset("S8c (wr_aw_w aw_done=1 reset)");

            // 8d: Reset during wr_aw_w with W done & AW pending (aw_done=0, w_done=1)
            cfg_slaves(0,0,0, 0,0,0,20,0,0, 0,0,0,0,0,0);
            drive_aw(1, S1_BASE + (242 * 4), 3'b000, 1'b1);
            drive_w (1, 32'hBAD2_BAD2, 4'hF, 1'b1);
            repeat (3) @(negedge bus.clk_i); // W accepted, AW stalled
            bus.rst_ni = 1'b0;
            clear_all_master_inputs();
            repeat (2) @(negedge bus.clk_i);
            bus.rst_ni = 1'b1;
            @(negedge bus.clk_i);
            verify_clean_idle_after_reset("S8d (wr_aw_w w_done=1 reset)");

            // 8e: Reset during wr_resp (S2 stalls BVALID for 20 cycles)
            cfg_slaves(0,0,0, 0,0,0,0,0,0, 0,0,0,0,0,20);
            drive_aw(0, S2_BASE + (243 * 4), 3'b000, 1'b1);
            drive_w (0, 32'h1234_9999, 4'hF, 1'b1);
            repeat (3) @(negedge bus.clk_i);
            drive_aw(0, 32'h0, 3'b000, 1'b0);
            drive_w (0, 32'h0, 4'h0, 1'b0);
            repeat (2) @(negedge bus.clk_i); // stalled inside wr_resp
            bus.rst_ni = 1'b0;
            clear_all_master_inputs();
            repeat (2) @(negedge bus.clk_i);
            bus.rst_ni = 1'b1;
            @(negedge bus.clk_i);
            verify_clean_idle_after_reset("S8e (wr_resp reset)");

            // 8f: Reset while axi_error_slave is holding RVALID=1 and BVALID=1 (RREADY=0, BREADY=0)
            cfg_slaves(0,0,0, 0,0,0,0,0,0, 0,0,0,0,0,0);
            drive_ar(2, UNMAPPED_BASE + 32'h10, 3'b000, 1'b1);
            drive_aw(0, UNMAPPED_BASE + 32'h14, 3'b000, 1'b1);
            drive_w (0, 32'hFFFF_FFFF, 4'hF, 1'b1);
            repeat (4) @(negedge bus.clk_i); // error slave now holding rvalid=1 & bvalid=1
            bus.rst_ni = 1'b0;
            clear_all_master_inputs();
            repeat (2) @(negedge bus.clk_i);
            bus.rst_ni = 1'b1;
            @(negedge bus.clk_i);
            verify_clean_idle_after_reset("S8f (error_slave mid-response reset)");

            // Immediate post-reset recovery verification across S0, S1, S2, S3
            axi_write(0, S1_BASE + (244 * 4), 32'h600D_F00D, 4'hF, 3'b000, 0, 0, 0, resp, to);
            golden_s1[244] = 32'h600D_F00D;
            check_cond(!to && resp == RESP_OKAY, "S8: Post-reset S1 write recovery failed");

            axi_read(1, S1_BASE + (244 * 4), 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_OKAY && rdata == 32'h600D_F00D, "S8: Post-reset S1 readback failed");

            axi_read(2, UNMAPPED_BASE + 32'h80, 3'b000, 0, rdata, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S8: Post-reset S3 read recovery failed");

            axi_write(1, UNMAPPED_BASE + 32'h84, 32'h0, 4'hF, 3'b000, 0, 0, 0, resp, to);
            check_cond(!to && resp == RESP_DECERR, "S8: Post-reset S3 write recovery failed");
        end

        // =====================================================================
        // SUITE 9: Master/Slave Cross-Talk & Idle-Port Silence Verification
        // =====================================================================
        $display("\n--- SUITE 9: Cross-Talk & Idle-Port Silence Verification ---");
        begin
            cfg_slaves(0,2,2, 0,2,2,2,2,2, 0,2,2,2,2,2);

            // M0 -> S1 Read only (M1, M2, S0, S2, all write ports must be dead silent)
            iso_rd_m_allow = 3'b001; iso_wr_m_allow = 2'b00;
            iso_rd_s_allow = 3'b010; iso_wr_s_allow = 2'b00;
            iso_check_en   = 1'b1;
            axi_read(0, S1_BASE + (244 * 4), 3'b000, 2, rdata, resp, to);
            iso_check_en   = 1'b0;
            check_cond(!to && rdata == 32'h600D_F00D, "S9: Isolated M0->S1 read failed");

            // M2 -> S0 Read only
            iso_rd_m_allow = 3'b100; iso_wr_m_allow = 2'b00;
            iso_rd_s_allow = 3'b001; iso_wr_s_allow = 2'b00;
            iso_check_en   = 1'b1;
            axi_read(2, S0_BASE + 32'h24, 3'b000, 2, rdata, resp, to);
            iso_check_en   = 1'b0;
            check_cond(!to && rdata == 32'hB007_0009, "S9: Isolated M2->S0 read failed");

            // M1 -> S2 Write only (M0, M2, S0, S1, all read ports must be dead silent)
            iso_rd_m_allow = 3'b000; iso_wr_m_allow = 2'b10;
            iso_rd_s_allow = 3'b000; iso_wr_s_allow = 2'b10;
            iso_check_en   = 1'b1;
            axi_write(1, S2_BASE + (245 * 4), 32'h511E_CE00, 4'hF, 3'b000, 1, 0, 2, resp, to);
            iso_check_en   = 1'b0;
            golden_s2[245] = 32'h511E_CE00;
            check_cond(!to && resp == RESP_OKAY, "S9: Isolated M1->S2 write failed");

            // M0 -> S3 Unmapped Write only (NO external slave S0/S1/S2 may see any valid!)
            iso_rd_m_allow = 3'b000; iso_wr_m_allow = 2'b01;
            iso_rd_s_allow = 3'b000; iso_wr_s_allow = 2'b00;
            iso_check_en   = 1'b1;
            axi_write(0, UNMAPPED_BASE + 32'hC0, 32'h1234_5678, 4'hF, 3'b000, 0, 1, 2, resp, to);
            iso_check_en   = 1'b0;
            check_cond(!to && resp == RESP_DECERR, "S9: Isolated M0->S3 write leaked or failed");
        end

        // =====================================================================
        // SUITE 10: 5-Thread Asynchronous Concurrent Chaos Torture (250 Tx)
        //   All 3 Read Masters + Both Write Masters run independently in parallel!
        //   Memory partitioning avoids read-write races while checking 100% data:
        //     M0-Write : S1/S2 words [0..63]   (+ S0-RO & Unmapped)
        //     M1-Write : S1/S2 words [64..127] (+ S0-RO & Unmapped)
        //     M0/M1/M2-Read : S0 [0..255], S1/S2 [128..199], Unmapped
        // =====================================================================
        $display("\n--- SUITE 10: 5-Thread Asynchronous Concurrent Chaos (250 Tx) ---");
        for (int phase = 0; phase < 2; phase++) begin
            if (phase == 0) begin
                $display("    [Phase A] 125 Tx in Reactive-Ready Mode...");
                cfg_slaves(1,1,1, 1,1,2,1,2,1, 1,2,1,2,1,2);
            end else begin
                $display("    [Phase B] 125 Tx in Coupled AW+W Mode...");
                cfg_slaves(1,0,2, 2,2,1,0,2,1, 2,1,2,2,0,1);
            end

            @(negedge bus.clk_i);
            fork
                // Thread 1: M0 Read (25 tx)
                begin : th_m0_rd
                    int unsigned seed = 32'h1111_0001 ^ (phase * 32'h9999_0001);
                    logic [31:0] addr, d, exp;
                    logic [1:0]  r, exp_r;
                    bit          t;
                    for (int i = 0; i < 25; i++) begin
                        int slv = next_rand(seed) % 4;
                        int idx = 128 + (next_rand(seed) % 72);
                        case (slv)
                            0: begin addr = S0_BASE + (idx * 4); exp = 32'hB007_0000 | idx[31:0]; exp_r = RESP_OKAY; end
                            1: begin addr = S1_BASE + (idx * 4); exp = golden_s1[idx];            exp_r = RESP_OKAY; end
                            2: begin addr = S2_BASE + (idx * 4); exp = golden_s2[idx];            exp_r = RESP_OKAY; end
                            default: begin addr = UNMAPPED_BASE + (idx * 4); exp = 32'h0;         exp_r = RESP_DECERR; end
                        endcase
                        axi_read(0, addr, 3'(next_rand(seed) % 8), next_rand(seed) % 3, d, r, t);
                        check_cond(!t && r == exp_r && (exp_r != RESP_OKAY || d == exp),
                                   $sformatf("S10-P%0d M0-RD[%0d] slv=%0d failed", phase, i, slv));
                        repeat (next_rand(seed) % 2) @(negedge bus.clk_i);
                    end
                end

                // Thread 2: M1 Read (25 tx)
                begin : th_m1_rd
                    int unsigned seed = 32'h2222_0002 ^ (phase * 32'h8888_0002);
                    logic [31:0] addr, d, exp;
                    logic [1:0]  r, exp_r;
                    bit          t;
                    for (int i = 0; i < 25; i++) begin
                        int slv = next_rand(seed) % 4;
                        int idx = 128 + (next_rand(seed) % 72);
                        case (slv)
                            0: begin addr = S0_BASE + (idx * 4); exp = 32'hB007_0000 | idx[31:0]; exp_r = RESP_OKAY; end
                            1: begin addr = S1_BASE + (idx * 4); exp = golden_s1[idx];            exp_r = RESP_OKAY; end
                            2: begin addr = S2_BASE + (idx * 4); exp = golden_s2[idx];            exp_r = RESP_OKAY; end
                            default: begin addr = UNMAPPED_BASE + (idx * 4); exp = 32'h0;         exp_r = RESP_DECERR; end
                        endcase
                        axi_read(1, addr, 3'(next_rand(seed) % 8), next_rand(seed) % 3, d, r, t);
                        check_cond(!t && r == exp_r && (exp_r != RESP_OKAY || d == exp),
                                   $sformatf("S10-P%0d M1-RD[%0d] slv=%0d failed", phase, i, slv));
                        repeat (next_rand(seed) % 2) @(negedge bus.clk_i);
                    end
                end

                // Thread 3: M2 Read (25 tx)
                begin : th_m2_rd
                    int unsigned seed = 32'h3333_0003 ^ (phase * 32'h7777_0003);
                    logic [31:0] addr, d, exp;
                    logic [1:0]  r, exp_r;
                    bit          t;
                    for (int i = 0; i < 25; i++) begin
                        int slv = next_rand(seed) % 4;
                        int idx = 128 + (next_rand(seed) % 72);
                        case (slv)
                            0: begin addr = S0_BASE + (idx * 4); exp = 32'hB007_0000 | idx[31:0]; exp_r = RESP_OKAY; end
                            1: begin addr = S1_BASE + (idx * 4); exp = golden_s1[idx];            exp_r = RESP_OKAY; end
                            2: begin addr = S2_BASE + (idx * 4); exp = golden_s2[idx];            exp_r = RESP_OKAY; end
                            default: begin addr = UNMAPPED_BASE + (idx * 4); exp = 32'h0;         exp_r = RESP_DECERR; end
                        endcase
                        axi_read(2, addr, 3'(next_rand(seed) % 8), next_rand(seed) % 3, d, r, t);
                        check_cond(!t && r == exp_r && (exp_r != RESP_OKAY || d == exp),
                                   $sformatf("S10-P%0d M2-RD[%0d] slv=%0d failed", phase, i, slv));
                        repeat (next_rand(seed) % 2) @(negedge bus.clk_i);
                    end
                end

                // Thread 4: M0 Write (25 tx, owns [0..63])
                begin : th_m0_wr
                    int unsigned seed = 32'h4444_0004 ^ (phase * 32'h6666_0004);
                    logic [31:0] addr, wv;
                    logic [3:0]  st;
                    logic [1:0]  r, exp_r;
                    bit          t;
                    for (int i = 0; i < 25; i++) begin
                        int slv  = next_rand(seed) % 4;
                        int idx  = next_rand(seed) % 64;
                        int aw_l = (next_rand(seed) % 3 == 0) ? (next_rand(seed) % 3) : 0;
                        int w_l  = (aw_l == 0 && (next_rand(seed) % 3 == 0)) ? (next_rand(seed) % 3) : 0;
                        wv = next_rand(seed);
                        st = 4'(next_rand(seed) % 16);
                        case (slv)
                            0: begin addr = S0_BASE + (idx * 4); exp_r = RESP_SLVERR; end
                            1: begin addr = S1_BASE + (idx * 4); exp_r = RESP_OKAY; end
                            2: begin addr = S2_BASE + (idx * 4); exp_r = RESP_OKAY; end
                            default: begin addr = UNMAPPED_BASE + (idx * 4); exp_r = RESP_DECERR; end
                        endcase
                        axi_write(0, addr, wv, st, 3'(next_rand(seed) % 8), aw_l, w_l, next_rand(seed) % 3, r, t);
                        if (!t && slv == 1) golden_s1[idx] = apply_wstrb(golden_s1[idx], wv, st);
                        if (!t && slv == 2) golden_s2[idx] = apply_wstrb(golden_s2[idx], wv, st);
                        check_cond(!t && r == exp_r, $sformatf("S10-P%0d M0-WR[%0d] slv=%0d failed", phase, i, slv));
                        repeat (next_rand(seed) % 2) @(negedge bus.clk_i);
                    end
                end

                // Thread 5: M1 Write (25 tx, owns [64..127])
                begin : th_m1_wr
                    int unsigned seed = 32'h5555_0005 ^ (phase * 32'h5555_0005);
                    logic [31:0] addr, wv;
                    logic [3:0]  st;
                    logic [1:0]  r, exp_r;
                    bit          t;
                    for (int i = 0; i < 25; i++) begin
                        int slv  = next_rand(seed) % 4;
                        int idx  = 64 + (next_rand(seed) % 64);
                        int aw_l = (next_rand(seed) % 3 == 0) ? (next_rand(seed) % 3) : 0;
                        int w_l  = (aw_l == 0 && (next_rand(seed) % 3 == 0)) ? (next_rand(seed) % 3) : 0;
                        wv = next_rand(seed);
                        st = 4'(next_rand(seed) % 16);
                        case (slv)
                            0: begin addr = S0_BASE + (idx * 4); exp_r = RESP_SLVERR; end
                            1: begin addr = S1_BASE + (idx * 4); exp_r = RESP_OKAY; end
                            2: begin addr = S2_BASE + (idx * 4); exp_r = RESP_OKAY; end
                            default: begin addr = UNMAPPED_BASE + (idx * 4); exp_r = RESP_DECERR; end
                        endcase
                        axi_write(1, addr, wv, st, 3'(next_rand(seed) % 8), aw_l, w_l, next_rand(seed) % 3, r, t);
                        if (!t && slv == 1) golden_s1[idx] = apply_wstrb(golden_s1[idx], wv, st);
                        if (!t && slv == 2) golden_s2[idx] = apply_wstrb(golden_s2[idx], wv, st);
                        check_cond(!t && r == exp_r, $sformatf("S10-P%0d M1-WR[%0d] slv=%0d failed", phase, i, slv));
                        repeat (next_rand(seed) % 2) @(negedge bus.clk_i);
                    end
                end
            join
        end

        // Final 256-word memory integrity audit for [0..127] on both S1 and S2
        cfg_slaves(0,0,0, 0,0,0,0,0,0, 0,0,0,0,0,0);
        for (int i = 0; i < 128; i++) begin
            axi_read(i % 3, S1_BASE + (i * 4), 3'b000, 0, rdata, resp, to);
            exp_val = golden_s1[i];
            check_cond(!to && resp == RESP_OKAY && rdata == exp_val,
                       $sformatf("S10 Final S1[%0d] mismatch: exp=0x%08h got=0x%08h", i, exp_val, rdata));

            axi_read((i + 1) % 3, S2_BASE + (i * 4), 3'b000, 0, rdata, resp, to);
            exp_val = golden_s2[i];
            check_cond(!to && resp == RESP_OKAY && rdata == exp_val,
                       $sformatf("S10 Final S2[%0d] mismatch: exp=0x%08h got=0x%08h", i, exp_val, rdata));
        end

        // =====================================================================
        // Final Summary
        // =====================================================================
        total_proto = tb_proto_err_cnt + mon_proto_err_cnt;
        $display("\n=====================================================================");
        $display("  CORNER-CASE & PROTOCOL TORTURE SUMMARY");
        $display("=====================================================================");
        $display("  Total Checks Passed : %0d", pass_cnt);
        $display("  Total Checks Failed : %0d", fail_cnt);
        $display("  Protocol Violations : %0d", total_proto);
        $display("  Slave Traffic       : S0(R=%0d) S1(R=%0d, W=%0d) S2(R=%0d, W=%0d)",
                 s0_rd_cnt, s1_rd_cnt, s1_wr_cnt, s2_rd_cnt, s2_wr_cnt);
        if (fail_cnt == 0 && total_proto == 0)
            $display("  >>> ALL TORTURE SUITES PASSED: ZERO BUGS / ZERO VIOLATIONS <<<");
        else
            $display("  >>> TORTURE SUITE FAILED: INSPECT [FAIL]/[PROTO] LINES ABOVE <<<");
        $display("=====================================================================\n");
        $finish;
    end

endmodule

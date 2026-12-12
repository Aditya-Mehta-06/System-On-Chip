// `timescale 1ns/1ps

// module tb_rv32_soc_top;

//     // =========================================================================
//     // Parameters & Memory Map
//     // =========================================================================
//     localparam logic [31:0] ROM_BASE        = 32'h0000_0000;
//     localparam logic [31:0] ROM_MAGIC0_ADDR = 32'h0000_0020; // 0xCAFE_BABE
//     localparam logic [31:0] ROM_MAGIC1_ADDR = 32'h0000_0024; // 0x1234_5678

//     localparam logic [31:0] SRAM_BASE       = 32'h2000_0000;
//     localparam logic [31:0] SRAM_CODE2      = 32'h2000_2000; // Self-modifying code area
//     localparam logic [31:0] SRAM_DATA       = 32'h2000_C000; // CPU test data scratch
//     localparam logic [31:0] SRAM_CANARY     = 32'h2000_D000; // flush_pending canary
//     localparam logic [31:0] SRAM_M0_CHAOS   = 32'h2000_E000; // M0 chaos scratch region
//     localparam logic [31:0] SRAM_GO_ADDR    = 32'h2000_F000; // Boot ROM poll mailbox

//     localparam logic [31:0] MMIO_BASE       = 32'h4000_0000;
//     localparam logic [31:0] MMIO_CHECK_VAL  = 32'h4000_0000; // W: push checkpoint value
//     localparam logic [31:0] MMIO_DONE       = 32'h4000_0004; // W: signal suite done
//     localparam logic [31:0] MMIO_SCRATCH    = 32'h4000_0008; // RW: CPU scratchpad
//     localparam logic [31:0] MMIO_SLVERR     = 32'h4000_000C; // RW: always returns SLVERR
//     localparam logic [31:0] MMIO_IRQ_CTRL   = 32'h4000_0010; // RW: [2:0]=IRQ, [15:8]=delay
//     localparam logic [31:0] MMIO_CYCLE      = 32'h4000_0014; // R: cycle counter
//     localparam logic [31:0] MMIO_SCRATCH2   = 32'h4000_0018; // RW: M0 chaos scratchpad

//     localparam logic [31:0] UNMAPPED_ADDR   = 32'h8000_0000;

//     localparam logic [1:0]  AXI_OKAY        = 2'b00;
//     localparam logic [1:0]  AXI_SLVERR      = 2'b10;
//     localparam logic [1:0]  AXI_DECERR      = 2'b11;

//     // CSR Addresses
//     localparam logic [11:0] CSR_MSTATUS     = 12'h300;
//     localparam logic [11:0] CSR_MIE         = 12'h304;
//     localparam logic [11:0] CSR_MTVEC       = 12'h305;
//     localparam logic [11:0] CSR_MSCRATCH    = 12'h340; // Unimplemented -> illegal_csr
//     localparam logic [11:0] CSR_MEPC        = 12'h341;
//     localparam logic [11:0] CSR_MCAUSE      = 12'h342;
//     localparam logic [11:0] CSR_MIP         = 12'h344;

//     // =========================================================================
//     // DUT Signals
//     // =========================================================================
//     logic        clk_i;
//     logic        rst_ni;

//     logic        ext_irq_i;
//     logic        timer_irq_i;
//     logic        sw_irq_i;

//     // Master 0 (Muxed between TB direct driver and Suite 8 background chaos FSM)
//     logic [31:0] m0_araddr_i;
//     logic [2:0]  m0_arprot_i;
//     logic        m0_arvalid_i;
//     logic        m0_arready_o;
//     logic [31:0] m0_rdata_o;
//     logic [1:0]  m0_rresp_o;
//     logic        m0_rvalid_o;
//     logic        m0_rready_i;

//     logic [31:0] m0_awaddr_i;
//     logic [2:0]  m0_awprot_i;
//     logic        m0_awvalid_i;
//     logic        m0_awready_o;
//     logic [31:0] m0_wdata_i;
//     logic [3:0]  m0_wstrb_i;
//     logic        m0_wvalid_i;
//     logic        m0_wready_o;
//     logic [1:0]  m0_bresp_o;
//     logic        m0_bvalid_o;
//     logic        m0_bready_i;

//     // Slave 2 (Mock APB / MMIO Peripheral)
//     logic [31:0] s2_araddr_o;
//     logic [2:0]  s2_arprot_o;
//     logic        s2_arvalid_o;
//     logic        s2_arready_i;
//     logic [31:0] s2_rdata_i;
//     logic [1:0]  s2_rresp_i;
//     logic        s2_rvalid_i;
//     logic        s2_rready_o;

//     logic [31:0] s2_awaddr_o;
//     logic [2:0]  s2_awprot_o;
//     logic        s2_awvalid_o;
//     logic        s2_awready_i;
//     logic [31:0] s2_wdata_o;
//     logic [3:0]  s2_wstrb_o;
//     logic        s2_wvalid_o;
//     logic        s2_wready_i;
//     logic [1:0]  s2_bresp_i;
//     logic        s2_bvalid_i;
//     logic        s2_bready_o;

//     // =========================================================================
//     // DUT Instantiation
//     // =========================================================================
//     rv32_soc_top u_dut (
//         .clk_i        (clk_i),
//         .rst_ni       (rst_ni),
//         .ext_irq_i    (ext_irq_i),
//         .timer_irq_i  (timer_irq_i),
//         .sw_irq_i     (sw_irq_i),

//         .m0_araddr_i  (m0_araddr_i),
//         .m0_arprot_i  (m0_arprot_i),
//         .m0_arvalid_i (m0_arvalid_i),
//         .m0_arready_o (m0_arready_o),
//         .m0_rdata_o   (m0_rdata_o),
//         .m0_rresp_o   (m0_rresp_o),
//         .m0_rvalid_o  (m0_rvalid_o),
//         .m0_rready_i  (m0_rready_i),

//         .m0_awaddr_i  (m0_awaddr_i),
//         .m0_awprot_i  (m0_awprot_i),
//         .m0_awvalid_i (m0_awvalid_i),
//         .m0_awready_o (m0_awready_o),
//         .m0_wdata_i   (m0_wdata_i),
//         .m0_wstrb_i   (m0_wstrb_i),
//         .m0_wvalid_i  (m0_wvalid_i),
//         .m0_wready_o  (m0_wready_o),
//         .m0_bresp_o   (m0_bresp_o),
//         .m0_bvalid_o  (m0_bvalid_o),
//         .m0_bready_i  (m0_bready_i),

//         .s2_araddr_o  (s2_araddr_o),
//         .s2_arprot_o  (s2_arprot_o),
//         .s2_arvalid_o (s2_arvalid_o),
//         .s2_arready_i (s2_arready_i),
//         .s2_rdata_i   (s2_rdata_i),
//         .s2_rresp_i   (s2_rresp_i),
//         .s2_rvalid_i  (s2_rvalid_i),
//         .s2_rready_o  (s2_rready_o),

//         .s2_awaddr_o  (s2_awaddr_o),
//         .s2_awprot_o  (s2_awprot_o),
//         .s2_awvalid_o (s2_awvalid_o),
//         .s2_awready_i (s2_awready_i),
//         .s2_wdata_o   (s2_wdata_o),
//         .s2_wstrb_o   (s2_wstrb_o),
//         .s2_wvalid_o  (s2_wvalid_o),
//         .s2_wready_i  (s2_wready_i),
//         .s2_bresp_i   (s2_bresp_i),
//         .s2_bvalid_i  (s2_bvalid_i),
//         .s2_bready_o  (s2_bready_o)
//     );

//     // =========================================================================
//     // Clock Generation (100 MHz) & Cycle Counter
//     // =========================================================================
//     initial clk_i = 1'b0;
//     always #5 clk_i = ~clk_i;

//     logic [31:0] cycle_cnt;
//     always_ff @(posedge clk_i or negedge rst_ni) begin
//         if (!rst_ni) cycle_cnt <= 32'd0;
//         else         cycle_cnt <= cycle_cnt + 32'd1;
//     end

//     // =========================================================================
//     // Scoreboard & Global Verification Counters
//     // =========================================================================
//     int total_pass = 0;
//     int total_fail = 0;
//     int proto_err  = 0;

//     logic [31:0] check_log [0:255];
//     int          check_cnt;
//     logic        suite_done_flag;
//     logic [31:0] suite_done_val;

//     task automatic expect_eq(
//         input string       tag,
//         input logic [31:0] got,
//         input logic [31:0] exp
//     );
//         if (got === exp) begin
//             total_pass++;
//         end else begin
//             total_fail++;
//             $display("[FAIL][cyc=%0d] %s : got=0x%08h  exp=0x%08h", cycle_cnt, tag, got, exp);
//         end
//     endtask

//     task automatic expect_resp(
//         input string      tag,
//         input logic [1:0] got,
//         input logic [1:0] exp
//     );
//         if (got === exp) begin
//             total_pass++;
//         end else begin
//             total_fail++;
//             $display("[FAIL][cyc=%0d] %s : got_resp=%2b  exp_resp=%2b", cycle_cnt, tag, got, exp);
//         end
//     endtask

//     // =========================================================================
//     // Mock Slave 2 (MMIO Peripheral + Programmable IRQ + Random Wait-States)
//     // =========================================================================
//     logic        s2_rand_wait_en;
//     logic [31:0] s2_lfsr;

//     logic [31:0] s2_scratch_reg;
//     logic [31:0] s2_scratch2_reg;
//     logic [2:0]  irq_level_reg;
//     logic [2:0]  irq_pending_bits;
//     logic [7:0]  irq_delay_cnt;

//     assign {ext_irq_i, timer_irq_i, sw_irq_i} = irq_level_reg;

//     // S2 Read FSM
//     logic        s2_r_busy;
//     logic [31:0] s2_r_addr_q;
//     logic [2:0]  s2_r_wait_q;

//     // S2 Write FSM
//     logic        s2_aw_seen, s2_w_seen, s2_b_busy;
//     logic [31:0] s2_aw_addr_q;
//     logic [31:0] s2_w_data_q;
//     logic [3:0]  s2_w_strb_q;
//     logic [2:0]  s2_b_wait_q;

//     always_ff @(posedge clk_i or negedge rst_ni) begin
//         if (!rst_ni) begin
//             s2_lfsr          <= 32'hACE1_BEEF;
//             s2_scratch_reg   <= 32'd0;
//             s2_scratch2_reg  <= 32'd0;
//             irq_level_reg    <= 3'b000;
//             irq_pending_bits <= 3'b000;
//             irq_delay_cnt    <= 8'd0;

//             s2_r_busy        <= 1'b0;
//             s2_r_addr_q      <= 32'd0;
//             s2_r_wait_q      <= 3'd0;
//             s2_arready_i     <= 1'b0;
//             s2_rvalid_i      <= 1'b0;
//             s2_rdata_i       <= 32'd0;
//             s2_rresp_i       <= AXI_OKAY;

//             s2_aw_seen       <= 1'b0;
//             s2_w_seen        <= 1'b0;
//             s2_b_busy        <= 1'b0;
//             s2_aw_addr_q     <= 32'd0;
//             s2_w_data_q      <= 32'd0;
//             s2_w_strb_q      <= 4'd0;
//             s2_b_wait_q      <= 3'd0;
//             s2_awready_i     <= 1'b0;
//             s2_wready_i      <= 1'b0;
//             s2_bvalid_i      <= 1'b0;
//             s2_bresp_i       <= AXI_OKAY;

//             suite_done_flag  <= 1'b0;
//             suite_done_val   <= 32'd0;
//         end else begin
//             // 32-bit maximal LFSR for deterministic pseudo-random wait-states
//             s2_lfsr <= {s2_lfsr[30:0], s2_lfsr[31] ^ s2_lfsr[21] ^ s2_lfsr[1] ^ s2_lfsr[0]};

//             // Delayed IRQ countdown engine
//             if (irq_delay_cnt != 8'd0) begin
//                 if (irq_delay_cnt == 8'd1) begin
//                     irq_delay_cnt <= 8'd0;
//                     irq_level_reg <= irq_level_reg | irq_pending_bits;
//                 end else begin
//                     irq_delay_cnt <= irq_delay_cnt - 8'd1;
//                 end
//             end

//             // ---------------- S2 Read Channel ----------------
//             if (!s2_r_busy && !s2_rvalid_i) begin
//                 s2_arready_i <= s2_rand_wait_en ? s2_lfsr[0] : 1'b1;
//                 if (s2_arvalid_o && s2_arready_i) begin
//                     s2_arready_i <= 1'b0;
//                     s2_r_busy    <= 1'b1;
//                     s2_r_addr_q  <= s2_araddr_o;
//                     s2_r_wait_q  <= s2_rand_wait_en ? (s2_lfsr[3:1] & 3'd3) : 3'd0;
//                 end
//             end else if (s2_r_busy) begin
//                 s2_arready_i <= 1'b0;
//                 if (s2_r_wait_q != 3'd0) begin
//                     s2_r_wait_q <= s2_r_wait_q - 3'd1;
//                 end else begin
//                     s2_r_busy   <= 1'b0;
//                     s2_rvalid_i <= 1'b1;
//                     s2_rresp_i  <= AXI_OKAY;
//                     case (s2_r_addr_q[7:0])
//                         8'h08: s2_rdata_i <= s2_scratch_reg;
//                         8'h0C: begin
//                             s2_rdata_i <= 32'hDEAD_FA11;
//                             s2_rresp_i <= AXI_SLVERR;
//                         end
//                         8'h10: s2_rdata_i <= {29'd0, irq_level_reg};
//                         8'h14: s2_rdata_i <= cycle_cnt;
//                         8'h18: s2_rdata_i <= s2_scratch2_reg;
//                         default: s2_rdata_i <= 32'h0000_0000;
//                     endcase
//                 end
//             end else if (s2_rvalid_i && s2_rready_o) begin
//                 s2_rvalid_i <= 1'b0;
//             end

//             // ---------------- S2 Write Channel ----------------
//             if (!s2_b_busy && !s2_bvalid_i) begin
//                 logic aw_hs, w_hs;
//                 aw_hs = s2_awvalid_o && s2_awready_i;
//                 w_hs  = s2_wvalid_o  && s2_wready_i;

//                 if (aw_hs) begin
//                     s2_aw_seen   <= 1'b1;
//                     s2_aw_addr_q <= s2_awaddr_o;
//                     s2_awready_i <= 1'b0;
//                 end else if (!s2_aw_seen) begin
//                     s2_awready_i <= s2_rand_wait_en ? s2_lfsr[4] : 1'b1;
//                 end else begin
//                     s2_awready_i <= 1'b0;
//                 end

//                 if (w_hs) begin
//                     s2_w_seen   <= 1'b1;
//                     s2_w_data_q <= s2_wdata_o;
//                     s2_w_strb_q <= s2_wstrb_o;
//                     s2_wready_i <= 1'b0;
//                 end else if (!s2_w_seen) begin
//                     s2_wready_i <= s2_rand_wait_en ? s2_lfsr[5] : 1'b1;
//                 end else begin
//                     s2_wready_i <= 1'b0;
//                 end

//                 if ((s2_aw_seen || aw_hs) && (s2_w_seen || w_hs)) begin
//                     s2_aw_seen   <= 1'b0;
//                     s2_w_seen    <= 1'b0;
//                     s2_awready_i <= 1'b0;
//                     s2_wready_i  <= 1'b0;
//                     s2_b_busy    <= 1'b1;
//                     s2_b_wait_q  <= s2_rand_wait_en ? (s2_lfsr[8:6] & 3'd3) : 3'd0;
//                 end
//             end else if (s2_b_busy) begin
//                 s2_awready_i <= 1'b0;
//                 s2_wready_i  <= 1'b0;
//                 if (s2_b_wait_q != 3'd0) begin
//                     s2_b_wait_q <= s2_b_wait_q - 3'd1;
//                 end else begin
//                     s2_b_busy   <= 1'b0;
//                     s2_bvalid_i <= 1'b1;
//                     s2_bresp_i  <= AXI_OKAY;
//                     case (s2_aw_addr_q[7:0])
//                         8'h00: begin
//                             if (check_cnt < 256) begin
//                                 check_log[check_cnt] <= s2_w_data_q;
//                                 check_cnt            <= check_cnt + 1;
//                             end
//                         end
//                         8'h04: begin
//                             suite_done_flag <= 1'b1;
//                             suite_done_val  <= s2_w_data_q;
//                         end
//                         8'h08: begin
//                             if (s2_w_strb_q[0]) s2_scratch_reg[7:0]   <= s2_w_data_q[7:0];
//                             if (s2_w_strb_q[1]) s2_scratch_reg[15:8]  <= s2_w_data_q[15:8];
//                             if (s2_w_strb_q[2]) s2_scratch_reg[23:16] <= s2_w_data_q[23:16];
//                             if (s2_w_strb_q[3]) s2_scratch_reg[31:24] <= s2_w_data_q[31:24];
//                         end
//                         8'h0C: begin
//                             s2_bresp_i <= AXI_SLVERR;
//                         end
//                         8'h10: begin
//                             if (s2_w_data_q[15:8] == 8'd0) begin
//                                 irq_delay_cnt    <= 8'd0;
//                                 irq_level_reg    <= s2_w_data_q[2:0];
//                             end else begin
//                                 irq_delay_cnt    <= s2_w_data_q[15:8];
//                                 irq_pending_bits <= s2_w_data_q[2:0];
//                             end
//                         end
//                         8'h18: begin
//                             if (s2_w_strb_q[0]) s2_scratch2_reg[7:0]   <= s2_w_data_q[7:0];
//                             if (s2_w_strb_q[1]) s2_scratch2_reg[15:8]  <= s2_w_data_q[15:8];
//                             if (s2_w_strb_q[2]) s2_scratch2_reg[23:16] <= s2_w_data_q[23:16];
//                             if (s2_w_strb_q[3]) s2_scratch2_reg[31:24] <= s2_w_data_q[31:24];
//                         end
//                         default: ;
//                     endcase
//                 end
//             end else if (s2_bvalid_i && s2_bready_o) begin
//                 s2_bvalid_i <= 1'b0;
//             end
//         end
//     end

//     // =========================================================================
//     // Continuous AXI4-Lite Protocol Monitor (M0 Responses & S2 Requests)
//     // =========================================================================
//     logic        p_s2_ar_stall, p_s2_aw_stall, p_s2_w_stall;
//     logic [31:0] p_s2_araddr, p_s2_awaddr, p_s2_wdata;
//     logic [2:0]  p_s2_arprot, p_s2_awprot;
//     logic [3:0]  p_s2_wstrb;

//     logic        p_m0_r_stall, p_m0_b_stall;
//     logic [31:0] p_m0_rdata;
//     logic [1:0]  p_m0_rresp, p_m0_bresp;

//     always_ff @(posedge clk_i) begin
//         if (!rst_ni) begin
//             p_s2_ar_stall <= 1'b0;
//             p_s2_aw_stall <= 1'b0;
//             p_s2_w_stall  <= 1'b0;
//             p_m0_r_stall  <= 1'b0;
//             p_m0_b_stall  <= 1'b0;
//         end else begin
//             // S2 AR stability
//             if (p_s2_ar_stall && (!s2_arvalid_o || s2_araddr_o !== p_s2_araddr || s2_arprot_o !== p_s2_arprot)) begin
//                 proto_err++;
//                 $display("[PROTO ERR][cyc=%0d] S2 AR channel changed while !ARREADY", cycle_cnt);
//             end
//             p_s2_ar_stall <= s2_arvalid_o && !s2_arready_i;
//             p_s2_araddr   <= s2_araddr_o;
//             p_s2_arprot   <= s2_arprot_o;

//             // S2 AW stability
//             if (p_s2_aw_stall && (!s2_awvalid_o || s2_awaddr_o !== p_s2_awaddr || s2_awprot_o !== p_s2_awprot)) begin
//                 proto_err++;
//                 $display("[PROTO ERR][cyc=%0d] S2 AW channel changed while !AWREADY", cycle_cnt);
//             end
//             p_s2_aw_stall <= s2_awvalid_o && !s2_awready_i;
//             p_s2_awaddr   <= s2_awaddr_o;
//             p_s2_awprot   <= s2_awprot_o;

//             // S2 W stability
//             if (p_s2_w_stall && (!s2_wvalid_o || s2_wdata_o !== p_s2_wdata || s2_wstrb_o !== p_s2_wstrb)) begin
//                 proto_err++;
//                 $display("[PROTO ERR][cyc=%0d] S2 W channel changed while !WREADY", cycle_cnt);
//             end
//             p_s2_w_stall <= s2_wvalid_o && !s2_wready_i;
//             p_s2_wdata   <= s2_wdata_o;
//             p_s2_wstrb   <= s2_wstrb_o;

//             // M0 R stability
//             if (p_m0_r_stall && (!m0_rvalid_o || m0_rdata_o !== p_m0_rdata || m0_rresp_o !== p_m0_rresp)) begin
//                 proto_err++;
//                 $display("[PROTO ERR][cyc=%0d] M0 R channel changed while !RREADY", cycle_cnt);
//             end
//             p_m0_r_stall <= m0_rvalid_o && !m0_rready_i;
//             p_m0_rdata   <= m0_rdata_o;
//             p_m0_rresp   <= m0_rresp_o;

//             // M0 B stability
//             if (p_m0_b_stall && (!m0_bvalid_o || m0_bresp_o !== p_m0_bresp)) begin
//                 proto_err++;
//                 $display("[PROTO ERR][cyc=%0d] M0 B channel changed while !BREADY", cycle_cnt);
//             end
//             p_m0_b_stall <= m0_bvalid_o && !m0_bready_i;
//             p_m0_bresp   <= m0_bresp_o;
//         end
//     end

//     // =========================================================================
//     // Master 0 Driver Mux: Direct TB Tasks vs. Suite 8 Background Chaos FSM
//     // =========================================================================
//     logic        m0_chaos_en;
//     logic        m0_chaos_idle;
//     int          m0_chaos_txns;
//     int          m0_chaos_errs;

//     // Direct TB M0 signals
//     logic [31:0] tb_m0_araddr, tb_m0_awaddr, tb_m0_wdata;
//     logic [2:0]  tb_m0_arprot, tb_m0_awprot;
//     logic [3:0]  tb_m0_wstrb;
//     logic        tb_m0_arvalid, tb_m0_rready, tb_m0_awvalid, tb_m0_wvalid, tb_m0_bready;

//     // Chaos FSM M0 signals
//     logic [31:0] ch_m0_araddr, ch_m0_awaddr, ch_m0_wdata;
//     logic [3:0]  ch_m0_wstrb;
//     logic        ch_m0_arvalid, ch_m0_rready, ch_m0_awvalid, ch_m0_wvalid, ch_m0_bready;

//     assign m0_araddr_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_araddr  : tb_m0_araddr;
//     assign m0_arprot_i  = (m0_chaos_en || !m0_chaos_idle) ? 3'b000        : tb_m0_arprot;
//     assign m0_arvalid_i = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_arvalid : tb_m0_arvalid;
//     assign m0_rready_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_rready  : tb_m0_rready;

//     assign m0_awaddr_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_awaddr  : tb_m0_awaddr;
//     assign m0_awprot_i  = (m0_chaos_en || !m0_chaos_idle) ? 3'b000        : tb_m0_awprot;
//     assign m0_awvalid_i = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_awvalid : tb_m0_awvalid;
//     assign m0_wdata_i   = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_wdata   : tb_m0_wdata;
//     assign m0_wstrb_i   = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_wstrb   : tb_m0_wstrb;
//     assign m0_wvalid_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_wvalid  : tb_m0_wvalid;
//     assign m0_bready_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_bready  : tb_m0_bready;

//     // Suite 8 Background Chaos FSM (continuously hammers SRAM, ROM, S2, and Unmapped)
//     typedef enum logic [2:0] {
//         CH_IDLE, CH_WR_ADDR, CH_WR_RESP, CH_RD_ADDR, CH_RD_RESP
//     } ch_state_t;

//     ch_state_t   ch_state;
//     logic [7:0]  ch_idx;
//     logic [2:0]  ch_op;
//     logic [31:0] ch_exp_data;
//     logic [1:0]  ch_exp_resp;
//     logic        ch_aw_done, ch_w_done;

//     assign m0_chaos_idle = (ch_state == CH_IDLE);

//     always_ff @(posedge clk_i or negedge rst_ni) begin
//         if (!rst_ni) begin
//             ch_state      <= CH_IDLE;
//             ch_idx        <= 8'd0;
//             ch_op         <= 3'd0;
//             ch_exp_data   <= 32'd0;
//             ch_exp_resp   <= AXI_OKAY;
//             ch_aw_done    <= 1'b0;
//             ch_w_done     <= 1'b0;
//             ch_m0_araddr  <= 32'd0;
//             ch_m0_arvalid <= 1'b0;
//             ch_m0_rready  <= 1'b0;
//             ch_m0_awaddr  <= 32'd0;
//             ch_m0_awvalid <= 1'b0;
//             ch_m0_wdata   <= 32'd0;
//             ch_m0_wstrb   <= 4'hF;
//             ch_m0_wvalid  <= 1'b0;
//             ch_m0_bready  <= 1'b0;
//             m0_chaos_txns <= 0;
//             m0_chaos_errs <= 0;
//         end else begin
//             case (ch_state)
//                 CH_IDLE: begin
//                     ch_m0_arvalid <= 1'b0;
//                     ch_m0_rready  <= 1'b0;
//                     ch_m0_awvalid <= 1'b0;
//                     ch_m0_wvalid  <= 1'b0;
//                     ch_m0_bready  <= 1'b0;
//                     if (m0_chaos_en) begin
//                         ch_aw_done <= 1'b0;
//                         ch_w_done  <= 1'b0;
//                         case (ch_op)
//                             3'd0: begin // Write SRAM chaos slot
//                                 ch_m0_awaddr  <= SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00};
//                                 ch_m0_wdata   <= 32'hC0A0_0000 ^ {ch_idx, ~ch_idx, ch_idx, 8'h5A};
//                                 ch_m0_wstrb   <= 4'hF;
//                                 ch_m0_awvalid <= 1'b1;
//                                 ch_m0_wvalid  <= 1'b1;
//                                 ch_exp_resp   <= AXI_OKAY;
//                                 ch_state      <= CH_WR_ADDR;
//                             end
//                             3'd1: begin // Read back SRAM chaos slot
//                                 ch_m0_araddr  <= SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00};
//                                 ch_m0_arvalid <= 1'b1;
//                                 ch_exp_data   <= 32'hC0A0_0000 ^ {ch_idx, ~ch_idx, ch_idx, 8'h5A};
//                                 ch_exp_resp   <= AXI_OKAY;
//                                 ch_state      <= CH_RD_ADDR;
//                             end
//                             3'd2: begin // Read Boot ROM magic0
//                                 ch_m0_araddr  <= ROM_MAGIC0_ADDR;
//                                 ch_m0_arvalid <= 1'b1;
//                                 ch_exp_data   <= 32'hCAFE_BABE;
//                                 ch_exp_resp   <= AXI_OKAY;
//                                 ch_state      <= CH_RD_ADDR;
//                             end
//                             3'd3: begin // Illegal Write to Boot ROM -> SLVERR
//                                 ch_m0_awaddr  <= ROM_MAGIC0_ADDR;
//                                 ch_m0_wdata   <= 32'hBAD0_0000;
//                                 ch_m0_wstrb   <= 4'hF;
//                                 ch_m0_awvalid <= 1'b1;
//                                 ch_m0_wvalid  <= 1'b1;
//                                 ch_exp_resp   <= AXI_SLVERR;
//                                 ch_state      <= CH_WR_ADDR;
//                             end
//                             3'd4: begin // Write S2 scratch2
//                                 ch_m0_awaddr  <= MMIO_SCRATCH2;
//                                 ch_m0_wdata   <= 32'h5200_0000 | {24'd0, ch_idx};
//                                 ch_m0_wstrb   <= 4'hF;
//                                 ch_m0_awvalid <= 1'b1;
//                                 ch_m0_wvalid  <= 1'b1;
//                                 ch_exp_resp   <= AXI_OKAY;
//                                 ch_state      <= CH_WR_ADDR;
//                             end
//                             3'd5: begin // Read back S2 scratch2
//                                 ch_m0_araddr  <= MMIO_SCRATCH2;
//                                 ch_m0_arvalid <= 1'b1;
//                                 ch_exp_data   <= 32'h5200_0000 | {24'd0, ch_idx};
//                                 ch_exp_resp   <= AXI_OKAY;
//                                 ch_state      <= CH_RD_ADDR;
//                             end
//                             default: begin // Unmapped read -> DECERR
//                                 ch_m0_araddr  <= 32'h9000_0000 | {22'd0, ch_idx, 2'b00};
//                                 ch_m0_arvalid <= 1'b1;
//                                 ch_exp_data   <= 32'h0000_0000;
//                                 ch_exp_resp   <= AXI_DECERR;
//                                 ch_state      <= CH_RD_ADDR;
//                             end
//                         endcase
//                     end
//                 end

//                 CH_WR_ADDR: begin
//                     logic aw_ok, w_ok;
//                     aw_ok = ch_aw_done || (ch_m0_awvalid && m0_awready_o);
//                     w_ok  = ch_w_done  || (ch_m0_wvalid  && m0_wready_o);
//                     if (ch_m0_awvalid && m0_awready_o) begin
//                         ch_m0_awvalid <= 1'b0;
//                         ch_aw_done    <= 1'b1;
//                     end
//                     if (ch_m0_wvalid && m0_wready_o) begin
//                         ch_m0_wvalid <= 1'b0;
//                         ch_w_done    <= 1'b1;
//                     end
//                     if (aw_ok && w_ok) begin
//                         ch_m0_bready <= 1'b1;
//                         ch_state     <= CH_WR_RESP;
//                     end
//                 end

//                 CH_WR_RESP: begin
//                     if (m0_bvalid_o && ch_m0_bready) begin
//                         ch_m0_bready  <= 1'b0;
//                         m0_chaos_txns <= m0_chaos_txns + 1;
//                         if (m0_bresp_o !== ch_exp_resp) begin
//                             m0_chaos_errs <= m0_chaos_errs + 1;
//                             $display("[CHAOS FAIL][cyc=%0d] M0 WR op=%0d bresp=%2b exp=%2b",
//                                      cycle_cnt, ch_op, m0_bresp_o, ch_exp_resp);
//                         end
//                         ch_op    <= (ch_op == 3'd6) ? 3'd0 : (ch_op + 3'd1);
//                         ch_state <= CH_IDLE;
//                     end
//                 end

//                 CH_RD_ADDR: begin
//                     if (ch_m0_arvalid && m0_arready_o) begin
//                         ch_m0_arvalid <= 1'b0;
//                         ch_m0_rready  <= 1'b1;
//                         ch_state      <= CH_RD_RESP;
//                     end
//                 end

//                 CH_RD_RESP: begin
//                     if (m0_rvalid_o && ch_m0_rready) begin
//                         ch_m0_rready  <= 1'b0;
//                         m0_chaos_txns <= m0_chaos_txns + 1;
//                         if (m0_rresp_o !== ch_exp_resp) begin
//                             m0_chaos_errs <= m0_chaos_errs + 1;
//                             $display("[CHAOS FAIL][cyc=%0d] M0 RD op=%0d rresp=%2b exp=%2b",
//                                      cycle_cnt, ch_op, m0_rresp_o, ch_exp_resp);
//                         end else if (ch_exp_resp == AXI_OKAY && m0_rdata_o !== ch_exp_data) begin
//                             m0_chaos_errs <= m0_chaos_errs + 1;
//                             $display("[CHAOS FAIL][cyc=%0d] M0 RD op=%0d rdata=0x%08h exp=0x%08h",
//                                      cycle_cnt, ch_op, m0_rdata_o, ch_exp_data);
//                         end
//                         if (ch_op == 3'd6) begin
//                             ch_op  <= 3'd0;
//                             ch_idx <= ch_idx + 8'd1;
//                         end else begin
//                             ch_op  <= ch_op + 3'd1;
//                         end
//                         ch_state <= CH_IDLE;
//                     end
//                 end

//                 default: ch_state <= CH_IDLE;
//             endcase
//         end
//     end

//     // =========================================================================
//     // Direct Master 0 AXI4-Lite Bus Functional Model Tasks
//     // =========================================================================
//     task automatic m0_idle();
//         tb_m0_araddr  = 32'd0;
//         tb_m0_arprot  = 3'd0;
//         tb_m0_arvalid = 1'b0;
//         tb_m0_rready  = 1'b0;
//         tb_m0_awaddr  = 32'd0;
//         tb_m0_awprot  = 3'd0;
//         tb_m0_awvalid = 1'b0;
//         tb_m0_wdata   = 32'd0;
//         tb_m0_wstrb   = 4'hF;
//         tb_m0_wvalid  = 1'b0;
//         tb_m0_bready  = 1'b0;
//     endtask

//     task automatic m0_write(
//         input  logic [31:0] addr,
//         input  logic [31:0] data,
//         input  logic [3:0]  strb,
//         input  int          aw_delay,
//         input  int          w_delay,
//         input  int          bready_delay,
//         output logic [1:0]  resp
//     );
//         logic aw_done, w_done;
//         int   wd;
//         aw_done = 1'b0;
//         w_done  = 1'b0;
//         wd      = 0;

//         @(negedge clk_i);
//         tb_m0_awaddr  = addr;
//         tb_m0_awprot  = 3'b000;
//         tb_m0_wdata   = data;
//         tb_m0_wstrb   = strb;
//         tb_m0_awvalid = (aw_delay == 0);
//         tb_m0_wvalid  = (w_delay  == 0);
//         tb_m0_bready  = 1'b0;

//         while (!(aw_done && w_done)) begin
//             @(posedge clk_i);
//             wd++;
//             if (wd > 500) begin
//                 $display("[TIMEOUT] m0_write AW/W hang at addr=0x%08h", addr);
//                 total_fail++;
//                 m0_idle();
//                 resp = 2'b11;
//                 return;
//             end
//             if (tb_m0_awvalid && m0_awready_o) aw_done = 1'b1;
//             if (tb_m0_wvalid  && m0_wready_o)  w_done  = 1'b1;

//             @(negedge clk_i);
//             if (aw_done) tb_m0_awvalid = 1'b0;
//             else if (aw_delay > 0) begin
//                 aw_delay--;
//                 if (aw_delay == 0) tb_m0_awvalid = 1'b1;
//             end

//             if (w_done) tb_m0_wvalid = 1'b0;
//             else if (w_delay > 0) begin
//                 w_delay--;
//                 if (w_delay == 0) tb_m0_wvalid = 1'b1;
//             end
//         end

//         repeat (bready_delay) @(posedge clk_i);
//         @(negedge clk_i);
//         tb_m0_bready = 1'b1;

//         wd = 0;
//         while (1) begin
//             @(posedge clk_i);
//             wd++;
//             if (wd > 500) begin
//                 $display("[TIMEOUT] m0_write BVALID hang at addr=0x%08h", addr);
//                 total_fail++;
//                 m0_idle();
//                 resp = 2'b11;
//                 return;
//             end
//             if (m0_bvalid_o && tb_m0_bready) begin
//                 resp = m0_bresp_o;
//                 break;
//             end
//         end
//         @(negedge clk_i);
//         tb_m0_bready = 1'b0;
//     endtask

//     task automatic m0_read(
//         input  logic [31:0] addr,
//         input  int          rready_delay,
//         output logic [31:0] data,
//         output logic [1:0]  resp
//     );
//         int wd;
//         wd = 0;

//         @(negedge clk_i);
//         tb_m0_araddr  = addr;
//         tb_m0_arprot  = 3'b000;
//         tb_m0_arvalid = 1'b1;
//         tb_m0_rready  = 1'b0;

//         while (1) begin
//             @(posedge clk_i);
//             wd++;
//             if (wd > 500) begin
//                 $display("[TIMEOUT] m0_read ARREADY hang at addr=0x%08h", addr);
//                 total_fail++;
//                 m0_idle();
//                 data = 32'hDEAD_DEAD;
//                 resp = 2'b11;
//                 return;
//             end
//             if (tb_m0_arvalid && m0_arready_o) break;
//         end
//         @(negedge clk_i);
//         tb_m0_arvalid = 1'b0;

//         repeat (rready_delay) @(posedge clk_i);
//         @(negedge clk_i);
//         tb_m0_rready = 1'b1;

//         wd = 0;
//         while (1) begin
//             @(posedge clk_i);
//             wd++;
//             if (wd > 500) begin
//                 $display("[TIMEOUT] m0_read RVALID hang at addr=0x%08h", addr);
//                 total_fail++;
//                 m0_idle();
//                 data = 32'hDEAD_DEAD;
//                 resp = 2'b11;
//                 return;
//             end
//             if (m0_rvalid_o && tb_m0_rready) begin
//                 data = m0_rdata_o;
//                 resp = m0_rresp_o;
//                 break;
//             end
//         end
//         @(negedge clk_i);
//         tb_m0_rready = 1'b0;
//     endtask

//     // =========================================================================
//     // Built-In RV32IM + Zicsr Assembler & Program Buffer
//     // =========================================================================
//     logic [31:0] prog_buf [0:2047];
//     int          pc_idx;

//     localparam logic [31:0] INSN_NOP   = 32'h0000_0013;
//     localparam logic [31:0] INSN_ECALL = 32'h0000_0073;
//     localparam logic [31:0] INSN_MRET  = 32'h3020_0073;

//     function automatic logic [31:0] rv_r(
//         input logic [6:0] f7, input logic [4:0] rs2, input logic [4:0] rs1,
//         input logic [2:0] f3, input logic [4:0] rd,  input logic [6:0] op
//     );
//         return {f7, rs2, rs1, f3, rd, op};
//     endfunction

//     function automatic logic [31:0] rv_i(
//         input int imm, input logic [4:0] rs1, input logic [2:0] f3,
//         input logic [4:0] rd, input logic [6:0] op
//     );
//         logic [11:0] imm12;
//         imm12 = imm[11:0];
//         return {imm12, rs1, f3, rd, op};
//     endfunction

//     function automatic logic [31:0] rv_s(
//         input int imm, input logic [4:0] rs2, input logic [4:0] rs1, input logic [2:0] f3
//     );
//         logic [11:0] imm12;
//         imm12 = imm[11:0];
//         return {imm12[11:5], rs2, rs1, f3, imm12[4:0], 7'b0100011};
//     endfunction

//     function automatic logic [31:0] rv_b(
//         input int imm, input logic [4:0] rs2, input logic [4:0] rs1, input logic [2:0] f3
//     );
//         logic [12:0] imm13;
//         imm13 = imm[12:0];
//         return {imm13[12], imm13[10:5], rs2, rs1, f3, imm13[4:1], imm13[11], 7'b1100011};
//     endfunction

//     function automatic logic [31:0] rv_u(
//         input logic [19:0] imm20, input logic [4:0] rd, input logic [6:0] op
//     );
//         return {imm20, rd, op};
//     endfunction

//     function automatic logic [31:0] rv_j(input int imm, input logic [4:0] rd);
//         logic [20:0] imm21;
//         imm21 = imm[20:0];
//         return {imm21[20], imm21[10:1], imm21[11], imm21[19:12], rd, 7'b1101111};
//     endfunction

//     function automatic logic [31:0] rv_csr(
//         input logic [11:0] csr, input logic [4:0] rs1_zimm,
//         input logic [2:0] f3, input logic [4:0] rd
//     );
//         return {csr, rs1_zimm, f3, rd, 7'b1110011};
//     endfunction

//     // Shorthand instruction constructors
//     function automatic logic [31:0] ADD  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SUB  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h20, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SLL  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b001, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SLT  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b010, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SLTU (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b011, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] XOR_ (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b100, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SRL  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SRA  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h20, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] OR_  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b110, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] AND_ (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b111, rd, 7'b0110011); endfunction

//     function automatic logic [31:0] MUL   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] MULH  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b001, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] MULHSU(input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b010, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] MULHU (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b011, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] DIV   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b100, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] DIVU  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] REM   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b110, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] REMU  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b111, rd, 7'b0110011); endfunction

//     function automatic logic [31:0] ADDI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] SLTI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b010, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] SLTIU (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b011, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] XORI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b100, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] ORI   (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b110, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] ANDI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b111, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] SLLI  (input logic [4:0] rd, rs1, input logic [4:0] sh); return {7'h00, sh, rs1, 3'b001, rd, 7'b0010011}; endfunction
//     function automatic logic [31:0] SRLI  (input logic [4:0] rd, rs1, input logic [4:0] sh); return {7'h00, sh, rs1, 3'b101, rd, 7'b0010011}; endfunction
//     function automatic logic [31:0] SRAI  (input logic [4:0] rd, rs1, input logic [4:0] sh); return {7'h20, sh, rs1, 3'b101, rd, 7'b0010011}; endfunction

//     function automatic logic [31:0] LB  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LH  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b001, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LW  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b010, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LBU (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b100, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LHU (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b101, rd, 7'b0000011); endfunction

//     function automatic logic [31:0] SB (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b000); endfunction
//     function automatic logic [31:0] SH (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b001); endfunction
//     function automatic logic [31:0] SW (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b010); endfunction

//     function automatic logic [31:0] LUI   (input logic [4:0] rd, input logic [19:0] imm20); return rv_u(imm20, rd, 7'b0110111); endfunction
//     function automatic logic [31:0] AUIPC (input logic [4:0] rd, input logic [19:0] imm20); return rv_u(imm20, rd, 7'b0010111); endfunction
//     function automatic logic [31:0] JAL   (input logic [4:0] rd, input int imm); return rv_j(imm, rd); endfunction
//     function automatic logic [31:0] JALR  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b1100111); endfunction

//     function automatic logic [31:0] CSRRW  (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b001, rd); endfunction
//     function automatic logic [31:0] CSRRS  (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b010, rd); endfunction
//     function automatic logic [31:0] CSRRC  (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b011, rd); endfunction
//     function automatic logic [31:0] CSRRWI (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b101, rd); endfunction
//     function automatic logic [31:0] CSRRSI (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b110, rd); endfunction
//     function automatic logic [31:0] CSRRCI (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b111, rd); endfunction

//     // Program builder helpers
//     task automatic prog_clear();
//         pc_idx = 0;
//     endtask

//     task automatic emit(input logic [31:0] insn);
//         prog_buf[pc_idx] = insn;
//         pc_idx++;
//     endtask

//     task automatic emit_li(input logic [4:0] rd, input logic [31:0] val);
//         logic [19:0] hi;
//         hi = val[31:12] + {19'd0, val[11]};
//         emit(LUI(rd, hi));
//         emit(ADDI(rd, rd, $signed({{20{val[11]}}, val[11:0]})));
//     endtask

//     // Push register rs to MMIO_CHECK_VAL (assumes x1 == MMIO_BASE)
//     task automatic emit_push(input logic [4:0] rs);
//         emit(SW(rs, 5'd1, 0));
//     endtask

//     // Finish suite (assumes x1 == MMIO_BASE), signal MMIO_DONE, park in infinite loop
//     task automatic emit_done(input logic [31:0] suite_id);
//         emit_li(5'd31, suite_id);
//         emit(SW(5'd31, 5'd1, 4));
//         emit(JAL(5'd0, 0)); // j .
//     endtask

//     task automatic patch_b(
//         input int branch_idx, input int target_idx,
//         input logic [4:0] rs2, input logic [4:0] rs1, input logic [2:0] f3
//     );
//         prog_buf[branch_idx] = rv_b((target_idx - branch_idx) * 4, rs2, rs1, f3);
//     endtask

//     task automatic patch_j(input int jal_idx, input int target_idx, input logic [4:0] rd);
//         prog_buf[jal_idx] = JAL(rd, (target_idx - jal_idx) * 4);
//     endtask

//     function automatic logic [31:0] sram_pc(input int idx);
//         return SRAM_BASE + (idx * 4);
//     endfunction

//     // =========================================================================
//     // SoC Reset, Download via M0, Run & Wait Helpers
//     // =========================================================================
//     task automatic soc_reset();
//         m0_chaos_en     = 1'b0;
//         s2_rand_wait_en = 1'b0;
//         m0_idle();
//         check_cnt       = 0;
//         rst_ni          = 1'b0;
//         repeat (6) @(posedge clk_i);
//         @(negedge clk_i);
//         rst_ni          = 1'b1;
//         repeat (4) @(posedge clk_i);
//     endtask

//     task automatic download_and_run(
//         input string       suite_name,
//         input logic [31:0] suite_id,
//         input int          max_cycles,
//         input logic        enable_chaos,
//         input logic        enable_rand_s2
//     );
//         logic [1:0] resp;
//         int         waited;

//         soc_reset();
//         s2_rand_wait_en = enable_rand_s2;

//         // Clear GO flag first (safety across resets), then stream program into SRAM via M0
//         m0_write(SRAM_GO_ADDR, 32'd0, 4'hF, 0, 0, 0, resp);
//         expect_resp({suite_name, " clear GO"}, resp, AXI_OKAY);

//         for (int i = 0; i < pc_idx; i++) begin
//             m0_write(SRAM_BASE + (i * 4), prog_buf[i], 4'hF, 0, 0, 0, resp);
//             if (resp !== AXI_OKAY) begin
//                 total_fail++;
//                 $display("[FAIL] %s M0 download error at word %0d resp=%2b", suite_name, i, resp);
//             end
//         end

//         // Release CPU from Boot ROM poll loop!
//         m0_write(SRAM_GO_ADDR, 32'hC0DE_0001, 4'hF, 0, 0, 0, resp);
//         expect_resp({suite_name, " write GO"}, resp, AXI_OKAY);

//         if (enable_chaos) begin
//             @(negedge clk_i);
//             m0_chaos_en = 1'b1;
//         end

//         waited = 0;
//         while (!suite_done_flag && waited < max_cycles) begin
//             @(posedge clk_i);
//             waited++;
//         end

//         if (enable_chaos) begin
//             @(negedge clk_i);
//             m0_chaos_en = 1'b0;
//             while (!m0_chaos_idle) @(posedge clk_i);
//         end

//         if (!suite_done_flag) begin
//             total_fail++;
//             $display("[TIMEOUT] %s hung after %0d cycles! (check_cnt=%0d)",
//                      suite_name, max_cycles, check_cnt);
//         end else begin
//             expect_eq({suite_name, " DONE id"}, suite_done_val, suite_id);
//             $display("  -> %s finished in %0d cycles (%0d checkpoints)", suite_name, waited, check_cnt);
//         end
//     endtask

//     // =========================================================================
//     // SUITE 1: Direct M0 AXI4-Lite Interconnect & Slave Torture
//     // =========================================================================
//     task automatic run_suite_1();
//         logic [31:0] rdata;
//         logic [1:0]  resp;
//         $display("\n=== SUITE 1: M0 AXI4-Lite Interconnect, ROM, SRAM & S2 Torture ===");
//         soc_reset();

//         // 1A. Boot ROM valid reads
//         m0_read(ROM_MAGIC0_ADDR, 0, rdata, resp);
//         expect_resp("S1 ROM magic0 resp", resp, AXI_OKAY);
//         expect_eq  ("S1 ROM magic0 data", rdata, 32'hCAFE_BABE);

//         m0_read(ROM_MAGIC1_ADDR, 3, rdata, resp); // Delayed RREADY
//         expect_resp("S1 ROM magic1 resp", resp, AXI_OKAY);
//         expect_eq  ("S1 ROM magic1 data", rdata, 32'h1234_5678);

//         // 1B. Boot ROM illegal write -> SLVERR & contents intact
//         m0_write(ROM_MAGIC0_ADDR, 32'hBAD0_BEEF, 4'hF, 0, 0, 2, resp);
//         expect_resp("S1 ROM write SLVERR", resp, AXI_SLVERR);
//         m0_read(ROM_MAGIC0_ADDR, 0, rdata, resp);
//         expect_eq  ("S1 ROM intact", rdata, 32'hCAFE_BABE);

//         // 1C. Unmapped reads & writes -> DECERR
//         m0_read(32'h8000_0000, 0, rdata, resp); expect_resp("S1 Unmap RD 0x8000_0000", resp, AXI_DECERR);
//         m0_read(32'h1000_0000, 2, rdata, resp); expect_resp("S1 Unmap RD 0x1000_0000", resp, AXI_DECERR);
//         m0_read(32'h3000_0000, 0, rdata, resp); expect_resp("S1 Unmap RD 0x3000_0000", resp, AXI_DECERR);
//         m0_write(32'h8000_0000, 32'h1111_2222, 4'hF, 0, 2, 1, resp); expect_resp("S1 Unmap WR AW-first", resp, AXI_DECERR);
//         m0_write(32'h1000_0004, 32'h3333_4444, 4'hF, 2, 0, 0, resp); expect_resp("S1 Unmap WR W-first",  resp, AXI_DECERR);

//         // 1D. SRAM byte-strobe & boundary torture
//         m0_write(SRAM_DATA, 32'h1122_3344, 4'b1111, 0, 0, 0, resp); expect_resp("S1 SRAM WR all", resp, AXI_OKAY);
//         m0_write(SRAM_DATA, 32'hAAAA_AA55, 4'b0001, 0, 2, 0, resp); // byte 0 -> 55
//         m0_write(SRAM_DATA, 32'hBBBB_66BB, 4'b0010, 2, 0, 1, resp); // byte 1 -> 66
//         m0_write(SRAM_DATA, 32'hCC77_CCCC, 4'b0100, 0, 0, 0, resp); // byte 2 -> 77
//         m0_write(SRAM_DATA, 32'h88DD_DDDD, 4'b1000, 1, 0, 0, resp); // byte 3 -> 88
//         m0_read (SRAM_DATA, 0, rdata, resp);
//         expect_eq("S1 SRAM single-byte strobes", rdata, 32'h8877_6655);

//         m0_write(SRAM_DATA, 32'hFFFF_1234, 4'b0011, 0, 0, 0, resp); // low half
//         m0_write(SRAM_DATA, 32'hABCD_0000, 4'b1100, 0, 0, 0, resp); // high half
//         m0_write(SRAM_DATA, 32'hDEAD_BEEF, 4'b0000, 0, 0, 0, resp); // zero strobe -> no-op
//         m0_read (SRAM_DATA, 0, rdata, resp);
//         expect_eq("S1 SRAM half + zero strobes", rdata, 32'hABCD_1234);

//         // Top word of 64 KB SRAM (0x2000_FFFC)
//         m0_write(32'h2000_FFFC, 32'h5A5A_F00D, 4'hF, 0, 0, 0, resp); expect_resp("S1 SRAM top WR", resp, AXI_OKAY);
//         m0_read (32'h2000_FFFC, 1, rdata, resp);
//         expect_eq("S1 SRAM top RD", rdata, 32'h5A5A_F00D);

//         // 1E. Slave 2 with random wait-states + split AW/W + SLVERR
//         s2_rand_wait_en = 1'b1;
//         m0_write(MMIO_SCRATCH, 32'h1357_2468, 4'hF, 0, 3, 2, resp); expect_resp("S1 S2 WR AW-first", resp, AXI_OKAY);
//         m0_write(MMIO_SCRATCH, 32'h00FF_0000, 4'b0100, 3, 0, 1, resp);
//         m0_read (MMIO_SCRATCH, 2, rdata, resp);
//         expect_eq("S1 S2 scratchpad + wait-states", rdata, 32'h13FF_2468);

//         m0_write(MMIO_SLVERR, 32'h1234_5678, 4'hF, 0, 0, 0, resp); expect_resp("S1 S2 WR SLVERR", resp, AXI_SLVERR);
//         m0_read (MMIO_SLVERR, 0, rdata, resp);                     expect_resp("S1 S2 RD SLVERR", resp, AXI_SLVERR);
//         s2_rand_wait_en = 1'b0;
//     endtask

//     // =========================================================================
//     // SUITE 2: Full RV32I ISA Torture
//     // =========================================================================
//     task automatic run_suite_2();
//         int auipc_idx;
//         int b_idx[12];
//         int j_skip, j_sub, j_ret_target;
//         $display("\n=== SUITE 2: Full RV32I ISA Torture ===");
//         prog_clear();

//         emit_li(5'd1, MMIO_BASE);
//         emit_li(5'd2, SRAM_DATA);

//         // 0: x0 immutability
//         emit(ADDI(5'd0, 5'd0, 123));
//         emit(LUI (5'd0, 20'hABCDE));
//         emit_push(5'd0); // [0] = 0

//         // 1..11: Edge-case ALU ops
//         emit_li(5'd3, 32'h7FFF_FFFF);
//         emit_li(5'd4, 32'h0000_0001);
//         emit(ADD(5'd5, 5'd3, 5'd4)); emit_push(5'd5); // [1] = 0x8000_0000
//         emit(SUB(5'd6, 5'd5, 5'd4)); emit_push(5'd6); // [2] = 0x7FFF_FFFF

//         emit_li(5'd7, 32'd31);
//         emit(SLL(5'd8, 5'd4, 5'd7)); emit_push(5'd8); // [3] = 0x8000_0000
//         emit(SRL(5'd9, 5'd8, 5'd7)); emit_push(5'd9); // [4] = 0x0000_0001
//         emit(SRA(5'd10, 5'd8, 5'd7)); emit_push(5'd10); // [5] = 0xFFFF_FFFF
//         emit(SRAI(5'd11, 5'd8, 5'd4)); emit_push(5'd11); // [6] = 0xF800_0000

//         emit(SLT (5'd12, 5'd8, 5'd3)); emit_push(5'd12); // [7] = 1
//         emit(SLTU(5'd13, 5'd8, 5'd3)); emit_push(5'd13); // [8] = 0

//         emit_li(5'd14, 32'hA5A5_5A5A);
//         emit_li(5'd15, 32'hFFFF_00FF);
//         emit(XOR_(5'd16, 5'd14, 5'd15)); emit_push(5'd16); // [9] = 0x5A5A_5AA5

//         emit_li(5'd14, 32'h1234_0000);
//         emit_li(5'd15, 32'h0000_5678);
//         emit(OR_(5'd16, 5'd14, 5'd15)); emit_push(5'd16); // [10] = 0x1234_5678

//         emit_li(5'd14, 32'hF0F0_AA55);
//         emit_li(5'd15, 32'h0FF0_55AA);
//         emit(AND_(5'd16, 5'd14, 5'd15)); emit_push(5'd16); // [11] = 0x00F0_0000

//         // 12: SLTI / SLTIU
//         emit(ADDI(5'd14, 5'd0, -5));
//         emit(SLTI (5'd15, 5'd14, 0)); // 1
//         emit(SLTIU(5'd16, 5'd14, 1)); // 0
//         emit(SLLI (5'd15, 5'd15, 5'd4));
//         emit(OR_  (5'd15, 5'd15, 5'd16));
//         emit_push(5'd15); // [12] = 0x0000_0010

//         // 13: AUIPC exact PC check
//         auipc_idx = pc_idx;
//         emit(AUIPC(5'd17, 20'd0));
//         emit_push(5'd17); // [13] = sram_pc(auipc_idx)

//         // 14: All 6 branches (taken & not-taken) -> 12-bit mask 0x0FFF in x20
//         emit(ADDI(5'd20, 5'd0, 0));
//         emit_li(5'd21, 32'h8000_0000); // signed MIN, unsigned BIG
//         emit_li(5'd22, 32'h7FFF_FFFF); // signed MAX, unsigned SMALL

//         // BEQ taken (bit 0)
//         b_idx[0] = pc_idx; emit(INSN_NOP);
//         emit(ADDI(5'd20, 5'd20, -1)); // skipped
//         patch_b(b_idx[0], pc_idx, 5'd21, 5'd21, 3'b000);
//         emit(ORI(5'd20, 5'd20, 12'h001));

//         // BEQ not-taken (bit 1)
//         b_idx[1] = pc_idx; emit(INSN_NOP);
//         emit(ORI(5'd20, 5'd20, 12'h002));
//         patch_b(b_idx[1], pc_idx, 5'd22, 5'd21, 3'b000);

//         // BNE taken (bit 2)
//         b_idx[2] = pc_idx; emit(INSN_NOP);
//         emit(ADDI(5'd20, 5'd20, -1));
//         patch_b(b_idx[2], pc_idx, 5'd22, 5'd21, 3'b001);
//         emit(ORI(5'd20, 5'd20, 12'h004));

//         // BNE not-taken (bit 3)
//         b_idx[3] = pc_idx; emit(INSN_NOP);
//         emit(ORI(5'd20, 5'd20, 12'h008));
//         patch_b(b_idx[3], pc_idx, 5'd21, 5'd21, 3'b001);

//         // BLT taken: 0x80000000 < 0x7FFFFFFF (bit 4)
//         b_idx[4] = pc_idx; emit(INSN_NOP);
//         emit(ADDI(5'd20, 5'd20, -1));
//         patch_b(b_idx[4], pc_idx, 5'd22, 5'd21, 3'b100);
//         emit(ORI(5'd20, 5'd20, 12'h010));

//         // BLT not-taken: 0x7FFFFFFF < 0x80000000 (bit 5)
//         b_idx[5] = pc_idx; emit(INSN_NOP);
//         emit(ORI(5'd20, 5'd20, 12'h020));
//         patch_b(b_idx[5], pc_idx, 5'd21, 5'd22, 3'b100);

//         // BGE taken: 0x7FFFFFFF >= 0x80000000 (bit 6)
//         b_idx[6] = pc_idx; emit(INSN_NOP);
//         emit(ADDI(5'd20, 5'd20, -1));
//         patch_b(b_idx[6], pc_idx, 5'd21, 5'd22, 3'b101);
//         emit(ORI(5'd20, 5'd20, 12'h040));

//         // BGE not-taken: 0x80000000 >= 0x7FFFFFFF (bit 7)
//         b_idx[7] = pc_idx; emit(INSN_NOP);
//         emit(ORI(5'd20, 5'd20, 12'h080));
//         patch_b(b_idx[7], pc_idx, 5'd22, 5'd21, 3'b101);

//         // BLTU taken: 0x7FFFFFFF < 0x80000000 (bit 8)
//         b_idx[8] = pc_idx; emit(INSN_NOP);
//         emit(ADDI(5'd20, 5'd20, -1));
//         patch_b(b_idx[8], pc_idx, 5'd21, 5'd22, 3'b110);
//         emit(ORI(5'd20, 5'd20, 12'h100));

//         // BLTU not-taken: 0x80000000 < 0x7FFFFFFF (bit 9)
//         b_idx[9] = pc_idx; emit(INSN_NOP);
//         emit(ORI(5'd20, 5'd20, 12'h200));
//         patch_b(b_idx[9], pc_idx, 5'd22, 5'd21, 3'b110);

//         // BGEU taken: 0x80000000 >= 0x7FFFFFFF (bit 10)
//         b_idx[10] = pc_idx; emit(INSN_NOP);
//         emit(ADDI(5'd20, 5'd20, -1));
//         patch_b(b_idx[10], pc_idx, 5'd22, 5'd21, 3'b111);
//         emit(ORI(5'd20, 5'd20, 12'h400));

//         // BGEU not-taken: 0x7FFFFFFF >= 0x80000000 (bit 11)
//         b_idx[11] = pc_idx; emit(INSN_NOP);
//         emit(ADDI(5'd25, 5'd0, 1));
//         emit(SLLI(5'd25, 5'd25, 5'd11));
//         emit(OR_ (5'd20, 5'd20, 5'd25));
//         patch_b(b_idx[11], pc_idx, 5'd21, 5'd22, 3'b111);

//         emit_push(5'd20); // [14] = 0x0000_0FFF

//         // 15: JAL + JALR (odd target LSB cleared!)
//         j_skip = pc_idx; emit(INSN_NOP); // JAL x23, j_sub
//         j_ret_target = pc_idx;
//         emit_push(5'd24); // [15] = 0xCAFE_0042

//         // Jump over subroutine
//         j_sub = pc_idx; emit(INSN_NOP);
//         // Subroutine starts here:
//         patch_j(j_skip, pc_idx, 5'd23);
//         emit_li(5'd24, 32'hCAFE_0042);
//         emit(ORI(5'd23, 5'd23, 1));      // set bit 0 -> JALR must clear LSB!
//         emit(JALR(5'd0, 5'd23, 0));      // return to j_ret_target
//         patch_j(j_sub, pc_idx, 5'd0);

//         // 16..27: All Loads & Stores at all byte/half offsets
//         emit_li(5'd5, 32'h89AB_CDEF);
//         emit(SW(5'd5, 5'd2, 0));
//         emit(LB (5'd6, 5'd2, 0)); emit_push(5'd6); // [16] = 0xFFFF_FFEF
//         emit(LB (5'd6, 5'd2, 1)); emit_push(5'd6); // [17] = 0xFFFF_FFCD
//         emit(LB (5'd6, 5'd2, 2)); emit_push(5'd6); // [18] = 0xFFFF_FFAB
//         emit(LB (5'd6, 5'd2, 3)); emit_push(5'd6); // [19] = 0xFFFF_FF89
//         emit(LBU(5'd6, 5'd2, 0)); emit_push(5'd6); // [20] = 0x0000_00EF
//         emit(LBU(5'd6, 5'd2, 1)); emit_push(5'd6); // [21] = 0x0000_00CD
//         emit(LBU(5'd6, 5'd2, 2)); emit_push(5'd6); // [22] = 0x0000_00AB
//         emit(LBU(5'd6, 5'd2, 3)); emit_push(5'd6); // [23] = 0x0000_0089
//         emit(LH (5'd6, 5'd2, 0)); emit_push(5'd6); // [24] = 0xFFFF_CDEF
//         emit(LH (5'd6, 5'd2, 2)); emit_push(5'd6); // [25] = 0xFFFF_89AB
//         emit(LHU(5'd6, 5'd2, 0)); emit_push(5'd6); // [26] = 0x0000_CDEF
//         emit(LHU(5'd6, 5'd2, 2)); emit_push(5'd6); // [27] = 0x0000_89AB

//         // 28: Partial SB / SH overwrites
//         emit(ADDI(5'd7, 5'd0, 32'h42)); emit(SB(5'd7, 5'd2, 1));
//         emit(ADDI(5'd7, 5'd0, 32'h12)); emit(SB(5'd7, 5'd2, 3));
//         emit_li  (5'd7, 32'h0000_7654); emit(SH(5'd7, 5'd2, 0));
//         emit(LW  (5'd6, 5'd2, 0)); emit_push(5'd6); // [28] = 0x12AB_7654

//         // 29: DBus read from Boot ROM while IBus runs in SRAM
//         emit_li(5'd8, ROM_MAGIC0_ADDR);
//         emit(LW(5'd9, 5'd8, 0)); emit_push(5'd9); // [29] = 0xCAFE_BABE

//         // 30: DBus read/write to S2 scratchpad
//         emit_li(5'd10, 32'h55AA_1234);
//         emit(SW(5'd10, 5'd1, 8));
//         emit(LW(5'd11, 5'd1, 8)); emit_push(5'd11); // [30] = 0x55AA_1234

//         emit_done(32'd2);
//         download_and_run("Suite 2 (RV32I)", 32'd2, 4000, 1'b0, 1'b0);

//         expect_eq("S2[0] x0 zero",         check_log[0],  32'h0000_0000);
//         expect_eq("S2[1] ADD overflow",    check_log[1],  32'h8000_0000);
//         expect_eq("S2[2] SUB underflow",   check_log[2],  32'h7FFF_FFFF);
//         expect_eq("S2[3] SLL 31",          check_log[3],  32'h8000_0000);
//         expect_eq("S2[4] SRL 31",          check_log[4],  32'h0000_0001);
//         expect_eq("S2[5] SRA 31",          check_log[5],  32'hFFFF_FFFF);
//         expect_eq("S2[6] SRAI 4",          check_log[6],  32'hF800_0000);
//         expect_eq("S2[7] SLT signed",      check_log[7],  32'h0000_0001);
//         expect_eq("S2[8] SLTU unsigned",   check_log[8],  32'h0000_0000);
//         expect_eq("S2[9] XOR",             check_log[9],  32'h5A5A_5AA5);
//         expect_eq("S2[10] OR",             check_log[10], 32'h1234_5678);
//         expect_eq("S2[11] AND",            check_log[11], 32'h00F0_0000);
//         expect_eq("S2[12] SLTI/SLTIU",     check_log[12], 32'h0000_0010);
//         expect_eq("S2[13] AUIPC PC",       check_log[13], sram_pc(auipc_idx));
//         expect_eq("S2[14] 6 Branches x2",  check_log[14], 32'h0000_0FFF);
//         expect_eq("S2[15] JAL/JALR odd",   check_log[15], 32'hCAFE_0042);
//         expect_eq("S2[16] LB +0",          check_log[16], 32'hFFFF_FFEF);
//         expect_eq("S2[17] LB +1",          check_log[17], 32'hFFFF_FFCD);
//         expect_eq("S2[18] LB +2",          check_log[18], 32'hFFFF_FFAB);
//         expect_eq("S2[19] LB +3",          check_log[19], 32'hFFFF_FF89);
//         expect_eq("S2[20] LBU +0",         check_log[20], 32'h0000_00EF);
//         expect_eq("S2[21] LBU +1",         check_log[21], 32'h0000_00CD);
//         expect_eq("S2[22] LBU +2",         check_log[22], 32'h0000_00AB);
//         expect_eq("S2[23] LBU +3",         check_log[23], 32'h0000_0089);
//         expect_eq("S2[24] LH +0",          check_log[24], 32'hFFFF_CDEF);
//         expect_eq("S2[25] LH +2",          check_log[25], 32'hFFFF_89AB);
//         expect_eq("S2[26] LHU +0",         check_log[26], 32'h0000_CDEF);
//         expect_eq("S2[27] LHU +2",         check_log[27], 32'h0000_89AB);
//         expect_eq("S2[28] SB/SH overwrite",check_log[28], 32'h12AB_7654);
//         expect_eq("S2[29] DBus BootROM",   check_log[29], 32'hCAFE_BABE);
//         expect_eq("S2[30] DBus S2 MMIO",   check_log[30], 32'h55AA_1234);
//         // Suppress unused-variable warning
//         if (j_ret_target < 0) $display("unreachable");
//     endtask

//     // =========================================================================
//     // SUITE 3: Full RV32M (MDU) Corner-Case & Back-to-Back Stall Torture
//     // =========================================================================
//     task automatic run_suite_3();
//         $display("\n=== SUITE 3: Full RV32M (MDU) Multi-Cycle & Edge-Case Torture ===");
//         prog_clear();

//         emit_li(5'd1, MMIO_BASE);

//         emit_li(5'd3, 32'hFFFF_FFF9); // -7
//         emit_li(5'd4, 32'd3);         // +3
//         emit_li(5'd5, 32'hFFFF_FFFF); // -1 / UINT_MAX
//         emit(MUL   (5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [0] = 0xFFFF_FFEB
//         emit(MULH  (5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [1] = 0xFFFF_FFFF
//         emit(MULHSU(5'd6, 5'd3, 5'd5)); emit_push(5'd6); // [2] = 0xFFFF_FFF9
//         emit(MULHU (5'd6, 5'd3, 5'd5)); emit_push(5'd6); // [3] = 0xFFFF_FFF8

//         emit_li(5'd3, 32'h1234_5678);
//         emit_li(5'd4, 32'h0001_0001);
//         emit(MUL (5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [4] = 0x68AC_5678
//         emit(MULH(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [5] = 0x0000_1234

//         // Signed division / remainder across all sign quadrants
//         emit_li(5'd3, 32'hFFFF_FFE7); // -25
//         emit_li(5'd4, 32'd4);         // +4
//         emit(DIV(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [6] = -6
//         emit(REM(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [7] = -1

//         emit_li(5'd3, 32'd25);        // +25
//         emit_li(5'd4, 32'hFFFF_FFFC); // -4
//         emit(DIV(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [8] = -6
//         emit(REM(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [9] = +1

//         emit_li(5'd3, 32'hFFFF_FFE7); // -25
//         emit_li(5'd4, 32'hFFFF_FFFC); // -4
//         emit(DIV(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [10] = +6
//         emit(REM(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [11] = -1

//         // Unsigned division / remainder
//         emit_li(5'd3, 32'hFFFF_FFFF);
//         emit_li(5'd4, 32'd10);
//         emit(DIVU(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [12] = 0x1999_9999
//         emit(REMU(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [13] = 5

//         // RISC-V Spec: Division by zero
//         emit_li(5'd3, 32'h1234_5678);
//         emit(DIV (5'd6, 5'd3, 5'd0)); emit_push(5'd6); // [14] = 0xFFFF_FFFF
//         emit(REM (5'd6, 5'd3, 5'd0)); emit_push(5'd6); // [15] = 0x1234_5678
//         emit(DIVU(5'd6, 5'd3, 5'd0)); emit_push(5'd6); // [16] = 0xFFFF_FFFF
//         emit(REMU(5'd6, 5'd3, 5'd0)); emit_push(5'd6); // [17] = 0x1234_5678

//         // RISC-V Spec: Signed overflow INT_MIN / -1
//         emit_li(5'd3, 32'h8000_0000);
//         emit_li(5'd4, 32'hFFFF_FFFF);
//         emit(DIV(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [18] = 0x8000_0000
//         emit(REM(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [19] = 0x0000_0000

//         // Back-to-back MDU dependency chain (zero NOPs!)
//         emit_li(5'd10, 32'd1000);
//         emit_li(5'd11, 32'd7);
//         emit_li(5'd12, 32'd13);
//         emit(MUL(5'd13, 5'd10, 5'd11)); // 7000
//         emit(DIV(5'd14, 5'd13, 5'd12)); // 538
//         emit(REM(5'd15, 5'd13, 5'd12)); // 6
//         emit(ADD(5'd16, 5'd14, 5'd15)); // 544 = 0x220
//         emit_push(5'd16);               // [20] = 0x0000_0220

//         emit_done(32'd3);
//         download_and_run("Suite 3 (RV32M)", 32'd3, 8000, 1'b0, 1'b0);

//         expect_eq("S3[0] MUL -7*3",         check_log[0],  32'hFFFF_FFEB);
//         expect_eq("S3[1] MULH -7*3",        check_log[1],  32'hFFFF_FFFF);
//         expect_eq("S3[2] MULHSU -7*MAX",    check_log[2],  32'hFFFF_FFF9);
//         expect_eq("S3[3] MULHU",            check_log[3],  32'hFFFF_FFF8);
//         expect_eq("S3[4] MUL big",          check_log[4],  32'h68AC_5678);
//         expect_eq("S3[5] MULH big",         check_log[5],  32'h0000_1234);
//         expect_eq("S3[6] DIV -25/4",        check_log[6],  32'hFFFF_FFFA);
//         expect_eq("S3[7] REM -25/4",        check_log[7],  32'hFFFF_FFFF);
//         expect_eq("S3[8] DIV 25/-4",        check_log[8],  32'hFFFF_FFFA);
//         expect_eq("S3[9] REM 25/-4",        check_log[9],  32'h0000_0001);
//         expect_eq("S3[10] DIV -25/-4",      check_log[10], 32'h0000_0006);
//         expect_eq("S3[11] REM -25/-4",      check_log[11], 32'hFFFF_FFFF);
//         expect_eq("S3[12] DIVU MAX/10",     check_log[12], 32'h1999_9999);
//         expect_eq("S3[13] REMU MAX/10",     check_log[13], 32'h0000_0005);
//         expect_eq("S3[14] DIV /0",          check_log[14], 32'hFFFF_FFFF);
//         expect_eq("S3[15] REM /0",          check_log[15], 32'h1234_5678);
//         expect_eq("S3[16] DIVU /0",         check_log[16], 32'hFFFF_FFFF);
//         expect_eq("S3[17] REMU /0",         check_log[17], 32'h1234_5678);
//         expect_eq("S3[18] DIV INT_MIN/-1",  check_log[18], 32'h8000_0000);
//         expect_eq("S3[19] REM INT_MIN/-1",  check_log[19], 32'h0000_0000);
//         expect_eq("S3[20] MDU back-to-back",check_log[20], 32'h0000_0220);
//     endtask

//     // =========================================================================
//     // SUITE 4: Pipeline Hazards, Forwarding, EX-Branch vs ID-JAL & Self-Mod Code
//     // =========================================================================
//     task automatic run_suite_4();
//         int b_lu, j_over_sub, sub_pc_idx, patch_li_hi, patch_li_lo;
//         int b_coll, j_wrong, b_coll_tgt, j_over_wrong;
//         $display("\n=== SUITE 4: Pipeline Hazards, Forwarding & Control-Conflict Torture ===");
//         prog_clear();

//         emit_li(5'd1, MMIO_BASE);
//         emit_li(5'd2, SRAM_DATA);

//         // 0: EX->EX, MEM->EX, WB->EX + double-hazard chain
//         emit(ADDI(5'd5, 5'd0, 10));
//         emit(ADDI(5'd5, 5'd5, 20)); // 30
//         emit(ADDI(5'd5, 5'd5, 5));  // 35 (double hazard: 30 in MEM, 10 in WB)
//         emit(ADD (5'd6, 5'd5, 5'd5)); // 70
//         emit_push(5'd6); // [0] = 70 (0x46)

//         // 1: Load-use -> ALU, Load-use -> SW, Load-use -> BEQ
//         emit_li(5'd7, 32'h1234_0005);
//         emit(SW  (5'd7, 5'd2, 0));
//         emit(LW  (5'd8, 5'd2, 0));
//         emit(ADDI(5'd9, 5'd8, 1));   // load-use ALU -> 0x1234_0006
//         emit(LW  (5'd10, 5'd2, 0));
//         emit(SW  (5'd10, 5'd2, 4));  // load-use SW data
//         emit(LW  (5'd11, 5'd2, 4));
//         b_lu = pc_idx; emit(INSN_NOP); // load-use BEQ x11, x10 -> taken!
//         emit_li(5'd9, 32'h0BAD_0001);
//         patch_b(b_lu, pc_idx, 5'd10, 5'd11, 3'b000);
//         emit_push(5'd9); // [1] = 0x1234_0006

//         // 2: LW -> JALR (2-cycle ID RAW stall + WB->ID bypass) & ADDI -> JALR (1-cycle + MEM->ID)
//         patch_li_hi = pc_idx; emit(INSN_NOP); // LUI x12, sub_addr_hi
//         patch_li_lo = pc_idx; emit(INSN_NOP); // ADDI x12, x12, sub_addr_lo
//         emit(SW  (5'd12, 5'd2, 8));
//         emit(LW  (5'd13, 5'd2, 8));
//         emit(JALR(5'd14, 5'd13, 0)); // IMMEDIATELY after LW!
//         emit_push(5'd15);            // [2] = 0x7777_0001
//         j_over_sub = pc_idx; emit(INSN_NOP);

//         sub_pc_idx = pc_idx;
//         emit_li(5'd15, 32'h7777_0001);
//         emit(ADDI(5'd16, 5'd14, 0)); // EX producer -> JALR immediately next!
//         emit(JALR(5'd0,  5'd16, 0));
//         patch_j(j_over_sub, pc_idx, 5'd0);

//         // Patch sub address into the LUI/ADDI above
//         begin
//             logic [31:0] sub_addr;
//             logic [19:0] hi;
//             sub_addr = sram_pc(sub_pc_idx);
//             hi       = sub_addr[31:12] + {19'd0, sub_addr[11]};
//             prog_buf[patch_li_hi] = LUI (5'd12, hi);
//             prog_buf[patch_li_lo] = ADDI(5'd12, 5'd12, $signed({{20{sub_addr[11]}}, sub_addr[11:0]}));
//         end

//         // 3: Older EX Taken Branch vs Younger ID JAL + Wrong-Path SW Collision
//         emit_li(5'd17, 32'hAAAA_5555);
//         emit(SW(5'd17, 5'd2, 12));
//         emit_li(5'd18, 32'h1111_1111); // Must NOT be overwritten by wrong-path JAL!
//         emit_li(5'd19, 32'hDEAD_BEEF);

//         b_coll = pc_idx; emit(INSN_NOP);  // BEQ x0, x0, b_coll_tgt
//         j_wrong = pc_idx; emit(INSN_NOP); // Wrong-path JAL x18, wrong_lbl (in ID when BEQ in EX!)
//         emit(SW(5'd19, 5'd2, 12));        // Wrong-path SW (must be flushed!)

//         j_over_wrong = pc_idx; emit(INSN_NOP);
//         // wrong_lbl: if wrong-path JAL won, corrupt x18
//         patch_j(j_wrong, pc_idx, 5'd18);
//         emit_li(5'd18, 32'hBAD0_BAD0);

//         b_coll_tgt = pc_idx;
//         patch_b(b_coll, b_coll_tgt, 5'd0, 5'd0, 3'b000);
//         patch_j(j_over_wrong, b_coll_tgt, 5'd0);
//         emit(LW  (5'd20, 5'd2, 12));
//         emit(XOR_(5'd21, 5'd18, 5'd20)); // 0x1111_1111 ^ 0xAAAA_5555 = 0xBBBB_4444
//         emit_push(5'd21); // [3] = 0xBBBB_4444

//         // 4: Self-Modifying Code written into SRAM (0x2000_2000) & executed via JALR
//         emit_li(5'd24, SRAM_CODE2);
//         emit_li(5'd26, ADDI(5'd22, 5'd0, 32'h55A));
//         emit(SW(5'd26, 5'd24, 0));
//         emit_li(5'd26, JALR(5'd0, 5'd25, 0));
//         emit(SW(5'd26, 5'd24, 4));
//         emit(JALR(5'd25, 5'd24, 0)); // Call freshly written code in SRAM!
//         emit_push(5'd22); // [4] = 0x0000_055A

//         emit_done(32'd4);
//         download_and_run("Suite 4 (Hazards)", 32'd4, 5000, 1'b0, 1'b0);

//         expect_eq("S4[0] Double forwarding",     check_log[0], 32'h0000_0046);
//         expect_eq("S4[1] Load-use ALU/SW/BEQ",   check_log[1], 32'h1234_0006);
//         expect_eq("S4[2] LW/EX -> JALR stalls",  check_log[2], 32'h7777_0001);
//         expect_eq("S4[3] EX-Branch beats ID-JAL",check_log[3], 32'hBBBB_4444);
//         expect_eq("S4[4] Self-modifying SRAM",   check_log[4], 32'h0000_055A);
//     endtask

//     // =========================================================================
//     // SUITE 5: Zicsr Operations, Masking, EX->CSR Forwarding & CSR->JALR Stalls
//     // =========================================================================
//     task automatic run_suite_5();
//         int j_skip, tgt_idx;
//         $display("\n=== SUITE 5: Zicsr Operations, Masking & CSR Hazard Torture ===");
//         prog_clear();

//         emit_li(5'd1, MMIO_BASE);

//         // 0: Initial mstatus (MPP=11 -> 0x1800)
//         emit(CSRRS(5'd5, CSR_MSTATUS, 5'd0)); emit_push(5'd5); // [0] = 0x1800

//         // 1: CSRRW all 1s -> only MPIE[7] and MIE[3] writable + MPP[12:11]=11
//         emit(ADDI(5'd6, 5'd0, -1));
//         emit(CSRRW(5'd5, CSR_MSTATUS, 5'd6));
//         emit(CSRRS(5'd5, CSR_MSTATUS, 5'd0)); emit_push(5'd5); // [1] = 0x1888

//         // 2: CSRRCI clear MIE (bit 3 = 8)
//         emit(CSRRCI(5'd5, CSR_MSTATUS, 5'd8)); // old = 0x1888
//         emit(CSRRS (5'd7, CSR_MSTATUS, 5'd0)); // new = 0x1880
//         emit_push(5'd7); // [2] = 0x1880

//         // 3: CSRRSI set MIE (bit 3 = 8)
//         emit(CSRRSI(5'd5, CSR_MSTATUS, 5'd8));
//         emit(CSRRS (5'd7, CSR_MSTATUS, 5'd0)); emit_push(5'd7); // [3] = 0x1888

//         // 4: mie bit masking (MEIE[11], MTIE[7], MSIE[3] -> 0x888)
//         emit(CSRRW(5'd0, CSR_MIE, 5'd6));
//         emit(CSRRS(5'd7, CSR_MIE, 5'd0)); emit_push(5'd7); // [4] = 0x0888

//         // 5: mtvec alignment masking (LSB 2 bits cleared)
//         emit_li(5'd8, 32'h2000_1237);
//         emit(CSRRW(5'd0, CSR_MTVEC, 5'd8));
//         emit(CSRRS(5'd7, CSR_MTVEC, 5'd0)); emit_push(5'd7); // [5] = 0x2000_1234

//         // 6: mcause bit masking ({irq[31], 26'b0, code[4:0]} -> 0x8000_001F)
//         emit(CSRRW(5'd0, CSR_MCAUSE, 5'd6));
//         emit(CSRRS(5'd7, CSR_MCAUSE, 5'd0)); emit_push(5'd7); // [6] = 0x8000_001F

//         // 7: Read-only mip with rs1=x0 / zimm=0 must NOT trap
//         emit(CSRRS (5'd7, CSR_MIP, 5'd0));
//         emit(CSRRC (5'd8, CSR_MIP, 5'd0));
//         emit(CSRRSI(5'd9, CSR_MIP, 5'd0));
//         emit(CSRRCI(5'd10, CSR_MIP, 5'd0));
//         emit(OR_(5'd7, 5'd7, 5'd8));
//         emit(OR_(5'd7, 5'd7, 5'd9));
//         emit(OR_(5'd7, 5'd7, 5'd10));
//         emit_push(5'd7); // [7] = 0

//         // 8: Back-to-back EX->CSR forwarding + CSR->ALU 1-cycle stall
//         emit_li(5'd10, 32'h2000_4104);
//         emit(CSRRW(5'd0,  CSR_MEPC, 5'd10)); // Immediately after ADDI!
//         emit(CSRRS(5'd11, CSR_MEPC, 5'd0));  // Immediately read back!
//         emit(ADDI (5'd12, 5'd11, 4));        // Immediately use csr_rdata!
//         emit_push(5'd12); // [8] = 0x2000_4108

//         // 9: CSR -> JALR 2-cycle ID RAW stall + WB->ID forwarding
//         j_skip = pc_idx; emit(INSN_NOP); // LUI hi placeholder
//         emit(INSN_NOP);                  // ADDI lo placeholder
//         emit(CSRRW(5'd0,  CSR_MEPC, 5'd13));
//         emit(CSRRS(5'd14, CSR_MEPC, 5'd0));
//         emit(JALR (5'd15, 5'd14, 0));    // Immediately after CSRRS!
//         emit_push(5'd16);                // [9] = 0xC5C5_0009
//         emit_done(32'd5);

//         tgt_idx = pc_idx;
//         emit_li(5'd16, 32'hC5C5_0009);
//         emit(JALR(5'd0, 5'd15, 0));

//         begin
//             logic [31:0] ta;
//             logic [19:0] hi;
//             ta = sram_pc(tgt_idx);
//             hi = ta[31:12] + {19'd0, ta[11]};
//             prog_buf[j_skip]     = LUI (5'd13, hi);
//             prog_buf[j_skip + 1] = ADDI(5'd13, 5'd13, $signed({{20{ta[11]}}, ta[11:0]}));
//         end

//         download_and_run("Suite 5 (Zicsr)", 32'd5, 5000, 1'b0, 1'b0);

//         expect_eq("S5[0] mstatus reset",      check_log[0], 32'h0000_1800);
//         expect_eq("S5[1] mstatus mask",       check_log[1], 32'h0000_1888);
//         expect_eq("S5[2] CSRRCI MIE=0",       check_log[2], 32'h0000_1880);
//         expect_eq("S5[3] CSRRSI MIE=1",       check_log[3], 32'h0000_1888);
//         expect_eq("S5[4] mie mask",           check_log[4], 32'h0000_0888);
//         expect_eq("S5[5] mtvec align",        check_log[5], 32'h2000_1234);
//         expect_eq("S5[6] mcause mask",        check_log[6], 32'h8000_001F);
//         expect_eq("S5[7] mip read-only safe", check_log[7], 32'h0000_0000);
//         expect_eq("S5[8] EX->CSR->ALU fwd",   check_log[8], 32'h2000_4108);
//         expect_eq("S5[9] CSR->JALR stall",    check_log[9], 32'hC5C5_0009);
//     endtask

//     // =========================================================================
//     // SUITE 6: Synchronous Exceptions, flush_pending Store-Kill & MDU-Abort
//     // =========================================================================
//     task automatic run_suite_6();
//         int p_mtvec_hi, p_mtvec_lo, p_rec_hi, p_rec_lo;
//         int ecall_pc, ill1_pc, ill2_pc, ill3_pc;
//         int sw_rom_pc, sw_unmap_pc, sw_s2_pc, lw_unmap_pc, lw_s2_pc;
//         int rec_idx, killer_ecall_pc, mdu_ecall_pc, handler_idx;
//         int b_not_ibus, j_mret;
//         $display("\n=== SUITE 6: Exceptions, Trap Priority, flush_pending & MDU Abort ===");
//         prog_clear();

//         emit_li(5'd1, MMIO_BASE);
//         emit_li(5'd2, SRAM_CANARY);

//         // Setup mtvec = handler, MIE = 1 (to verify MPIE/MIE stack on ECALL/MRET), skip_bytes x20 = 4
//         p_mtvec_hi = pc_idx; emit(INSN_NOP);
//         p_mtvec_lo = pc_idx; emit(INSN_NOP);
//         emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
//         emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8)); // MIE = 1
//         emit(ADDI  (5'd20, 5'd0, 4));          // default skip = 4 bytes

//         // 6A: ECALL (mcause=11)
//         ecall_pc = pc_idx;
//         emit(INSN_ECALL); // pushes [0]=11, [1]=ecall_pc

//         // Verify MRET restored MIE=1 and MPIE=1
//         emit(CSRRS(5'd5, CSR_MSTATUS, 5'd0));
//         emit_push(5'd5); // [2] = 0x1888

//         // 6B: Illegal opcode (mcause=2)
//         ill1_pc = pc_idx;
//         emit(32'hFFFF_FFFF); // pushes [3]=2, [4]=ill1_pc

//         // 6C: Illegal unimplemented CSR address 0x340 (mcause=2)
//         ill2_pc = pc_idx;
//         emit(CSRRS(5'd5, CSR_MSCRATCH, 5'd0)); // pushes [5]=2, [6]=ill2_pc

//         // 6D: Illegal write to read-only mip (mcause=2)
//         ill3_pc = pc_idx;
//         emit(CSRRW(5'd0, CSR_MIP, 5'd0)); // pushes [7]=2, [8]=ill3_pc

//         // 6E: Store Access Fault on Boot ROM (mcause=7)
//         emit_li(5'd6, ROM_MAGIC0_ADDR);
//         sw_rom_pc = pc_idx;
//         emit(SW(5'd6, 5'd6, 0)); // pushes [9]=7, [10]=sw_rom_pc

//         // 6F: Store Access Fault on Unmapped 0x8000_0000 (mcause=7)
//         emit_li(5'd7, UNMAPPED_ADDR);
//         sw_unmap_pc = pc_idx;
//         emit(SW(5'd7, 5'd7, 0)); // pushes [11]=7, [12]=sw_unmap_pc

//         // 6G: Store Access Fault on S2 SLVERR (mcause=7)
//         sw_s2_pc = pc_idx;
//         emit(SW(5'd7, 5'd1, 12)); // pushes [13]=7, [14]=sw_s2_pc

//         // 6H: Load Access Fault on Unmapped (mcause=5) -> rd (x21) MUST remain untouched!
//         emit_li(5'd21, 32'h5AFE_1234);
//         lw_unmap_pc = pc_idx;
//         emit(LW(5'd21, 5'd7, 0)); // pushes [15]=5, [16]=lw_unmap_pc
//         emit_push(5'd21);         // [17] = 0x5AFE_1234

//         // 6I: Load Access Fault on S2 SLVERR (mcause=5) -> x21 still untouched!
//         lw_s2_pc = pc_idx;
//         emit(LW(5'd21, 5'd1, 12)); // pushes [18]=5, [19]=lw_s2_pc
//         emit_push(5'd21);          // [20] = 0x5AFE_1234

//         // 6J: IBus Instruction Access Fault (mcause=1, mepc=0x8000_0000)
//         p_rec_hi = pc_idx; emit(INSN_NOP); // x9 = rec_addr
//         p_rec_lo = pc_idx; emit(INSN_NOP);
//         emit(JALR(5'd0, 5'd7, 0)); // Jump to 0x8000_0000 -> pushes [21]=1, [22]=0x8000_0000
//         rec_idx = pc_idx;
//         emit_li(5'd22, 32'h1B05_0001);
//         emit_push(5'd22); // [23] = 0x1B05_0001

//         // 6K: KILLER TEST — flush_pending must kill wrong-path SW right behind ECALL!
//         emit_li(5'd23, 32'hA5A5_5A5A);
//         emit(SW(5'd23, 5'd2, 0));
//         emit(SW(5'd23, 5'd2, 4));
//         emit_li(5'd24, 32'hBAD0_DEAD);
//         emit(ADDI(5'd20, 5'd0, 12)); // skip ECALL + 2 wrong-path SWs
//         killer_ecall_pc = pc_idx;
//         emit(INSN_ECALL);            // pushes [24]=11, [25]=killer_ecall_pc
//         emit(SW(5'd24, 5'd2, 0));    // In MEM when ECALL is in WB! MUST BE KILLED!
//         emit(SW(5'd24, 5'd2, 4));    // In EX  when ECALL is in WB! MUST BE KILLED!
//         emit(LW(5'd25, 5'd2, 0)); emit_push(5'd25); // [26] = 0xA5A5_5A5A
//         emit(LW(5'd25, 5'd2, 4)); emit_push(5'd25); // [27] = 0xA5A5_5A5A

//         // 6L: KILLER TEST — MDU DIV running in EX must abort cleanly on WB ECALL!
//         emit_li(5'd22, 32'h7654_3210);
//         emit_li(5'd23, 32'd17);
//         mdu_ecall_pc = pc_idx;
//         emit(INSN_ECALL);                // pushes [28]=11, [29]=mdu_ecall_pc
//         emit(DIV (5'd21, 5'd22, 5'd23)); // Enters EX behind ECALL -> MUST ABORT!
//         emit(DIVU(5'd21, 5'd22, 5'd23));
//         emit_push(5'd21);                // [30] = 0x5AFE_1234 (untouched!)

//         emit_done(32'd6);

//         // ---------------- Trap Handler (uses x28..x31 only) ----------------
//         handler_idx = pc_idx;
//         emit(CSRRS(5'd28, CSR_MCAUSE, 5'd0));
//         emit(CSRRS(5'd29, CSR_MEPC,   5'd0));
//         emit(SW   (5'd28, 5'd1, 0)); // push mcause
//         emit(SW   (5'd29, 5'd1, 0)); // push mepc
//         emit(ADDI (5'd31, 5'd0, 1));
//         b_not_ibus = pc_idx; emit(INSN_NOP); // bne x28, x31, normal_skip
//         emit(CSRRW(5'd0, CSR_MEPC, 5'd9));   // IBus fault -> recover to x9
//         j_mret = pc_idx; emit(INSN_NOP);
//         patch_b(b_not_ibus, pc_idx, 5'd31, 5'd28, 3'b001);
//         emit(ADD  (5'd29, 5'd29, 5'd20));    // mepc += skip_bytes (x20)
//         emit(CSRRW(5'd0, CSR_MEPC, 5'd29));
//         patch_j(j_mret, pc_idx, 5'd0);
//         emit(INSN_MRET);

//         // Patch handler & recovery addresses
//         begin
//             logic [31:0] ha, ra;
//             ha = sram_pc(handler_idx);
//             ra = sram_pc(rec_idx);
//             prog_buf[p_mtvec_hi] = LUI (5'd3, ha[31:12] + {19'd0, ha[11]});
//             prog_buf[p_mtvec_lo] = ADDI(5'd3, 5'd3, $signed({{20{ha[11]}}, ha[11:0]}));
//             prog_buf[p_rec_hi]   = LUI (5'd9, ra[31:12] + {19'd0, ra[11]});
//             prog_buf[p_rec_lo]   = ADDI(5'd9, 5'd9, $signed({{20{ra[11]}}, ra[11:0]}));
//         end

//         download_and_run("Suite 6 (Exceptions)", 32'd6, 8000, 1'b0, 1'b0);

//         expect_eq("S6[0]  ECALL cause",        check_log[0],  32'd11);
//         expect_eq("S6[1]  ECALL mepc",         check_log[1],  sram_pc(ecall_pc));
//         expect_eq("S6[2]  MRET mstatus",       check_log[2],  32'h0000_1888);
//         expect_eq("S6[3]  ILL opcode cause",   check_log[3],  32'd2);
//         expect_eq("S6[4]  ILL opcode mepc",    check_log[4],  sram_pc(ill1_pc));
//         expect_eq("S6[5]  ILL CSR addr cause", check_log[5],  32'd2);
//         expect_eq("S6[6]  ILL CSR addr mepc",  check_log[6],  sram_pc(ill2_pc));
//         expect_eq("S6[7]  ILL mip write cause",check_log[7],  32'd2);
//         expect_eq("S6[8]  ILL mip write mepc", check_log[8],  sram_pc(ill3_pc));
//         expect_eq("S6[9]  ROM SW fault cause", check_log[9],  32'd7);
//         expect_eq("S6[10] ROM SW fault mepc",  check_log[10], sram_pc(sw_rom_pc));
//         expect_eq("S6[11] Unmap SW cause",     check_log[11], 32'd7);
//         expect_eq("S6[12] Unmap SW mepc",      check_log[12], sram_pc(sw_unmap_pc));
//         expect_eq("S6[13] S2 SW fault cause",  check_log[13], 32'd7);
//         expect_eq("S6[14] S2 SW fault mepc",   check_log[14], sram_pc(sw_s2_pc));
//         expect_eq("S6[15] Unmap LW cause",     check_log[15], 32'd5);
//         expect_eq("S6[16] Unmap LW mepc",      check_log[16], sram_pc(lw_unmap_pc));
//         expect_eq("S6[17] Unmap LW rd safe",   check_log[17], 32'h5AFE_1234);
//         expect_eq("S6[18] S2 LW fault cause",  check_log[18], 32'd5);
//         expect_eq("S6[19] S2 LW fault mepc",   check_log[19], sram_pc(lw_s2_pc));
//         expect_eq("S6[20] S2 LW rd safe",      check_log[20], 32'h5AFE_1234);
//         expect_eq("S6[21] IBus fault cause",   check_log[21], 32'd1);
//         expect_eq("S6[22] IBus fault mepc",    check_log[22], UNMAPPED_ADDR);
//         expect_eq("S6[23] IBus recovery",      check_log[23], 32'h1B05_0001);
//         expect_eq("S6[24] Killer ECALL cause", check_log[24], 32'd11);
//         expect_eq("S6[25] Killer ECALL mepc",  check_log[25], sram_pc(killer_ecall_pc));
//         expect_eq("S6[26] flush_pending SW0",  check_log[26], 32'hA5A5_5A5A);
//         expect_eq("S6[27] flush_pending SW1",  check_log[27], 32'hA5A5_5A5A);
//         expect_eq("S6[28] MDU-abort ECALL",    check_log[28], 32'd11);
//         expect_eq("S6[29] MDU-abort mepc",     check_log[29], sram_pc(mdu_ecall_pc));
//         expect_eq("S6[30] MDU-abort rd safe",  check_log[30], 32'h5AFE_1234);
//     endtask

//     // =========================================================================
//     // SUITE 7: Async Interrupts (Masking, 3-Way Priority 11>3>7, Mid-MDU Loop)
//     // =========================================================================
//     task automatic run_suite_7();
//         int p_mtvec_hi, p_mtvec_lo, handler_idx;
//         int loop_top, b_loop, b_c11, b_c3, j_ack;
//         logic [31:0] golden_sum;
//         $display("\n=== SUITE 7: Async Interrupts, Masking & 3-Way Priority Torture ===");

//         // Compute exact golden sum for Test 7D loop (16 iterations)
//         golden_sum = 32'd0;
//         for (int k = 1; k <= 16; k++) begin
//             golden_sum = golden_sum + ((k * 37) / 5) + k;
//         end

//         prog_clear();
//         emit_li(5'd1, MMIO_BASE);
//         emit_li(5'd2, SRAM_DATA);

//         p_mtvec_hi = pc_idx; emit(INSN_NOP);
//         p_mtvec_lo = pc_idx; emit(INSN_NOP);
//         emit(CSRRW(5'd0, CSR_MTVEC, 5'd3));

//         // 7A: Global MIE=0 masks all 3 IRQs, while mip visibly reflects 0x888
//         emit_li(5'd4, 32'h0000_0888);
//         emit(CSRRW(5'd0, CSR_MIE, 5'd4));
//         emit(ADDI (5'd5, 5'd0, 7));
//         emit(SW   (5'd5, 5'd1, 16)); // MMIO_IRQ_CTRL = 3'b111
//         repeat (6) emit(INSN_NOP);
//         emit(CSRRS(5'd6, CSR_MIP, 5'd0));
//         emit_push(5'd6);             // [0] = 0x0000_0888 (no trap taken!)
//         emit(SW(5'd0, 5'd1, 16));    // clear all IRQs

//         // 7B: Per-bit mie masking: ext=1 (muted) + timer=1 (enabled) -> MUST take Timer (7)!
//         emit_li(5'd4, 32'h0000_0080); // MTIE only
//         emit(CSRRW (5'd0, CSR_MIE, 5'd4));
//         emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8)); // MIE = 1
//         emit(ADDI  (5'd5, 5'd0, 6));           // {ext=1, timer=1, sw=0}
//         emit(SW    (5'd5, 5'd1, 16));
//         repeat (10) emit(INSN_NOP);            // Handler pushes [1] = 0x8000_0007 and clears timer
//         emit(SW(5'd0, 5'd1, 16));              // clear muted ext

//         // 7C: Simultaneous 3-Way Priority Cascade (MEI 11 > MSI 3 > MTI 7)
//         emit(CSRRCI(5'd0, CSR_MSTATUS, 5'd8)); // MIE = 0 while arming all 3
//         emit_li(5'd4, 32'h0000_0888);
//         emit(CSRRW (5'd0, CSR_MIE, 5'd4));
//         emit(ADDI  (5'd5, 5'd0, 7));           // ext=1, timer=1, sw=1
//         emit(SW    (5'd5, 5'd1, 16));
//         repeat (4) emit(INSN_NOP);
//         emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8)); // Unmask -> fires 11, then 3, then 7!
//         repeat (12) emit(INSN_NOP);            // Pushes [2]=0x8000_000B, [3]=0x8000_0003, [4]=0x8000_0007

//         // 7D: Delayed IRQ firing right inside a tight MUL/DIV/SW/LW loop!
//         emit(ADDI(5'd10, 5'd0, 1));   // k = 1
//         emit(ADDI(5'd11, 5'd0, 17));  // limit = 17
//         emit(ADDI(5'd12, 5'd0, 0));   // sum = 0
//         emit(ADDI(5'd13, 5'd0, 37));
//         emit(ADDI(5'd14, 5'd0, 5));
//         emit_li(5'd15, (14 << 8) | 2); // fire timer_irq after 14 cycles!
//         emit(SW(5'd15, 5'd1, 16));

//         loop_top = pc_idx;
//         emit(MUL(5'd16, 5'd10, 5'd13)); // k * 37
//         emit(DIV(5'd17, 5'd16, 5'd14)); // (k * 37) / 5  <-- IRQ hits mid-DIV/MEM!
//         emit(SW (5'd17, 5'd2, 0));
//         emit(LW (5'd18, 5'd2, 0));
//         emit(ADD(5'd12, 5'd12, 5'd18));
//         emit(ADD(5'd12, 5'd12, 5'd10));
//         emit(ADDI(5'd10, 5'd10, 1));
//         b_loop = pc_idx; emit(INSN_NOP);
//         patch_b(b_loop, loop_top, 5'd11, 5'd10, 3'b001); // bne k, 17, loop_top

//         emit_push(5'd12); // [6] = golden_sum (after [5] = 0x8000_0007 from mid-loop IRQ)
//         emit_done(32'd7);

//         // ---------------- IRQ Handler (clears ONLY the served IRQ bit, preserves mepc!) ----------------
//         handler_idx = pc_idx;
//         emit(CSRRS(5'd28, CSR_MCAUSE, 5'd0));
//         emit(SW   (5'd28, 5'd1, 0));          // push mcause
//         emit(LW   (5'd29, 5'd1, 16));         // read current IRQ bits
//         emit(ANDI (5'd30, 5'd28, 12'h01F));   // cause code

//         emit(ADDI (5'd31, 5'd0, 11));
//         b_c11 = pc_idx; emit(INSN_NOP);       // bne code, 11
//         emit(ANDI (5'd29, 5'd29, 3));         // clear bit 2 (ext)
//         j_ack = pc_idx; emit(INSN_NOP);

//         patch_b(b_c11, pc_idx, 5'd31, 5'd30, 3'b001);
//         emit(ADDI (5'd31, 5'd0, 3));
//         b_c3 = pc_idx; emit(INSN_NOP);        // bne code, 3
//         emit(ANDI (5'd29, 5'd29, 6));         // clear bit 0 (sw)
//         emit(JAL  (5'd0, 8));                 // jump to ack

//         patch_b(b_c3, pc_idx, 5'd31, 5'd30, 3'b001);
//         emit(ANDI (5'd29, 5'd29, 5));         // clear bit 1 (timer)

//         patch_j(j_ack, pc_idx, 5'd0);
//         emit(SW   (5'd29, 5'd1, 16));         // write updated IRQ mask
//         emit(INSN_MRET);                      // return to EXACT interrupted mepc!

//         begin
//             logic [31:0] ha;
//             ha = sram_pc(handler_idx);
//             prog_buf[p_mtvec_hi] = LUI (5'd3, ha[31:12] + {19'd0, ha[11]});
//             prog_buf[p_mtvec_lo] = ADDI(5'd3, 5'd3, $signed({{20{ha[11]}}, ha[11:0]}));
//         end

//         download_and_run("Suite 7 (Interrupts)", 32'd7, 10000, 1'b0, 1'b0);

//         expect_eq("S7[0] MIE=0 mip visible",  check_log[0], 32'h0000_0888);
//         expect_eq("S7[1] Masked ext->timer",  check_log[1], 32'h8000_0007);
//         expect_eq("S7[2] Priority #1 MEI 11", check_log[2], 32'h8000_000B);
//         expect_eq("S7[3] Priority #2 MSI 3",  check_log[3], 32'h8000_0003);
//         expect_eq("S7[4] Priority #3 MTI 7",  check_log[4], 32'h8000_0007);
//         expect_eq("S7[5] Mid-MDU Timer IRQ",  check_log[5], 32'h8000_0007);
//         expect_eq("S7[6] Mid-MDU loop sum",   check_log[6], golden_sum);
//     endtask

//     // =========================================================================
//     // SUITE 8: FULL SoC CHAOS (M0 Hammering + Random S2 Stalls + CPU + IRQs)
//     // =========================================================================
//     task automatic run_suite_8();
//         int p_mtvec_hi, p_mtvec_lo, handler_idx;
//         int loop_top, b_no_irq, b_loop;
//         logic [31:0] g_acc, g_x, g_t;
//         $display("\n=== SUITE 8: FULL SoC CHAOS (M0 + M1 + M2 + Random S2 + MDU + IRQs) ===");

//         // Exact golden computation matching CPU kernel (64 iterations)
//         g_acc = 32'h1357_9BDF;
//         for (int i = 1; i <= 64; i++) begin
//             g_x   = (g_acc * 32'd13) ^ {26'd0, i[5:0]};
//             g_t   = g_x / 32'd7;
//             g_acc = (g_acc ^ g_t) + (g_x & 32'hFF) + 32'd3;
//         end

//         prog_clear();
//         emit_li(5'd1, MMIO_BASE);
//         emit_li(5'd2, SRAM_DATA + 32'h800); // 0x2000_C800 (separate from M0 0x2000_E000)

//         p_mtvec_hi = pc_idx; emit(INSN_NOP);
//         p_mtvec_lo = pc_idx; emit(INSN_NOP);
//         emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
//         emit_li(5'd4, 32'h0000_0008); // MSIE enabled
//         emit(CSRRW (5'd0, CSR_MIE, 5'd4));
//         emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8)); // MIE = 1

//         emit_li(5'd10, 32'h1357_9BDF); // acc
//         emit(ADDI(5'd11, 5'd0, 1));    // i = 1
//         emit(ADDI(5'd12, 5'd0, 65));   // limit = 65
//         emit(ADDI(5'd13, 5'd0, 13));
//         emit(ADDI(5'd14, 5'd0, 7));
//         emit(ADDI(5'd26, 5'd0, 0));    // irq_cnt = 0

//         loop_top = pc_idx;
//         // Every 16th iteration (i & 15 == 0), schedule delayed SW IRQ!
//         emit(ANDI(5'd15, 5'd11, 15));
//         b_no_irq = pc_idx; emit(INSN_NOP);
//         emit_li(5'd16, (10 << 8) | 1); // sw_irq in 10 cycles
//         emit(SW(5'd16, 5'd1, 16));
//         patch_b(b_no_irq, pc_idx, 5'd0, 5'd15, 3'b001); // bne (i&15), 0

//         // Heavy ALU + MUL + DIVU + SRAM SW/LW + S2 SW/LW
//         emit(MUL (5'd17, 5'd10, 5'd13));       // acc * 13
//         emit(ANDI(5'd18, 5'd11, 63));
//         emit(XOR_(5'd17, 5'd17, 5'd18));       // x = (acc*13) ^ i[5:0]
//         emit(DIVU(5'd19, 5'd17, 5'd14));       // t = x / 7
//         emit(SW  (5'd19, 5'd2, 0));            // SRAM write under M0 contention
//         emit(SW  (5'd17, 5'd1, 8));            // S2 scratch write under random wait-states
//         emit(LW  (5'd20, 5'd2, 0));            // SRAM read back
//         emit(LW  (5'd21, 5'd1, 8));            // S2 scratch read back
//         emit(XOR_(5'd10, 5'd10, 5'd20));       // acc ^ t
//         emit(ANDI(5'd21, 5'd21, 255));         // x & 0xFF
//         emit(ADD (5'd10, 5'd10, 5'd21));
//         emit(ADDI(5'd10, 5'd10, 3));
//         emit(ADDI(5'd11, 5'd11, 1));
//         b_loop = pc_idx; emit(INSN_NOP);
//         patch_b(b_loop, loop_top, 5'd12, 5'd11, 3'b001);

//         repeat (20) emit(INSN_NOP); // let final delayed sw_irq land
//         emit_push(5'd10);           // [0] = g_acc
//         emit_push(5'd26);           // [1] = 4 (IRQs served)
//         emit_done(32'd8);

//         // Minimal SW-IRQ handler
//         handler_idx = pc_idx;
//         emit(SW  (5'd0,  5'd1, 16)); // clear sw_irq
//         emit(ADDI(5'd26, 5'd26, 1)); // irq_cnt++
//         emit(INSN_MRET);

//         begin
//             logic [31:0] ha;
//             ha = sram_pc(handler_idx);
//             prog_buf[p_mtvec_hi] = LUI (5'd3, ha[31:12] + {19'd0, ha[11]});
//             prog_buf[p_mtvec_lo] = ADDI(5'd3, 5'd3, $signed({{20{ha[11]}}, ha[11:0]}));
//         end

//         download_and_run("Suite 8 (SoC Chaos)", 32'd8, 40000, 1'b1, 1'b1);

//         expect_eq("S8[0] Chaos CPU checksum",  check_log[0], g_acc);
//         expect_eq("S8[1] Chaos SW IRQ count",  check_log[1], 32'd4);
//         expect_eq("S8 M0 chaos data/resp err", m0_chaos_errs, 32'd0);
//         if (m0_chaos_txns < 50) begin
//             total_fail++;
//             $display("[FAIL] S8 M0 chaos ran too few txns (%0d)", m0_chaos_txns);
//         end else begin
//             total_pass++;
//             $display("  -> M0 background chaos completed %0d concurrent AXI transactions with 0 errors", m0_chaos_txns);
//         end
//     endtask

//     // =========================================================================
//     // Main Torture Sequencer
//     // =========================================================================
//     initial begin
//         $dumpfile("tb_rv32_soc_top.vcd");
//         $dumpvars(0, tb_rv32_soc_top);

//         m0_chaos_en     = 1'b0;
//         s2_rand_wait_en = 1'b0;
//         m0_idle();

//         run_suite_1();
//         run_suite_2();
//         run_suite_3();
//         run_suite_4();
//         run_suite_5();
//         run_suite_6();
//         run_suite_7();
//         run_suite_8();

//         expect_eq("Global AXI4-Lite Protocol Violations", proto_err, 32'd0);

//         $display("\n============================================================");
//         $display("  RV32IM SoC TORTURE SUMMARY");
//         $display("  PASSED : %0d", total_pass);
//         $display("  FAILED : %0d", total_fail);
//         $display("  PROTO  : %0d violations", proto_err);
//         $display("============================================================\n");

//         if (total_fail == 0 && proto_err == 0)
//             $display(">>> ALL TORTURE SUITES PASSED! <<<");
//         else
//             $display(">>> FAILURES DETECTED — INSPECT LOGS / tb_rv32_soc_top.vcd <<<");

//         $finish;
//     end

// endmodule

// `timescale 1ns/1ps

// module tb_rv32_soc_top;

//     // =========================================================================
//     // Memory Map & Constants
//     // =========================================================================
//     localparam logic [31:0] ROM_MAGIC0_ADDR = 32'h0000_0020; // 0xCAFE_BABE
//     localparam logic [31:0] ROM_MAGIC1_ADDR = 32'h0000_0024; // 0x1234_5678
//     localparam logic [31:0] ROM_LAST_ADDR   = 32'h0000_0FFC;

//     localparam logic [31:0] SRAM_BASE       = 32'h2000_0000;
//     localparam logic [31:0] SRAM_ALT_ENTRY  = 32'h2000_4000; // Dynamic boot test
//     localparam logic [31:0] SRAM_DATA       = 32'h2000_C000;
//     localparam logic [31:0] SRAM_CANARY     = 32'h2000_D000;
//     localparam logic [31:0] SRAM_M0_CHAOS   = 32'h2000_E000;
//     localparam logic [31:0] SRAM_GO_ADDR    = 32'h2000_F000;
//     localparam logic [31:0] SRAM_ENTRY_ADDR = 32'h2000_F004;
//     localparam logic [31:0] SRAM_BOOT_RDY   = 32'h2000_F008;

//     localparam logic [31:0] MMIO_BASE       = 32'h4000_0000;
//     localparam logic [31:0] MMIO_SCRATCH    = 32'h4000_0008;
//     localparam logic [31:0] MMIO_SLVERR     = 32'h4000_000C;
//     localparam logic [31:0] MMIO_SCRATCH2   = 32'h4000_0018;
//     localparam logic [31:0] MMIO_S2_RD_CNT  = 32'h4000_001C; // R: counts S2 SLVERR reads!

//     localparam logic [1:0]  AXI_OKAY        = 2'b00;
//     localparam logic [1:0]  AXI_SLVERR      = 2'b10;
//     localparam logic [1:0]  AXI_DECERR      = 2'b11;

//     localparam logic [11:0] CSR_MSTATUS     = 12'h300;
//     localparam logic [11:0] CSR_MIE         = 12'h304;
//     localparam logic [11:0] CSR_MTVEC       = 12'h305;
//     localparam logic [11:0] CSR_MEPC        = 12'h341;
//     localparam logic [11:0] CSR_MCAUSE      = 12'h342;

//     // =========================================================================
//     // DUT Signals & Instantiation
//     // =========================================================================
//     logic        clk_i, rst_ni;
//     logic        ext_irq_i, timer_irq_i, sw_irq_i;

//     logic [31:0] m0_araddr_i, m0_rdata_o, m0_awaddr_i, m0_wdata_i;
//     logic [2:0]  m0_arprot_i, m0_awprot_i;
//     logic [3:0]  m0_wstrb_i;
//     logic [1:0]  m0_rresp_o, m0_bresp_o;
//     logic        m0_arvalid_i, m0_arready_o, m0_rvalid_o, m0_rready_i;
//     logic        m0_awvalid_i, m0_awready_o, m0_wvalid_i, m0_wready_o;
//     logic        m0_bvalid_o, m0_bready_i;

//     logic [31:0] s2_araddr_o, s2_rdata_i, s2_awaddr_o, s2_wdata_o;
//     logic [2:0]  s2_arprot_o, s2_awprot_o;
//     logic [3:0]  s2_wstrb_o;
//     logic [1:0]  s2_rresp_i, s2_bresp_i;
//     logic        s2_arvalid_o, s2_arready_i, s2_rvalid_i, s2_rready_o;
//     logic        s2_awvalid_o, s2_awready_i, s2_wvalid_o, s2_wready_i;
//     logic        s2_bvalid_i, s2_bready_o;

//     rv32_soc_top u_dut (
//         .clk_i        (clk_i),        .rst_ni       (rst_ni),
//         .ext_irq_i    (ext_irq_i),    .timer_irq_i  (timer_irq_i),  .sw_irq_i     (sw_irq_i),
//         .m0_araddr_i  (m0_araddr_i),  .m0_arprot_i  (m0_arprot_i),  .m0_arvalid_i (m0_arvalid_i),
//         .m0_arready_o (m0_arready_o), .m0_rdata_o   (m0_rdata_o),   .m0_rresp_o   (m0_rresp_o),
//         .m0_rvalid_o  (m0_rvalid_o),  .m0_rready_i  (m0_rready_i),
//         .m0_awaddr_i  (m0_awaddr_i),  .m0_awprot_i  (m0_awprot_i),  .m0_awvalid_i (m0_awvalid_i),
//         .m0_awready_o (m0_awready_o), .m0_wdata_i   (m0_wdata_i),   .m0_wstrb_i   (m0_wstrb_i),
//         .m0_wvalid_i  (m0_wvalid_i),  .m0_wready_o  (m0_wready_o),  .m0_bresp_o   (m0_bresp_o),
//         .m0_bvalid_o  (m0_bvalid_o),  .m0_bready_i  (m0_bready_i),
//         .s2_araddr_o  (s2_araddr_o),  .s2_arprot_o  (s2_arprot_o),  .s2_arvalid_o (s2_arvalid_o),
//         .s2_arready_i (s2_arready_i), .s2_rdata_i   (s2_rdata_i),   .s2_rresp_i   (s2_rresp_i),
//         .s2_rvalid_i  (s2_rvalid_i),  .s2_rready_o  (s2_rready_o),
//         .s2_awaddr_o  (s2_awaddr_o),  .s2_awprot_o  (s2_awprot_o),  .s2_awvalid_o (s2_awvalid_o),
//         .s2_awready_i (s2_awready_i), .s2_wdata_o   (s2_wdata_o),   .s2_wstrb_o   (s2_wstrb_o),
//         .s2_wvalid_o  (s2_wvalid_o),  .s2_wready_i  (s2_wready_i),  .s2_bresp_i   (s2_bresp_i),
//         .s2_bvalid_i  (s2_bvalid_i),  .s2_bready_o  (s2_bready_o)
//     );

//     initial clk_i = 1'b0;
//     always #5 clk_i = ~clk_i;

//     logic [31:0] cycle_cnt;
//     always_ff @(posedge clk_i or negedge rst_ni) begin
//         if (!rst_ni) cycle_cnt <= 32'd0;
//         else         cycle_cnt <= cycle_cnt + 32'd1;
//     end

//     // =========================================================================
//     // Scoreboard
//     // =========================================================================
//     int total_pass = 0;
//     int total_fail = 0;
//     int proto_err  = 0;

//     logic [31:0] check_log [0:255];
//     int          check_cnt;
//     logic        suite_done_flag;
//     logic [31:0] suite_done_val;

//     task automatic expect_eq(input string tag, input logic [31:0] got, input logic [31:0] exp);
//         if (got === exp) total_pass++;
//         else begin
//             total_fail++;
//             $display("[FAIL][cyc=%0d] %s : got=0x%08h  exp=0x%08h", cycle_cnt, tag, got, exp);
//         end
//     endtask

//     task automatic expect_resp(input string tag, input logic [1:0] got, input logic [1:0] exp);
//         if (got === exp) total_pass++;
//         else begin
//             total_fail++;
//             $display("[FAIL][cyc=%0d] %s : got_resp=%2b  exp_resp=%2b", cycle_cnt, tag, got, exp);
//         end
//     endtask

//     // =========================================================================
//     // Mock Slave 2 (0-7 Cycle Random Wait-States + Delayed IRQ + SLVERR Counter)
//     // =========================================================================
//     logic        s2_rand_wait_en;
//     logic [31:0] s2_lfsr;
//     logic [31:0] s2_scratch_reg, s2_scratch2_reg, s2_slverr_rd_cnt;
//     logic [2:0]  irq_level_reg, irq_pending_bits;
//     logic [7:0]  irq_delay_cnt;

//     assign {ext_irq_i, timer_irq_i, sw_irq_i} = irq_level_reg;

//     logic        s2_r_busy, s2_aw_seen, s2_w_seen, s2_b_busy;
//     logic [7:0]  s2_r_off_q, s2_aw_off_q;
//     logic [31:0] s2_w_data_q;
//     logic [3:0]  s2_w_strb_q;
//     logic [2:0]  s2_r_wait_q, s2_b_wait_q;

//     always_ff @(posedge clk_i or negedge rst_ni) begin
//         if (!rst_ni) begin
//             s2_lfsr          <= 32'hBEEF_CAFE;
//             s2_scratch_reg   <= 32'd0;
//             s2_scratch2_reg  <= 32'd0;
//             s2_slverr_rd_cnt <= 32'd0;
//             irq_level_reg    <= 3'b000;
//             irq_pending_bits <= 3'b000;
//             irq_delay_cnt    <= 8'd0;
//             s2_r_busy        <= 1'b0;  s2_r_off_q   <= 8'd0;  s2_r_wait_q  <= 3'd0;
//             s2_arready_i     <= 1'b0;  s2_rvalid_i  <= 1'b0;  s2_rdata_i   <= 32'd0; s2_rresp_i <= AXI_OKAY;
//             s2_aw_seen       <= 1'b0;  s2_w_seen    <= 1'b0;  s2_b_busy    <= 1'b0;
//             s2_aw_off_q      <= 8'd0;  s2_w_data_q  <= 32'd0; s2_w_strb_q  <= 4'd0;  s2_b_wait_q <= 3'd0;
//             s2_awready_i     <= 1'b0;  s2_wready_i  <= 1'b0;  s2_bvalid_i  <= 1'b0;  s2_bresp_i  <= AXI_OKAY;
//             suite_done_flag  <= 1'b0;  suite_done_val <= 32'd0;
//         end else begin
//             s2_lfsr <= {s2_lfsr[30:0], s2_lfsr[31] ^ s2_lfsr[21] ^ s2_lfsr[1] ^ s2_lfsr[0]};

//             if (irq_delay_cnt != 8'd0) begin
//                 if (irq_delay_cnt == 8'd1) begin
//                     irq_delay_cnt <= 8'd0;
//                     irq_level_reg <= irq_level_reg | irq_pending_bits;
//                 end else begin
//                     irq_delay_cnt <= irq_delay_cnt - 8'd1;
//                 end
//             end

//             // Read Channel
//             if (!s2_r_busy && !s2_rvalid_i) begin
//                 s2_arready_i <= s2_rand_wait_en ? s2_lfsr[0] : 1'b1;
//                 if (s2_arvalid_o && s2_arready_i) begin
//                     s2_arready_i <= 1'b0;
//                     s2_r_busy    <= 1'b1;
//                     s2_r_off_q   <= s2_araddr_o[7:0];
//                     s2_r_wait_q  <= s2_rand_wait_en ? s2_lfsr[3:1] : 3'd0;
//                 end
//             end else if (s2_r_busy) begin
//                 s2_arready_i <= 1'b0;
//                 if (s2_r_wait_q != 3'd0) s2_r_wait_q <= s2_r_wait_q - 3'd1;
//                 else begin
//                     s2_r_busy   <= 1'b0;
//                     s2_rvalid_i <= 1'b1;
//                     s2_rresp_i  <= AXI_OKAY;
//                     case (s2_r_off_q)
//                         8'h08: s2_rdata_i <= s2_scratch_reg;
//                         8'h0C: begin
//                             s2_rdata_i       <= 32'hDEAD_FA11;
//                             s2_rresp_i       <= AXI_SLVERR;
//                             s2_slverr_rd_cnt <= s2_slverr_rd_cnt + 32'd1;
//                         end
//                         8'h10: s2_rdata_i <= {29'd0, irq_level_reg};
//                         8'h14: s2_rdata_i <= cycle_cnt;
//                         8'h18: s2_rdata_i <= s2_scratch2_reg;
//                         8'h1C: s2_rdata_i <= s2_slverr_rd_cnt;
//                         default: s2_rdata_i <= 32'h0000_0000;
//                     endcase
//                 end
//             end else if (s2_rvalid_i && s2_rready_o) begin
//                 s2_rvalid_i <= 1'b0;
//             end

//             // Write Channel
//             if (!s2_b_busy && !s2_bvalid_i) begin
//                 logic aw_hs, w_hs;
//                 aw_hs = s2_awvalid_o && s2_awready_i;
//                 w_hs  = s2_wvalid_o  && s2_wready_i;

//                 if (aw_hs) begin
//                     s2_aw_seen   <= 1'b1;
//                     s2_aw_off_q  <= s2_awaddr_o[7:0];
//                     s2_awready_i <= 1'b0;
//                 end else if (!s2_aw_seen) s2_awready_i <= s2_rand_wait_en ? s2_lfsr[4] : 1'b1;
//                 else                      s2_awready_i <= 1'b0;

//                 if (w_hs) begin
//                     s2_w_seen   <= 1'b1;
//                     s2_w_data_q <= s2_wdata_o;
//                     s2_w_strb_q <= s2_wstrb_o;
//                     s2_wready_i <= 1'b0;
//                 end else if (!s2_w_seen) s2_wready_i <= s2_rand_wait_en ? s2_lfsr[5] : 1'b1;
//                 else                     s2_wready_i <= 1'b0;

//                 if ((s2_aw_seen || aw_hs) && (s2_w_seen || w_hs)) begin
//                     s2_aw_seen   <= 1'b0; s2_w_seen <= 1'b0;
//                     s2_awready_i <= 1'b0; s2_wready_i <= 1'b0;
//                     s2_b_busy    <= 1'b1;
//                     s2_b_wait_q  <= s2_rand_wait_en ? s2_lfsr[8:6] : 3'd0;
//                 end
//             end else if (s2_b_busy) begin
//                 s2_awready_i <= 1'b0; s2_wready_i <= 1'b0;
//                 if (s2_b_wait_q != 3'd0) s2_b_wait_q <= s2_b_wait_q - 3'd1;
//                 else begin
//                     s2_b_busy   <= 1'b0;
//                     s2_bvalid_i <= 1'b1;
//                     s2_bresp_i  <= AXI_OKAY;
//                     case (s2_aw_off_q)
//                         8'h00: if (check_cnt < 256) begin
//                             check_log[check_cnt] <= s2_w_data_q;
//                             check_cnt            <= check_cnt + 1;
//                         end
//                         8'h04: begin suite_done_flag <= 1'b1; suite_done_val <= s2_w_data_q; end
//                         8'h08: begin
//                             if (s2_w_strb_q[0]) s2_scratch_reg[7:0]   <= s2_w_data_q[7:0];
//                             if (s2_w_strb_q[1]) s2_scratch_reg[15:8]  <= s2_w_data_q[15:8];
//                             if (s2_w_strb_q[2]) s2_scratch_reg[23:16] <= s2_w_data_q[23:16];
//                             if (s2_w_strb_q[3]) s2_scratch_reg[31:24] <= s2_w_data_q[31:24];
//                         end
//                         8'h0C: s2_bresp_i <= AXI_SLVERR;
//                         8'h10: begin
//                             if (s2_w_data_q[15:8] == 8'd0) begin
//                                 irq_delay_cnt <= 8'd0;
//                                 irq_level_reg <= s2_w_data_q[2:0];
//                             end else begin
//                                 irq_delay_cnt    <= s2_w_data_q[15:8];
//                                 irq_pending_bits <= s2_w_data_q[2:0];
//                             end
//                         end
//                         8'h18: begin
//                             if (s2_w_strb_q[0]) s2_scratch2_reg[7:0]   <= s2_w_data_q[7:0];
//                             if (s2_w_strb_q[1]) s2_scratch2_reg[15:8]  <= s2_w_data_q[15:8];
//                             if (s2_w_strb_q[2]) s2_scratch2_reg[23:16] <= s2_w_data_q[23:16];
//                             if (s2_w_strb_q[3]) s2_scratch2_reg[31:24] <= s2_w_data_q[31:24];
//                         end
//                         default: ;
//                     endcase
//                 end
//             end else if (s2_bvalid_i && s2_bready_o) begin
//                 s2_bvalid_i <= 1'b0;
//             end
//         end
//     end

//     // =========================================================================
//     // Continuous AXI4-Lite Protocol Monitor
//     // =========================================================================
//     logic        p_s2_ar_stall, p_s2_aw_stall, p_s2_w_stall, p_m0_r_stall, p_m0_b_stall;
//     logic [31:0] p_s2_araddr, p_s2_awaddr, p_s2_wdata, p_m0_rdata;
//     logic [2:0]  p_s2_arprot, p_s2_awprot;
//     logic [3:0]  p_s2_wstrb;
//     logic [1:0]  p_m0_rresp, p_m0_bresp;

//     always_ff @(posedge clk_i or negedge rst_ni) begin
//         if (!rst_ni) begin
//             p_s2_ar_stall <= 1'b0; p_s2_aw_stall <= 1'b0; p_s2_w_stall <= 1'b0;
//             p_m0_r_stall  <= 1'b0; p_m0_b_stall  <= 1'b0;
//         end else begin
//             if (p_s2_ar_stall && (!s2_arvalid_o || s2_araddr_o !== p_s2_araddr || s2_arprot_o !== p_s2_arprot)) begin
//                 proto_err <= proto_err + 1;
//                 $display("[PROTO ERR][cyc=%0d] S2 AR unstable", cycle_cnt);
//             end
//             p_s2_ar_stall <= s2_arvalid_o && !s2_arready_i;
//             p_s2_araddr   <= s2_araddr_o; p_s2_arprot <= s2_arprot_o;

//             if (p_s2_aw_stall && (!s2_awvalid_o || s2_awaddr_o !== p_s2_awaddr || s2_awprot_o !== p_s2_awprot)) begin
//                 proto_err <= proto_err + 1;
//                 $display("[PROTO ERR][cyc=%0d] S2 AW unstable", cycle_cnt);
//             end
//             p_s2_aw_stall <= s2_awvalid_o && !s2_awready_i;
//             p_s2_awaddr   <= s2_awaddr_o; p_s2_awprot <= s2_awprot_o;

//             if (p_s2_w_stall && (!s2_wvalid_o || s2_wdata_o !== p_s2_wdata || s2_wstrb_o !== p_s2_wstrb)) begin
//                 proto_err <= proto_err + 1;
//                 $display("[PROTO ERR][cyc=%0d] S2 W unstable", cycle_cnt);
//             end
//             p_s2_w_stall <= s2_wvalid_o && !s2_wready_i;
//             p_s2_wdata   <= s2_wdata_o; p_s2_wstrb <= s2_wstrb_o;

//             if (p_m0_r_stall && (!m0_rvalid_o || m0_rdata_o !== p_m0_rdata || m0_rresp_o !== p_m0_rresp)) begin
//                 proto_err <= proto_err + 1;
//                 $display("[PROTO ERR][cyc=%0d] M0 R unstable", cycle_cnt);
//             end
//             p_m0_r_stall <= m0_rvalid_o && !m0_rready_i;
//             p_m0_rdata   <= m0_rdata_o; p_m0_rresp <= m0_rresp_o;

//             if (p_m0_b_stall && (!m0_bvalid_o || m0_bresp_o !== p_m0_bresp)) begin
//                 proto_err <= proto_err + 1;
//                 $display("[PROTO ERR][cyc=%0d] M0 B unstable", cycle_cnt);
//             end
//             p_m0_b_stall <= m0_bvalid_o && !m0_bready_i;
//             p_m0_bresp   <= m0_bresp_o;
//         end
//     end

//     // =========================================================================
//     // Master 0 Driver Mux (Direct TB vs. Suite 6 Chaos FSM)
//     // =========================================================================
//     logic        m0_chaos_en, m0_chaos_idle;
//     int          m0_chaos_txns, m0_chaos_errs;

//     logic [31:0] tb_m0_araddr, tb_m0_awaddr, tb_m0_wdata;
//     logic [2:0]  tb_m0_arprot, tb_m0_awprot;
//     logic [3:0]  tb_m0_wstrb;
//     logic        tb_m0_arvalid, tb_m0_rready, tb_m0_awvalid, tb_m0_wvalid, tb_m0_bready;

//     logic [31:0] ch_m0_araddr, ch_m0_awaddr, ch_m0_wdata;
//     logic [3:0]  ch_m0_wstrb;
//     logic        ch_m0_arvalid, ch_m0_rready, ch_m0_awvalid, ch_m0_wvalid, ch_m0_bready;

//     assign m0_araddr_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_araddr  : tb_m0_araddr;
//     assign m0_arprot_i  = (m0_chaos_en || !m0_chaos_idle) ? 3'b000        : tb_m0_arprot;
//     assign m0_arvalid_i = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_arvalid : tb_m0_arvalid;
//     assign m0_rready_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_rready  : tb_m0_rready;
//     assign m0_awaddr_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_awaddr  : tb_m0_awaddr;
//     assign m0_awprot_i  = (m0_chaos_en || !m0_chaos_idle) ? 3'b000        : tb_m0_awprot;
//     assign m0_awvalid_i = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_awvalid : tb_m0_awvalid;
//     assign m0_wdata_i   = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_wdata   : tb_m0_wdata;
//     assign m0_wstrb_i   = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_wstrb   : tb_m0_wstrb;
//     assign m0_wvalid_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_wvalid  : tb_m0_wvalid;
//     assign m0_bready_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_bready  : tb_m0_bready;

//     typedef enum logic [2:0] { CH_IDLE, CH_WR_ADDR, CH_WR_RESP, CH_RD_ADDR, CH_RD_RESP } ch_state_t;
//     ch_state_t   ch_state;
//     logic [7:0]  ch_idx;
//     logic [2:0]  ch_op;
//     logic [31:0] ch_exp_data;
//     logic [1:0]  ch_exp_resp;
//     logic        ch_aw_done, ch_w_done;

//     assign m0_chaos_idle = (ch_state == CH_IDLE);

//     always_ff @(posedge clk_i or negedge rst_ni) begin
//         if (!rst_ni) begin
//             ch_state <= CH_IDLE; ch_idx <= 8'd0; ch_op <= 3'd0;
//             ch_exp_data <= 32'd0; ch_exp_resp <= AXI_OKAY;
//             ch_aw_done <= 1'b0; ch_w_done <= 1'b0;
//             ch_m0_araddr <= 32'd0; ch_m0_arvalid <= 1'b0; ch_m0_rready <= 1'b0;
//             ch_m0_awaddr <= 32'd0; ch_m0_awvalid <= 1'b0; ch_m0_wdata <= 32'd0;
//             ch_m0_wstrb  <= 4'hF;  ch_m0_wvalid  <= 1'b0; ch_m0_bready <= 1'b0;
//             m0_chaos_txns <= 0; m0_chaos_errs <= 0;
//         end else begin
//             case (ch_state)
//                 CH_IDLE: begin
//                     ch_m0_arvalid <= 1'b0; ch_m0_rready <= 1'b0;
//                     ch_m0_awvalid <= 1'b0; ch_m0_wvalid <= 1'b0; ch_m0_bready <= 1'b0;
//                     if (m0_chaos_en) begin
//                         ch_aw_done <= 1'b0; ch_w_done <= 1'b0;
//                         case (ch_op)
//                             3'd0: begin
//                                 ch_m0_awaddr <= SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00};
//                                 ch_m0_wdata  <= 32'hC0A0_0000 ^ {ch_idx, ~ch_idx, ch_idx, 8'hA5};
//                                 ch_m0_wstrb  <= 4'hF;
//                                 ch_m0_awvalid <= 1'b1; ch_m0_wvalid <= 1'b1;
//                                 ch_exp_resp <= AXI_OKAY; ch_state <= CH_WR_ADDR;
//                             end
//                             3'd1: begin
//                                 ch_m0_araddr <= SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00};
//                                 ch_m0_arvalid <= 1'b1;
//                                 ch_exp_data <= 32'hC0A0_0000 ^ {ch_idx, ~ch_idx, ch_idx, 8'hA5};
//                                 ch_exp_resp <= AXI_OKAY; ch_state <= CH_RD_ADDR;
//                             end
//                             3'd2: begin
//                                 ch_m0_araddr <= ROM_MAGIC0_ADDR; ch_m0_arvalid <= 1'b1;
//                                 ch_exp_data <= 32'hCAFE_BABE; ch_exp_resp <= AXI_OKAY; ch_state <= CH_RD_ADDR;
//                             end
//                             3'd3: begin
//                                 ch_m0_awaddr <= ROM_MAGIC0_ADDR; ch_m0_wdata <= 32'hBAD0_0000;
//                                 ch_m0_wstrb <= 4'hF; ch_m0_awvalid <= 1'b1; ch_m0_wvalid <= 1'b1;
//                                 ch_exp_resp <= AXI_SLVERR; ch_state <= CH_WR_ADDR;
//                             end
//                             3'd4: begin
//                                 ch_m0_awaddr <= MMIO_SCRATCH2; ch_m0_wdata <= 32'h5200_0000 | {24'd0, ch_idx};
//                                 ch_m0_wstrb <= 4'hF; ch_m0_awvalid <= 1'b1; ch_m0_wvalid <= 1'b1;
//                                 ch_exp_resp <= AXI_OKAY; ch_state <= CH_WR_ADDR;
//                             end
//                             3'd5: begin
//                                 ch_m0_araddr <= MMIO_SCRATCH2; ch_m0_arvalid <= 1'b1;
//                                 ch_exp_data <= 32'h5200_0000 | {24'd0, ch_idx};
//                                 ch_exp_resp <= AXI_OKAY; ch_state <= CH_RD_ADDR;
//                             end
//                             default: begin
//                                 ch_m0_araddr <= 32'h9000_0000 | {22'd0, ch_idx, 2'b00};
//                                 ch_m0_arvalid <= 1'b1;
//                                 ch_exp_data <= 32'd0; ch_exp_resp <= AXI_DECERR; ch_state <= CH_RD_ADDR;
//                             end
//                         endcase
//                     end
//                 end
//                 CH_WR_ADDR: begin
//                     logic aw_ok, w_ok;
//                     aw_ok = ch_aw_done || (ch_m0_awvalid && m0_awready_o);
//                     w_ok  = ch_w_done  || (ch_m0_wvalid  && m0_wready_o);
//                     if (ch_m0_awvalid && m0_awready_o) begin ch_m0_awvalid <= 1'b0; ch_aw_done <= 1'b1; end
//                     if (ch_m0_wvalid  && m0_wready_o)  begin ch_m0_wvalid  <= 1'b0; ch_w_done  <= 1'b1; end
//                     if (aw_ok && w_ok) begin ch_m0_bready <= 1'b1; ch_state <= CH_WR_RESP; end
//                 end
//                 CH_WR_RESP: if (m0_bvalid_o && ch_m0_bready) begin
//                     ch_m0_bready <= 1'b0; m0_chaos_txns <= m0_chaos_txns + 1;
//                     if (m0_bresp_o !== ch_exp_resp) m0_chaos_errs <= m0_chaos_errs + 1;
//                     ch_op <= (ch_op == 3'd6) ? 3'd0 : (ch_op + 3'd1);
//                     ch_state <= CH_IDLE;
//                 end
//                 CH_RD_ADDR: if (ch_m0_arvalid && m0_arready_o) begin
//                     ch_m0_arvalid <= 1'b0; ch_m0_rready <= 1'b1; ch_state <= CH_RD_RESP;
//                 end
//                 CH_RD_RESP: if (m0_rvalid_o && ch_m0_rready) begin
//                     ch_m0_rready <= 1'b0; m0_chaos_txns <= m0_chaos_txns + 1;
//                     if (m0_rresp_o !== ch_exp_resp || (ch_exp_resp == AXI_OKAY && m0_rdata_o !== ch_exp_data))
//                         m0_chaos_errs <= m0_chaos_errs + 1;
//                     if (ch_op == 3'd6) begin ch_op <= 3'd0; ch_idx <= ch_idx + 8'd1; end
//                     else ch_op <= ch_op + 3'd1;
//                     ch_state <= CH_IDLE;
//                 end
//                 default: ch_state <= CH_IDLE;
//             endcase
//         end
//     end

//     // =========================================================================
//     // Direct Master 0 BFM Tasks
//     // =========================================================================
//     task automatic m0_idle();
//         tb_m0_araddr = 32'd0; tb_m0_arprot = 3'd0; tb_m0_arvalid = 1'b0; tb_m0_rready = 1'b0;
//         tb_m0_awaddr = 32'd0; tb_m0_awprot = 3'd0; tb_m0_awvalid = 1'b0; tb_m0_wdata = 32'd0;
//         tb_m0_wstrb  = 4'hF;  tb_m0_wvalid = 1'b0; tb_m0_bready  = 1'b0;
//     endtask

//     task automatic m0_write(
//         input logic [31:0] addr, input logic [31:0] data, input logic [3:0] strb,
//         input int aw_delay, input int w_delay, input int bready_delay, output logic [1:0] resp
//     );
//         logic aw_done, w_done; int wd;
//         aw_done = 1'b0; w_done = 1'b0; wd = 0;
//         @(negedge clk_i);
//         tb_m0_awaddr = addr; tb_m0_awprot = 3'b000; tb_m0_wdata = data; tb_m0_wstrb = strb;
//         tb_m0_awvalid = (aw_delay == 0); tb_m0_wvalid = (w_delay == 0); tb_m0_bready = 1'b0;
//         while (!(aw_done && w_done)) begin
//             @(posedge clk_i); wd++;
//             if (wd > 500) begin total_fail++; m0_idle(); resp = 2'b11; return; end
//             if (tb_m0_awvalid && m0_awready_o) aw_done = 1'b1;
//             if (tb_m0_wvalid  && m0_wready_o)  w_done  = 1'b1;
//             @(negedge clk_i);
//             if (aw_done) tb_m0_awvalid = 1'b0;
//             else if (aw_delay > 0) begin aw_delay--; if (aw_delay == 0) tb_m0_awvalid = 1'b1; end
//             if (w_done) tb_m0_wvalid = 1'b0;
//             else if (w_delay > 0) begin w_delay--; if (w_delay == 0) tb_m0_wvalid = 1'b1; end
//         end
//         repeat (bready_delay) @(posedge clk_i);
//         @(negedge clk_i); tb_m0_bready = 1'b1;
//         wd = 0;
//         while (1) begin
//             @(posedge clk_i); wd++;
//             if (wd > 500) begin total_fail++; m0_idle(); resp = 2'b11; return; end
//             if (m0_bvalid_o && tb_m0_bready) begin resp = m0_bresp_o; break; end
//         end
//         @(negedge clk_i); tb_m0_bready = 1'b0;
//     endtask

//     task automatic m0_read(
//         input logic [31:0] addr, input int rready_delay,
//         output logic [31:0] data, output logic [1:0] resp
//     );
//         int wd; wd = 0;
//         @(negedge clk_i);
//         tb_m0_araddr = addr; tb_m0_arprot = 3'b000; tb_m0_arvalid = 1'b1; tb_m0_rready = 1'b0;
//         while (1) begin
//             @(posedge clk_i); wd++;
//             if (wd > 500) begin total_fail++; m0_idle(); data = 32'hDEAD_DEAD; resp = 2'b11; return; end
//             if (tb_m0_arvalid && m0_arready_o) break;
//         end
//         @(negedge clk_i); tb_m0_arvalid = 1'b0;
//         repeat (rready_delay) @(posedge clk_i);
//         @(negedge clk_i); tb_m0_rready = 1'b1;
//         wd = 0;
//         while (1) begin
//             @(posedge clk_i); wd++;
//             if (wd > 500) begin total_fail++; m0_idle(); data = 32'hDEAD_DEAD; resp = 2'b11; return; end
//             if (m0_rvalid_o && tb_m0_rready) begin data = m0_rdata_o; resp = m0_rresp_o; break; end
//         end
//         @(negedge clk_i); tb_m0_rready = 1'b0;
//     endtask

//     // =========================================================================
//     // Built-In RV32IM + Zicsr Assembler
//     // =========================================================================
//     logic [31:0] prog_buf [0:2047];
//     int          pc_idx;
//     logic [31:0] cur_base_addr;

//     localparam logic [31:0] INSN_NOP   = 32'h0000_0013;
//     localparam logic [31:0] INSN_ECALL = 32'h0000_0073;
//     localparam logic [31:0] INSN_MRET  = 32'h3020_0073;

//     function automatic logic [31:0] rv_r(input logic [6:0] f7, input logic [4:0] rs2, rs1, input logic [2:0] f3, input logic [4:0] rd, input logic [6:0] op);
//         return {f7, rs2, rs1, f3, rd, op};
//     endfunction
//     function automatic logic [31:0] rv_i(input int imm, input logic [4:0] rs1, input logic [2:0] f3, input logic [4:0] rd, input logic [6:0] op);
//         return {imm[11:0], rs1, f3, rd, op};
//     endfunction
//     function automatic logic [31:0] rv_s(input int imm, input logic [4:0] rs2, rs1, input logic [2:0] f3);
//         return {imm[11:5], rs2, rs1, f3, imm[4:0], 7'b0100011};
//     endfunction
//     function automatic logic [31:0] rv_b(input int imm, input logic [4:0] rs2, rs1, input logic [2:0] f3);
//         return {imm[12], imm[10:5], rs2, rs1, f3, imm[4:1], imm[11], 7'b1100011};
//     endfunction
//     function automatic logic [31:0] rv_u(input logic [19:0] imm20, input logic [4:0] rd, input logic [6:0] op);
//         return {imm20, rd, op};
//     endfunction
//     function automatic logic [31:0] rv_j(input int imm, input logic [4:0] rd);
//         return {imm[20], imm[10:1], imm[11], imm[19:12], rd, 7'b1101111};
//     endfunction
//     function automatic logic [31:0] rv_csr(input logic [11:0] csr, input logic [4:0] rs1_zimm, input logic [2:0] f3, input logic [4:0] rd);
//         return {csr, rs1_zimm, f3, rd, 7'b1110011};
//     endfunction

//     function automatic logic [31:0] ADD   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SUB   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h20, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SLL   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b001, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] XOR_  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b100, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SRL   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] SRA   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h20, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] OR_   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b110, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] MUL   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] MULH  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b001, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] MULHSU(input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b010, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] MULHU (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b011, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] DIV   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b100, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] DIVU  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] REM   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b110, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] REMU  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b111, rd, 7'b0110011); endfunction
//     function automatic logic [31:0] ADDI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] ANDI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b111, rd, 7'b0010011); endfunction
//     function automatic logic [31:0] LB    (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LH    (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b001, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LW    (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b010, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LBU   (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b100, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] LHU   (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b101, rd, 7'b0000011); endfunction
//     function automatic logic [31:0] SB    (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b000); endfunction
//     function automatic logic [31:0] SH    (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b001); endfunction
//     function automatic logic [31:0] SW    (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b010); endfunction
//     function automatic logic [31:0] LUI   (input logic [4:0] rd, input logic [19:0] imm20); return rv_u(imm20, rd, 7'b0110111); endfunction
//     function automatic logic [31:0] JAL   (input logic [4:0] rd, input int imm); return rv_j(imm, rd); endfunction
//     function automatic logic [31:0] JALR  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b1100111); endfunction
//     function automatic logic [31:0] CSRRW (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b001, rd); endfunction
//     function automatic logic [31:0] CSRRS (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b010, rd); endfunction
//     function automatic logic [31:0] CSRRSI(input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b110, rd); endfunction
//     function automatic logic [31:0] CSRRCI(input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b111, rd); endfunction

//     task automatic prog_clear(input logic [31:0] base_addr);
//         pc_idx        = 0;
//         cur_base_addr = base_addr;
//     endtask

//     task automatic emit(input logic [31:0] insn);
//         prog_buf[pc_idx] = insn;
//         pc_idx++;
//     endtask

//     task automatic emit_li(input logic [4:0] rd, input logic [31:0] val);
//         logic [19:0] hi;
//         hi = val[31:12] + {19'd0, val[11]};
//         emit(LUI(rd, hi));
//         emit(ADDI(rd, rd, $signed({{20{val[11]}}, val[11:0]})));
//     endtask

//     task automatic emit_push(input logic [4:0] rs); emit(SW(rs, 5'd1, 0)); endtask

//     task automatic emit_done(input logic [31:0] suite_id);
//         emit_li(5'd31, suite_id);
//         emit(SW(5'd31, 5'd1, 4));
//         emit(JAL(5'd0, 0));
//     endtask

//     task automatic patch_b(input int b_idx, input int tgt, input logic [4:0] rs2, rs1, input logic [2:0] f3);
//         prog_buf[b_idx] = rv_b((tgt - b_idx) * 4, rs2, rs1, f3);
//     endtask

//     task automatic patch_j(input int j_idx, input int tgt, input logic [4:0] rd);
//         prog_buf[j_idx] = JAL(rd, (tgt - j_idx) * 4);
//     endtask

//     task automatic patch_li(input int hi_idx, input logic [4:0] rd, input logic [31:0] val);
//         prog_buf[hi_idx]     = LUI (rd, val[31:12] + {19'd0, val[11]});
//         prog_buf[hi_idx + 1] = ADDI(rd, rd, $signed({{20{val[11]}}, val[11:0]}));
//     endtask

//     function automatic logic [31:0] prog_pc(input int idx);
//         return cur_base_addr + (idx * 4);
//     endfunction

//     // =========================================================================
//     // Reset, Download via M0 & Run Helper
//     // =========================================================================
//     task automatic soc_reset();
//         m0_chaos_en = 1'b0; s2_rand_wait_en = 1'b0; m0_idle(); check_cnt = 0;
//         rst_ni = 1'b0; repeat (6) @(posedge clk_i);
//         @(negedge clk_i); rst_ni = 1'b1; repeat (4) @(posedge clk_i);
//     endtask

//     task automatic download_and_run(
//         input string suite_name, input logic [31:0] suite_id,
//         input int max_cycles, input logic enable_chaos, input logic enable_rand_s2
//     );
//         logic [31:0] rdata; logic [1:0] resp; int waited;
//         soc_reset();
//         s2_rand_wait_en = enable_rand_s2;

//         // Verify updated Boot ROM wrote boot-ready flag to 0x2000_F008
//         repeat (40) @(posedge clk_i);
//         m0_read(SRAM_BOOT_RDY, 0, rdata, resp);
//         expect_eq({suite_name, " BootROM ready"}, rdata, 32'd1);

//         // Clear GO, set dynamic entry PC, download program
//         m0_write(SRAM_GO_ADDR,    32'd0,         4'hF, 0, 0, 0, resp);
//         m0_write(SRAM_ENTRY_ADDR, cur_base_addr, 4'hF, 0, 0, 0, resp);
//         for (int i = 0; i < pc_idx; i++) begin
//             m0_write(cur_base_addr + (i * 4), prog_buf[i], 4'hF, 0, 0, 0, resp);
//             if (resp !== AXI_OKAY) total_fail++;
//         end

//         // Trigger GO
//         m0_write(SRAM_GO_ADDR, 32'hC0DE_0001, 4'hF, 0, 0, 0, resp);

//         if (enable_chaos) begin @(negedge clk_i); m0_chaos_en = 1'b1; end

//         waited = 0;
//         while (!suite_done_flag && waited < max_cycles) begin @(posedge clk_i); waited++; end

//         if (enable_chaos) begin
//             @(negedge clk_i); m0_chaos_en = 1'b0;
//             while (!m0_chaos_idle) @(posedge clk_i);
//         end

//         if (!suite_done_flag) begin
//             total_fail++;
//             $display("[TIMEOUT] %s hung after %0d cycles (check_cnt=%0d)", suite_name, max_cycles, check_cnt);
//         end else begin
//             expect_eq({suite_name, " DONE"}, suite_done_val, suite_id);
//             $display("  -> %s finished in %0d cycles (%0d checkpoints)", suite_name, waited, check_cnt);
//         end
//     endtask

//     // =========================================================================
//     // SUITE 1: AXI4-Lite All-16-Strobe & Address-Map Boundary Torture
//     // =========================================================================
//     task automatic run_suite_1();
//         logic [31:0] rdata, exp; logic [1:0] resp;
//         $display("\n=== SUITE 1: AXI4-Lite All-16-Strobe & Boundary Torture ===");
//         soc_reset();

//         // All 16 wstrb patterns with varying AW/W skews
//         for (int s = 0; s < 16; s++) begin
//             m0_write(SRAM_DATA, 32'hA5A5_A5A5, 4'hF, 0, 0, 0, resp);
//             m0_write(SRAM_DATA, 32'h1234_5678, s[3:0], s[0] ? 3 : 0, s[1] ? 3 : 0, s[2] ? 2 : 0, resp);
//             expect_resp("S1 strobe WR", resp, AXI_OKAY);
//             exp = { s[3] ? 8'h12 : 8'hA5, s[2] ? 8'h34 : 8'hA5,
//                     s[1] ? 8'h56 : 8'hA5, s[0] ? 8'h78 : 8'hA5 };
//             m0_read(SRAM_DATA, (s & 3), rdata, resp);
//             expect_eq("S1 strobe RD", rdata, exp);
//         end

//         // Exact address-map boundary edges
//         m0_read (ROM_LAST_ADDR,  0, rdata, resp); expect_resp("S1 ROM last OKAY",     resp, AXI_OKAY);
//         m0_read (32'h0000_1000,  0, rdata, resp); expect_resp("S1 ROM+4 DECERR",      resp, AXI_DECERR);
//         m0_read (32'h1FFF_FFFC,  0, rdata, resp); expect_resp("S1 SRAM-4 DECERR",     resp, AXI_DECERR);
//         m0_write(32'h2000_FFFC, 32'hDEAD_BEEF, 4'hF, 0, 4, 2, resp); expect_resp("S1 SRAM top OKAY", resp, AXI_OKAY);
//         m0_read (32'h2001_0000,  0, rdata, resp); expect_resp("S1 SRAM+4 DECERR",     resp, AXI_DECERR);
//         m0_read (32'h4000_3FFC,  0, rdata, resp); expect_resp("S1 S2 last OKAY",      resp, AXI_OKAY);
//         m0_read (32'h4000_4000,  0, rdata, resp); expect_resp("S1 S2+4 DECERR",       resp, AXI_DECERR);
//         m0_write(32'hFFFF_FFFC, 32'h1111_1111, 4'hF, 4, 0, 1, resp); expect_resp("S1 Top DECERR", resp, AXI_DECERR);
//         m0_read (ROM_MAGIC0_ADDR, 0, rdata, resp); expect_eq("S1 ROM magic0", rdata, 32'hCAFE_BABE);
//         m0_read (ROM_MAGIC1_ADDR, 0, rdata, resp); expect_eq("S1 ROM magic1", rdata, 32'h1234_5678);
//     endtask

//     // =========================================================================
//     // SUITE 2: Dynamic Boot + All-31-Reg Aliasing + Shift Mask + Neg Offsets
//     // =========================================================================
//     task automatic run_suite_2();
//         logic [31:0] reg_xor_golden;
//         $display("\n=== SUITE 2: Dynamic Boot, 31-Reg Aliasing, Shift-Mask & Neg Offsets ===");
//         prog_clear(SRAM_ALT_ENTRY); // Boot at 0x2000_4000 instead of 0x2000_0000!

//         // Write unique pattern to all x2..x31, then XOR them all into x31 (x1 = MMIO_BASE)
//         emit_li(5'd1, MMIO_BASE);
//         reg_xor_golden = 32'd0;
//         for (int r = 2; r <= 30; r++) begin
//             logic [31:0] v;
//             v = 32'h1100_0000 | (r << 16) | (~r[7:0] << 8) | r[7:0];
//             emit_li(r[4:0], v);
//             reg_xor_golden ^= v;
//         end
//         emit(ADDI(5'd31, 5'd0, 0));
//         for (int r = 2; r <= 30; r++) emit(XOR_(5'd31, 5'd31, r[4:0]));
//         emit_push(5'd31); // [0] = reg_xor_golden (proves zero register aliasing!)

//         // x0 immutability across MUL, LW, JAL, CSRRS
//         emit_li(5'd2, SRAM_DATA + 32'h100);
//         emit_li(5'd3, 32'h1234_5678);
//         emit(SW   (5'd3, 5'd2, 0));
//         emit(MUL  (5'd0, 5'd3, 5'd3));
//         emit(LW   (5'd0, 5'd2, 0));
//         emit(JAL  (5'd0, 4));
//         emit(CSRRS(5'd0, CSR_MSTATUS, 5'd0));
//         emit_push (5'd0); // [1] = 0

//         // Shift-amount upper-27-bit masking: shamt = 0xFFFF_FFE4 -> must shift by 4!
//         emit_li(5'd4, 32'h8000_0001);
//         emit_li(5'd5, 32'hFFFF_FFE4); // lower 5 bits = 4
//         emit(SLL(5'd6, 5'd4, 5'd5)); emit_push(5'd6); // [2] = 0x0000_0010
//         emit(SRL(5'd6, 5'd4, 5'd5)); emit_push(5'd6); // [3] = 0x0800_0000
//         emit(SRA(5'd6, 5'd4, 5'd5)); emit_push(5'd6); // [4] = 0xF800_0000

//         // Negative offsets on SW/SB/SH/LW/LB/LH/LBU/LHU
//         emit_li(5'd7, 32'h89AB_CDEF);
//         emit(SW (5'd7, 5'd2, -4));
//         emit(LB (5'd8, 5'd2, -4)); emit_push(5'd8); // [5] = 0xFFFF_FFEF
//         emit(LBU(5'd8, 5'd2, -1)); emit_push(5'd8); // [6] = 0x0000_0089
//         emit(LH (5'd8, 5'd2, -2)); emit_push(5'd8); // [7] = 0xFFFF_89AB
//         emit(LHU(5'd8, 5'd2, -4)); emit_push(5'd8); // [8] = 0x0000_CDEF
//         emit(ADDI(5'd9, 5'd0, 32'h33));
//         emit(SB (5'd9, 5'd2, -3));
//         emit(LW (5'd8, 5'd2, -4)); emit_push(5'd8); // [9] = 0x89AB_33EF

//         emit_done(32'd2);
//         download_and_run("Suite 2 (ISA/Regfile)", 32'd2, 5000, 1'b0, 1'b0);

//         expect_eq("S2[0] 31-reg no alias",  check_log[0], reg_xor_golden);
//         expect_eq("S2[1] x0 immutable",     check_log[1], 32'h0000_0000);
//         expect_eq("S2[2] SLL mask[4:0]",    check_log[2], 32'h0000_0010);
//         expect_eq("S2[3] SRL mask[4:0]",    check_log[3], 32'h0800_0000);
//         expect_eq("S2[4] SRA mask[4:0]",    check_log[4], 32'hF800_0000);
//         expect_eq("S2[5] LB neg offset",    check_log[5], 32'hFFFF_FFEF);
//         expect_eq("S2[6] LBU neg offset",   check_log[6], 32'h0000_0089);
//         expect_eq("S2[7] LH neg offset",    check_log[7], 32'hFFFF_89AB);
//         expect_eq("S2[8] LHU neg offset",   check_log[8], 32'h0000_CDEF);
//         expect_eq("S2[9] SB/LW neg offset", check_log[9], 32'h89AB_33EF);
//     endtask

//     // =========================================================================
//     // SUITE 3: RV32M Every Pipeline Hazard Pair (LW->MUL, MUL->SW/JALR/BEQ/CSR)
//     // =========================================================================
//     task automatic run_suite_3();
//         int b_div, p_tgt, j_over, tgt_idx;
//         $display("\n=== SUITE 3: RV32M Extreme Hazard Matrix ===");
//         prog_clear(SRAM_BASE);
//         emit_li(5'd1, MMIO_BASE);
//         emit_li(5'd2, SRAM_DATA);

//         // 0: LW -> MUL -> SW -> LW (zero NOPs)
//         emit_li(5'd3, 32'd123);
//         emit_li(5'd4, 32'd456);
//         emit(SW (5'd3, 5'd2, 0));
//         emit(LW (5'd5, 5'd2, 0));
//         emit(MUL(5'd6, 5'd5, 5'd4)); // LW -> MUL
//         emit(SW (5'd6, 5'd2, 4));    // MUL -> SW
//         emit(LW (5'd7, 5'd2, 4));
//         emit_push(5'd7); // [0] = 56088 (0xDB18)

//         // 1: DIV -> BEQ (zero NOPs)
//         emit_li(5'd8, 32'd999);
//         emit_li(5'd9, 32'd9);
//         emit_li(5'd10, 32'd111);
//         emit(DIV(5'd11, 5'd8, 5'd9)); // 111
//         b_div = pc_idx; emit(INSN_NOP); // BEQ x11, x10, taken
//         emit_li(5'd11, 32'hBAD0_0001);
//         patch_b(b_div, pc_idx, 5'd10, 5'd11, 3'b000);
//         emit_push(5'd11); // [1] = 111 (0x6F)

//         // 2: DIV -> CSRRW (zero NOPs)
//         emit_li(5'd12, 32'h4000_2468);
//         emit_li(5'd13, 32'd2);
//         emit(DIV  (5'd14, 5'd12, 5'd13)); // 0x2000_1234
//         emit(CSRRW(5'd0,  CSR_MEPC, 5'd14));
//         emit(CSRRS(5'd15, CSR_MEPC, 5'd0));
//         emit_push(5'd15); // [2] = 0x2000_1234

//         // 3: MUL -> JALR (zero NOPs: compute target address via MUL*1 then JALR!)
//         p_tgt = pc_idx; emit(INSN_NOP); emit(INSN_NOP);
//         emit(ADDI(5'd17, 5'd0, 1));
//         emit(MUL (5'd18, 5'd16, 5'd17));
//         emit(JALR(5'd19, 5'd18, 0));     // Immediately after MUL!
//         emit_push(5'd20); // [3] = 0x3333_7777
//         j_over = pc_idx; emit(INSN_NOP);

//         tgt_idx = pc_idx;
//         emit_li(5'd20, 32'h3333_7777);
//         emit(JALR(5'd0, 5'd19, 0));
//         patch_j(j_over, pc_idx, 5'd0);
//         patch_li(p_tgt, 5'd16, prog_pc(tgt_idx));

//         // 4: MULH / MULHSU / MULHU with 0x8000_0000 x 0x8000_0000
//         emit_li(5'd21, 32'h8000_0000);
//         emit(MULH  (5'd22, 5'd21, 5'd21)); emit_push(5'd22); // [4] = 0x4000_0000
//         emit(MULHSU(5'd22, 5'd21, 5'd21)); emit_push(5'd22); // [5] = 0xC000_0000
//         emit(MULHU (5'd22, 5'd21, 5'd21)); emit_push(5'd22); // [6] = 0x4000_0000

//         emit_done(32'd3);
//         download_and_run("Suite 3 (MDU Hazards)", 32'd3, 6000, 1'b0, 1'b0);

//         expect_eq("S3[0] LW->MUL->SW",       check_log[0], 32'd56088);
//         expect_eq("S3[1] DIV->BEQ",          check_log[1], 32'd111);
//         expect_eq("S3[2] DIV->CSRRW",        check_log[2], 32'h2000_1234);
//         expect_eq("S3[3] MUL->JALR",         check_log[3], 32'h3333_7777);
//         expect_eq("S3[4] MULH INT_MIN^2",    check_log[4], 32'h4000_0000);
//         expect_eq("S3[5] MULHSU INT_MIN^2",  check_log[5], 32'hC000_0000);
//         expect_eq("S3[6] MULHU INT_MIN^2",   check_log[6], 32'h4000_0000);
//     endtask

//     // =========================================================================
//     // SUITE 4: Silicon-Killer Trap & Pipeline Collision Suite
//     // =========================================================================
//     task automatic run_suite_4();
//         int p_mtvec, handler_idx, b_is_irq, j_done_h;
//         int b_wrong_tgt, j_over_wrong;
//         $display("\n=== SUITE 4: Silicon-Killer Trap & Pipeline Collisions ===");
//         prog_clear(SRAM_BASE);
//         emit_li(5'd1, MMIO_BASE);
//         emit_li(5'd2, SRAM_CANARY);

//         p_mtvec = pc_idx; emit(INSN_NOP); emit(INSN_NOP);
//         emit(CSRRW(5'd0, CSR_MTVEC, 5'd3));
//         emit(ADDI (5'd20, 5'd0, 4)); // skip = 4

//         // 4A: WB ECALL vs younger MEM faulting LW to S2 SLVERR (0x4000_000C)
//         //     flush_pending MUST block dmem_re so s2_slverr_rd_cnt stays 0!
//         emit(ADDI(5'd20, 5'd0, 8)); // skip ECALL + LW
//         emit(INSN_ECALL);           // [0] = 11
//         emit(LW(5'd21, 5'd1, 12));  // MUST NOT hit S2!
//         emit(LW(5'd22, 5'd1, 28));  // Read MMIO_S2_RD_CNT (0x4000_001C)
//         emit_push(5'd22);           // [1] = 0!

//         // 4B: WB ECALL vs younger EX taken BEQ (older ECALL MUST win!)
//         emit(ADDI(5'd20, 5'd0, 8));
//         emit_li(5'd23, 32'h1111_2222);
//         emit(INSN_ECALL);             // [2] = 11
//         b_wrong_tgt = pc_idx; emit(INSN_NOP); // BEQ x0, x0, corrupt_x23 (MUST be flushed!)
//         j_over_wrong = pc_idx; emit(INSN_NOP);
//         patch_b(b_wrong_tgt, pc_idx, 5'd0, 5'd0, 3'b000);
//         emit_li(5'd23, 32'hBAD0_BAD0);
//         patch_j(j_over_wrong, pc_idx, 5'd0);
//         emit_push(5'd23);             // [3] = 0x1111_2222

//         // 4C: Simultaneous Sync ECALL vs Async MEI (Sync ECALL=11 MUST win first!)
//         emit(ADDI(5'd20, 5'd0, 4));
//         emit_li(5'd4, 32'h0000_0800); // MEIE = 1
//         emit(CSRRW (5'd0, CSR_MIE, 5'd4));
//         emit(ADDI  (5'd5, 5'd0, 4));  // assert ext_irq while MIE=0
//         emit(SW    (5'd5, 5'd1, 16));
//         repeat (4) emit(INSN_NOP);
//         // Enable MIE=1 right before ECALL -> on ECALL in WB, both ECALL & ext_irq are active!
//         emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));
//         emit(INSN_ECALL);             // [4] = 11 (Sync wins!), then after MRET -> [5] = 0x8000_000B!
//         repeat (6) emit(INSN_NOP);

//         // 4D: MRET with MPIE=0 must leave MIE=0 and set MPIE=1 (0x1880)
//         emit(CSRRCI(5'd0, CSR_MSTATUS, 5'd8)); // MIE = 0
//         emit(INSN_ECALL); // Traps with MIE=0 -> MPIE<=0 -> MRET restores MIE<=0, MPIE<=1! ([6]=11)
//         emit(CSRRS(5'd6, CSR_MSTATUS, 5'd0));
//         emit_push(5'd6);  // [7] = 0x1880

//         emit_done(32'd4);

//         // Trap Handler
//         handler_idx = pc_idx;
//         emit(CSRRS(5'd28, CSR_MCAUSE, 5'd0));
//         emit(SW   (5'd28, 5'd1, 0)); // push mcause
//         emit(ADDI (5'd29, 5'd0, 0));
//         b_is_irq = pc_idx; emit(INSN_NOP); // blt x28, x0, irq_path
//         // Sync path: mepc += x20
//         emit(CSRRS(5'd30, CSR_MEPC, 5'd0));
//         emit(ADD  (5'd30, 5'd30, 5'd20));
//         emit(CSRRW(5'd0,  CSR_MEPC, 5'd30));
//         j_done_h = pc_idx; emit(INSN_NOP);
//         // IRQ path: clear all IRQs, keep mepc
//         patch_b(b_is_irq, pc_idx, 5'd29, 5'd28, 3'b100); // blt x28, x0
//         emit(SW(5'd0, 5'd1, 16));
//         patch_j(j_done_h, pc_idx, 5'd0);
//         emit(INSN_MRET);

//         patch_li(p_mtvec, 5'd3, prog_pc(handler_idx));
//         download_and_run("Suite 4 (Trap Collisions)", 32'd4, 6000, 1'b0, 1'b0);

//         expect_eq("S4[0] ECALL before LW",      check_log[0], 32'd11);
//         expect_eq("S4[1] flush_pending LW=0",   check_log[1], 32'd0);
//         expect_eq("S4[2] ECALL before BEQ",     check_log[2], 32'd11);
//         expect_eq("S4[3] Younger BEQ killed",   check_log[3], 32'h1111_2222);
//         expect_eq("S4[4] Sync beats Async IRQ", check_log[4], 32'd11);
//         expect_eq("S4[5] Async MEI after MRET", check_log[5], 32'h8000_000B);
//         expect_eq("S4[6] ECALL w/ MIE=0",       check_log[6], 32'd11);
//         expect_eq("S4[7] MRET MPIE=0->0x1880",  check_log[7], 32'h0000_1880);
//     endtask

//     // =========================================================================
//     // SUITE 5: Rapid-Fire Async IRQ Storm (Prime Delays 2,3,5,7,11,13)
//     // =========================================================================
//     task automatic run_suite_5();
//         int p_mtvec, handler_idx;
//         int delays[6] = '{2, 3, 5, 7, 11, 13};
//         logic [31:0] golden_acc;
//         $display("\n=== SUITE 5: Rapid-Fire Async IRQ Storm ===");

//         golden_acc = 32'd0;
//         for (int k = 0; k < 6; k++) golden_acc += (((k + 10) * 29) / 3) + (k + 1);

//         prog_clear(SRAM_BASE);
//         emit_li(5'd1, MMIO_BASE);
//         emit_li(5'd2, SRAM_DATA);

//         p_mtvec = pc_idx; emit(INSN_NOP); emit(INSN_NOP);
//         emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
//         emit_li(5'd4, 32'h0000_0888);
//         emit(CSRRW (5'd0, CSR_MIE, 5'd4));
//         emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));

//         emit(ADDI(5'd10, 5'd0, 0));  // acc
//         emit(ADDI(5'd11, 5'd0, 29));
//         emit(ADDI(5'd12, 5'd0, 3));
//         emit(ADDI(5'd26, 5'd0, 0));  // irq_cnt

//         for (int k = 0; k < 6; k++) begin
//             logic [31:0] irq_cmd;
//             irq_cmd = (delays[k] << 8) | (1 << (k % 3)); // rotate sw/timer/ext
//             emit_li(5'd13, irq_cmd);
//             emit(SW (5'd13, 5'd1, 16));
//             emit(ADDI(5'd14, 5'd0, k + 10));
//             emit(MUL (5'd15, 5'd14, 5'd11));
//             emit(DIV (5'd16, 5'd15, 5'd12));
//             emit(SW  (5'd16, 5'd2, 0));
//             emit(LW  (5'd17, 5'd2, 0));
//             emit(ADD (5'd10, 5'd10, 5'd17));
//             emit(ADDI(5'd10, 5'd10, k + 1));
//             repeat (8) emit(INSN_NOP);
//         end

//         emit_push(5'd10); // [0] = golden_acc
//         emit_push(5'd26); // [1] = 6
//         emit_done(32'd5);

//         handler_idx = pc_idx;
//         emit(SW  (5'd0,  5'd1, 16));
//         emit(ADDI(5'd26, 5'd26, 1));
//         emit(INSN_MRET);

//         patch_li(p_mtvec, 5'd3, prog_pc(handler_idx));
//         download_and_run("Suite 5 (IRQ Storm)", 32'd5, 10000, 1'b0, 1'b0);

//         expect_eq("S5[0] IRQ storm checksum", check_log[0], golden_acc);
//         expect_eq("S5[1] IRQ storm count=6",  check_log[1], 32'd6);
//     endtask

//     // =========================================================================
//     // SUITE 6: Full-SoC Armageddon (128-Iter MDU/Byte-SRAM/S2 + M0 Chaos + IRQs)
//     // =========================================================================
//     task automatic run_suite_6();
//         int p_mtvec, handler_idx, loop_top, b_no_irq, b_loop;
//         logic [31:0] g_acc, g_x, g_t, g_r;
//         $display("\n=== SUITE 6: Full-SoC Armageddon (128-Iter + M0 Chaos + 0-7 Cyc S2 + IRQs) ===");

//         g_acc = 32'hCAFE_1234;
//         for (int i = 1; i <= 128; i++) begin
//             g_x   = (g_acc * 32'd19) ^ {24'd0, i[7:0]};
//             g_t   = g_x / 32'd11;
//             g_r   = g_x % 32'd11;
//             g_acc = (g_acc ^ g_t) + g_r + (g_x & 32'hFF) + 32'd5;
//         end

//         prog_clear(SRAM_BASE);
//         emit_li(5'd1, MMIO_BASE);
//         emit_li(5'd2, SRAM_DATA + 32'h800);

//         p_mtvec = pc_idx; emit(INSN_NOP); emit(INSN_NOP);
//         emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
//         emit_li(5'd4, 32'h0000_0088); // MSIE + MTIE
//         emit(CSRRW (5'd0, CSR_MIE, 5'd4));
//         emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));

//         emit_li(5'd10, 32'hCAFE_1234); // acc
//         emit(ADDI(5'd11, 5'd0, 1));    // i = 1
//         emit(ADDI(5'd12, 5'd0, 129));  // limit = 129
//         emit(ADDI(5'd13, 5'd0, 19));
//         emit(ADDI(5'd14, 5'd0, 11));
//         emit(ADDI(5'd26, 5'd0, 0));    // irq_cnt

//         loop_top = pc_idx;
//         emit(ANDI(5'd15, 5'd11, 15));
//         b_no_irq = pc_idx; emit(INSN_NOP);
//         emit_li(5'd16, (9 << 8) | 1);  // sw_irq every 16th iteration (8 total)
//         emit(SW(5'd16, 5'd1, 16));
//         patch_b(b_no_irq, pc_idx, 5'd0, 5'd15, 3'b001);

//         emit(MUL (5'd17, 5'd10, 5'd13));
//         emit(XOR_(5'd17, 5'd17, 5'd11));       // x
//         emit(DIVU(5'd18, 5'd17, 5'd14));       // t
//         emit(REMU(5'd19, 5'd17, 5'd14));       // r
//         emit(SW  (5'd18, 5'd2, 0));
//         emit(SB  (5'd17, 5'd2, 4));            // byte store + load under M0 contention!
//         emit(SW  (5'd19, 5'd1, 8));            // S2 scratch under 0-7 cycle stalls
//         emit(LW  (5'd20, 5'd2, 0));
//         emit(LBU (5'd21, 5'd2, 4));
//         emit(LW  (5'd22, 5'd1, 8));
//         emit(XOR_(5'd10, 5'd10, 5'd20));
//         emit(ADD (5'd10, 5'd10, 5'd22));
//         emit(ADD (5'd10, 5'd10, 5'd21));
//         emit(ADDI(5'd10, 5'd10, 5));
//         emit(ADDI(5'd11, 5'd11, 1));
//         b_loop = pc_idx; emit(INSN_NOP);
//         patch_b(b_loop, loop_top, 5'd12, 5'd11, 3'b001);

//         repeat (20) emit(INSN_NOP);
//         emit_push(5'd10); // [0] = g_acc
//         emit_push(5'd26); // [1] = 8
//         emit_done(32'd6);

//         handler_idx = pc_idx;
//         emit(SW  (5'd0,  5'd1, 16));
//         emit(ADDI(5'd26, 5'd26, 1));
//         emit(INSN_MRET);

//         patch_li(p_mtvec, 5'd3, prog_pc(handler_idx));
//         download_and_run("Suite 6 (Armageddon)", 32'd6, 90000, 1'b1, 1'b1);

//         expect_eq("S6[0] Armageddon checksum", check_log[0], g_acc);
//         expect_eq("S6[1] Armageddon IRQs=8",   check_log[1], 32'd8);
//         expect_eq("S6 M0 chaos errors=0",      m0_chaos_errs, 32'd0);
//         if (m0_chaos_txns < 500) total_fail++;
//         else begin
//             total_pass++;
//             $display("  -> M0 chaos completed %0d concurrent AXI txns with 0 errors", m0_chaos_txns);
//         end
//     endtask

//     // =========================================================================
//     // Main Sequencer
//     // =========================================================================
//     initial begin
//         $dumpfile("tb_rv32_soc_extreme.vcd");
//         $dumpvars(0, tb_rv32_soc_extreme);
//         m0_chaos_en = 1'b0; s2_rand_wait_en = 1'b0; m0_idle();

//         run_suite_1();
//         run_suite_2();
//         run_suite_3();
//         run_suite_4();
//         run_suite_5();
//         run_suite_6();

//         expect_eq("Global AXI4-Lite Protocol Violations", proto_err, 32'd0);

//         $display("\n============================================================");
//         $display("  RV32IM SoC EXTREME TORTURE SUMMARY");
//         $display("  PASSED : %0d", total_pass);
//         $display("  FAILED : %0d", total_fail);
//         $display("  PROTO  : %0d violations", proto_err);
//         $display("============================================================\n");

//         if (total_fail == 0 && proto_err == 0)
//             $display(">>> ALL EXTREME TORTURE SUITES PASSED! <<<");
//         else
//             $display(">>> FAILURES DETECTED — INSPECT tb_rv32_soc_extreme.vcd <<<");
//         $finish;
//     end

// endmodule


`timescale 1ns/1ps

// =============================================================================
//  tb_rv32_soc_top  --  RV32IM SoC "worst-case" torture testbench (single file)
//
//  Highlights
//   * Built-in RV32IM assembler + GOLDEN RV32IM INSTRUCTION-SET SIMULATOR (ISS)
//     inside the TB.  Directed AND constrained-random programs are executed by
//     the ISS and every checkpoint the CPU pushes is compared to the model.
//   * Constrained-random program generator (hazard-dense register pools,
//     forward/backward branches, JAL/JALR, sub-word LSU, MDU edge values,
//     S2 MMIO traffic) with 4 instruction mixes.
//   * Dependency / forwarding / stall matrix (producer x distance x consumer).
//   * M0 shadow-memory random torture, full 64 KB SRAM walk, decode boundaries.
//   * Background M0 chaos FSM (13 ops, random AW/W skew, random BREADY/RREADY).
//   * Mock S2 with random wait-states, write counter (exactly-once store check),
//     programmable delayed IRQs.
//   * AXI4-Lite protocol monitor: stability, X-checks, EXOKAY, R/B without
//     request, routing sanity, outputs idle in reset.
//   * Interrupt sweep (IRQ landing on every pipeline phase), exception priority,
//     wrong-path poison, bus side-effect kill, nested traps, reset recovery.
//
//  Plusargs:  +ISS_ONLY   run only the ISS self-test (no DUT activity needed)
//             +BUS_ONLY   run only the M0 bus suites (S1, S1B) - handy for bring-up
//  Parameters (override with -G / -P):
//     STRICT        1 = also check spec-style behaviour the original TB did not
//                       (decode beyond SRAM, silent boot-poll, S2 write-count
//                        ordering).  Set 0 if your SoC intentionally aliases.
//     TEST_EBREAK / TEST_MISALIGN  enable optional-behaviour suite 16
// =============================================================================
module tb_rv32_soc_top;

    // =========================================================================
    // Tunables
    // =========================================================================
    parameter int          N_RAND_PROGS    = 16;
    parameter int          RAND_PROG_LEN   = 450;
    parameter int          M0_SHADOW_OPS   = 2000;
    parameter int          IRQ_SWEEP_N     = 96;
    parameter int          SOAK_PROGS      = 3;
    parameter int          SOAK_LEN        = 1500;
    parameter bit          STRICT          = 1'b1;
    parameter bit          TEST_EBREAK     = 1'b0;
    parameter bit          TEST_MISALIGN   = 1'b0;
    parameter int          WATCHDOG_CYCLES = 40_000_000;
    parameter logic [31:0] RAND_SEED       = 32'hC0FF_EE11;

    // =========================================================================
    // Memory Map
    // =========================================================================
    localparam logic [31:0] ROM_BASE        = 32'h0000_0000;
    localparam logic [31:0] ROM_MAGIC0_ADDR = 32'h0000_0020; // 0xCAFE_BABE
    localparam logic [31:0] ROM_MAGIC1_ADDR = 32'h0000_0024; // 0x1234_5678

    localparam logic [31:0] SRAM_BASE       = 32'h2000_0000;
    localparam logic [31:0] SRAM_CODE2      = 32'h2000_2000; // Self-modifying code area
    localparam logic [31:0] SRAM_SHADOW     = 32'h2000_8000; // M0 shadow-memory torture region
    localparam logic [31:0] SRAM_DATA       = 32'h2000_C000; // CPU test data scratch
    localparam logic [31:0] SRAM_CANARY     = 32'h2000_D000; // flush_pending canary
    localparam logic [31:0] SRAM_M0_CHAOS   = 32'h2000_E000; // M0 chaos scratch region
    localparam logic [31:0] SRAM_GO_ADDR    = 32'h2000_F000; // Boot ROM poll mailbox
    localparam logic [31:0] GO_MAGIC        = 32'hC0DE_0001;

    localparam logic [31:0] MMIO_BASE       = 32'h4000_0000;
    localparam logic [31:0] MMIO_CHECK_VAL  = 32'h4000_0000; // W: push checkpoint value
    localparam logic [31:0] MMIO_DONE       = 32'h4000_0004; // W: signal suite done
    localparam logic [31:0] MMIO_SCRATCH    = 32'h4000_0008; // RW: CPU scratchpad
    localparam logic [31:0] MMIO_SLVERR     = 32'h4000_000C; // RW: always returns SLVERR
    localparam logic [31:0] MMIO_IRQ_CTRL   = 32'h4000_0010; // RW: [2:0]=IRQ, [15:8]=delay
    localparam logic [31:0] MMIO_CYCLE      = 32'h4000_0014; // R: cycle counter
    localparam logic [31:0] MMIO_SCRATCH2   = 32'h4000_0018; // RW: M0 chaos scratchpad
    localparam logic [31:0] MMIO_WCOUNT     = 32'h4000_001C; // R: completed S2 write count

    localparam logic [31:0] UNMAPPED_ADDR   = 32'h8000_0000;

    localparam logic [1:0]  AXI_OKAY        = 2'b00;
    localparam logic [1:0]  AXI_SLVERR      = 2'b10;
    localparam logic [1:0]  AXI_DECERR      = 2'b11;

    // CSR Addresses
    localparam logic [11:0] CSR_MSTATUS     = 12'h300;
    localparam logic [11:0] CSR_MIE         = 12'h304;
    localparam logic [11:0] CSR_MTVEC       = 12'h305;
    localparam logic [11:0] CSR_MSCRATCH    = 12'h340; // Unimplemented -> illegal_csr
    localparam logic [11:0] CSR_MEPC        = 12'h341;
    localparam logic [11:0] CSR_MCAUSE      = 12'h342;
    localparam logic [11:0] CSR_MIP         = 12'h344;

    // =========================================================================
    // DUT Signals
    // =========================================================================
    logic        clk_i;
    logic        rst_ni;

    logic        ext_irq_i;
    logic        timer_irq_i;
    logic        sw_irq_i;

    logic [31:0] m0_araddr_i;
    logic [2:0]  m0_arprot_i;
    logic        m0_arvalid_i;
    logic        m0_arready_o;
    logic [31:0] m0_rdata_o;
    logic [1:0]  m0_rresp_o;
    logic        m0_rvalid_o;
    logic        m0_rready_i;

    logic [31:0] m0_awaddr_i;
    logic [2:0]  m0_awprot_i;
    logic        m0_awvalid_i;
    logic        m0_awready_o;
    logic [31:0] m0_wdata_i;
    logic [3:0]  m0_wstrb_i;
    logic        m0_wvalid_i;
    logic        m0_wready_o;
    logic [1:0]  m0_bresp_o;
    logic        m0_bvalid_o;
    logic        m0_bready_i;

    logic [31:0] s2_araddr_o;
    logic [2:0]  s2_arprot_o;
    logic        s2_arvalid_o;
    logic        s2_arready_i;
    logic [31:0] s2_rdata_i;
    logic [1:0]  s2_rresp_i;
    logic        s2_rvalid_i;
    logic        s2_rready_o;

    logic [31:0] s2_awaddr_o;
    logic [2:0]  s2_awprot_o;
    logic        s2_awvalid_o;
    logic        s2_awready_i;
    logic [31:0] s2_wdata_o;
    logic [3:0]  s2_wstrb_o;
    logic        s2_wvalid_o;
    logic        s2_wready_i;
    logic [1:0]  s2_bresp_i;
    logic        s2_bvalid_i;
    logic        s2_bready_o;

    // =========================================================================
    // DUT Instantiation
    // =========================================================================
    rv32_soc_top u_dut (
        .clk_i        (clk_i),
        .rst_ni       (rst_ni),
        .ext_irq_i    (ext_irq_i),
        .timer_irq_i  (timer_irq_i),
        .sw_irq_i     (sw_irq_i),

        .m0_araddr_i  (m0_araddr_i),
        .m0_arprot_i  (m0_arprot_i),
        .m0_arvalid_i (m0_arvalid_i),
        .m0_arready_o (m0_arready_o),
        .m0_rdata_o   (m0_rdata_o),
        .m0_rresp_o   (m0_rresp_o),
        .m0_rvalid_o  (m0_rvalid_o),
        .m0_rready_i  (m0_rready_i),

        .m0_awaddr_i  (m0_awaddr_i),
        .m0_awprot_i  (m0_awprot_i),
        .m0_awvalid_i (m0_awvalid_i),
        .m0_awready_o (m0_awready_o),
        .m0_wdata_i   (m0_wdata_i),
        .m0_wstrb_i   (m0_wstrb_i),
        .m0_wvalid_i  (m0_wvalid_i),
        .m0_wready_o  (m0_wready_o),
        .m0_bresp_o   (m0_bresp_o),
        .m0_bvalid_o  (m0_bvalid_o),
        .m0_bready_i  (m0_bready_i),

        .s2_araddr_o  (s2_araddr_o),
        .s2_arprot_o  (s2_arprot_o),
        .s2_arvalid_o (s2_arvalid_o),
        .s2_arready_i (s2_arready_i),
        .s2_rdata_i   (s2_rdata_i),
        .s2_rresp_i   (s2_rresp_i),
        .s2_rvalid_i  (s2_rvalid_i),
        .s2_rready_o  (s2_rready_o),

        .s2_awaddr_o  (s2_awaddr_o),
        .s2_awprot_o  (s2_awprot_o),
        .s2_awvalid_o (s2_awvalid_o),
        .s2_awready_i (s2_awready_i),
        .s2_wdata_o   (s2_wdata_o),
        .s2_wstrb_o   (s2_wstrb_o),
        .s2_wvalid_o  (s2_wvalid_o),
        .s2_wready_i  (s2_wready_i),
        .s2_bresp_i   (s2_bresp_i),
        .s2_bvalid_i  (s2_bvalid_i),
        .s2_bready_o  (s2_bready_o)
    );

    // =========================================================================
    // Clock (100 MHz), cycle counters, global watchdog
    // =========================================================================
    initial clk_i = 1'b0;
    always #5 clk_i = ~clk_i;

    logic [31:0] cycle_cnt;
    always @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) cycle_cnt <= 32'd0;
        else         cycle_cnt <= cycle_cnt + 32'd1;
    end

    int abs_cycles = 0;
    always @(posedge clk_i) begin
        abs_cycles++;
        if (abs_cycles == WATCHDOG_CYCLES) begin
            $display("\n[WATCHDOG] global cycle budget (%0d) exhausted -- aborting", WATCHDOG_CYCLES);
            $display(">>> FAILURES DETECTED (watchdog) <<<");
            $finish;
        end
    end

    // =========================================================================
    // Scoreboard & Global Verification Counters
    // =========================================================================
    int total_pass = 0;
    int total_fail = 0;
    int proto_err  = 0;
    bit quiet_to   = 1'b0;   // suppress failure count for housekeeping timeouts
    bit iss_only   = 1'b0;
    bit bus_only   = 1'b0;

    logic [31:0] check_log [0:1023];
    int          check_cnt;
    logic        suite_done_flag;
    logic [31:0] suite_done_val;

    string sname [0:63];
    int    spass [0:63];
    int    sfail [0:63];
    int    n_suites = 0;
    int    sb_pass, sb_fail;

    task automatic suite_begin(input string name);
        sname[n_suites] = name;
        sb_pass = total_pass;
        sb_fail = total_fail;
    endtask

    task automatic suite_end();
        spass[n_suites] = total_pass - sb_pass;
        sfail[n_suites] = total_fail - sb_fail;
        n_suites++;
    endtask

    task automatic expect_eq(
        input string       tag,
        input logic [31:0] got,
        input logic [31:0] exp
    );
        if (got === exp) begin
            total_pass++;
        end else begin
            total_fail++;
            $display("[FAIL][cyc=%0d] %s : got=0x%08h  exp=0x%08h", cycle_cnt, tag, got, exp);
        end
    endtask

    task automatic expect_resp(
        input string      tag,
        input logic [1:0] got,
        input logic [1:0] exp
    );
        if (got === exp) begin
            total_pass++;
        end else begin
            total_fail++;
            $display("[FAIL][cyc=%0d] %s : got_resp=%2b  exp_resp=%2b", cycle_cnt, tag, got, exp);
        end
    endtask

    task automatic expect_true(input string tag, input bit cond);
        if (cond) total_pass++;
        else begin
            total_fail++;
            $display("[FAIL][cyc=%0d] %s : condition false", cycle_cnt, tag);
        end
    endtask

    // =========================================================================
    // Mock Slave 2 (MMIO + programmable IRQ + random wait-states + write counter)
    // =========================================================================
    logic        s2_rand_wait_en;
    logic [2:0]  s2_wait_mask = 3'd3;
    logic [31:0] s2_lfsr;

    logic [31:0] s2_scratch_reg;
    logic [31:0] s2_scratch2_reg;
    logic [31:0] s2_wcount;
    logic [2:0]  irq_level_reg;
    logic [2:0]  irq_pending_bits;
    logic [7:0]  irq_delay_cnt;

    assign {ext_irq_i, timer_irq_i, sw_irq_i} = irq_level_reg;

    logic        s2_r_busy;
    logic [31:0] s2_r_addr_q;
    logic [2:0]  s2_r_wait_q;

    logic        s2_aw_seen, s2_w_seen, s2_b_busy;
    logic [31:0] s2_aw_addr_q;
    logic [31:0] s2_w_data_q;
    logic [3:0]  s2_w_strb_q;
    logic [2:0]  s2_b_wait_q;

    // NOTE: plain "always" (not always_ff) because the TB also pokes check_cnt in
    // ISS-only mode; several tools reject always_ff + other writers.
    always @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            s2_lfsr          <= 32'hACE1_BEEF;
            s2_scratch_reg   <= 32'd0;
            s2_scratch2_reg  <= 32'd0;
            s2_wcount        <= 32'd0;
            irq_level_reg    <= 3'b000;
            irq_pending_bits <= 3'b000;
            irq_delay_cnt    <= 8'd0;

            s2_r_busy        <= 1'b0;
            s2_r_addr_q      <= 32'd0;
            s2_r_wait_q      <= 3'd0;
            s2_arready_i     <= 1'b0;
            s2_rvalid_i      <= 1'b0;
            s2_rdata_i       <= 32'd0;
            s2_rresp_i       <= AXI_OKAY;

            s2_aw_seen       <= 1'b0;
            s2_w_seen        <= 1'b0;
            s2_b_busy        <= 1'b0;
            s2_aw_addr_q     <= 32'd0;
            s2_w_data_q      <= 32'd0;
            s2_w_strb_q      <= 4'd0;
            s2_b_wait_q      <= 3'd0;
            s2_awready_i     <= 1'b0;
            s2_wready_i      <= 1'b0;
            s2_bvalid_i      <= 1'b0;
            s2_bresp_i       <= AXI_OKAY;

            suite_done_flag  <= 1'b0;
            suite_done_val   <= 32'd0;
            check_cnt        <= 0;
        end else begin
            s2_lfsr <= {s2_lfsr[30:0], s2_lfsr[31] ^ s2_lfsr[21] ^ s2_lfsr[1] ^ s2_lfsr[0]};

            if (irq_delay_cnt != 8'd0) begin
                if (irq_delay_cnt == 8'd1) begin
                    irq_delay_cnt <= 8'd0;
                    irq_level_reg <= irq_level_reg | irq_pending_bits;
                end else begin
                    irq_delay_cnt <= irq_delay_cnt - 8'd1;
                end
            end

            // ---------------- S2 Read Channel ----------------
            if (!s2_r_busy && !s2_rvalid_i) begin
                s2_arready_i <= s2_rand_wait_en ? s2_lfsr[0] : 1'b1;
                if (s2_arvalid_o && s2_arready_i) begin
                    s2_arready_i <= 1'b0;
                    s2_r_busy    <= 1'b1;
                    s2_r_addr_q  <= s2_araddr_o;
                    s2_r_wait_q  <= s2_rand_wait_en ? (s2_lfsr[3:1] & s2_wait_mask) : 3'd0;
                end
            end else if (s2_r_busy) begin
                s2_arready_i <= 1'b0;
                if (s2_r_wait_q != 3'd0) begin
                    s2_r_wait_q <= s2_r_wait_q - 3'd1;
                end else begin
                    s2_r_busy   <= 1'b0;
                    s2_rvalid_i <= 1'b1;
                    s2_rresp_i  <= AXI_OKAY;
                    case (s2_r_addr_q[7:0])
                        8'h08: s2_rdata_i <= s2_scratch_reg;
                        8'h0C: begin
                            s2_rdata_i <= 32'hDEAD_FA11;
                            s2_rresp_i <= AXI_SLVERR;
                        end
                        8'h10: s2_rdata_i <= {29'd0, irq_level_reg};
                        8'h14: s2_rdata_i <= cycle_cnt;
                        8'h18: s2_rdata_i <= s2_scratch2_reg;
                        8'h1C: s2_rdata_i <= s2_wcount;
                        default: s2_rdata_i <= 32'h0000_0000;
                    endcase
                end
            end else if (s2_rvalid_i && s2_rready_o) begin
                s2_rvalid_i <= 1'b0;
            end

            // ---------------- S2 Write Channel ----------------
            if (!s2_b_busy && !s2_bvalid_i) begin
                logic aw_hs, w_hs;
                aw_hs = s2_awvalid_o && s2_awready_i;
                w_hs  = s2_wvalid_o  && s2_wready_i;

                if (aw_hs) begin
                    s2_aw_seen   <= 1'b1;
                    s2_aw_addr_q <= s2_awaddr_o;
                    s2_awready_i <= 1'b0;
                end else if (!s2_aw_seen) begin
                    s2_awready_i <= s2_rand_wait_en ? s2_lfsr[4] : 1'b1;
                end else begin
                    s2_awready_i <= 1'b0;
                end

                if (w_hs) begin
                    s2_w_seen   <= 1'b1;
                    s2_w_data_q <= s2_wdata_o;
                    s2_w_strb_q <= s2_wstrb_o;
                    s2_wready_i <= 1'b0;
                end else if (!s2_w_seen) begin
                    s2_wready_i <= s2_rand_wait_en ? s2_lfsr[5] : 1'b1;
                end else begin
                    s2_wready_i <= 1'b0;
                end

                if ((s2_aw_seen || aw_hs) && (s2_w_seen || w_hs)) begin
                    s2_aw_seen   <= 1'b0;
                    s2_w_seen    <= 1'b0;
                    s2_awready_i <= 1'b0;
                    s2_wready_i  <= 1'b0;
                    s2_b_busy    <= 1'b1;
                    s2_b_wait_q  <= s2_rand_wait_en ? (s2_lfsr[8:6] & s2_wait_mask) : 3'd0;
                end
            end else if (s2_b_busy) begin
                s2_awready_i <= 1'b0;
                s2_wready_i  <= 1'b0;
                if (s2_b_wait_q != 3'd0) begin
                    s2_b_wait_q <= s2_b_wait_q - 3'd1;
                end else begin
                    s2_b_busy   <= 1'b0;
                    s2_bvalid_i <= 1'b1;
                    s2_bresp_i  <= AXI_OKAY;
                    s2_wcount   <= s2_wcount + 32'd1;
                    case (s2_aw_addr_q[7:0])
                        8'h00: begin
                            if (check_cnt < 1024) begin
                                check_log[check_cnt] <= s2_w_data_q;
                                check_cnt            <= check_cnt + 1;
                            end
                        end
                        8'h04: begin
                            suite_done_flag <= 1'b1;
                            suite_done_val  <= s2_w_data_q;
                        end
                        8'h08: begin
                            if (s2_w_strb_q[0]) s2_scratch_reg[7:0]   <= s2_w_data_q[7:0];
                            if (s2_w_strb_q[1]) s2_scratch_reg[15:8]  <= s2_w_data_q[15:8];
                            if (s2_w_strb_q[2]) s2_scratch_reg[23:16] <= s2_w_data_q[23:16];
                            if (s2_w_strb_q[3]) s2_scratch_reg[31:24] <= s2_w_data_q[31:24];
                        end
                        8'h0C: begin
                            s2_bresp_i <= AXI_SLVERR;
                        end
                        8'h10: begin
                            if (s2_w_data_q[15:8] == 8'd0) begin
                                irq_delay_cnt    <= 8'd0;
                                irq_level_reg    <= s2_w_data_q[2:0];
                            end else begin
                                irq_delay_cnt    <= s2_w_data_q[15:8];
                                irq_pending_bits <= s2_w_data_q[2:0];
                            end
                        end
                        8'h18: begin
                            if (s2_w_strb_q[0]) s2_scratch2_reg[7:0]   <= s2_w_data_q[7:0];
                            if (s2_w_strb_q[1]) s2_scratch2_reg[15:8]  <= s2_w_data_q[15:8];
                            if (s2_w_strb_q[2]) s2_scratch2_reg[23:16] <= s2_w_data_q[23:16];
                            if (s2_w_strb_q[3]) s2_scratch2_reg[31:24] <= s2_w_data_q[31:24];
                        end
                        default: ;
                    endcase
                end
            end else if (s2_bvalid_i && s2_bready_o) begin
                s2_bvalid_i <= 1'b0;
            end
        end
    end

    // =========================================================================
    // Continuous AXI4-Lite Protocol Monitor + coverage counters
    // =========================================================================
    logic        p_s2_ar_stall, p_s2_aw_stall, p_s2_w_stall;
    logic [31:0] p_s2_araddr, p_s2_awaddr, p_s2_wdata;
    logic [2:0]  p_s2_arprot, p_s2_awprot;
    logic [3:0]  p_s2_wstrb;
    logic        p_m0_r_stall, p_m0_b_stall;
    logic [31:0] p_m0_rdata;
    logic [1:0]  p_m0_rresp, p_m0_bresp;

    int m0_ar_cnt, m0_r_cnt, m0_aw_cnt, m0_w_cnt, m0_b_cnt;
    int rst_low_cycles = 0;
    int cov_s2_rd = 0, cov_s2_wr = 0, cov_m0_rd = 0, cov_m0_wr = 0;
    int cov_okay = 0, cov_slverr = 0, cov_decerr = 0;
    int cov_s2_stall_max = 0, cov_s2_stall_cur = 0;

    task automatic perr(input string msg);
        proto_err++;
        $display("[PROTO ERR][cyc=%0d] %s", cycle_cnt, msg);
    endtask

    always @(posedge clk_i) begin
        if (rst_ni !== 1'b1) begin
            p_s2_ar_stall = 1'b0; p_s2_aw_stall = 1'b0; p_s2_w_stall = 1'b0;
            p_m0_r_stall  = 1'b0; p_m0_b_stall  = 1'b0;
            m0_ar_cnt = 0; m0_r_cnt = 0; m0_aw_cnt = 0; m0_w_cnt = 0; m0_b_cnt = 0;
            rst_low_cycles++;
            if (rst_low_cycles >= 3 && rst_ni === 1'b0) begin
                if ({s2_arvalid_o, s2_awvalid_o, s2_wvalid_o, m0_rvalid_o, m0_bvalid_o} !== 5'b00000)
                    perr("VALID outputs not idle while held in reset");
            end
        end else begin
            rst_low_cycles = 0;

            // X / illegal checks
            if ($isunknown({m0_arready_o, m0_rvalid_o, m0_awready_o, m0_wready_o, m0_bvalid_o,
                            s2_arvalid_o, s2_awvalid_o, s2_wvalid_o, s2_rready_o, s2_bready_o}))
                perr("X/Z on a DUT handshake output");
            if (m0_rvalid_o === 1'b1 && (m0_rresp_o === 2'b01 || $isunknown(m0_rresp_o)))
                perr("M0 RRESP is EXOKAY/X");
            if (m0_bvalid_o === 1'b1 && (m0_bresp_o === 2'b01 || $isunknown(m0_bresp_o)))
                perr("M0 BRESP is EXOKAY/X");
            if (m0_rvalid_o === 1'b1 && m0_rresp_o === AXI_OKAY && $isunknown(m0_rdata_o))
                perr("M0 RDATA is X on OKAY response");

            // S2 request routing sanity
            if (s2_arvalid_o === 1'b1 && s2_araddr_o[31:28] !== 4'h4) perr("S2 AR routed with non-MMIO address");
            if (s2_awvalid_o === 1'b1 && s2_awaddr_o[31:28] !== 4'h4) perr("S2 AW routed with non-MMIO address");

            // S2 request-channel stability
            if (p_s2_ar_stall && (!s2_arvalid_o || s2_araddr_o !== p_s2_araddr || s2_arprot_o !== p_s2_arprot))
                perr("S2 AR channel changed while !ARREADY");
            p_s2_ar_stall = s2_arvalid_o && !s2_arready_i;
            p_s2_araddr   = s2_araddr_o;
            p_s2_arprot   = s2_arprot_o;

            if (p_s2_aw_stall && (!s2_awvalid_o || s2_awaddr_o !== p_s2_awaddr || s2_awprot_o !== p_s2_awprot))
                perr("S2 AW channel changed while !AWREADY");
            p_s2_aw_stall = s2_awvalid_o && !s2_awready_i;
            p_s2_awaddr   = s2_awaddr_o;
            p_s2_awprot   = s2_awprot_o;

            if (p_s2_w_stall && (!s2_wvalid_o || s2_wdata_o !== p_s2_wdata || s2_wstrb_o !== p_s2_wstrb))
                perr("S2 W channel changed while !WREADY");
            p_s2_w_stall = s2_wvalid_o && !s2_wready_i;
            p_s2_wdata   = s2_wdata_o;
            p_s2_wstrb   = s2_wstrb_o;

            // M0 response-channel stability
            if (p_m0_r_stall && (!m0_rvalid_o || m0_rdata_o !== p_m0_rdata || m0_rresp_o !== p_m0_rresp))
                perr("M0 R channel changed while !RREADY");
            p_m0_r_stall = m0_rvalid_o && !m0_rready_i;
            p_m0_rdata   = m0_rdata_o;
            p_m0_rresp   = m0_rresp_o;

            if (p_m0_b_stall && (!m0_bvalid_o || m0_bresp_o !== p_m0_bresp))
                perr("M0 B channel changed while !BREADY");
            p_m0_b_stall = m0_bvalid_o && !m0_bready_i;
            p_m0_bresp   = m0_bresp_o;

            // Responses must follow requests
            if (m0_rvalid_o === 1'b1 && m0_ar_cnt == m0_r_cnt) perr("M0 RVALID without an outstanding AR");
            if (m0_bvalid_o === 1'b1 && (m0_aw_cnt == m0_b_cnt || m0_w_cnt == m0_b_cnt))
                perr("M0 BVALID before both AW and W handshakes");

            if (m0_arvalid_i && m0_arready_o) begin m0_ar_cnt++; cov_m0_rd++; end
            if (m0_awvalid_i && m0_awready_o) m0_aw_cnt++;
            if (m0_wvalid_i  && m0_wready_o)  m0_w_cnt++;
            if (m0_rvalid_o && m0_rready_i) begin
                m0_r_cnt++;
                case (m0_rresp_o) AXI_OKAY: cov_okay++; AXI_SLVERR: cov_slverr++; AXI_DECERR: cov_decerr++; default: ; endcase
            end
            if (m0_bvalid_o && m0_bready_i) begin
                m0_b_cnt++; cov_m0_wr++;
                case (m0_bresp_o) AXI_OKAY: cov_okay++; AXI_SLVERR: cov_slverr++; AXI_DECERR: cov_decerr++; default: ; endcase
            end

            if (s2_arvalid_o && s2_arready_i) cov_s2_rd++;
            if (s2_awvalid_o && s2_awready_i) cov_s2_wr++;
            if ((s2_arvalid_o && !s2_arready_i) || (s2_awvalid_o && !s2_awready_i) || (s2_wvalid_o && !s2_wready_i)) begin
                cov_s2_stall_cur++;
                if (cov_s2_stall_cur > cov_s2_stall_max) cov_s2_stall_max = cov_s2_stall_cur;
            end else cov_s2_stall_cur = 0;
        end
    end

    // =========================================================================
    // Master 0 Driver Mux: Direct TB Tasks vs. Background Chaos FSM
    // =========================================================================
    logic        m0_chaos_en;
    logic        m0_chaos_idle;
    int          m0_chaos_txns;
    int          m0_chaos_errs;

    logic [31:0] tb_m0_araddr, tb_m0_awaddr, tb_m0_wdata;
    logic [2:0]  tb_m0_arprot, tb_m0_awprot;
    logic [3:0]  tb_m0_wstrb;
    logic        tb_m0_arvalid, tb_m0_rready, tb_m0_awvalid, tb_m0_wvalid, tb_m0_bready;

    logic [31:0] ch_m0_araddr, ch_m0_awaddr, ch_m0_wdata;
    logic [3:0]  ch_m0_wstrb;
    logic        ch_m0_arvalid, ch_m0_rready, ch_m0_awvalid, ch_m0_wvalid, ch_m0_bready;

    wire chaos_sel = m0_chaos_en || !m0_chaos_idle;

    assign m0_araddr_i  = chaos_sel ? ch_m0_araddr  : tb_m0_araddr;
    assign m0_arprot_i  = chaos_sel ? 3'b000        : tb_m0_arprot;
    assign m0_arvalid_i = chaos_sel ? ch_m0_arvalid : tb_m0_arvalid;
    assign m0_rready_i  = chaos_sel ? ch_m0_rready  : tb_m0_rready;

    assign m0_awaddr_i  = chaos_sel ? ch_m0_awaddr  : tb_m0_awaddr;
    assign m0_awprot_i  = chaos_sel ? 3'b000        : tb_m0_awprot;
    assign m0_awvalid_i = chaos_sel ? ch_m0_awvalid : tb_m0_awvalid;
    assign m0_wdata_i   = chaos_sel ? ch_m0_wdata   : tb_m0_wdata;
    assign m0_wstrb_i   = chaos_sel ? ch_m0_wstrb   : tb_m0_wstrb;
    assign m0_wvalid_i  = chaos_sel ? ch_m0_wvalid  : tb_m0_wvalid;
    assign m0_bready_i  = chaos_sel ? ch_m0_bready  : tb_m0_bready;

    function automatic logic [31:0] chaos_d0(input logic [7:0] i);
        return 32'hC0A0_0000 ^ {i, ~i, i, 8'h5A};
    endfunction

    function automatic logic [31:0] chaos_merge(input logic [31:0] o, input logic [31:0] n, input logic [3:0] s);
        logic [31:0] r;
        r = o;
        for (int b = 0; b < 4; b++) if (s[b]) r[b*8 +: 8] = n[b*8 +: 8];
        return r;
    endfunction

    typedef enum logic [2:0] { CH_IDLE, CH_WR, CH_WR_RESP, CH_RD_ADDR, CH_RD_RESP } ch_state_t;

    ch_state_t   ch_state;
    logic [7:0]  ch_idx;
    logic [3:0]  ch_op;
    logic [31:0] ch_exp_data;
    logic [1:0]  ch_exp_resp;
    logic        ch_chk_data;
    logic        ch_aw_done, ch_w_done;
    logic [31:0] ch_lfsr;
    logic [2:0]  ch_gap, ch_rsp_dly, ch_aw_dly, ch_w_dly;

    assign m0_chaos_idle = (ch_state == CH_IDLE);

    always @(posedge clk_i or negedge rst_ni) begin
        logic        t_wr, t_chk, aw_ok, w_ok;
        logic [31:0] t_addr, t_data, t_exp;
        logic [3:0]  t_strb;
        logic [1:0]  t_resp;
        if (!rst_ni) begin
            ch_state      <= CH_IDLE;
            ch_idx        <= 8'd0;
            ch_op         <= 4'd0;
            ch_exp_data   <= 32'd0;
            ch_exp_resp   <= AXI_OKAY;
            ch_chk_data   <= 1'b0;
            ch_aw_done    <= 1'b0;
            ch_w_done     <= 1'b0;
            ch_lfsr       <= 32'hD00D_F00D;
            ch_gap        <= 3'd0;
            ch_rsp_dly    <= 3'd0;
            ch_aw_dly     <= 3'd0;
            ch_w_dly      <= 3'd0;
            ch_m0_araddr  <= 32'd0;
            ch_m0_arvalid <= 1'b0;
            ch_m0_rready  <= 1'b0;
            ch_m0_awaddr  <= 32'd0;
            ch_m0_awvalid <= 1'b0;
            ch_m0_wdata   <= 32'd0;
            ch_m0_wstrb   <= 4'hF;
            ch_m0_wvalid  <= 1'b0;
            ch_m0_bready  <= 1'b0;
            m0_chaos_txns <= 0;
            m0_chaos_errs <= 0;
        end else begin
            ch_lfsr <= {ch_lfsr[30:0], ch_lfsr[31] ^ ch_lfsr[21] ^ ch_lfsr[1] ^ ch_lfsr[0]};
            case (ch_state)
                CH_IDLE: begin
                    ch_m0_arvalid <= 1'b0;
                    ch_m0_rready  <= 1'b0;
                    ch_m0_awvalid <= 1'b0;
                    ch_m0_wvalid  <= 1'b0;
                    ch_m0_bready  <= 1'b0;
                    if (m0_chaos_en) begin
                        if (ch_gap != 3'd0) begin
                            ch_gap <= ch_gap - 3'd1;
                        end else begin
                            t_wr = 1'b0; t_chk = 1'b0; t_addr = 32'd0; t_data = 32'd0;
                            t_exp = 32'd0; t_strb = 4'hF; t_resp = AXI_OKAY;
                            case (ch_op)
                                4'd0:  begin t_wr = 1'b1; t_addr = SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00}; t_data = chaos_d0(ch_idx); end
                                4'd1:  begin t_addr = SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00}; t_exp = chaos_d0(ch_idx); t_chk = 1'b1; end
                                4'd2:  begin t_wr = 1'b1; t_addr = SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00}; t_data = 32'hFEDC_BA98; t_strb = 4'b0101; end
                                4'd3:  begin t_addr = SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00};
                                             t_exp = chaos_merge(chaos_d0(ch_idx), 32'hFEDC_BA98, 4'b0101); t_chk = 1'b1; end
                                4'd4:  begin t_addr = ROM_MAGIC0_ADDR; t_exp = 32'hCAFE_BABE; t_chk = 1'b1; end
                                4'd5:  begin t_wr = 1'b1; t_addr = ROM_MAGIC0_ADDR; t_data = 32'hBAD0_0000; t_resp = AXI_SLVERR; end
                                4'd6:  begin t_wr = 1'b1; t_addr = MMIO_SCRATCH2; t_data = 32'h5200_0000 | {24'd0, ch_idx}; end
                                4'd7:  begin t_addr = MMIO_SCRATCH2; t_exp = 32'h5200_0000 | {24'd0, ch_idx}; t_chk = 1'b1; end
                                4'd8:  begin t_addr = 32'h9000_0000 | {22'd0, ch_idx, 2'b00}; t_resp = AXI_DECERR; end
                                4'd9:  begin t_wr = 1'b1; t_addr = 32'hA000_0000 | {22'd0, ch_idx, 2'b00}; t_data = 32'h1; t_resp = AXI_DECERR; end
                                4'd10: begin t_addr = MMIO_SLVERR; t_resp = AXI_SLVERR; end
                                4'd11: begin t_wr = 1'b1; t_addr = MMIO_SLVERR; t_data = 32'h2; t_resp = AXI_SLVERR; end
                                default: begin t_addr = ROM_MAGIC1_ADDR; t_exp = 32'h1234_5678; t_chk = 1'b1; end
                            endcase
                            ch_exp_data <= t_exp;
                            ch_exp_resp <= t_resp;
                            ch_chk_data <= t_chk;
                            if (t_wr) begin
                                ch_m0_awaddr  <= t_addr;
                                ch_m0_wdata   <= t_data;
                                ch_m0_wstrb   <= t_strb;
                                ch_aw_done    <= 1'b0;
                                ch_w_done     <= 1'b0;
                                ch_m0_awvalid <= (ch_lfsr[9:8] != 2'd2);
                                ch_m0_wvalid  <= (ch_lfsr[9:8] != 2'd1);
                                ch_aw_dly     <= (ch_lfsr[9:8] == 2'd2) ? ({1'b0, ch_lfsr[11:10]} + 3'd1) : 3'd0;
                                ch_w_dly      <= (ch_lfsr[9:8] == 2'd1) ? ({1'b0, ch_lfsr[11:10]} + 3'd1) : 3'd0;
                                ch_state      <= CH_WR;
                            end else begin
                                ch_m0_araddr  <= t_addr;
                                ch_m0_arvalid <= 1'b1;
                                ch_state      <= CH_RD_ADDR;
                            end
                        end
                    end
                end

                CH_WR: begin
                    aw_ok = ch_aw_done || (ch_m0_awvalid && m0_awready_o);
                    w_ok  = ch_w_done  || (ch_m0_wvalid  && m0_wready_o);
                    if (ch_aw_dly != 3'd0) begin
                        ch_aw_dly <= ch_aw_dly - 3'd1;
                        if (ch_aw_dly == 3'd1) ch_m0_awvalid <= 1'b1;
                    end
                    if (ch_w_dly != 3'd0) begin
                        ch_w_dly <= ch_w_dly - 3'd1;
                        if (ch_w_dly == 3'd1) ch_m0_wvalid <= 1'b1;
                    end
                    if (ch_m0_awvalid && m0_awready_o) begin
                        ch_m0_awvalid <= 1'b0;
                        ch_aw_done    <= 1'b1;
                    end
                    if (ch_m0_wvalid && m0_wready_o) begin
                        ch_m0_wvalid <= 1'b0;
                        ch_w_done    <= 1'b1;
                    end
                    if (aw_ok && w_ok) begin
                        ch_rsp_dly <= {1'b0, ch_lfsr[14:13]};
                        ch_state   <= CH_WR_RESP;
                    end
                end

                CH_WR_RESP: begin
                    if (ch_m0_bready && m0_bvalid_o) begin
                        ch_m0_bready  <= 1'b0;
                        m0_chaos_txns <= m0_chaos_txns + 1;
                        if (m0_bresp_o !== ch_exp_resp) begin
                            m0_chaos_errs <= m0_chaos_errs + 1;
                            $display("[CHAOS FAIL][cyc=%0d] M0 WR op=%0d bresp=%2b exp=%2b",
                                     cycle_cnt, ch_op, m0_bresp_o, ch_exp_resp);
                        end
                        ch_gap <= ch_lfsr[18] ? 3'd0 : {1'b0, ch_lfsr[17:16]};
                        if (ch_op == 4'd12) begin ch_op <= 4'd0; ch_idx <= ch_idx + 8'd1; end
                        else                ch_op <= ch_op + 4'd1;
                        ch_state <= CH_IDLE;
                    end else if (!ch_m0_bready) begin
                        if (ch_rsp_dly != 3'd0) ch_rsp_dly <= ch_rsp_dly - 3'd1;
                        else                    ch_m0_bready <= 1'b1;
                    end
                end

                CH_RD_ADDR: begin
                    if (ch_m0_arvalid && m0_arready_o) begin
                        ch_m0_arvalid <= 1'b0;
                        ch_rsp_dly    <= {1'b0, ch_lfsr[14:13]};
                        ch_state      <= CH_RD_RESP;
                    end
                end

                CH_RD_RESP: begin
                    if (ch_m0_rready && m0_rvalid_o) begin
                        ch_m0_rready  <= 1'b0;
                        m0_chaos_txns <= m0_chaos_txns + 1;
                        if (m0_rresp_o !== ch_exp_resp) begin
                            m0_chaos_errs <= m0_chaos_errs + 1;
                            $display("[CHAOS FAIL][cyc=%0d] M0 RD op=%0d rresp=%2b exp=%2b",
                                     cycle_cnt, ch_op, m0_rresp_o, ch_exp_resp);
                        end else if (ch_chk_data && m0_rdata_o !== ch_exp_data) begin
                            m0_chaos_errs <= m0_chaos_errs + 1;
                            $display("[CHAOS FAIL][cyc=%0d] M0 RD op=%0d rdata=0x%08h exp=0x%08h",
                                     cycle_cnt, ch_op, m0_rdata_o, ch_exp_data);
                        end
                        ch_gap <= ch_lfsr[18] ? 3'd0 : {1'b0, ch_lfsr[17:16]};
                        if (ch_op == 4'd12) begin ch_op <= 4'd0; ch_idx <= ch_idx + 8'd1; end
                        else                ch_op <= ch_op + 4'd1;
                        ch_state <= CH_IDLE;
                    end else if (!ch_m0_rready) begin
                        if (ch_rsp_dly != 3'd0) ch_rsp_dly <= ch_rsp_dly - 3'd1;
                        else                    ch_m0_rready <= 1'b1;
                    end
                end

                default: ch_state <= CH_IDLE;
            endcase
        end
    end

    // =========================================================================
    // Direct Master 0 AXI4-Lite Bus Functional Model
    //   *_delay < 0 for bready/rready  => READY is pre-asserted (ready-before-valid)
    // =========================================================================
    task automatic m0_idle();
        tb_m0_araddr  = 32'd0;
        tb_m0_arprot  = 3'd0;
        tb_m0_arvalid = 1'b0;
        tb_m0_rready  = 1'b0;
        tb_m0_awaddr  = 32'd0;
        tb_m0_awprot  = 3'd0;
        tb_m0_awvalid = 1'b0;
        tb_m0_wdata   = 32'd0;
        tb_m0_wstrb   = 4'hF;
        tb_m0_wvalid  = 1'b0;
        tb_m0_bready  = 1'b0;
    endtask

    task automatic m0_write(
        input  logic [31:0] addr,
        input  logic [31:0] data,
        input  logic [3:0]  strb,
        input  int          aw_delay,
        input  int          w_delay,
        input  int          bready_delay,
        output logic [1:0]  resp
    );
        logic aw_done, w_done, b_done;
        int   aw_d, w_d, b_d, wd;
        aw_done = 1'b0; w_done = 1'b0; b_done = 1'b0;
        aw_d = aw_delay; w_d = w_delay; b_d = bready_delay; wd = 0;
        resp = 2'b01; // EXOKAY marker == "no response"

        @(negedge clk_i);
        tb_m0_awaddr  = addr;
        tb_m0_awprot  = 3'b000;
        tb_m0_wdata   = data;
        tb_m0_wstrb   = strb;
        tb_m0_awvalid = (aw_d <= 0);
        tb_m0_wvalid  = (w_d  <= 0);
        tb_m0_bready  = (b_d  <  0);

        while (!b_done) begin
            @(posedge clk_i);
            wd++;
            if (wd > 600) begin
                if (!quiet_to) begin
                    $display("[TIMEOUT] m0_write hang at addr=0x%08h", addr);
                    total_fail++;
                end
                m0_idle();
                return;
            end
            if (tb_m0_awvalid && m0_awready_o) aw_done = 1'b1;
            if (tb_m0_wvalid  && m0_wready_o)  w_done  = 1'b1;
            if (tb_m0_bready  && m0_bvalid_o) begin
                resp   = m0_bresp_o;
                b_done = 1'b1;
            end

            @(negedge clk_i);
            if (aw_done) tb_m0_awvalid = 1'b0;
            else if (aw_d > 0) begin
                aw_d--;
                if (aw_d == 0) tb_m0_awvalid = 1'b1;
            end
            if (w_done) tb_m0_wvalid = 1'b0;
            else if (w_d > 0) begin
                w_d--;
                if (w_d == 0) tb_m0_wvalid = 1'b1;
            end
            if (b_done) tb_m0_bready = 1'b0;
            else if (!tb_m0_bready && b_d >= 0 && aw_done && w_done) begin
                if (b_d == 0) tb_m0_bready = 1'b1;
                else          b_d--;
            end
        end
    endtask

    task automatic m0_read(
        input  logic [31:0] addr,
        input  int          rready_delay,
        output logic [31:0] data,
        output logic [1:0]  resp
    );
        logic ar_done, r_done;
        int   r_d, wd;
        ar_done = 1'b0; r_done = 1'b0; r_d = rready_delay; wd = 0;
        data = 32'hDEAD_DEAD;
        resp = 2'b01;

        @(negedge clk_i);
        tb_m0_araddr  = addr;
        tb_m0_arprot  = 3'b000;
        tb_m0_arvalid = 1'b1;
        tb_m0_rready  = (r_d < 0);

        while (!r_done) begin
            @(posedge clk_i);
            wd++;
            if (wd > 600) begin
                if (!quiet_to) begin
                    $display("[TIMEOUT] m0_read hang at addr=0x%08h", addr);
                    total_fail++;
                end
                m0_idle();
                return;
            end
            if (tb_m0_arvalid && m0_arready_o) ar_done = 1'b1;
            if (tb_m0_rready && m0_rvalid_o) begin
                data   = m0_rdata_o;
                resp   = m0_rresp_o;
                r_done = 1'b1;
            end

            @(negedge clk_i);
            if (ar_done) tb_m0_arvalid = 1'b0;
            if (r_done)  tb_m0_rready  = 1'b0;
            else if (!tb_m0_rready && r_d >= 0 && ar_done) begin
                if (r_d == 0) tb_m0_rready = 1'b1;
                else          r_d--;
            end
        end
    endtask

    // =========================================================================
    // Built-In RV32IM + Zicsr Assembler & Program Buffer
    // =========================================================================
    logic [31:0] prog_buf [0:4095];
    int          pc_idx;

    localparam logic [31:0] INSN_NOP   = 32'h0000_0013;
    localparam logic [31:0] INSN_ECALL = 32'h0000_0073;
    localparam logic [31:0] INSN_MRET  = 32'h3020_0073;
    localparam int          POISON_WORDS = 6;

    function automatic logic [31:0] rv_r(
        input logic [6:0] f7, input logic [4:0] rs2, input logic [4:0] rs1,
        input logic [2:0] f3, input logic [4:0] rd,  input logic [6:0] op
    );
        return {f7, rs2, rs1, f3, rd, op};
    endfunction

    function automatic logic [31:0] rv_i(
        input int imm, input logic [4:0] rs1, input logic [2:0] f3,
        input logic [4:0] rd, input logic [6:0] op
    );
        logic [11:0] imm12;
        imm12 = imm[11:0];
        return {imm12, rs1, f3, rd, op};
    endfunction

    function automatic logic [31:0] rv_s(
        input int imm, input logic [4:0] rs2, input logic [4:0] rs1, input logic [2:0] f3
    );
        logic [11:0] imm12;
        imm12 = imm[11:0];
        return {imm12[11:5], rs2, rs1, f3, imm12[4:0], 7'b0100011};
    endfunction

    function automatic logic [31:0] rv_b(
        input int imm, input logic [4:0] rs2, input logic [4:0] rs1, input logic [2:0] f3
    );
        logic [12:0] imm13;
        imm13 = imm[12:0];
        return {imm13[12], imm13[10:5], rs2, rs1, f3, imm13[4:1], imm13[11], 7'b1100011};
    endfunction

    function automatic logic [31:0] rv_u(
        input logic [19:0] imm20, input logic [4:0] rd, input logic [6:0] op
    );
        return {imm20, rd, op};
    endfunction

    function automatic logic [31:0] rv_j(input int imm, input logic [4:0] rd);
        logic [20:0] imm21;
        imm21 = imm[20:0];
        return {imm21[20], imm21[10:1], imm21[11], imm21[19:12], rd, 7'b1101111};
    endfunction

    function automatic logic [31:0] rv_csr(
        input logic [11:0] csr, input logic [4:0] rs1_zimm,
        input logic [2:0] f3, input logic [4:0] rd
    );
        return {csr, rs1_zimm, f3, rd, 7'b1110011};
    endfunction

    function automatic logic [31:0] ADD  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SUB  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h20, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SLL  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b001, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SLT  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b010, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SLTU (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b011, rd, 7'b0110011); endfunction
    function automatic logic [31:0] XOR_ (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b100, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SRL  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SRA  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h20, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
    function automatic logic [31:0] OR_  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b110, rd, 7'b0110011); endfunction
    function automatic logic [31:0] AND_ (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b111, rd, 7'b0110011); endfunction

    function automatic logic [31:0] MUL   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
    function automatic logic [31:0] MULH  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b001, rd, 7'b0110011); endfunction
    function automatic logic [31:0] MULHSU(input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b010, rd, 7'b0110011); endfunction
    function automatic logic [31:0] MULHU (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b011, rd, 7'b0110011); endfunction
    function automatic logic [31:0] DIV   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b100, rd, 7'b0110011); endfunction
    function automatic logic [31:0] DIVU  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
    function automatic logic [31:0] REM   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b110, rd, 7'b0110011); endfunction
    function automatic logic [31:0] REMU  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b111, rd, 7'b0110011); endfunction

    function automatic logic [31:0] ADDI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b0010011); endfunction
    function automatic logic [31:0] SLTI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b010, rd, 7'b0010011); endfunction
    function automatic logic [31:0] SLTIU (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b011, rd, 7'b0010011); endfunction
    function automatic logic [31:0] XORI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b100, rd, 7'b0010011); endfunction
    function automatic logic [31:0] ORI   (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b110, rd, 7'b0010011); endfunction
    function automatic logic [31:0] ANDI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b111, rd, 7'b0010011); endfunction
    function automatic logic [31:0] SLLI  (input logic [4:0] rd, rs1, input logic [4:0] sh); return {7'h00, sh, rs1, 3'b001, rd, 7'b0010011}; endfunction
    function automatic logic [31:0] SRLI  (input logic [4:0] rd, rs1, input logic [4:0] sh); return {7'h00, sh, rs1, 3'b101, rd, 7'b0010011}; endfunction
    function automatic logic [31:0] SRAI  (input logic [4:0] rd, rs1, input logic [4:0] sh); return {7'h20, sh, rs1, 3'b101, rd, 7'b0010011}; endfunction

    function automatic logic [31:0] LB  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b0000011); endfunction
    function automatic logic [31:0] LH  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b001, rd, 7'b0000011); endfunction
    function automatic logic [31:0] LW  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b010, rd, 7'b0000011); endfunction
    function automatic logic [31:0] LBU (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b100, rd, 7'b0000011); endfunction
    function automatic logic [31:0] LHU (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b101, rd, 7'b0000011); endfunction

    function automatic logic [31:0] SB (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b000); endfunction
    function automatic logic [31:0] SH (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b001); endfunction
    function automatic logic [31:0] SW (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b010); endfunction

    function automatic logic [31:0] LUI   (input logic [4:0] rd, input logic [19:0] imm20); return rv_u(imm20, rd, 7'b0110111); endfunction
    function automatic logic [31:0] AUIPC (input logic [4:0] rd, input logic [19:0] imm20); return rv_u(imm20, rd, 7'b0010111); endfunction
    function automatic logic [31:0] JAL   (input logic [4:0] rd, input int imm); return rv_j(imm, rd); endfunction
    function automatic logic [31:0] JALR  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b1100111); endfunction

    function automatic logic [31:0] CSRRW  (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b001, rd); endfunction
    function automatic logic [31:0] CSRRS  (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b010, rd); endfunction
    function automatic logic [31:0] CSRRC  (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b011, rd); endfunction
    function automatic logic [31:0] CSRRWI (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b101, rd); endfunction
    function automatic logic [31:0] CSRRSI (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b110, rd); endfunction
    function automatic logic [31:0] CSRRCI (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b111, rd); endfunction

    task automatic prog_clear();
        pc_idx = 0;
    endtask

    task automatic emit(input logic [31:0] insn);
        prog_buf[pc_idx] = insn;
        pc_idx++;
    endtask

    task automatic emit_li(input logic [4:0] rd, input logic [31:0] val);
        logic [19:0] hi;
        hi = val[31:12] + {19'd0, val[11]};
        emit(LUI(rd, hi));
        emit(ADDI(rd, rd, $signed({{20{val[11]}}, val[11:0]})));
    endtask

    // Two-word placeholder for a li that is patched once an address is known
    task automatic emit_li_ph(output int idx);
        idx = pc_idx;
        emit(INSN_NOP);
        emit(INSN_NOP);
    endtask

    task automatic patch_li(input int idx, input logic [4:0] rd, input logic [31:0] val);
        logic [19:0] hi;
        hi = val[31:12] + {19'd0, val[11]};
        prog_buf[idx]     = LUI(rd, hi);
        prog_buf[idx + 1] = ADDI(rd, rd, $signed({{20{val[11]}}, val[11:0]}));
    endtask

    // Push register rs to MMIO_CHECK_VAL (assumes x1 == MMIO_BASE)
    task automatic emit_push(input logic [4:0] rs);
        emit(SW(rs, 5'd1, 0));
    endtask

    // Finish suite (assumes x1 == MMIO_BASE), signal MMIO_DONE, park in infinite loop
    task automatic emit_done(input logic [31:0] suite_id);
        emit_li(5'd31, suite_id);
        emit(SW(5'd31, 5'd1, 4));
        emit(JAL(5'd0, 0)); // j .
    endtask

    task automatic patch_b(
        input int branch_idx, input int target_idx,
        input logic [4:0] rs2, input logic [4:0] rs1, input logic [2:0] f3
    );
        prog_buf[branch_idx] = rv_b((target_idx - branch_idx) * 4, rs2, rs1, f3);
    endtask

    task automatic patch_j(input int jal_idx, input int target_idx, input logic [4:0] rd);
        prog_buf[jal_idx] = JAL(rd, (target_idx - jal_idx) * 4);
    endtask

    function automatic logic [31:0] sram_pc(input int idx);
        return SRAM_BASE + (idx * 4);
    endfunction

    // Six wrong-path poison instructions: NONE of them may ever trap when they
    // sit in the shadow of a taken branch / jump / MRET / older exception.
    // Requires x5 != 0, x6 = Boot ROM address, x7 = unmapped address.
    task automatic emit_poison();
        emit(32'hFFFF_FFFF);                  // illegal opcode
        emit(INSN_ECALL);                     // ECALL
        emit(SW(5'd5, 5'd6, 0));              // store to Boot ROM  (SLVERR)
        emit(LW(5'd8, 5'd7, 0));              // load from unmapped (DECERR)
        emit(SW(5'd5, 5'd7, 0));              // store to unmapped  (DECERR)
        emit(CSRRW(5'd0, CSR_MIP, 5'd5));     // illegal write to read-only CSR
    endtask

    // Standard trap handler: pushes mcause, mepc, mstatus; x27++ ; mepc += x20 ; MRET
    // ibus_path: mcause==1 recovers to x9 instead.  poison: poison words after each MRET.
    task automatic emit_std_handler(input bit ibus_path, input bit poison, output int h_idx);
        int b_ibus;
        b_ibus = 0;
        h_idx = pc_idx;
        emit(CSRRS(5'd28, CSR_MCAUSE,  5'd0));
        emit(CSRRS(5'd29, CSR_MEPC,    5'd0));
        emit(CSRRS(5'd30, CSR_MSTATUS, 5'd0));
        emit(SW(5'd28, 5'd1, 0));
        emit(SW(5'd29, 5'd1, 0));
        emit(SW(5'd30, 5'd1, 0));
        emit(ADDI(5'd27, 5'd27, 1));
        if (ibus_path) begin
            emit(ADDI(5'd31, 5'd0, 1));
            b_ibus = pc_idx; emit(INSN_NOP);
        end
        emit(ADD(5'd29, 5'd29, 5'd20));
        emit(CSRRW(5'd0, CSR_MEPC, 5'd29));
        emit(INSN_MRET);
        if (poison) emit_poison();
        if (ibus_path) begin
            patch_b(b_ibus, pc_idx, 5'd31, 5'd28, 3'b000);
            emit(CSRRW(5'd0, CSR_MEPC, 5'd9));
            emit(INSN_MRET);
            if (poison) emit_poison();
        end
    endtask

    // =========================================================================
    // Expected-checkpoint list helpers (for hand-built expectations)
    // =========================================================================
    logic [31:0] ex_buf [0:1023];
    int          ex_n;

    task automatic ex_clr();
        ex_n = 0;
    endtask

    task automatic ex_add(input logic [31:0] v);
        ex_buf[ex_n] = v;
        ex_n++;
    endtask

    // One trap-handler entry: mcause, mepc, mstatus (MIE=0, MPIE=1, MPP=11)
    task automatic ex_trap(input logic [31:0] cause, input logic [31:0] mepc);
        ex_add(cause);
        ex_add(mepc);
        ex_add(32'h0000_1880);
    endtask

    task automatic ex_check(input string tag);
        int bad;
        bad = 0;
        expect_eq({tag, " checkpoint count"}, check_cnt, ex_n);
        for (int i = 0; i < ex_n && i < 1024; i++) begin
            if (check_log[i] === ex_buf[i]) total_pass++;
            else begin
                total_fail++;
                bad++;
                if (bad <= 12)
                    $display("[FAIL] %s [%0d] got=0x%08h exp=0x%08h", tag, i, check_log[i], ex_buf[i]);
            end
        end
        if (bad > 12) $display("[FAIL] %s ... %0d more mismatches suppressed", tag, bad - 12);
    endtask

    // =========================================================================
    // Golden RV32IM Instruction-Set Simulator (runs prog_buf out of a 64 KB SRAM)
    //   Models: RV32IM, SRAM, Boot-ROM magic words, S2 scratch/scratch2/wcount,
    //           MMIO push (0x00) and done (0x04).  No CSRs / traps / IRQs.
    // =========================================================================
    logic [31:0] iss_x    [0:31];
    logic [31:0] iss_mem  [0:16383];
    logic        iss_init [0:16383];
    logic [31:0] iss_s2_scratch, iss_s2_scratch2;
    int          iss_wcount;
    logic [31:0] exp_log  [0:1023];
    int          exp_cnt, iss_steps, iss_uninit;
    logic        iss_done, iss_err;

    function automatic logic [31:0] iss_ld(input logic [31:0] a);
        if (a[31:16] == 16'h2000) begin
            if (!iss_init[a[15:2]]) iss_uninit++;
            return iss_mem[a[15:2]];
        end else if (a[31:2] == ROM_MAGIC0_ADDR[31:2]) return 32'hCAFE_BABE;
        else if (a[31:2] == ROM_MAGIC1_ADDR[31:2])     return 32'h1234_5678;
        else if (a[31:2] == MMIO_SCRATCH[31:2])        return iss_s2_scratch;
        else if (a[31:2] == MMIO_SCRATCH2[31:2])       return iss_s2_scratch2;
        else if (a[31:2] == MMIO_WCOUNT[31:2])         return iss_wcount;
        else begin
            iss_err = 1'b1;
            $display("[ISS] unsupported load address 0x%08h", a);
            return 32'hDEAD_C0DE;
        end
    endfunction

    function automatic logic [31:0] lane_merge(input logic [31:0] o, input logic [31:0] n, input logic [3:0] be);
        logic [31:0] r;
        r = o;
        for (int b = 0; b < 4; b++) if (be[b]) r[b*8 +: 8] = n[b*8 +: 8];
        return r;
    endfunction

    task automatic iss_st(input logic [31:0] a, input logic [31:0] d, input logic [3:0] be);
        if (a[31:16] == 16'h2000) begin
            if (!iss_init[a[15:2]] && be != 4'hF) iss_uninit++;
            iss_mem[a[15:2]]  = lane_merge(iss_mem[a[15:2]], d, be);
            iss_init[a[15:2]] = 1'b1;
        end else if (a[31:8] == 24'h400000) begin
            iss_wcount++;
            case (a[7:0] & 8'hFC)
                8'h00: if (exp_cnt < 1024) begin exp_log[exp_cnt] = d; exp_cnt++; end
                8'h04: iss_done = 1'b1;
                8'h08: iss_s2_scratch  = lane_merge(iss_s2_scratch,  d, be);
                8'h18: iss_s2_scratch2 = lane_merge(iss_s2_scratch2, d, be);
                default: begin
                    iss_err = 1'b1;
                    $display("[ISS] unsupported MMIO store 0x%08h", a);
                end
            endcase
        end else begin
            iss_err = 1'b1;
            $display("[ISS] unsupported store address 0x%08h", a);
        end
    endtask

    task automatic iss_run(input int max_steps);
        logic [31:0] pc, insn, a, b, nxt, res, ea, w, imm_i, imm_s, imm_b, imm_j;
        logic [6:0]  op, f7;
        logic [2:0]  f3;
        logic [4:0]  rd, rs1, rs2, sh;
        logic        taken, wr;
        logic signed [31:0] sa32;
        logic signed [63:0] sa, sb, sp;
        logic [63:0] ua, ub, up;
        logic [7:0]  b8;
        logic [15:0] h16;
        logic [31:0] sra_v;

        for (int i = 0; i < 32; i++) iss_x[i] = 32'd0;
        for (int i = 0; i < 16384; i++) begin iss_mem[i] = 32'd0; iss_init[i] = 1'b0; end
        for (int i = 0; i < 4096; i++) begin
            iss_mem[i]  = prog_buf[i];
            iss_init[i] = (i < pc_idx);
        end
        iss_s2_scratch = 32'd0; iss_s2_scratch2 = 32'd0; iss_wcount = 0;
        exp_cnt = 0; iss_done = 1'b0; iss_err = 1'b0; iss_steps = 0; iss_uninit = 0;
        pc = SRAM_BASE;

        while (!iss_done && !iss_err && iss_steps < max_steps) begin
            iss_steps++;
            if (pc[31:16] != 16'h2000 || pc[1:0] != 2'b00 || !iss_init[pc[15:2]]) begin
                iss_err = 1'b1;
                $display("[ISS] bad/uninitialised fetch at pc=0x%08h", pc);
            end else begin
                insn  = iss_mem[pc[15:2]];
                op    = insn[6:0];  rd  = insn[11:7];  f3  = insn[14:12];
                rs1   = insn[19:15]; rs2 = insn[24:20]; f7  = insn[31:25];
                a     = iss_x[rs1];  b   = iss_x[rs2];
                imm_i = {{20{insn[31]}}, insn[31:20]};
                imm_s = {{20{insn[31]}}, insn[31:25], insn[11:7]};
                imm_b = {{19{insn[31]}}, insn[31], insn[7], insn[30:25], insn[11:8], 1'b0};
                imm_j = {{11{insn[31]}}, insn[31], insn[19:12], insn[20], insn[30:21], 1'b0};
                nxt = pc + 32'd4; wr = 1'b0; res = 32'd0; sh = rs2;
                sa32 = a;
                case (op)
                    7'b0110111: begin res = {insn[31:12], 12'd0}; wr = 1'b1; end
                    7'b0010111: begin res = pc + {insn[31:12], 12'd0}; wr = 1'b1; end
                    7'b1101111: begin res = pc + 32'd4; wr = 1'b1; nxt = pc + imm_j; end
                    7'b1100111: begin res = pc + 32'd4; wr = 1'b1; nxt = (a + imm_i) & 32'hFFFF_FFFE; end
                    7'b1100011: begin
                        case (f3)
                            3'b000: taken = (a == b);
                            3'b001: taken = (a != b);
                            3'b100: taken = ($signed(a) <  $signed(b));
                            3'b101: taken = ($signed(a) >= $signed(b));
                            3'b110: taken = (a <  b);
                            3'b111: taken = (a >= b);
                            default: begin taken = 1'b0; iss_err = 1'b1; end
                        endcase
                        if (taken) nxt = pc + imm_b;
                    end
                    7'b0000011: begin
                        ea  = a + imm_i;
                        w   = iss_ld(ea);
                        b8  = w[ea[1:0]*8 +: 8];
                        h16 = w[ea[1]*16 +: 16];
                        wr  = 1'b1;
                        case (f3)
                            3'b000: res = {{24{b8[7]}}, b8};
                            3'b001: begin if (ea[0]) iss_err = 1'b1; res = {{16{h16[15]}}, h16}; end
                            3'b010: begin if (ea[1:0] != 2'b00) iss_err = 1'b1; res = w; end
                            3'b100: res = {24'd0, b8};
                            3'b101: begin if (ea[0]) iss_err = 1'b1; res = {16'd0, h16}; end
                            default: iss_err = 1'b1;
                        endcase
                    end
                    7'b0100011: begin
                        ea = a + imm_s;
                        case (f3)
                            3'b000: iss_st(ea, b << (ea[1:0]*8), 4'b0001 << ea[1:0]);
                            3'b001: begin if (ea[0]) iss_err = 1'b1; iss_st(ea, b << (ea[1]*16), 4'b0011 << ea[1:0]); end
                            3'b010: begin if (ea[1:0] != 2'b00) iss_err = 1'b1; iss_st(ea, b, 4'hF); end
                            default: iss_err = 1'b1;
                        endcase
                    end
                    7'b0010011: begin
                        wr = 1'b1;
                        sh = insn[24:20];
                        sra_v = sa32 >>> sh;
                        case (f3)
                            3'b000: res = a + imm_i;
                            3'b010: res = ($signed(a) < $signed(imm_i)) ? 32'd1 : 32'd0;
                            3'b011: res = (a < imm_i) ? 32'd1 : 32'd0;
                            3'b100: res = a ^ imm_i;
                            3'b110: res = a | imm_i;
                            3'b111: res = a & imm_i;
                            3'b001: res = a << sh;
                            3'b101: res = insn[30] ? sra_v : (a >> sh);
                            default: iss_err = 1'b1;
                        endcase
                    end
                    7'b0110011: begin
                        wr = 1'b1;
                        sh = b[4:0];
                        sra_v = sa32 >>> sh;
                        if (f7 == 7'h01) begin
                            case (f3)
                                3'b000: res = a * b;
                                3'b001: begin sa = {{32{a[31]}}, a}; sb = {{32{b[31]}}, b}; sp = sa * sb; res = sp[63:32]; end
                                3'b010: begin sa = {{32{a[31]}}, a}; sb = {32'd0, b};        sp = sa * sb; res = sp[63:32]; end
                                3'b011: begin ua = {32'd0, a}; ub = {32'd0, b}; up = ua * ub; res = up[63:32]; end
                                3'b100: begin
                                    if (b == 32'd0) res = 32'hFFFF_FFFF;
                                    else if (a == 32'h8000_0000 && b == 32'hFFFF_FFFF) res = a;
                                    else res = $signed(a) / $signed(b);
                                end
                                3'b101: res = (b == 32'd0) ? 32'hFFFF_FFFF : (a / b);
                                3'b110: begin
                                    if (b == 32'd0) res = a;
                                    else if (a == 32'h8000_0000 && b == 32'hFFFF_FFFF) res = 32'd0;
                                    else res = $signed(a) % $signed(b);
                                end
                                3'b111: res = (b == 32'd0) ? a : (a % b);
                                default: iss_err = 1'b1;
                            endcase
                        end else begin
                            case (f3)
                                3'b000: res = f7[5] ? (a - b) : (a + b);
                                3'b001: res = a << sh;
                                3'b010: res = ($signed(a) < $signed(b)) ? 32'd1 : 32'd0;
                                3'b011: res = (a < b) ? 32'd1 : 32'd0;
                                3'b100: res = a ^ b;
                                3'b101: res = f7[5] ? sra_v : (a >> sh);
                                3'b110: res = a | b;
                                3'b111: res = a & b;
                                default: iss_err = 1'b1;
                            endcase
                        end
                    end
                    default: begin
                        iss_err = 1'b1;
                        $display("[ISS] unsupported opcode 0x%08h at pc=0x%08h", insn, pc);
                    end
                endcase
                if (wr && rd != 5'd0) iss_x[rd] = res;
                pc = nxt;
            end
        end
        if (!iss_done && !iss_err) begin
            iss_err = 1'b1;
            $display("[ISS] step limit (%0d) reached", max_steps);
        end
    endtask

    // =========================================================================
    // Deterministic RNG + constrained-random RV32IM program generator
    // =========================================================================
    logic [31:0] rng_s;
    logic [4:0]  gen_last_rd, gen_last2_rd;
    int          gen_pushes;
    bit          gen_wcount;

    function automatic logic [31:0] rnd();
        logic [31:0] x;
        x = rng_s;
        x = x ^ (x << 13);
        x = x ^ (x >> 17);
        x = x ^ (x << 5);
        rng_s = x;
        return x;
    endfunction

    function automatic int rnd_n(input int n);
        logic [31:0] r;
        r = rnd();
        return int'(r % n);
    endfunction

    function automatic logic [31:0] rnd_val();
        logic [31:0] r;
        int k;
        r = rnd();
        k = rnd_n(10);
        case (k)
            0: return 32'd0;
            1: return 32'd1;
            2: return 32'hFFFF_FFFF;
            3: return 32'h8000_0000;
            4: return 32'h7FFF_FFFF;
            default: return r;
        endcase
    endfunction

    function automatic logic [4:0] g_rd(input int pool_n);
        int r, k;
        logic [4:0] x;
        r = rnd_n(100);
        if (r < 3) return 5'd0;
        k = rnd_n(pool_n);
        x = 5'd5 + k;
        return x;
    endfunction

    function automatic logic [4:0] g_rs(input int pool_n);
        int r, k;
        logic [4:0] x;
        r = rnd_n(100);
        if (r < 8)  return 5'd0;
        if (r < 14) return (rnd_n(2) == 0) ? 5'd1 : 5'd2;
        if (r < 46 && gen_last_rd  != 5'd0) return gen_last_rd;
        if (r < 58 && gen_last2_rd != 5'd0) return gen_last2_rd;
        k = rnd_n(pool_n);
        x = 5'd5 + k;
        return x;
    endfunction

    task automatic g_emit(input logic [31:0] insn, input logic [4:0] rd);
        emit(insn);
        if (rd != 5'd0) begin
            gen_last2_rd = gen_last_rd;
            gen_last_rd  = rd;
        end
    endtask

    // Emits EXACTLY ONE instruction of class 0..5
    task automatic emit_simple(input int pool_n, input int cls);
        logic [4:0]  rd, rs1, rs2;
        logic [31:0] r;
        int          o, off, imm;
        rd  = g_rd(pool_n);
        rs1 = g_rs(pool_n);
        rs2 = g_rs(pool_n);
        r   = rnd();
        case (cls)
            0: begin
                o = rnd_n(10);
                case (o)
                    0: g_emit(ADD (rd, rs1, rs2), rd);
                    1: g_emit(SUB (rd, rs1, rs2), rd);
                    2: g_emit(SLL (rd, rs1, rs2), rd);
                    3: g_emit(SLT (rd, rs1, rs2), rd);
                    4: g_emit(SLTU(rd, rs1, rs2), rd);
                    5: g_emit(XOR_(rd, rs1, rs2), rd);
                    6: g_emit(SRL (rd, rs1, rs2), rd);
                    7: g_emit(SRA (rd, rs1, rs2), rd);
                    8: g_emit(OR_ (rd, rs1, rs2), rd);
                    default: g_emit(AND_(rd, rs1, rs2), rd);
                endcase
            end
            1: begin
                o   = rnd_n(9);
                imm = $signed({{20{r[11]}}, r[11:0]});
                if (rnd_n(4) == 0) begin
                    case (rnd_n(5))
                        0: imm = 0;
                        1: imm = -1;
                        2: imm = 2047;
                        3: imm = -2048;
                        default: imm = 1;
                    endcase
                end
                case (o)
                    0: g_emit(ADDI (rd, rs1, imm), rd);
                    1: g_emit(SLTI (rd, rs1, imm), rd);
                    2: g_emit(SLTIU(rd, rs1, imm), rd);
                    3: g_emit(XORI (rd, rs1, imm), rd);
                    4: g_emit(ORI  (rd, rs1, imm), rd);
                    5: g_emit(ANDI (rd, rs1, imm), rd);
                    6: g_emit(SLLI (rd, rs1, r[16:12]), rd);
                    7: g_emit(SRLI (rd, rs1, r[16:12]), rd);
                    default: g_emit(SRAI(rd, rs1, r[16:12]), rd);
                endcase
            end
            2: begin
                o = rnd_n(8);
                case (o)
                    0: g_emit(MUL   (rd, rs1, rs2), rd);
                    1: g_emit(MULH  (rd, rs1, rs2), rd);
                    2: g_emit(MULHSU(rd, rs1, rs2), rd);
                    3: g_emit(MULHU (rd, rs1, rs2), rd);
                    4: g_emit(DIV   (rd, rs1, rs2), rd);
                    5: g_emit(DIVU  (rd, rs1, rs2), rd);
                    6: g_emit(REM   (rd, rs1, rs2), rd);
                    default: g_emit(REMU(rd, rs1, rs2), rd);
                endcase
            end
            3: begin
                if (rnd_n(2) == 0) g_emit(LUI  (rd, r[19:0]), rd);
                else               g_emit(AUIPC(rd, r[19:0]), rd);
            end
            4: begin
                o = rnd_n(5);
                case (o)
                    0, 3:    off = rnd_n(256);
                    1, 4:    off = rnd_n(128) * 2;
                    default: off = rnd_n(64) * 4;
                endcase
                case (o)
                    0: g_emit(LB (rd, 5'd2, off), rd);
                    1: g_emit(LH (rd, 5'd2, off), rd);
                    2: g_emit(LW (rd, 5'd2, off), rd);
                    3: g_emit(LBU(rd, 5'd2, off), rd);
                    default: g_emit(LHU(rd, 5'd2, off), rd);
                endcase
            end
            default: begin
                o = rnd_n(3);
                case (o)
                    0: begin off = rnd_n(256);     g_emit(SB(rs2, 5'd2, off), 5'd0); end
                    1: begin off = rnd_n(128) * 2; g_emit(SH(rs2, 5'd2, off), 5'd0); end
                    default: begin off = rnd_n(64) * 4; g_emit(SW(rs2, 5'd2, off), 5'd0); end
                endcase
            end
        endcase
    endtask

    function automatic int pick_class(input int mode);
        int w [12];
        int r, acc;
        case (mode)
            1:       w = '{ 8,  8,  4, 2, 24, 24,  5,  2, 2, 14, 3, 4};   // memory heavy
            2:       w = '{10, 10, 46, 2,  6,  6,  5,  2, 2,  4, 3, 4};   // MDU heavy
            3:       w = '{12, 12,  8, 2,  6,  6, 24, 10, 8,  4, 3, 5};   // control heavy
            default: w = '{18, 16, 14, 4, 10, 10,  8,  3, 3,  6, 3, 5};   // balanced
        endcase
        r = rnd_n(100);
        acc = 0;
        for (int c = 0; c < 12; c++) begin
            acc += w[c];
            if (r < acc) return c;
        end
        return 0;
    endfunction

    // Build a self-checking random program.  S2 usage is limited to MMIO_SCRATCH (+WCOUNT)
    // so M0 chaos traffic (SCRATCH2) cannot interfere.
    task automatic gen_random_prog(
        input int n_instr, input int pool_n, input int mode,
        input bit use_wcount, input logic [31:0] done_id
    );
        int n, cls, bidx, jidx, k, loop_idx, body_n, iters, o;
        logic [4:0] rd, rs1, rs2;
        logic [2:0] f3;
        logic [4:0] reg_i;
        gen_wcount   = use_wcount && STRICT;
        gen_pushes   = 0;
        gen_last_rd  = 5'd0;
        gen_last2_rd = 5'd0;
        prog_clear();
        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA);
        for (int i = 0; i < 64; i++) begin
            emit_li(5'd5, rnd_val());
            emit(SW(5'd5, 5'd2, i * 4));
        end
        for (int i = 5; i <= 20; i++) begin
            reg_i = i;
            emit_li(reg_i, rnd_val());
        end
        emit(ADDI(5'd21, 5'd0, 0));
        emit(ADDI(5'd22, 5'd0, 0));

        n = 0;
        while (n < n_instr && pc_idx < 3700) begin
            n++;
            cls = pick_class(mode);
            case (cls)
                0, 1, 2, 3, 4, 5: emit_simple(pool_n, cls);
                6: begin // forward branch over 1..3 simple instructions
                    case (rnd_n(6))
                        0: f3 = 3'b000;
                        1: f3 = 3'b001;
                        2: f3 = 3'b100;
                        3: f3 = 3'b101;
                        4: f3 = 3'b110;
                        default: f3 = 3'b111;
                    endcase
                    rs1 = g_rs(pool_n); rs2 = g_rs(pool_n);
                    bidx = pc_idx; emit(INSN_NOP);
                    k = 1 + rnd_n(3);
                    for (int j = 0; j < k; j++) emit_simple(pool_n, rnd_n(6));
                    prog_buf[bidx] = rv_b((pc_idx - bidx) * 4, rs2, rs1, f3);
                end
                7: begin // JAL forward over 1..2 instructions (link register written)
                    rd = g_rd(pool_n);
                    jidx = pc_idx; emit(INSN_NOP);
                    k = 1 + rnd_n(2);
                    for (int j = 0; j < k; j++) emit_simple(pool_n, rnd_n(6));
                    prog_buf[jidx] = JAL(rd, (pc_idx - jidx) * 4);
                    if (rd != 5'd0) begin gen_last2_rd = gen_last_rd; gen_last_rd = rd; end
                end
                8: begin // JALR via AUIPC, odd target LSB half of the time (must be cleared)
                    rd = g_rd(pool_n);
                    k  = rnd_n(3);
                    o  = (rnd_n(2) == 0) ? 0 : 1;
                    emit(AUIPC(5'd22, 20'd0));
                    emit(JALR(rd, 5'd22, 8 + 4 * k + o));
                    for (int j = 0; j < k; j++) emit_simple(pool_n, rnd_n(6));
                    if (rd != 5'd0) begin gen_last2_rd = gen_last_rd; gen_last_rd = rd; end
                end
                9: begin // S2 MMIO scratch traffic (word / sub-word / write-count)
                    rd = g_rd(pool_n); rs2 = g_rs(pool_n);
                    o = rnd_n(10);
                    if (o < 4)      g_emit(SW(rs2, 5'd1, 8), 5'd0);
                    else if (o < 5) g_emit(SB(rs2, 5'd1, 8 + rnd_n(4)), 5'd0);
                    else if (o < 6) g_emit(SH(rs2, 5'd1, 8 + 2 * rnd_n(2)), 5'd0);
                    else if (o < 9) g_emit(LW(rd, 5'd1, 8), rd);
                    else if (gen_wcount) g_emit(LW(rd, 5'd1, 28), rd);
                    else                 g_emit(LW(rd, 5'd1, 8), rd);
                end
                10: begin
                    if (gen_pushes < 200) begin
                        rs1 = g_rs(pool_n);
                        emit_push(rs1);
                        gen_pushes++;
                    end
                end
                default: begin // bounded backward loop
                    iters  = 2 + rnd_n(5);
                    body_n = 2 + rnd_n(4);
                    emit(ADDI(5'd21, 5'd0, iters));
                    loop_idx = pc_idx;
                    for (int j = 0; j < body_n; j++) emit_simple(pool_n, rnd_n(6));
                    emit(ADDI(5'd21, 5'd21, -1));
                    emit(rv_b((loop_idx - pc_idx) * 4, 5'd0, 5'd21, 3'b001));
                end
            endcase
        end

        for (int i = 5; i <= 20; i++) begin
            reg_i = i;
            emit_push(reg_i);
        end
        emit(LW(5'd5, 5'd1, 8));  emit_push(5'd5);
        if (gen_wcount) begin emit(LW(5'd5, 5'd1, 28)); emit_push(5'd5); end
        emit_done(done_id);
    endtask

    // =========================================================================
    // SoC Reset, Download via M0, Run & Wait Helpers
    // =========================================================================
    bit soc_was_reset = 1'b0;

    task automatic soc_reset();
        logic [1:0] r;
        int         guard;
        if (soc_was_reset) begin
            // Park the Boot ROM: clear the GO mailbox while the SoC is still alive,
            // otherwise a stale GO could restart the previous program after reset.
            m0_chaos_en = 1'b0;
            guard = 0;
            while (!m0_chaos_idle && guard < 4000) begin @(posedge clk_i); guard++; end
            quiet_to = 1'b1;
            m0_write(SRAM_GO_ADDR, 32'd0, 4'hF, 0, 0, 0, r);
            quiet_to = 1'b0;
        end
        m0_chaos_en     = 1'b0;
        s2_rand_wait_en = 1'b0;
        s2_wait_mask    = 3'd3;
        m0_idle();
        rst_ni          = 1'b0;
        repeat (6) @(posedge clk_i);
        @(negedge clk_i);
        rst_ni          = 1'b1;
        repeat (4) @(posedge clk_i);
        soc_was_reset   = 1'b1;
    endtask

    task automatic prog_load_go(input string suite_name);
        logic [1:0] resp;
        m0_write(SRAM_GO_ADDR, 32'd0, 4'hF, 0, 0, 0, resp);
        expect_resp({suite_name, " clear GO"}, resp, AXI_OKAY);
        for (int i = 0; i < pc_idx; i++) begin
            m0_write(SRAM_BASE + (i * 4), prog_buf[i], 4'hF,
                     (i % 5 == 1) ? 1 : 0, (i % 7 == 3) ? 2 : 0, (i % 11 == 5) ? -1 : 0, resp);
            if (resp !== AXI_OKAY) begin
                total_fail++;
                $display("[FAIL] %s M0 download error at word %0d resp=%2b", suite_name, i, resp);
            end
        end
        m0_write(SRAM_GO_ADDR, GO_MAGIC, 4'hF, 0, 0, 0, resp);
        expect_resp({suite_name, " write GO"}, resp, AXI_OKAY);
    endtask

    task automatic prog_wait_done(
        input string suite_name, input logic [31:0] suite_id,
        input int max_cycles, input logic enable_chaos
    );
        int waited, guard;
        if (enable_chaos) begin
            @(negedge clk_i);
            m0_chaos_en = 1'b1;
        end
        waited = 0;
        while (!suite_done_flag && waited < max_cycles) begin
            @(posedge clk_i);
            waited++;
        end
        if (enable_chaos) begin
            @(negedge clk_i);
            m0_chaos_en = 1'b0;
            guard = 0;
            while (!m0_chaos_idle && guard < 4000) begin @(posedge clk_i); guard++; end
        end
        if (!suite_done_flag) begin
            total_fail++;
            $display("[TIMEOUT] %s hung after %0d cycles! (check_cnt=%0d)", suite_name, max_cycles, check_cnt);
        end else begin
            expect_eq({suite_name, " DONE id"}, suite_done_val, suite_id);
            $display("  -> %s finished in %0d cycles (%0d checkpoints)", suite_name, waited, check_cnt);
        end
    endtask

    // Compare the CPU checkpoint log with the ISS-produced log
    task automatic compare_with_iss(input string tag);
        ex_n = exp_cnt;
        for (int i = 0; i < exp_cnt; i++) ex_buf[i] = exp_log[i];
        ex_check({tag, " [ISS]"});
    endtask

    task automatic download_and_run(
        input string       suite_name,
        input logic [31:0] suite_id,
        input int          max_cycles,
        input logic        enable_chaos,
        input logic        enable_rand_s2,
        input bit          use_iss   = 1'b0,
        input logic [2:0]  wait_mask = 3'd3
    );
        int mc;
        mc = max_cycles;
        if (use_iss) begin
            iss_run(500000);
            if (iss_err) begin
                total_fail++;
                $display("[TB/ISS ERROR] %s : golden model could not execute this program", suite_name);
            end
            if (iss_uninit != 0) begin
                total_fail++;
                $display("[TB/ISS ERROR] %s : program reads %0d uninitialised SRAM words", suite_name, iss_uninit);
            end
            if (mc <= 0) mc = iss_steps * 90 + 6000;
        end
        if (iss_only) begin
            if (use_iss) begin
                for (int i = 0; i < exp_cnt; i++) check_log[i] = exp_log[i];
                check_cnt = exp_cnt;
                suite_done_flag = 1'b1;
            end
            return;
        end
        soc_reset();
        s2_wait_mask    = wait_mask;
        s2_rand_wait_en = enable_rand_s2;
        prog_load_go(suite_name);
        prog_wait_done(suite_name, suite_id, mc, enable_chaos);
        if (use_iss && !iss_err) compare_with_iss(suite_name);
    endtask

    // =========================================================================
    // SUITE 1: Direct M0 AXI4-Lite Interconnect & Slave Torture
    // =========================================================================
    function automatic logic [31:0] walk_pat(input logic [31:0] a);
        return (a * 32'h9E37_79B1) ^ {a[15:0], a[31:16]};
    endfunction

    task automatic run_suite_1();
        logic [31:0] rdata, a, w0, w1, c0, c1;
        logic [1:0]  resp;
        int          bad;
        $display("\n=== SUITE 1: M0 AXI4-Lite Interconnect, ROM, SRAM & S2 Torture ===");
        soc_reset();

        // 1A. Boot ROM valid reads
        m0_read(ROM_MAGIC0_ADDR, 0, rdata, resp);
        expect_resp("S1 ROM magic0 resp", resp, AXI_OKAY);
        expect_eq  ("S1 ROM magic0 data", rdata, 32'hCAFE_BABE);

        m0_read(ROM_MAGIC1_ADDR, 3, rdata, resp); // Delayed RREADY
        expect_resp("S1 ROM magic1 resp", resp, AXI_OKAY);
        expect_eq  ("S1 ROM magic1 data", rdata, 32'h1234_5678);

        // 1B. Boot ROM illegal write -> SLVERR & contents intact
        m0_write(ROM_MAGIC0_ADDR, 32'hBAD0_BEEF, 4'hF, 0, 0, 2, resp);
        expect_resp("S1 ROM write SLVERR", resp, AXI_SLVERR);
        m0_read(ROM_MAGIC0_ADDR, 0, rdata, resp);
        expect_eq  ("S1 ROM intact", rdata, 32'hCAFE_BABE);

        // 1C. Unmapped reads & writes -> DECERR
        m0_read(32'h8000_0000, 0, rdata, resp); expect_resp("S1 Unmap RD 0x8000_0000", resp, AXI_DECERR);
        m0_read(32'h1000_0000, 2, rdata, resp); expect_resp("S1 Unmap RD 0x1000_0000", resp, AXI_DECERR);
        m0_read(32'h3000_0000, 0, rdata, resp); expect_resp("S1 Unmap RD 0x3000_0000", resp, AXI_DECERR);
        m0_write(32'h8000_0000, 32'h1111_2222, 4'hF, 0, 2, 1, resp); expect_resp("S1 Unmap WR AW-first", resp, AXI_DECERR);
        m0_write(32'h1000_0004, 32'h3333_4444, 4'hF, 2, 0, 0, resp); expect_resp("S1 Unmap WR W-first",  resp, AXI_DECERR);

        // 1D. SRAM byte-strobe & boundary torture
        m0_write(SRAM_DATA, 32'h1122_3344, 4'b1111, 0, 0, 0, resp); expect_resp("S1 SRAM WR all", resp, AXI_OKAY);
        m0_write(SRAM_DATA, 32'hAAAA_AA55, 4'b0001, 0, 2, 0, resp);
        m0_write(SRAM_DATA, 32'hBBBB_66BB, 4'b0010, 2, 0, 1, resp);
        m0_write(SRAM_DATA, 32'hCC77_CCCC, 4'b0100, 0, 0, 0, resp);
        m0_write(SRAM_DATA, 32'h88DD_DDDD, 4'b1000, 1, 0, 0, resp);
        m0_read (SRAM_DATA, 0, rdata, resp);
        expect_eq("S1 SRAM single-byte strobes", rdata, 32'h8877_6655);

        m0_write(SRAM_DATA, 32'hFFFF_1234, 4'b0011, 0, 0, 0, resp);
        m0_write(SRAM_DATA, 32'hABCD_0000, 4'b1100, 0, 0, 0, resp);
        m0_write(SRAM_DATA, 32'hDEAD_BEEF, 4'b0000, 0, 0, 0, resp); // zero strobe -> no-op
        m0_read (SRAM_DATA, 0, rdata, resp);
        expect_eq("S1 SRAM half + zero strobes", rdata, 32'hABCD_1234);

        // every one of the 16 strobe patterns, merged into a known word
        for (int s = 0; s < 16; s++) begin
            m0_write(SRAM_DATA + 32'h10, 32'hA1B2_C3D4, 4'hF, 0, 0, 0, resp);
            m0_write(SRAM_DATA + 32'h10, 32'h5E6F_7788, s[3:0], 0, 0, 0, resp);
            m0_read (SRAM_DATA + 32'h10, 0, rdata, resp);
            expect_eq($sformatf("S1 SRAM strobe pattern %0d", s), rdata,
                      lane_merge(32'hA1B2_C3D4, 32'h5E6F_7788, s[3:0]));
        end

        m0_write(32'h2000_FFFC, 32'h5A5A_F00D, 4'hF, 0, 0, 0, resp); expect_resp("S1 SRAM top WR", resp, AXI_OKAY);
        m0_read (32'h2000_FFFC, 1, rdata, resp);
        expect_eq("S1 SRAM top RD", rdata, 32'h5A5A_F00D);

        // 1E. Slave 2 with random wait-states + split AW/W + SLVERR
        s2_rand_wait_en = 1'b1;
        m0_write(MMIO_SCRATCH, 32'h1357_2468, 4'hF, 0, 3, 2, resp); expect_resp("S1 S2 WR AW-first", resp, AXI_OKAY);
        m0_write(MMIO_SCRATCH, 32'h00FF_0000, 4'b0100, 3, 0, 1, resp);
        m0_read (MMIO_SCRATCH, 2, rdata, resp);
        expect_eq("S1 S2 scratchpad + wait-states", rdata, 32'h13FF_2468);

        m0_write(MMIO_SLVERR, 32'h1234_5678, 4'hF, 0, 0, 0, resp); expect_resp("S1 S2 WR SLVERR", resp, AXI_SLVERR);
        m0_read (MMIO_SLVERR, 0, rdata, resp);                     expect_resp("S1 S2 RD SLVERR", resp, AXI_SLVERR);
        s2_rand_wait_en = 1'b0;

        // 1F. READY-before-VALID (BREADY / RREADY pre-asserted)
        m0_write(SRAM_DATA, 32'h0BAD_F00D, 4'hF, 0, 0, -1, resp); expect_resp("S1 pre-BREADY SRAM", resp, AXI_OKAY);
        m0_read (SRAM_DATA, -1, rdata, resp);                      expect_resp("S1 pre-RREADY SRAM", resp, AXI_OKAY);
        expect_eq("S1 pre-READY data", rdata, 32'h0BAD_F00D);
        m0_write(ROM_MAGIC0_ADDR, 32'h1, 4'hF, 0, 0, -1, resp);    expect_resp("S1 pre-BREADY ROM SLVERR", resp, AXI_SLVERR);
        m0_read (32'h8000_0000, -1, rdata, resp);                  expect_resp("S1 pre-RREADY DECERR", resp, AXI_DECERR);
        s2_rand_wait_en = 1'b1;
        m0_write(MMIO_SCRATCH, 32'hCAFE_0001, 4'hF, 2, 1, -1, resp); expect_resp("S1 pre-BREADY S2", resp, AXI_OKAY);
        m0_read (MMIO_SCRATCH, -1, rdata, resp);                      expect_eq("S1 pre-RREADY S2", rdata, 32'hCAFE_0001);
        s2_rand_wait_en = 1'b0;

        // 1G. Address-decode boundaries (spec-style: no aliasing)
        if (STRICT) begin
            m0_read (32'h2001_0000, 0, rdata, resp); expect_resp("S1 beyond SRAM RD", resp, AXI_DECERR);
            m0_write(32'h2001_0000, 32'h1, 4'hF, 0, 0, 0, resp); expect_resp("S1 beyond SRAM WR", resp, AXI_DECERR);
            m0_read (32'h5000_0000, 0, rdata, resp); expect_resp("S1 0x5000_0000 RD", resp, AXI_DECERR);
            m0_read (32'hFFFF_FFFC, 0, rdata, resp); expect_resp("S1 0xFFFF_FFFC RD", resp, AXI_DECERR);
            m0_write(32'hFFFF_FFFC, 32'h1, 4'hF, 0, 0, 0, resp); expect_resp("S1 0xFFFF_FFFC WR", resp, AXI_DECERR);
            m0_write(32'h6000_0000, 32'h1, 4'hF, 0, 0, 0, resp); expect_resp("S1 0x6000_0000 WR", resp, AXI_DECERR);
        end

        // 1H. S2 register semantics: write counter, cycle counter, IRQ_CTRL readback
        m0_read (MMIO_WCOUNT, 0, c0, resp);
        m0_write(MMIO_SCRATCH, 32'h1, 4'hF, 0, 0, 0, resp);
        m0_write(MMIO_SCRATCH, 32'h2, 4'hF, 0, 0, 0, resp);
        m0_write(MMIO_SCRATCH, 32'h3, 4'hF, 0, 0, 0, resp);
        m0_read (MMIO_WCOUNT, 0, c1, resp);
        expect_eq("S1 S2 write counter +3", c1 - c0, 32'd3);
        m0_read (MMIO_CYCLE, 0, w0, resp);
        repeat (7) @(posedge clk_i);
        m0_read (MMIO_CYCLE, 0, w1, resp);
        expect_true("S1 cycle counter advances", w1 > w0);
        m0_write(MMIO_IRQ_CTRL, 32'h0, 4'hF, 0, 0, 0, resp);
        m0_read (MMIO_IRQ_CTRL, 0, rdata, resp);
        expect_eq("S1 IRQ_CTRL idle", rdata, 32'd0);
        // back-to-back reads of two different slaves and a different-width mix
        m0_read(ROM_MAGIC0_ADDR, 0, rdata, resp); expect_eq("S1 b2b ROM", rdata, 32'hCAFE_BABE);
        m0_read(MMIO_SCRATCH,    0, rdata, resp); expect_eq("S1 b2b S2",  rdata, 32'h0000_0003);
        m0_read(SRAM_DATA,       0, rdata, resp); expect_eq("S1 b2b SRAM",rdata, 32'h0BAD_F00D);

        // 1I. Exhaustive 64 KB SRAM address-uniqueness walk (skips the GO mailbox)
        bad = 0;
        for (int i = 0; i < 16384; i++) begin
            a = SRAM_BASE + (i * 4);
            if (a != SRAM_GO_ADDR) m0_write(a, walk_pat(a), 4'hF, 0, 0, 0, resp);
        end
        for (int i = 0; i < 16384; i++) begin
            a = SRAM_BASE + (i * 4);
            if (a != SRAM_GO_ADDR) begin
                m0_read(a, 0, rdata, resp);
                if (rdata !== walk_pat(a) || resp !== AXI_OKAY) begin
                    bad++;
                    if (bad <= 8) $display("[FAIL] S1 SRAM walk @0x%08h got=0x%08h exp=0x%08h resp=%2b", a, rdata, walk_pat(a), resp);
                end
            end
        end
        if (bad == 0) total_pass++; else total_fail++;
        $display("  -> S1 64KB SRAM walk: %0d mismatching words", bad);
    endtask

    // =========================================================================
    // SUITE 1B: M0 random torture vs. TB shadow memory (+ S2 / ROM / unmapped mix)
    // =========================================================================
    function automatic logic [31:0] unmapped_addr(input int k);
        logic [31:0] r;
        r = rnd() & 32'h0000_FFFC;
        case (k % 6)
            0: return 32'h8000_0000 | r;
            1: return 32'h1000_0000 | r;
            2: return 32'h3000_0000 | r;
            3: return 32'h9000_0000 | r;
            4: return STRICT ? (32'h2001_0000 | r) : (32'hA000_0000 | r);
            default: return STRICT ? (32'h5000_0000 | r) : (32'hB000_0000 | r);
        endcase
    endfunction

    task automatic run_suite_1b();
        logic [31:0] shd [0:255];
        logic [31:0] sc2, rdata, a, d;
        logic [3:0]  st;
        logic [1:0]  resp;
        int          op, idx, awd, wd, bd, rd_d;
        $display("\n=== SUITE 1B: M0 random torture vs shadow memory (%0d ops) ===", M0_SHADOW_OPS);
        rng_s = RAND_SEED ^ 32'h1B1B_1B1B;
        soc_reset();
        for (int i = 0; i < 256; i++) begin
            shd[i] = rnd();
            m0_write(SRAM_SHADOW + (i * 4), shd[i], 4'hF, 0, 0, 0, resp);
        end
        sc2 = 32'd0;
        m0_write(MMIO_SCRATCH2, 32'd0, 4'hF, 0, 0, 0, resp);

        for (int n = 0; n < M0_SHADOW_OPS; n++) begin
            s2_rand_wait_en = ((n / 150) % 2) == 1;
            s2_wait_mask    = (((n / 300) % 2) == 1) ? 3'd7 : 3'd3;
            op   = rnd_n(100);
            idx  = rnd_n(256);
            awd  = rnd_n(4);
            wd   = rnd_n(4);
            bd   = rnd_n(5) - 1;
            rd_d = rnd_n(5) - 1;
            st   = rnd();
            d    = rnd();
            a    = SRAM_SHADOW + (idx * 4);
            if (op < 35) begin
                m0_write(a, d, st, awd, wd, bd, resp);
                expect_resp("S1B SRAM WR", resp, AXI_OKAY);
                shd[idx] = lane_merge(shd[idx], d, st);
            end else if (op < 65) begin
                m0_read(a, rd_d, rdata, resp);
                expect_resp("S1B SRAM RD resp", resp, AXI_OKAY);
                expect_eq($sformatf("S1B SRAM RD [%0d]", idx), rdata, shd[idx]);
            end else if (op < 72) begin
                m0_write(MMIO_SCRATCH2, d, st, awd, wd, bd, resp);
                expect_resp("S1B S2 WR", resp, AXI_OKAY);
                sc2 = lane_merge(sc2, d, st);
            end else if (op < 79) begin
                m0_read(MMIO_SCRATCH2, rd_d, rdata, resp);
                expect_resp("S1B S2 RD resp", resp, AXI_OKAY);
                expect_eq("S1B S2 RD", rdata, sc2);
            end else if (op < 83) begin
                m0_read(ROM_MAGIC0_ADDR + ((n % 2) ? 32'd4 : 32'd0), rd_d, rdata, resp);
                expect_resp("S1B ROM RD resp", resp, AXI_OKAY);
                expect_eq("S1B ROM RD", rdata, (n % 2) ? 32'h1234_5678 : 32'hCAFE_BABE);
            end else if (op < 87) begin
                m0_write(ROM_MAGIC0_ADDR, d, st, awd, wd, bd, resp);
                expect_resp("S1B ROM WR SLVERR", resp, AXI_SLVERR);
            end else if (op < 93) begin
                m0_read(unmapped_addr(n), rd_d, rdata, resp);
                expect_resp("S1B unmapped RD", resp, AXI_DECERR);
            end else begin
                m0_write(unmapped_addr(n), d, st, awd, wd, bd, resp);
                expect_resp("S1B unmapped WR", resp, AXI_DECERR);
            end
            repeat (rnd_n(3)) @(posedge clk_i);
        end
        // final full sweep of the shadow region
        for (int i = 0; i < 256; i++) begin
            m0_read(SRAM_SHADOW + (i * 4), 0, rdata, resp);
            expect_eq($sformatf("S1B final sweep [%0d]", i), rdata, shd[i]);
        end
        s2_rand_wait_en = 1'b0;
    endtask

    // =========================================================================
    // SUITE 2: Full RV32I ISA Torture (CPU checked by literals AND the ISS)
    // =========================================================================
    task automatic run_suite_2();
        int auipc_idx;
        int b_idx[12];
        int j_skip, j_sub, j_ret_target;
        int bk_top, b_bk, jr_a;
        $display("\n=== SUITE 2: Full RV32I ISA Torture ===");
        prog_clear();

        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA);

        // 0: x0 immutability
        emit(ADDI(5'd0, 5'd0, 123));
        emit(LUI (5'd0, 20'hABCDE));
        emit_push(5'd0); // [0] = 0

        // 1..11: Edge-case ALU ops
        emit_li(5'd3, 32'h7FFF_FFFF);
        emit_li(5'd4, 32'h0000_0001);
        emit(ADD(5'd5, 5'd3, 5'd4)); emit_push(5'd5); // [1] = 0x8000_0000
        emit(SUB(5'd6, 5'd5, 5'd4)); emit_push(5'd6); // [2] = 0x7FFF_FFFF

        emit_li(5'd7, 32'd31);
        emit(SLL(5'd8, 5'd4, 5'd7)); emit_push(5'd8); // [3] = 0x8000_0000
        emit(SRL(5'd9, 5'd8, 5'd7)); emit_push(5'd9); // [4] = 0x0000_0001
        emit(SRA(5'd10, 5'd8, 5'd7)); emit_push(5'd10); // [5] = 0xFFFF_FFFF
        emit(SRAI(5'd11, 5'd8, 5'd4)); emit_push(5'd11); // [6] = 0xF800_0000

        emit(SLT (5'd12, 5'd8, 5'd3)); emit_push(5'd12); // [7] = 1
        emit(SLTU(5'd13, 5'd8, 5'd3)); emit_push(5'd13); // [8] = 0

        emit_li(5'd14, 32'hA5A5_5A5A);
        emit_li(5'd15, 32'hFFFF_00FF);
        emit(XOR_(5'd16, 5'd14, 5'd15)); emit_push(5'd16); // [9] = 0x5A5A_5AA5

        emit_li(5'd14, 32'h1234_0000);
        emit_li(5'd15, 32'h0000_5678);
        emit(OR_(5'd16, 5'd14, 5'd15)); emit_push(5'd16); // [10] = 0x1234_5678

        emit_li(5'd14, 32'hF0F0_AA55);
        emit_li(5'd15, 32'h0FF0_55AA);
        emit(AND_(5'd16, 5'd14, 5'd15)); emit_push(5'd16); // [11] = 0x00F0_0000

        // 12: SLTI / SLTIU
        emit(ADDI(5'd14, 5'd0, -5));
        emit(SLTI (5'd15, 5'd14, 0)); // 1
        emit(SLTIU(5'd16, 5'd14, 1)); // 0
        emit(SLLI (5'd15, 5'd15, 5'd4));
        emit(OR_  (5'd15, 5'd15, 5'd16));
        emit_push(5'd15); // [12] = 0x0000_0010

        // 13: AUIPC exact PC check
        auipc_idx = pc_idx;
        emit(AUIPC(5'd17, 20'd0));
        emit_push(5'd17); // [13] = sram_pc(auipc_idx)

        // 14: All 6 branches (taken & not-taken) -> 12-bit mask 0x0FFF in x20
        emit(ADDI(5'd20, 5'd0, 0));
        emit_li(5'd21, 32'h8000_0000);
        emit_li(5'd22, 32'h7FFF_FFFF);

        b_idx[0] = pc_idx; emit(INSN_NOP);
        emit(ADDI(5'd20, 5'd20, -1));
        patch_b(b_idx[0], pc_idx, 5'd21, 5'd21, 3'b000);
        emit(ORI(5'd20, 5'd20, 12'h001));

        b_idx[1] = pc_idx; emit(INSN_NOP);
        emit(ORI(5'd20, 5'd20, 12'h002));
        patch_b(b_idx[1], pc_idx, 5'd22, 5'd21, 3'b000);

        b_idx[2] = pc_idx; emit(INSN_NOP);
        emit(ADDI(5'd20, 5'd20, -1));
        patch_b(b_idx[2], pc_idx, 5'd22, 5'd21, 3'b001);
        emit(ORI(5'd20, 5'd20, 12'h004));

        b_idx[3] = pc_idx; emit(INSN_NOP);
        emit(ORI(5'd20, 5'd20, 12'h008));
        patch_b(b_idx[3], pc_idx, 5'd21, 5'd21, 3'b001);

        b_idx[4] = pc_idx; emit(INSN_NOP);
        emit(ADDI(5'd20, 5'd20, -1));
        patch_b(b_idx[4], pc_idx, 5'd22, 5'd21, 3'b100);
        emit(ORI(5'd20, 5'd20, 12'h010));

        b_idx[5] = pc_idx; emit(INSN_NOP);
        emit(ORI(5'd20, 5'd20, 12'h020));
        patch_b(b_idx[5], pc_idx, 5'd21, 5'd22, 3'b100);

        b_idx[6] = pc_idx; emit(INSN_NOP);
        emit(ADDI(5'd20, 5'd20, -1));
        patch_b(b_idx[6], pc_idx, 5'd21, 5'd22, 3'b101);
        emit(ORI(5'd20, 5'd20, 12'h040));

        b_idx[7] = pc_idx; emit(INSN_NOP);
        emit(ORI(5'd20, 5'd20, 12'h080));
        patch_b(b_idx[7], pc_idx, 5'd22, 5'd21, 3'b101);

        b_idx[8] = pc_idx; emit(INSN_NOP);
        emit(ADDI(5'd20, 5'd20, -1));
        patch_b(b_idx[8], pc_idx, 5'd21, 5'd22, 3'b110);
        emit(ORI(5'd20, 5'd20, 12'h100));

        b_idx[9] = pc_idx; emit(INSN_NOP);
        emit(ORI(5'd20, 5'd20, 12'h200));
        patch_b(b_idx[9], pc_idx, 5'd22, 5'd21, 3'b110);

        b_idx[10] = pc_idx; emit(INSN_NOP);
        emit(ADDI(5'd20, 5'd20, -1));
        patch_b(b_idx[10], pc_idx, 5'd22, 5'd21, 3'b111);
        emit(ORI(5'd20, 5'd20, 12'h400));

        b_idx[11] = pc_idx; emit(INSN_NOP);
        emit(ADDI(5'd25, 5'd0, 1));
        emit(SLLI(5'd25, 5'd25, 5'd11));
        emit(OR_ (5'd20, 5'd20, 5'd25));
        patch_b(b_idx[11], pc_idx, 5'd21, 5'd22, 3'b111);

        emit_push(5'd20); // [14] = 0x0000_0FFF

        // 15: JAL + JALR (odd target LSB cleared!)
        j_skip = pc_idx; emit(INSN_NOP);
        j_ret_target = pc_idx;
        emit_push(5'd24); // [15] = 0xCAFE_0042

        j_sub = pc_idx; emit(INSN_NOP);
        patch_j(j_skip, pc_idx, 5'd23);
        emit_li(5'd24, 32'hCAFE_0042);
        emit(ORI(5'd23, 5'd23, 1));
        emit(JALR(5'd0, 5'd23, 0));
        patch_j(j_sub, pc_idx, 5'd0);

        // 16..27: All Loads & Stores at all byte/half offsets
        emit_li(5'd5, 32'h89AB_CDEF);
        emit(SW(5'd5, 5'd2, 0));
        emit(LB (5'd6, 5'd2, 0)); emit_push(5'd6); // [16]
        emit(LB (5'd6, 5'd2, 1)); emit_push(5'd6); // [17]
        emit(LB (5'd6, 5'd2, 2)); emit_push(5'd6); // [18]
        emit(LB (5'd6, 5'd2, 3)); emit_push(5'd6); // [19]
        emit(LBU(5'd6, 5'd2, 0)); emit_push(5'd6); // [20]
        emit(LBU(5'd6, 5'd2, 1)); emit_push(5'd6); // [21]
        emit(LBU(5'd6, 5'd2, 2)); emit_push(5'd6); // [22]
        emit(LBU(5'd6, 5'd2, 3)); emit_push(5'd6); // [23]
        emit(LH (5'd6, 5'd2, 0)); emit_push(5'd6); // [24]
        emit(LH (5'd6, 5'd2, 2)); emit_push(5'd6); // [25]
        emit(LHU(5'd6, 5'd2, 0)); emit_push(5'd6); // [26]
        emit(LHU(5'd6, 5'd2, 2)); emit_push(5'd6); // [27]

        // 28: Partial SB / SH overwrites
        emit(ADDI(5'd7, 5'd0, 32'h42)); emit(SB(5'd7, 5'd2, 1));
        emit(ADDI(5'd7, 5'd0, 32'h12)); emit(SB(5'd7, 5'd2, 3));
        emit_li  (5'd7, 32'h0000_7654); emit(SH(5'd7, 5'd2, 0));
        emit(LW  (5'd6, 5'd2, 0)); emit_push(5'd6); // [28] = 0x12AB_7654

        // 29: DBus read from Boot ROM while IBus runs in SRAM
        emit_li(5'd8, ROM_MAGIC0_ADDR);
        emit(LW(5'd9, 5'd8, 0)); emit_push(5'd9); // [29]

        // 30: DBus read/write to S2 scratchpad
        emit_li(5'd10, 32'h55AA_1234);
        emit(SW(5'd10, 5'd1, 8));
        emit(LW(5'd11, 5'd1, 8)); emit_push(5'd11); // [30]

        // 31..44: extended edge cases (checked by literals AND the ISS)
        emit_li(5'd5, 32'h0F0F_1234);
        emit(XORI(5'd6, 5'd5, -1));    emit_push(5'd6); // [31] = 0xF0F0_EDCB
        emit(ANDI(5'd6, 5'd5, -16));   emit_push(5'd6); // [32] = 0x0F0F_1230
        emit(ORI (5'd6, 5'd5, -256));  emit_push(5'd6); // [33] = 0xFFFF_FF34
        emit(ADDI(5'd6, 5'd5, -2048)); emit_push(5'd6); // [34] = 0x0F0F_0A34
        emit(SLTIU(5'd6, 5'd0, -1));   emit_push(5'd6); // [35] = 1
        emit(SLTIU(5'd6, 5'd5, 0));    emit_push(5'd6); // [36] = 0
        emit_li(5'd7, 32'hFFFF_FFE1);                   // shift amount uses only [4:0] -> 1
        emit_li(5'd8, 32'h0000_0003);
        emit(SLL(5'd6, 5'd8, 5'd7));   emit_push(5'd6); // [37] = 6
        emit(SRA(5'd6, 5'd5, 5'd7));   emit_push(5'd6); // [38] = 0x0787_891A
        emit(SLLI(5'd6, 5'd5, 5'd0));  emit_push(5'd6); // [39] = 0x0F0F_1234
        emit(LUI(5'd6, 20'hFFFFF));    emit_push(5'd6); // [40] = 0xFFFF_F000
        emit(LUI(5'd6, 20'h80000)); emit(SRAI(5'd6, 5'd6, 5'd31)); emit_push(5'd6); // [41] = 0xFFFF_FFFF
        emit(LW(5'd0, 5'd2, 0)); emit(JAL(5'd0, 4)); emit(MUL(5'd0, 5'd5, 5'd5)); emit(ADD(5'd0, 5'd5, 5'd5));
        emit_push(5'd0);                                // [42] = 0 (x0 never written)
        emit(ADDI(5'd9, 5'd0, 5)); emit(ADDI(5'd10, 5'd0, 0));
        bk_top = pc_idx;
        emit(ADD(5'd10, 5'd10, 5'd9));
        emit(ADDI(5'd9, 5'd9, -1));
        b_bk = pc_idx; emit(INSN_NOP);
        patch_b(b_bk, bk_top, 5'd0, 5'd9, 3'b001);      // bne x9, x0, bk_top (backward branch)
        emit_push(5'd10);                               // [43] = 15
        jr_a = pc_idx;
        emit(AUIPC(5'd11, 20'd0));
        emit(ADDI(5'd11, 5'd11, -16));
        emit(JALR(5'd12, 5'd11, 28));                   // negative-base JALR landing on next word
        emit_push(5'd12);                               // [44] = sram_pc(jr_a+3)

        // 45..74: register-file walk x2..x31 (every register holds its own value)
        for (int r = 2; r <= 31; r++) begin
            logic [4:0] rr;
            rr = r;
            emit_li(rr, 32'h0101_0101 * r);
        end
        for (int r = 2; r <= 31; r++) begin
            logic [4:0] rr;
            rr = r;
            emit_push(rr);
        end

        emit_done(32'd2);
        download_and_run("Suite 2 (RV32I)", 32'd2, 12000, 1'b0, 1'b0, 1'b1);

        expect_eq("S2[0] x0 zero",         check_log[0],  32'h0000_0000);
        expect_eq("S2[1] ADD overflow",    check_log[1],  32'h8000_0000);
        expect_eq("S2[2] SUB underflow",   check_log[2],  32'h7FFF_FFFF);
        expect_eq("S2[3] SLL 31",          check_log[3],  32'h8000_0000);
        expect_eq("S2[4] SRL 31",          check_log[4],  32'h0000_0001);
        expect_eq("S2[5] SRA 31",          check_log[5],  32'hFFFF_FFFF);
        expect_eq("S2[6] SRAI 4",          check_log[6],  32'hF800_0000);
        expect_eq("S2[7] SLT signed",      check_log[7],  32'h0000_0001);
        expect_eq("S2[8] SLTU unsigned",   check_log[8],  32'h0000_0000);
        expect_eq("S2[9] XOR",             check_log[9],  32'h5A5A_5AA5);
        expect_eq("S2[10] OR",             check_log[10], 32'h1234_5678);
        expect_eq("S2[11] AND",            check_log[11], 32'h00F0_0000);
        expect_eq("S2[12] SLTI/SLTIU",     check_log[12], 32'h0000_0010);
        expect_eq("S2[13] AUIPC PC",       check_log[13], sram_pc(auipc_idx));
        expect_eq("S2[14] 6 Branches x2",  check_log[14], 32'h0000_0FFF);
        expect_eq("S2[15] JAL/JALR odd",   check_log[15], 32'hCAFE_0042);
        expect_eq("S2[16] LB +0",          check_log[16], 32'hFFFF_FFEF);
        expect_eq("S2[17] LB +1",          check_log[17], 32'hFFFF_FFCD);
        expect_eq("S2[18] LB +2",          check_log[18], 32'hFFFF_FFAB);
        expect_eq("S2[19] LB +3",          check_log[19], 32'hFFFF_FF89);
        expect_eq("S2[20] LBU +0",         check_log[20], 32'h0000_00EF);
        expect_eq("S2[21] LBU +1",         check_log[21], 32'h0000_00CD);
        expect_eq("S2[22] LBU +2",         check_log[22], 32'h0000_00AB);
        expect_eq("S2[23] LBU +3",         check_log[23], 32'h0000_0089);
        expect_eq("S2[24] LH +0",          check_log[24], 32'hFFFF_CDEF);
        expect_eq("S2[25] LH +2",          check_log[25], 32'hFFFF_89AB);
        expect_eq("S2[26] LHU +0",         check_log[26], 32'h0000_CDEF);
        expect_eq("S2[27] LHU +2",         check_log[27], 32'h0000_89AB);
        expect_eq("S2[28] SB/SH overwrite",check_log[28], 32'h12AB_7654);
        expect_eq("S2[29] DBus BootROM",   check_log[29], 32'hCAFE_BABE);
        expect_eq("S2[30] DBus S2 MMIO",   check_log[30], 32'h55AA_1234);
        expect_eq("S2[31] XORI -1",        check_log[31], 32'hF0F0_EDCB);
        expect_eq("S2[32] ANDI -16",       check_log[32], 32'h0F0F_1230);
        expect_eq("S2[33] ORI -256",       check_log[33], 32'hFFFF_FF34);
        expect_eq("S2[34] ADDI -2048",     check_log[34], 32'h0F0F_0A34);
        expect_eq("S2[35] SLTIU 0<-1",     check_log[35], 32'h0000_0001);
        expect_eq("S2[36] SLTIU x<0",      check_log[36], 32'h0000_0000);
        expect_eq("S2[37] SLL amt mask",   check_log[37], 32'h0000_0006);
        expect_eq("S2[38] SRA amt mask",   check_log[38], 32'h0787_891A);
        expect_eq("S2[39] SLLI 0",         check_log[39], 32'h0F0F_1234);
        expect_eq("S2[40] LUI 0xFFFFF",    check_log[40], 32'hFFFF_F000);
        expect_eq("S2[41] LUI+SRAI",       check_log[41], 32'hFFFF_FFFF);
        expect_eq("S2[42] x0 sink",        check_log[42], 32'h0000_0000);
        expect_eq("S2[43] backward loop",  check_log[43], 32'h0000_000F);
        expect_eq("S2[44] JALR neg base",  check_log[44], sram_pc(jr_a + 3));
        for (int r = 2; r <= 31; r++)
            expect_eq($sformatf("S2 regfile x%0d", r), check_log[45 + r - 2], 32'h0101_0101 * r);
        if (j_ret_target < 0) $display("unreachable");
    endtask

    // =========================================================================
    // SUITE 3: Full RV32M (MDU) Corner-Case & Back-to-Back Stall Torture
    // =========================================================================
    task automatic run_suite_3();
        $display("\n=== SUITE 3: Full RV32M (MDU) Multi-Cycle & Edge-Case Torture ===");
        prog_clear();

        emit_li(5'd1, MMIO_BASE);

        emit_li(5'd3, 32'hFFFF_FFF9); // -7
        emit_li(5'd4, 32'd3);         // +3
        emit_li(5'd5, 32'hFFFF_FFFF); // -1 / UINT_MAX
        emit(MUL   (5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [0]
        emit(MULH  (5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [1]
        emit(MULHSU(5'd6, 5'd3, 5'd5)); emit_push(5'd6); // [2]
        emit(MULHU (5'd6, 5'd3, 5'd5)); emit_push(5'd6); // [3]

        emit_li(5'd3, 32'h1234_5678);
        emit_li(5'd4, 32'h0001_0001);
        emit(MUL (5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [4]
        emit(MULH(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [5]

        emit_li(5'd3, 32'hFFFF_FFE7); // -25
        emit_li(5'd4, 32'd4);
        emit(DIV(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [6]
        emit(REM(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [7]

        emit_li(5'd3, 32'd25);
        emit_li(5'd4, 32'hFFFF_FFFC);
        emit(DIV(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [8]
        emit(REM(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [9]

        emit_li(5'd3, 32'hFFFF_FFE7);
        emit_li(5'd4, 32'hFFFF_FFFC);
        emit(DIV(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [10]
        emit(REM(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [11]

        emit_li(5'd3, 32'hFFFF_FFFF);
        emit_li(5'd4, 32'd10);
        emit(DIVU(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [12]
        emit(REMU(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [13]

        emit_li(5'd3, 32'h1234_5678);
        emit(DIV (5'd6, 5'd3, 5'd0)); emit_push(5'd6); // [14]
        emit(REM (5'd6, 5'd3, 5'd0)); emit_push(5'd6); // [15]
        emit(DIVU(5'd6, 5'd3, 5'd0)); emit_push(5'd6); // [16]
        emit(REMU(5'd6, 5'd3, 5'd0)); emit_push(5'd6); // [17]

        emit_li(5'd3, 32'h8000_0000);
        emit_li(5'd4, 32'hFFFF_FFFF);
        emit(DIV(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [18]
        emit(REM(5'd6, 5'd3, 5'd4)); emit_push(5'd6); // [19]

        emit_li(5'd10, 32'd1000);
        emit_li(5'd11, 32'd7);
        emit_li(5'd12, 32'd13);
        emit(MUL(5'd13, 5'd10, 5'd11));
        emit(DIV(5'd14, 5'd13, 5'd12));
        emit(REM(5'd15, 5'd13, 5'd12));
        emit(ADD(5'd16, 5'd14, 5'd15));
        emit_push(5'd16);               // [20] = 0x220

        // 21..: MDU torture beyond the original: x0 operands, same-register operands,
        // INT_MIN corner cases, rd==rs hazards and zero-result chains
        emit_li(5'd3, 32'h8000_0000);
        emit(MUL   (5'd6, 5'd3, 5'd3)); emit_push(5'd6); // [21] = 0
        emit(MULH  (5'd6, 5'd3, 5'd3)); emit_push(5'd6); // [22] = 0x4000_0000
        emit(MULHU (5'd6, 5'd3, 5'd3)); emit_push(5'd6); // [23] = 0x4000_0000
        emit(MULHSU(5'd6, 5'd3, 5'd3)); emit_push(5'd6); // [24] = 0xC000_0000
        emit(DIV   (5'd6, 5'd3, 5'd3)); emit_push(5'd6); // [25] = 1
        emit(REM   (5'd6, 5'd3, 5'd3)); emit_push(5'd6); // [26] = 0
        emit(DIVU  (5'd6, 5'd0, 5'd3)); emit_push(5'd6); // [27] = 0
        emit(REMU  (5'd6, 5'd0, 5'd0)); emit_push(5'd6); // [28] = 0
        emit(DIV   (5'd6, 5'd0, 5'd0)); emit_push(5'd6); // [29] = 0xFFFF_FFFF
        emit_li(5'd7, 32'd12345);
        emit(MUL (5'd7, 5'd7, 5'd7));                    // rd == rs1 == rs2
        emit(DIVU(5'd7, 5'd7, 5'd4));                    // 152399025 / 0xFFFFFFFF = 0
        emit_push(5'd7);                                 // [30] = 0
        emit_li(5'd8, 32'd100);
        emit(MULHU(5'd8, 5'd8, 5'd8));                   // 0
        emit(ADDI (5'd8, 5'd8, 9));
        emit(REMU (5'd9, 5'd8, 5'd8));                   // 0
        emit(MUL  (5'd9, 5'd8, 5'd8));                   // 81
        emit_push(5'd9);                                 // [31] = 81

        emit_done(32'd3);
        download_and_run("Suite 3 (RV32M)", 32'd3, 14000, 1'b0, 1'b0, 1'b1);

        expect_eq("S3[0] MUL -7*3",         check_log[0],  32'hFFFF_FFEB);
        expect_eq("S3[1] MULH -7*3",        check_log[1],  32'hFFFF_FFFF);
        expect_eq("S3[2] MULHSU -7*MAX",    check_log[2],  32'hFFFF_FFF9);
        expect_eq("S3[3] MULHU",            check_log[3],  32'hFFFF_FFF8);
        expect_eq("S3[4] MUL big",          check_log[4],  32'h68AC_5678);
        expect_eq("S3[5] MULH big",         check_log[5],  32'h0000_1234);
        expect_eq("S3[6] DIV -25/4",        check_log[6],  32'hFFFF_FFFA);
        expect_eq("S3[7] REM -25/4",        check_log[7],  32'hFFFF_FFFF);
        expect_eq("S3[8] DIV 25/-4",        check_log[8],  32'hFFFF_FFFA);
        expect_eq("S3[9] REM 25/-4",        check_log[9],  32'h0000_0001);
        expect_eq("S3[10] DIV -25/-4",      check_log[10], 32'h0000_0006);
        expect_eq("S3[11] REM -25/-4",      check_log[11], 32'hFFFF_FFFF);
        expect_eq("S3[12] DIVU MAX/10",     check_log[12], 32'h1999_9999);
        expect_eq("S3[13] REMU MAX/10",     check_log[13], 32'h0000_0005);
        expect_eq("S3[14] DIV /0",          check_log[14], 32'hFFFF_FFFF);
        expect_eq("S3[15] REM /0",          check_log[15], 32'h1234_5678);
        expect_eq("S3[16] DIVU /0",         check_log[16], 32'hFFFF_FFFF);
        expect_eq("S3[17] REMU /0",         check_log[17], 32'h1234_5678);
        expect_eq("S3[18] DIV INT_MIN/-1",  check_log[18], 32'h8000_0000);
        expect_eq("S3[19] REM INT_MIN/-1",  check_log[19], 32'h0000_0000);
        expect_eq("S3[20] MDU back-to-back",check_log[20], 32'h0000_0220);
        expect_eq("S3[21] MUL MIN*MIN",     check_log[21], 32'h0000_0000);
        expect_eq("S3[22] MULH MIN*MIN",    check_log[22], 32'h4000_0000);
        expect_eq("S3[23] MULHU MIN*MIN",   check_log[23], 32'h4000_0000);
        expect_eq("S3[24] MULHSU MIN*MIN",  check_log[24], 32'hC000_0000);
        expect_eq("S3[25] DIV MIN/MIN",     check_log[25], 32'h0000_0001);
        expect_eq("S3[26] REM MIN/MIN",     check_log[26], 32'h0000_0000);
        expect_eq("S3[27] DIVU 0/MIN",      check_log[27], 32'h0000_0000);
        expect_eq("S3[28] REMU 0/0",        check_log[28], 32'h0000_0000);
        expect_eq("S3[29] DIV 0/0",         check_log[29], 32'hFFFF_FFFF);
        expect_eq("S3[30] rd==rs MUL/DIVU", check_log[30], 32'h0000_0000);
        expect_eq("S3[31] MDU chain",       check_log[31], 32'h0000_0051);
    endtask

    // =========================================================================
    // SUITE 4: Pipeline Hazards, Forwarding, EX-Branch vs ID-JAL & Self-Mod Code
    // =========================================================================
    task automatic run_suite_4();
        int b_lu, j_over_sub, sub_pc_idx, patch_li_hi, patch_li_lo;
        int b_coll, j_wrong, b_coll_tgt, j_over_wrong;
        $display("\n=== SUITE 4: Pipeline Hazards, Forwarding & Control-Conflict Torture ===");
        prog_clear();

        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA);

        // 0: EX->EX, MEM->EX, WB->EX + double-hazard chain
        emit(ADDI(5'd5, 5'd0, 10));
        emit(ADDI(5'd5, 5'd5, 20));
        emit(ADDI(5'd5, 5'd5, 5));
        emit(ADD (5'd6, 5'd5, 5'd5));
        emit_push(5'd6); // [0] = 70

        // 1: Load-use -> ALU, Load-use -> SW, Load-use -> BEQ
        emit_li(5'd7, 32'h1234_0005);
        emit(SW  (5'd7, 5'd2, 0));
        emit(LW  (5'd8, 5'd2, 0));
        emit(ADDI(5'd9, 5'd8, 1));
        emit(LW  (5'd10, 5'd2, 0));
        emit(SW  (5'd10, 5'd2, 4));
        emit(LW  (5'd11, 5'd2, 4));
        b_lu = pc_idx; emit(INSN_NOP);
        emit_li(5'd9, 32'h0BAD_0001);
        patch_b(b_lu, pc_idx, 5'd10, 5'd11, 3'b000);
        emit_push(5'd9); // [1] = 0x1234_0006

        // 2: LW -> JALR & ADDI -> JALR
        patch_li_hi = pc_idx; emit(INSN_NOP);
        patch_li_lo = pc_idx; emit(INSN_NOP);
        emit(SW  (5'd12, 5'd2, 8));
        emit(LW  (5'd13, 5'd2, 8));
        emit(JALR(5'd14, 5'd13, 0));
        emit_push(5'd15);            // [2] = 0x7777_0001
        j_over_sub = pc_idx; emit(INSN_NOP);

        sub_pc_idx = pc_idx;
        emit_li(5'd15, 32'h7777_0001);
        emit(ADDI(5'd16, 5'd14, 0));
        emit(JALR(5'd0,  5'd16, 0));
        patch_j(j_over_sub, pc_idx, 5'd0);

        begin
            logic [31:0] sub_addr;
            logic [19:0] hi;
            sub_addr = sram_pc(sub_pc_idx);
            hi       = sub_addr[31:12] + {19'd0, sub_addr[11]};
            prog_buf[patch_li_hi] = LUI (5'd12, hi);
            prog_buf[patch_li_lo] = ADDI(5'd12, 5'd12, $signed({{20{sub_addr[11]}}, sub_addr[11:0]}));
        end

        // 3: Older EX Taken Branch vs Younger ID JAL + Wrong-Path SW Collision
        emit_li(5'd17, 32'hAAAA_5555);
        emit(SW(5'd17, 5'd2, 12));
        emit_li(5'd18, 32'h1111_1111);
        emit_li(5'd19, 32'hDEAD_BEEF);

        b_coll = pc_idx; emit(INSN_NOP);
        j_wrong = pc_idx; emit(INSN_NOP);
        emit(SW(5'd19, 5'd2, 12));

        j_over_wrong = pc_idx; emit(INSN_NOP);
        patch_j(j_wrong, pc_idx, 5'd18);
        emit_li(5'd18, 32'hBAD0_BAD0);

        b_coll_tgt = pc_idx;
        patch_b(b_coll, b_coll_tgt, 5'd0, 5'd0, 3'b000);
        patch_j(j_over_wrong, b_coll_tgt, 5'd0);
        emit(LW  (5'd20, 5'd2, 12));
        emit(XOR_(5'd21, 5'd18, 5'd20));
        emit_push(5'd21); // [3] = 0xBBBB_4444

        // 4: Self-Modifying Code written into SRAM (0x2000_2000) & executed via JALR
        emit_li(5'd24, SRAM_CODE2);
        emit_li(5'd26, ADDI(5'd22, 5'd0, 32'h55A));
        emit(SW(5'd26, 5'd24, 0));
        emit_li(5'd26, JALR(5'd0, 5'd25, 0));
        emit(SW(5'd26, 5'd24, 4));
        emit(JALR(5'd25, 5'd24, 0));
        emit_push(5'd22); // [4] = 0x0000_055A

        emit_done(32'd4);
        download_and_run("Suite 4 (Hazards)", 32'd4, 5000, 1'b0, 1'b0, 1'b1);

        expect_eq("S4[0] Double forwarding",     check_log[0], 32'h0000_0046);
        expect_eq("S4[1] Load-use ALU/SW/BEQ",   check_log[1], 32'h1234_0006);
        expect_eq("S4[2] LW/EX -> JALR stalls",  check_log[2], 32'h7777_0001);
        expect_eq("S4[3] EX-Branch beats ID-JAL",check_log[3], 32'hBBBB_4444);
        expect_eq("S4[4] Self-modifying SRAM",   check_log[4], 32'h0000_055A);
    endtask

    // =========================================================================
    // SUITE 5: Zicsr Operations, Masking, EX->CSR Forwarding & CSR->JALR Stalls
    // =========================================================================
    task automatic run_suite_5();
        int j_skip, tgt_idx;
        $display("\n=== SUITE 5: Zicsr Operations, Masking & CSR Hazard Torture ===");
        prog_clear();

        emit_li(5'd1, MMIO_BASE);

        emit(CSRRS(5'd5, CSR_MSTATUS, 5'd0)); emit_push(5'd5); // [0] = 0x1800

        emit(ADDI(5'd6, 5'd0, -1));
        emit(CSRRW(5'd5, CSR_MSTATUS, 5'd6));
        emit(CSRRS(5'd5, CSR_MSTATUS, 5'd0)); emit_push(5'd5); // [1] = 0x1888

        emit(CSRRCI(5'd5, CSR_MSTATUS, 5'd8));
        emit(CSRRS (5'd7, CSR_MSTATUS, 5'd0));
        emit_push(5'd7); // [2] = 0x1880

        emit(CSRRSI(5'd5, CSR_MSTATUS, 5'd8));
        emit(CSRRS (5'd7, CSR_MSTATUS, 5'd0)); emit_push(5'd7); // [3] = 0x1888

        emit(CSRRW(5'd0, CSR_MIE, 5'd6));
        emit(CSRRS(5'd7, CSR_MIE, 5'd0)); emit_push(5'd7); // [4] = 0x0888

        emit_li(5'd8, 32'h2000_1237);
        emit(CSRRW(5'd0, CSR_MTVEC, 5'd8));
        emit(CSRRS(5'd7, CSR_MTVEC, 5'd0)); emit_push(5'd7); // [5] = 0x2000_1234

        emit(CSRRW(5'd0, CSR_MCAUSE, 5'd6));
        emit(CSRRS(5'd7, CSR_MCAUSE, 5'd0)); emit_push(5'd7); // [6] = 0x8000_001F

        emit(CSRRS (5'd7, CSR_MIP, 5'd0));
        emit(CSRRC (5'd8, CSR_MIP, 5'd0));
        emit(CSRRSI(5'd9, CSR_MIP, 5'd0));
        emit(CSRRCI(5'd10, CSR_MIP, 5'd0));
        emit(OR_(5'd7, 5'd7, 5'd8));
        emit(OR_(5'd7, 5'd7, 5'd9));
        emit(OR_(5'd7, 5'd7, 5'd10));
        emit_push(5'd7); // [7] = 0

        emit_li(5'd10, 32'h2000_4104);
        emit(CSRRW(5'd0,  CSR_MEPC, 5'd10));
        emit(CSRRS(5'd11, CSR_MEPC, 5'd0));
        emit(ADDI (5'd12, 5'd11, 4));
        emit_push(5'd12); // [8] = 0x2000_4108

        j_skip = pc_idx; emit(INSN_NOP);
        emit(INSN_NOP);
        emit(CSRRW(5'd0,  CSR_MEPC, 5'd13));
        emit(CSRRS(5'd14, CSR_MEPC, 5'd0));
        emit(JALR (5'd15, 5'd14, 0));
        emit_push(5'd16);                // [9]
        emit_done(32'd5);

        tgt_idx = pc_idx;
        emit_li(5'd16, 32'hC5C5_0009);
        emit(JALR(5'd0, 5'd15, 0));

        begin
            logic [31:0] ta;
            logic [19:0] hi;
            ta = sram_pc(tgt_idx);
            hi = ta[31:12] + {19'd0, ta[11]};
            prog_buf[j_skip]     = LUI (5'd13, hi);
            prog_buf[j_skip + 1] = ADDI(5'd13, 5'd13, $signed({{20{ta[11]}}, ta[11:0]}));
        end

        download_and_run("Suite 5 (Zicsr)", 32'd5, 5000, 1'b0, 1'b0);

        expect_eq("S5[0] mstatus reset",      check_log[0], 32'h0000_1800);
        expect_eq("S5[1] mstatus mask",       check_log[1], 32'h0000_1888);
        expect_eq("S5[2] CSRRCI MIE=0",       check_log[2], 32'h0000_1880);
        expect_eq("S5[3] CSRRSI MIE=1",       check_log[3], 32'h0000_1888);
        expect_eq("S5[4] mie mask",           check_log[4], 32'h0000_0888);
        expect_eq("S5[5] mtvec align",        check_log[5], 32'h2000_1234);
        expect_eq("S5[6] mcause mask",        check_log[6], 32'h8000_001F);
        expect_eq("S5[7] mip read-only safe", check_log[7], 32'h0000_0000);
        expect_eq("S5[8] EX->CSR->ALU fwd",   check_log[8], 32'h2000_4108);
        expect_eq("S5[9] CSR->JALR stall",    check_log[9], 32'hC5C5_0009);
    endtask

    // =========================================================================
    // SUITE 6: Synchronous Exceptions, flush_pending Store-Kill & MDU-Abort
    // =========================================================================
    task automatic run_suite_6();
        int p_mtvec_hi, p_mtvec_lo, p_rec_hi, p_rec_lo;
        int ecall_pc, ill1_pc, ill2_pc, ill3_pc;
        int sw_rom_pc, sw_unmap_pc, sw_s2_pc, lw_unmap_pc, lw_s2_pc;
        int rec_idx, killer_ecall_pc, mdu_ecall_pc, handler_idx;
        int b_not_ibus, j_mret;
        $display("\n=== SUITE 6: Exceptions, Trap Priority, flush_pending & MDU Abort ===");
        prog_clear();

        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_CANARY);

        p_mtvec_hi = pc_idx; emit(INSN_NOP);
        p_mtvec_lo = pc_idx; emit(INSN_NOP);
        emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));
        emit(ADDI  (5'd20, 5'd0, 4));

        ecall_pc = pc_idx;
        emit(INSN_ECALL);

        emit(CSRRS(5'd5, CSR_MSTATUS, 5'd0));
        emit_push(5'd5); // [2] = 0x1888

        ill1_pc = pc_idx;
        emit(32'hFFFF_FFFF);

        ill2_pc = pc_idx;
        emit(CSRRS(5'd5, CSR_MSCRATCH, 5'd0));

        ill3_pc = pc_idx;
        emit(CSRRW(5'd0, CSR_MIP, 5'd0));

        emit_li(5'd6, ROM_MAGIC0_ADDR);
        sw_rom_pc = pc_idx;
        emit(SW(5'd6, 5'd6, 0));

        emit_li(5'd7, UNMAPPED_ADDR);
        sw_unmap_pc = pc_idx;
        emit(SW(5'd7, 5'd7, 0));

        sw_s2_pc = pc_idx;
        emit(SW(5'd7, 5'd1, 12));

        emit_li(5'd21, 32'h5AFE_1234);
        lw_unmap_pc = pc_idx;
        emit(LW(5'd21, 5'd7, 0));
        emit_push(5'd21);

        lw_s2_pc = pc_idx;
        emit(LW(5'd21, 5'd1, 12));
        emit_push(5'd21);

        p_rec_hi = pc_idx; emit(INSN_NOP);
        p_rec_lo = pc_idx; emit(INSN_NOP);
        emit(JALR(5'd0, 5'd7, 0));
        rec_idx = pc_idx;
        emit_li(5'd22, 32'h1B05_0001);
        emit_push(5'd22); // [23]

        emit_li(5'd23, 32'hA5A5_5A5A);
        emit(SW(5'd23, 5'd2, 0));
        emit(SW(5'd23, 5'd2, 4));
        emit_li(5'd24, 32'hBAD0_DEAD);
        emit(ADDI(5'd20, 5'd0, 12));
        killer_ecall_pc = pc_idx;
        emit(INSN_ECALL);
        emit(SW(5'd24, 5'd2, 0));
        emit(SW(5'd24, 5'd2, 4));
        emit(LW(5'd25, 5'd2, 0)); emit_push(5'd25);
        emit(LW(5'd25, 5'd2, 4)); emit_push(5'd25);

        emit_li(5'd22, 32'h7654_3210);
        emit_li(5'd23, 32'd17);
        mdu_ecall_pc = pc_idx;
        emit(INSN_ECALL);
        emit(DIV (5'd21, 5'd22, 5'd23));
        emit(DIVU(5'd21, 5'd22, 5'd23));
        emit_push(5'd21);

        emit_done(32'd6);

        handler_idx = pc_idx;
        emit(CSRRS(5'd28, CSR_MCAUSE, 5'd0));
        emit(CSRRS(5'd29, CSR_MEPC,   5'd0));
        emit(SW   (5'd28, 5'd1, 0));
        emit(SW   (5'd29, 5'd1, 0));
        emit(ADDI (5'd31, 5'd0, 1));
        b_not_ibus = pc_idx; emit(INSN_NOP);
        emit(CSRRW(5'd0, CSR_MEPC, 5'd9));
        j_mret = pc_idx; emit(INSN_NOP);
        patch_b(b_not_ibus, pc_idx, 5'd31, 5'd28, 3'b001);
        emit(ADD  (5'd29, 5'd29, 5'd20));
        emit(CSRRW(5'd0, CSR_MEPC, 5'd29));
        patch_j(j_mret, pc_idx, 5'd0);
        emit(INSN_MRET);

        begin
            logic [31:0] ha, ra;
            ha = sram_pc(handler_idx);
            ra = sram_pc(rec_idx);
            prog_buf[p_mtvec_hi] = LUI (5'd3, ha[31:12] + {19'd0, ha[11]});
            prog_buf[p_mtvec_lo] = ADDI(5'd3, 5'd3, $signed({{20{ha[11]}}, ha[11:0]}));
            prog_buf[p_rec_hi]   = LUI (5'd9, ra[31:12] + {19'd0, ra[11]});
            prog_buf[p_rec_lo]   = ADDI(5'd9, 5'd9, $signed({{20{ra[11]}}, ra[11:0]}));
        end

        download_and_run("Suite 6 (Exceptions)", 32'd6, 8000, 1'b0, 1'b0);

        expect_eq("S6[0]  ECALL cause",        check_log[0],  32'd11);
        expect_eq("S6[1]  ECALL mepc",         check_log[1],  sram_pc(ecall_pc));
        expect_eq("S6[2]  MRET mstatus",       check_log[2],  32'h0000_1888);
        expect_eq("S6[3]  ILL opcode cause",   check_log[3],  32'd2);
        expect_eq("S6[4]  ILL opcode mepc",    check_log[4],  sram_pc(ill1_pc));
        expect_eq("S6[5]  ILL CSR addr cause", check_log[5],  32'd2);
        expect_eq("S6[6]  ILL CSR addr mepc",  check_log[6],  sram_pc(ill2_pc));
        expect_eq("S6[7]  ILL mip write cause",check_log[7],  32'd2);
        expect_eq("S6[8]  ILL mip write mepc", check_log[8],  sram_pc(ill3_pc));
        expect_eq("S6[9]  ROM SW fault cause", check_log[9],  32'd7);
        expect_eq("S6[10] ROM SW fault mepc",  check_log[10], sram_pc(sw_rom_pc));
        expect_eq("S6[11] Unmap SW cause",     check_log[11], 32'd7);
        expect_eq("S6[12] Unmap SW mepc",      check_log[12], sram_pc(sw_unmap_pc));
        expect_eq("S6[13] S2 SW fault cause",  check_log[13], 32'd7);
        expect_eq("S6[14] S2 SW fault mepc",   check_log[14], sram_pc(sw_s2_pc));
        expect_eq("S6[15] Unmap LW cause",     check_log[15], 32'd5);
        expect_eq("S6[16] Unmap LW mepc",      check_log[16], sram_pc(lw_unmap_pc));
        expect_eq("S6[17] Unmap LW rd safe",   check_log[17], 32'h5AFE_1234);
        expect_eq("S6[18] S2 LW fault cause",  check_log[18], 32'd5);
        expect_eq("S6[19] S2 LW fault mepc",   check_log[19], sram_pc(lw_s2_pc));
        expect_eq("S6[20] S2 LW rd safe",      check_log[20], 32'h5AFE_1234);
        expect_eq("S6[21] IBus fault cause",   check_log[21], 32'd1);
        expect_eq("S6[22] IBus fault mepc",    check_log[22], UNMAPPED_ADDR);
        expect_eq("S6[23] IBus recovery",      check_log[23], 32'h1B05_0001);
        expect_eq("S6[24] Killer ECALL cause", check_log[24], 32'd11);
        expect_eq("S6[25] Killer ECALL mepc",  check_log[25], sram_pc(killer_ecall_pc));
        expect_eq("S6[26] flush_pending SW0",  check_log[26], 32'hA5A5_5A5A);
        expect_eq("S6[27] flush_pending SW1",  check_log[27], 32'hA5A5_5A5A);
        expect_eq("S6[28] MDU-abort ECALL",    check_log[28], 32'd11);
        expect_eq("S6[29] MDU-abort mepc",     check_log[29], sram_pc(mdu_ecall_pc));
        expect_eq("S6[30] MDU-abort rd safe",  check_log[30], 32'h5AFE_1234);
    endtask

    // =========================================================================
    // SUITE 7: Async Interrupts (Masking, 3-Way Priority 11>3>7, Mid-MDU Loop)
    // =========================================================================
    task automatic run_suite_7();
        int p_mtvec_hi, p_mtvec_lo, handler_idx;
        int loop_top, b_loop, b_c11, b_c3, j_ack;
        logic [31:0] golden_sum;
        $display("\n=== SUITE 7: Async Interrupts, Masking & 3-Way Priority Torture ===");

        golden_sum = 32'd0;
        for (int k = 1; k <= 16; k++) begin
            golden_sum = golden_sum + ((k * 37) / 5) + k;
        end

        prog_clear();
        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA);

        p_mtvec_hi = pc_idx; emit(INSN_NOP);
        p_mtvec_lo = pc_idx; emit(INSN_NOP);
        emit(CSRRW(5'd0, CSR_MTVEC, 5'd3));

        // 7A
        emit_li(5'd4, 32'h0000_0888);
        emit(CSRRW(5'd0, CSR_MIE, 5'd4));
        emit(ADDI (5'd5, 5'd0, 7));
        emit(SW   (5'd5, 5'd1, 16));
        repeat (6) emit(INSN_NOP);
        emit(CSRRS(5'd6, CSR_MIP, 5'd0));
        emit_push(5'd6);             // [0] = 0x0000_0888
        emit(SW(5'd0, 5'd1, 16));

        // 7B
        emit_li(5'd4, 32'h0000_0080);
        emit(CSRRW (5'd0, CSR_MIE, 5'd4));
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));
        emit(ADDI  (5'd5, 5'd0, 6));
        emit(SW    (5'd5, 5'd1, 16));
        repeat (10) emit(INSN_NOP);
        emit(SW(5'd0, 5'd1, 16));

        // 7C
        emit(CSRRCI(5'd0, CSR_MSTATUS, 5'd8));
        emit_li(5'd4, 32'h0000_0888);
        emit(CSRRW (5'd0, CSR_MIE, 5'd4));
        emit(ADDI  (5'd5, 5'd0, 7));
        emit(SW    (5'd5, 5'd1, 16));
        repeat (4) emit(INSN_NOP);
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));
        repeat (12) emit(INSN_NOP);

        // 7D
        emit(ADDI(5'd10, 5'd0, 1));
        emit(ADDI(5'd11, 5'd0, 17));
        emit(ADDI(5'd12, 5'd0, 0));
        emit(ADDI(5'd13, 5'd0, 37));
        emit(ADDI(5'd14, 5'd0, 5));
        emit_li(5'd15, (14 << 8) | 2);
        emit(SW(5'd15, 5'd1, 16));

        loop_top = pc_idx;
        emit(MUL(5'd16, 5'd10, 5'd13));
        emit(DIV(5'd17, 5'd16, 5'd14));
        emit(SW (5'd17, 5'd2, 0));
        emit(LW (5'd18, 5'd2, 0));
        emit(ADD(5'd12, 5'd12, 5'd18));
        emit(ADD(5'd12, 5'd12, 5'd10));
        emit(ADDI(5'd10, 5'd10, 1));
        b_loop = pc_idx; emit(INSN_NOP);
        patch_b(b_loop, loop_top, 5'd11, 5'd10, 3'b001);

        emit_push(5'd12); // [6]
        emit_done(32'd7);

        handler_idx = pc_idx;
        emit(CSRRS(5'd28, CSR_MCAUSE, 5'd0));
        emit(SW   (5'd28, 5'd1, 0));
        emit(LW   (5'd29, 5'd1, 16));
        emit(ANDI (5'd30, 5'd28, 12'h01F));

        emit(ADDI (5'd31, 5'd0, 11));
        b_c11 = pc_idx; emit(INSN_NOP);
        emit(ANDI (5'd29, 5'd29, 3));
        j_ack = pc_idx; emit(INSN_NOP);

        patch_b(b_c11, pc_idx, 5'd31, 5'd30, 3'b001);
        emit(ADDI (5'd31, 5'd0, 3));
        b_c3 = pc_idx; emit(INSN_NOP);
        emit(ANDI (5'd29, 5'd29, 6));
        emit(JAL  (5'd0, 8));

        patch_b(b_c3, pc_idx, 5'd31, 5'd30, 3'b001);
        emit(ANDI (5'd29, 5'd29, 5));

        patch_j(j_ack, pc_idx, 5'd0);
        emit(SW   (5'd29, 5'd1, 16));
        emit(INSN_MRET);

        begin
            logic [31:0] ha;
            ha = sram_pc(handler_idx);
            prog_buf[p_mtvec_hi] = LUI (5'd3, ha[31:12] + {19'd0, ha[11]});
            prog_buf[p_mtvec_lo] = ADDI(5'd3, 5'd3, $signed({{20{ha[11]}}, ha[11:0]}));
        end

        download_and_run("Suite 7 (Interrupts)", 32'd7, 10000, 1'b0, 1'b0);

        expect_eq("S7[0] MIE=0 mip visible",  check_log[0], 32'h0000_0888);
        expect_eq("S7[1] Masked ext->timer",  check_log[1], 32'h8000_0007);
        expect_eq("S7[2] Priority #1 MEI 11", check_log[2], 32'h8000_000B);
        expect_eq("S7[3] Priority #2 MSI 3",  check_log[3], 32'h8000_0003);
        expect_eq("S7[4] Priority #3 MTI 7",  check_log[4], 32'h8000_0007);
        expect_eq("S7[5] Mid-MDU Timer IRQ",  check_log[5], 32'h8000_0007);
        expect_eq("S7[6] Mid-MDU loop sum",   check_log[6], golden_sum);
    endtask

    // =========================================================================
    // SUITE 8: FULL SoC CHAOS (M0 Hammering + Random S2 Stalls + CPU + IRQs)
    // =========================================================================
    task automatic run_suite_8();
        int p_mtvec_hi, p_mtvec_lo, handler_idx;
        int loop_top, b_no_irq, b_loop;
        logic [31:0] g_acc, g_x, g_t;
        $display("\n=== SUITE 8: FULL SoC CHAOS (M0 + Random S2 + MDU + IRQs) ===");

        g_acc = 32'h1357_9BDF;
        for (int i = 1; i <= 64; i++) begin
            g_x   = (g_acc * 32'd13) ^ {26'd0, i[5:0]};
            g_t   = g_x / 32'd7;
            g_acc = (g_acc ^ g_t) + (g_x & 32'hFF) + 32'd3;
        end

        prog_clear();
        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA + 32'h800);

        p_mtvec_hi = pc_idx; emit(INSN_NOP);
        p_mtvec_lo = pc_idx; emit(INSN_NOP);
        emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
        emit_li(5'd4, 32'h0000_0008);
        emit(CSRRW (5'd0, CSR_MIE, 5'd4));
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));

        emit_li(5'd10, 32'h1357_9BDF);
        emit(ADDI(5'd11, 5'd0, 1));
        emit(ADDI(5'd12, 5'd0, 65));
        emit(ADDI(5'd13, 5'd0, 13));
        emit(ADDI(5'd14, 5'd0, 7));
        emit(ADDI(5'd26, 5'd0, 0));

        loop_top = pc_idx;
        emit(ANDI(5'd15, 5'd11, 15));
        b_no_irq = pc_idx; emit(INSN_NOP);
        emit_li(5'd16, (10 << 8) | 1);
        emit(SW(5'd16, 5'd1, 16));
        patch_b(b_no_irq, pc_idx, 5'd0, 5'd15, 3'b001);

        emit(MUL (5'd17, 5'd10, 5'd13));
        emit(ANDI(5'd18, 5'd11, 63));
        emit(XOR_(5'd17, 5'd17, 5'd18));
        emit(DIVU(5'd19, 5'd17, 5'd14));
        emit(SW  (5'd19, 5'd2, 0));
        emit(SW  (5'd17, 5'd1, 8));
        emit(LW  (5'd20, 5'd2, 0));
        emit(LW  (5'd21, 5'd1, 8));
        emit(XOR_(5'd10, 5'd10, 5'd20));
        emit(ANDI(5'd21, 5'd21, 255));
        emit(ADD (5'd10, 5'd10, 5'd21));
        emit(ADDI(5'd10, 5'd10, 3));
        emit(ADDI(5'd11, 5'd11, 1));
        b_loop = pc_idx; emit(INSN_NOP);
        patch_b(b_loop, loop_top, 5'd12, 5'd11, 3'b001);

        repeat (20) emit(INSN_NOP);
        emit_push(5'd10);
        emit_push(5'd26);
        emit_done(32'd8);

        handler_idx = pc_idx;
        emit(SW  (5'd0,  5'd1, 16));
        emit(ADDI(5'd26, 5'd26, 1));
        emit(INSN_MRET);

        begin
            logic [31:0] ha;
            ha = sram_pc(handler_idx);
            prog_buf[p_mtvec_hi] = LUI (5'd3, ha[31:12] + {19'd0, ha[11]});
            prog_buf[p_mtvec_lo] = ADDI(5'd3, 5'd3, $signed({{20{ha[11]}}, ha[11:0]}));
        end

        download_and_run("Suite 8 (SoC Chaos)", 32'd8, 40000, 1'b1, 1'b1);

        expect_eq("S8[0] Chaos CPU checksum",  check_log[0], g_acc);
        expect_eq("S8[1] Chaos SW IRQ count",  check_log[1], 32'd4);
        expect_eq("S8 M0 chaos data/resp err", m0_chaos_errs, 32'd0);
        if (m0_chaos_txns < 50) begin
            total_fail++;
            $display("[FAIL] S8 M0 chaos ran too few txns (%0d)", m0_chaos_txns);
        end else begin
            total_pass++;
            $display("  -> M0 background chaos completed %0d concurrent AXI transactions with 0 errors", m0_chaos_txns);
        end
    endtask

    // =========================================================================
    // SUITE 9: Dependency / Forwarding / Stall Matrix  (ISS-checked)
    //   producer {ALU, LW, MUL, DIV, REMU}  x  distance {0..3}  x  consumer
    //   {rs1, rs2, store-data, load-addr, store-addr, BEQ-taken, BNE-not-taken}
    // =========================================================================
    task automatic emit_producer(input int prod);
        case (prod)
            0:       emit(ADD (5'd10, 5'd14, 5'd15));
            1:       emit(LW  (5'd10, 5'd3,  0));
            2:       emit(MUL (5'd10, 5'd14, 5'd16));
            3:       emit(DIV (5'd10, 5'd14, 5'd16));
            default: emit(REMU(5'd10, 5'd14, 5'd17));
        endcase
    endtask

    task automatic emit_consumer(input int cons);
        int b;
        case (cons)
            0: emit(ADD(5'd11, 5'd10, 5'd12));
            1: emit(ADD(5'd11, 5'd12, 5'd10));
            2: begin emit(SW(5'd10, 5'd2, 0)); emit(LW(5'd11, 5'd2, 0)); end
            3: emit(LW(5'd11, 5'd10, 0));
            4: begin emit(SW(5'd12, 5'd10, 0)); emit(LW(5'd11, 5'd14, 0)); end
            5: begin
                b = pc_idx; emit(INSN_NOP);
                emit(ADDI(5'd11, 5'd0, 32'h111));
                patch_b(b, pc_idx, 5'd14, 5'd10, 3'b000);   // beq x10, x14 (taken)
                emit(ADDI(5'd11, 5'd11, 7));
            end
            default: begin
                b = pc_idx; emit(INSN_NOP);
                emit(ADDI(5'd11, 5'd0, 32'h111));
                patch_b(b, pc_idx, 5'd14, 5'd10, 3'b001);   // bne x10, x14 (not taken)
                emit(ADDI(5'd11, 5'd11, 7));
            end
        endcase
    endtask

    task automatic run_suite_9();
        $display("\n=== SUITE 9: Dependency / Forwarding / Stall Matrix (5x4x7, ISS-checked) ===");
        for (int prod = 0; prod < 5; prod++) begin
            prog_clear();
            emit_li(5'd1, MMIO_BASE);
            emit_li(5'd2, SRAM_DATA);
            emit_li(5'd14, 32'h2000_C110);
            emit(ADDI(5'd15, 5'd0, 0));
            emit(ADDI(5'd16, 5'd0, 1));
            emit_li(5'd17, 32'hE000_0000);
            emit(ADDI(5'd12, 5'd0, 5));
            emit_li(5'd18, 32'hA1B2_C3D4);
            emit_li(5'd3,  32'h2000_C020);
            emit(ADDI(5'd19, 5'd0, 0));
            emit(SW(5'd14, 5'd3, 0));
            for (int dgap = 0; dgap < 4; dgap++) begin
                for (int cons = 0; cons < 7; cons++) begin
                    emit(SW(5'd18, 5'd14, 0));
                    emit(ADDI(5'd11, 5'd0, 32'h100));
                    emit_producer(prod);
                    for (int d = 0; d < dgap; d++) emit(ADDI(5'd19, 5'd19, 1));
                    emit_consumer(cons);
                    emit_push(5'd11);
                end
            end
            emit_push(5'd19);
            emit_done(32'd9);
            download_and_run($sformatf("Suite 9 producer=%0d", prod), 32'd9, 0, 1'b0, 1'b0, 1'b1);
        end
    endtask

    // =========================================================================
    // SUITE 10: Constrained-random RV32IM programs vs the golden ISS
    // =========================================================================
    function automatic int pool_for(input int p);
        case ((p / 4) % 4)
            0: return 3;
            1: return 5;
            2: return 8;
            default: return 16;
        endcase
    endfunction

    task automatic run_suite_10();
        string nm;
        bit    chaos;
        $display("\n=== SUITE 10: %0d Constrained-Random Programs vs Golden ISS ===", N_RAND_PROGS);
        for (int p = 0; p < N_RAND_PROGS; p++) begin
            rng_s = (RAND_SEED ^ (32'h9E37_79B9 * (p + 1))) | 32'd1;
            chaos = (p % 3 == 2);
            gen_random_prog(RAND_PROG_LEN + (p % 3) * 100, pool_for(p), p % 4, !chaos, 32'd10);
            nm = $sformatf("Suite 10 rand#%0d (mix=%0d pool=%0d%s%s)", p, p % 4, pool_for(p),
                           chaos ? " +M0chaos" : "", (p % 2) ? " +S2wait" : "");
            download_and_run(nm, 32'd10, 0, chaos, (p % 2 == 1) || chaos, 1'b1, (p % 5 == 4) ? 3'd7 : 3'd3);
        end
    endtask

    // =========================================================================
    // SUITE 11: Interrupt sweep - IRQ lands on every pipeline phase of a kernel
    //   (MUL, DIV, SW/LW SRAM, SW/LW S2, taken branch, wait loop), rotating
    //   SW/timer/external sources.  Checks cause, mip, mepc bounds, resume
    //   correctness (checksum) and that each IRQ is served exactly once.
    // =========================================================================
    task automatic run_suite_11();
        int D, p_mt, h_idx, loop_top, arm_idx, b_skip, wait_top, b_wait, b_loop;
        logic [31:0] acc, p, q, w, exp_cause, exp_mip, mepc, exp_v;
        int base;
        D = IRQ_SWEEP_N;
        $display("\n=== SUITE 11: Interrupt Sweep (%0d IRQs x 3 configs) ===", D);

        acc = 32'd0;
        for (int i = 1; i <= D; i++) begin
            p   = i * 37;
            q   = p / 5;
            w   = (q + i) ^ p;
            acc = acc + w;
            acc = acc + acc;
        end

        prog_clear();
        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA);
        emit_li_ph(p_mt);
        emit(CSRRW(5'd0, CSR_MTVEC, 5'd3));
        emit_li(5'd4, 32'h0000_0888);
        emit(CSRRW(5'd0, CSR_MIE, 5'd4));

        // 11A: mip mirrors every IRQ-line combination while MIE=0
        for (int v = 0; v < 8; v++) begin
            emit(ADDI(5'd5, 5'd0, v));
            emit(SW(5'd5, 5'd1, 16));
            repeat (8) emit(INSN_NOP);
            emit(CSRRS(5'd6, CSR_MIP, 5'd0));
            emit_push(5'd6);
        end
        emit(SW(5'd0, 5'd1, 16));
        repeat (8) emit(INSN_NOP);

        emit(ADDI(5'd26, 5'd0, 0));
        emit(ADDI(5'd20, 5'd0, 0));
        emit(ADDI(5'd25, 5'd0, 4));
        emit(ADDI(5'd10, 5'd0, 1));
        emit(ADDI(5'd11, 5'd0, D + 1));
        emit(ADDI(5'd13, 5'd0, 37));
        emit(ADDI(5'd14, 5'd0, 5));
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));

        loop_top = pc_idx;
        emit(SLLI(5'd24, 5'd25, 5'd1));          // rotate x25 within 3 bits: 1 -> 2 -> 4 -> 1
        emit(SRLI(5'd23, 5'd24, 5'd3));
        emit(OR_ (5'd25, 5'd24, 5'd23));
        emit(ANDI(5'd25, 5'd25, 7));
        emit(SLLI(5'd15, 5'd10, 5'd8));          // arm: delay = i, source = x25
        emit(OR_ (5'd15, 5'd15, 5'd25));
        arm_idx = pc_idx;
        emit(SW  (5'd15, 5'd1, 16));
        emit(MUL (5'd16, 5'd10, 5'd13));         // kernel
        emit(DIV (5'd17, 5'd16, 5'd14));
        emit(SW  (5'd17, 5'd2, 0));
        emit(LW  (5'd18, 5'd2, 0));
        emit(ADD (5'd19, 5'd18, 5'd10));
        emit(XOR_(5'd19, 5'd19, 5'd16));
        emit(ADD (5'd20, 5'd20, 5'd19));
        b_skip = pc_idx; emit(INSN_NOP);
        emit(ADDI(5'd20, 5'd20, 1));             // skipped
        patch_b(b_skip, pc_idx, 5'd0, 5'd0, 3'b000);
        emit(SW  (5'd20, 5'd1, 8));
        emit(LW  (5'd21, 5'd1, 8));
        emit(ADD (5'd20, 5'd20, 5'd21));
        wait_top = pc_idx;
        b_wait = pc_idx; emit(INSN_NOP);         // spin until the handler ran: bne x26, x10
        patch_b(b_wait, wait_top, 5'd10, 5'd26, 3'b001);
        emit(ADDI(5'd10, 5'd10, 1));
        b_loop = pc_idx; emit(INSN_NOP);
        patch_b(b_loop, loop_top, 5'd11, 5'd10, 3'b001);
        emit_push(5'd20);
        emit_push(5'd26);
        emit(CSRRS(5'd5, CSR_MSTATUS, 5'd0));
        emit_push(5'd5);
        emit_done(32'd11);

        h_idx = pc_idx;
        emit(CSRRS(5'd28, CSR_MCAUSE, 5'd0));
        emit(CSRRS(5'd29, CSR_MEPC,   5'd0));
        emit(CSRRS(5'd30, CSR_MIP,    5'd0));
        emit_li(5'd31, 32'h0000_0888);
        emit(AND_(5'd30, 5'd30, 5'd31));
        emit(SW(5'd28, 5'd1, 0));
        emit(SW(5'd29, 5'd1, 0));
        emit(SW(5'd30, 5'd1, 0));
        emit(SW(5'd0,  5'd1, 16));               // drop all IRQ lines
        emit(ADDI(5'd26, 5'd26, 1));
        emit(INSN_MRET);
        patch_li(p_mt, 5'd3, sram_pc(h_idx));

        for (int cfg = 0; cfg < 3; cfg++) begin
            download_and_run($sformatf("Suite 11 (IRQ sweep cfg%0d)", cfg), 32'd11,
                             D * 800 + 10000, (cfg == 2), (cfg >= 1), 1'b0, (cfg == 1) ? 3'd7 : 3'd3);
            if (iss_only) continue;
            for (int v = 0; v < 8; v++) begin
                exp_v = ((v >> 2) & 1) << 11 | ((v >> 1) & 1) << 7 | (v & 1) << 3;
                expect_eq($sformatf("S11[c%0d] mip lines=%0d", cfg, v), check_log[v], exp_v);
            end
            for (int i = 1; i <= D; i++) begin
                base = 8 + 3 * (i - 1);
                case (i % 3)
                    1:       begin exp_cause = 32'h8000_0003; exp_mip = 32'h0000_0008; end
                    2:       begin exp_cause = 32'h8000_0007; exp_mip = 32'h0000_0080; end
                    default: begin exp_cause = 32'h8000_000B; exp_mip = 32'h0000_0800; end
                endcase
                mepc = check_log[base + 1];
                expect_eq  ($sformatf("S11[c%0d] irq#%0d mcause", cfg, i), check_log[base], exp_cause);
                expect_true($sformatf("S11[c%0d] irq#%0d mepc=0x%08h in kernel window", cfg, i, mepc),
                            mepc[1:0] == 2'b00 && mepc >= sram_pc(arm_idx) && mepc <= sram_pc(wait_top));
                expect_eq  ($sformatf("S11[c%0d] irq#%0d mip", cfg, i), check_log[base + 2], exp_mip);
            end
            expect_eq($sformatf("S11[c%0d] kernel checksum", cfg), check_log[8 + 3 * D],     acc);
            expect_eq($sformatf("S11[c%0d] IRQ count",        cfg), check_log[8 + 3 * D + 1], D);
            expect_eq($sformatf("S11[c%0d] mstatus final",    cfg), check_log[8 + 3 * D + 2], 32'h0000_1888);
        end
    endtask

    // =========================================================================
    // SUITE 12: Exceptions II - wrong-path poison, exception priority, exactly-once
    //           stores on S2, illegal-CSR rd-safety, mstatus stacking, IBus faults
    // =========================================================================
    task automatic run_suite_12();
        int p_mt, p_rec, h_idx, b, j, t, rec, ntrap;
        logic [31:0] tgt;
        $display("\n=== SUITE 12: Exceptions II (poison, priority, exactly-once, CSR rd-safety, IBus) ===");
        ex_clr();
        prog_clear();
        ntrap = 0;

        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_CANARY);
        emit_li_ph(p_mt);
        emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));
        emit(ADDI(5'd27, 5'd0, 0));
        emit(ADDI(5'd20, 5'd0, 4));
        emit(ADDI(5'd5,  5'd0, 32'h55));
        emit_li(5'd6, ROM_MAGIC0_ADDR);
        emit_li(5'd7, UNMAPPED_ADDR);

        // 12A: poison in the shadow of taken BEQ / BNE / JAL / JALR - NO trap may occur
        b = pc_idx; emit(INSN_NOP); emit_poison(); patch_b(b, pc_idx, 5'd0, 5'd0, 3'b000);
        emit(ADDI(5'd10, 5'd0, 1));
        b = pc_idx; emit(INSN_NOP); emit_poison(); patch_b(b, pc_idx, 5'd0, 5'd10, 3'b001);
        j = pc_idx; emit(INSN_NOP); emit_poison(); patch_j(j, pc_idx, 5'd0);
        emit(AUIPC(5'd9, 20'd0));
        emit(JALR(5'd0, 5'd9, 8 + 4 * POISON_WORDS));
        emit_poison();

        // 12B: ECALL with poison behind it: older exception must win, exactly ONE trap
        emit(ADDI(5'd20, 5'd0, 4 + 4 * POISON_WORDS));
        t = pc_idx; emit(INSN_ECALL); emit_poison();
        ex_trap(11, sram_pc(t)); ntrap++;

        // 12C: load fault + younger illegal
        emit(ADDI(5'd20, 5'd0, 8));
        emit_li(5'd21, 32'h5AFE_1234);
        t = pc_idx; emit(LW(5'd21, 5'd7, 0)); emit(32'hFFFF_FFFF);
        ex_trap(5, sram_pc(t)); ntrap++;
        emit_push(5'd21); ex_add(32'h5AFE_1234);

        // 12D: store fault + younger ECALL
        t = pc_idx; emit(SW(5'd7, 5'd7, 0)); emit(INSN_ECALL);
        ex_trap(7, sram_pc(t)); ntrap++;

        // 12E: illegal + younger ROM store
        t = pc_idx; emit(32'hFFFF_FFFF); emit(SW(5'd5, 5'd6, 0));
        ex_trap(2, sram_pc(t)); ntrap++;

        // 12F: back-to-back ECALLs
        emit(ADDI(5'd20, 5'd0, 4));
        t = pc_idx; emit(INSN_ECALL); emit(INSN_ECALL);
        ex_trap(11, sram_pc(t)); ex_trap(11, sram_pc(t + 1)); ntrap += 2;

        // 12G: faulting load immediately followed by a consumer of its rd
        emit_li(5'd21, 32'h5AFE_1234);
        t = pc_idx; emit(LW(5'd21, 5'd7, 0)); emit(ADD(5'd22, 5'd21, 5'd21));
        ex_trap(5, sram_pc(t)); ntrap++;
        emit_push(5'd22); ex_add(32'hB5FC_2468);

        // 12H: illegal CSR accesses must trap and leave rd untouched
        for (int v = 0; v < 4; v++) begin
            emit(ADDI(5'd21, 5'd0, 32'h2A5));
            t = pc_idx;
            case (v)
                0: emit(CSRRW (5'd21, CSR_MSCRATCH, 5'd5));
                1: emit(CSRRSI(5'd21, CSR_MIP, 5'd1));
                2: emit(CSRRC (5'd21, CSR_MIP, 5'd5));
                default: emit(CSRRS(5'd21, 12'h7C0, 5'd0));
            endcase
            ex_trap(2, sram_pc(t)); ntrap++;
            emit_push(5'd21); ex_add(32'h0000_02A5);
        end

        // 12I: wrong-path stores to S2 are irreversible bus side effects: they must be KILLED
        emit(SW(5'd0, 5'd1, 8));
        emit(LW(5'd10, 5'd1, 28));                    // write count before
        emit_li(5'd24, 32'h0BAD_0BAD);
        emit(ADDI(5'd20, 5'd0, 12));
        t = pc_idx; emit(INSN_ECALL); emit(SW(5'd24, 5'd1, 8)); emit(SW(5'd24, 5'd1, 8));
        ex_trap(11, sram_pc(t)); ntrap++;
        emit(LW(5'd11, 5'd1, 8));
        emit(LW(5'd12, 5'd1, 28));                    // write count after
        emit(SUB(5'd13, 5'd12, 5'd10));
        emit_push(5'd11); ex_add(32'd0);              // scratch untouched
        if (STRICT) begin emit_push(5'd13); ex_add(32'd3); end  // only the handler's 3 pushes reached S2

        // 12J: instruction-fetch faults to three different bad regions
        for (int v = 0; v < 3; v++) begin
            case (v)
                0:       tgt = 32'h8000_0000;
                1:       tgt = 32'h1000_0000;
                default: tgt = 32'hFFFF_FFFC;
            endcase
            emit_li(5'd8, tgt);
            emit_li_ph(p_rec);
            emit(JALR(5'd0, 5'd8, 0));
            rec = pc_idx;
            patch_li(p_rec, 5'd9, sram_pc(rec));
            ex_trap(1, tgt); ntrap++;
        end

        emit_push(5'd27); ex_add(ntrap);
        emit_done(32'd12);

        emit_std_handler(1'b1, 1'b1, h_idx);
        patch_li(p_mt, 5'd3, sram_pc(h_idx));

        download_and_run("Suite 12 (Exceptions II)", 32'd12, 30000, 1'b0, 1'b0);
        ex_check("S12");
        download_and_run("Suite 12 (Exceptions II, S2 waits)", 32'd12, 30000, 1'b0, 1'b1, 1'b0, 3'd7);
        ex_check("S12 waits");
    endtask

    // =========================================================================
    // SUITE 13: Nested / re-entrant traps (ECALL inside the trap handler)
    // =========================================================================
    task automatic run_suite_13();
        int p_mt, h_idx, e0, n_e, b_sec;
        $display("\n=== SUITE 13: Nested / Re-entrant Traps ===");
        ex_clr();
        prog_clear();
        emit_li(5'd1, MMIO_BASE);
        emit_li_ph(p_mt);
        emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));
        emit(ADDI(5'd27, 5'd0, 0));
        e0 = pc_idx; emit(INSN_ECALL);
        emit(CSRRS(5'd5, CSR_MSTATUS, 5'd0));
        emit_push(5'd5);
        emit_push(5'd27);
        emit_done(32'd13);

        h_idx = pc_idx;
        emit(ADDI(5'd27, 5'd27, 1));
        emit(CSRRS(5'd28, CSR_MCAUSE, 5'd0));
        emit(CSRRS(5'd29, CSR_MEPC,   5'd0));
        emit(SW(5'd28, 5'd1, 0));
        emit(SW(5'd29, 5'd1, 0));
        emit(ADDI(5'd31, 5'd0, 1));
        b_sec = pc_idx; emit(INSN_NOP);
        emit(ADDI(5'd26, 5'd29, 4));
        n_e = pc_idx; emit(INSN_ECALL);            // nested trap, MIE already 0
        emit(CSRRW(5'd0, CSR_MEPC, 5'd26));
        emit(INSN_MRET);
        patch_b(b_sec, pc_idx, 5'd31, 5'd27, 3'b001);
        emit(ADDI(5'd29, 5'd29, 4));
        emit(CSRRW(5'd0, CSR_MEPC, 5'd29));
        emit(INSN_MRET);
        patch_li(p_mt, 5'd3, sram_pc(h_idx));

        ex_add(11); ex_add(sram_pc(e0));
        ex_add(11); ex_add(sram_pc(n_e));
        ex_add(32'h0000_1888);
        ex_add(32'd2);
        download_and_run("Suite 13 (Nested traps)", 32'd13, 8000, 1'b0, 1'b0);
        ex_check("S13");
    endtask

    // =========================================================================
    // SUITE 14: Boot-ROM poll behaviour + reset pulled in the middle of traffic
    // =========================================================================
    task automatic run_suite_14();
        logic [1:0] r;
        int s2_before, guard;
        $display("\n=== SUITE 14: Boot Poll Silence & Mid-Flight Reset Recovery ===");
        soc_reset();
        s2_before = cov_s2_rd + cov_s2_wr;
        repeat (300) @(posedge clk_i);
        if (STRICT) expect_eq("S14 boot-ROM poll leaves S2 idle", cov_s2_rd + cov_s2_wr - s2_before, 0);
        expect_eq("S14 no DONE before GO", suite_done_flag, 1'b0);

        for (int rr = 0; rr < 6; rr++) begin
            rng_s = (RAND_SEED ^ (32'h0014_0000 + rr * 32'h101)) | 32'd1;
            gen_random_prog(250, 8, rr % 4, 1'b0, 32'd14);
            soc_reset();
            s2_rand_wait_en = (rr % 2) == 1;
            prog_load_go("S14 victim");
            @(negedge clk_i); m0_chaos_en = 1'b1;
            repeat (60 + rnd_n(500)) @(posedge clk_i);
            // quiesce chaos just long enough to park the Boot ROM mailbox
            @(negedge clk_i); m0_chaos_en = 1'b0;
            guard = 0;
            while (!m0_chaos_idle && guard < 4000) begin @(posedge clk_i); guard++; end
            quiet_to = 1'b1;
            m0_write(SRAM_GO_ADDR, 32'd0, 4'hF, 0, 0, 0, r);
            quiet_to = 1'b0;
            @(negedge clk_i); m0_chaos_en = 1'b1;
            repeat (rnd_n(80)) @(posedge clk_i);
            // pull the plug in the middle of CPU + chaos + S2 traffic
            @(negedge clk_i);
            rst_ni = 1'b0; m0_chaos_en = 1'b0;
            repeat (1 + rnd_n(4)) @(posedge clk_i);
            @(negedge clk_i);
            rst_ni = 1'b1;
            repeat (10) @(posedge clk_i);
            expect_eq("S14 DONE flag cleared by reset", suite_done_flag, 1'b0);
            expect_eq("S14 chaos FSM idle after reset", m0_chaos_idle, 1'b1);
            expect_eq("S14 checkpoint log cleared",     check_cnt, 0);

            // SoC must still be fully functional: run a fresh checked program, no extra reset
            gen_random_prog(200, 8, (rr + 1) % 4, 1'b1, 32'd14);
            iss_run(500000);
            if (iss_err) begin total_fail++; $display("[TB/ISS ERROR] S14 survivor"); end
            s2_rand_wait_en = 1'b0;
            prog_load_go("S14 survivor");
            prog_wait_done("S14 survivor", 32'd14, iss_steps * 90 + 6000, 1'b0);
            compare_with_iss("S14 survivor");
        end
    endtask

    // =========================================================================
    // SUITE 15: Soak - long random programs under M0 chaos + max S2 wait-states
    // =========================================================================
    task automatic run_suite_15();
        int pool;
        $display("\n=== SUITE 15: Soak (%0d x %0d random instructions, chaos + S2 waits) ===", SOAK_PROGS, SOAK_LEN);
        for (int p = 0; p < SOAK_PROGS; p++) begin
            rng_s = (RAND_SEED ^ (32'hABCD_0000 + p * 32'h1357)) | 32'd1;
            case (p % 3) 0: pool = 16; 1: pool = 8; default: pool = 5; endcase
            gen_random_prog(SOAK_LEN, pool, p % 4, 1'b0, 32'd15);
            download_and_run($sformatf("Suite 15 soak#%0d", p), 32'd15, 0, 1'b1, 1'b1, 1'b1, 3'd7);
            expect_eq("S15 M0 chaos data/resp errors", m0_chaos_errs, 32'd0);
        end
    endtask

    // =========================================================================
    // SUITE 16: Optional behaviours (enable with TEST_EBREAK / TEST_MISALIGN)
    // =========================================================================
    task automatic run_suite_16();
        int p_mt, h_idx, t, ntrap;
        $display("\n=== SUITE 16: Optional Behaviours (EBREAK=%0d MISALIGN=%0d) ===", TEST_EBREAK, TEST_MISALIGN);
        if (!TEST_EBREAK && !TEST_MISALIGN) begin
            $display("  -> skipped (parameters disabled)");
            return;
        end
        ex_clr();
        prog_clear();
        ntrap = 0;
        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA);
        emit_li_ph(p_mt);
        emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));
        emit(ADDI(5'd27, 5'd0, 0));
        emit(ADDI(5'd20, 5'd0, 4));
        emit_li(5'd22, 32'h600D_F00D);
        emit(SW(5'd22, 5'd2, 0));
        emit_li(5'd5,  SRAM_DATA + 32'd1);
        emit_li(5'd23, SRAM_DATA + 32'd2);
        if (TEST_EBREAK) begin
            t = pc_idx; emit(32'h0010_0073);
            ex_trap(3, sram_pc(t)); ntrap++;
        end
        if (TEST_MISALIGN) begin
            emit_li(5'd21, 32'h5AFE_1234);
            t = pc_idx; emit(LW(5'd21, 5'd23, 0)); ex_trap(4, sram_pc(t)); ntrap++;
            t = pc_idx; emit(LH(5'd21, 5'd5,  0)); ex_trap(4, sram_pc(t)); ntrap++;
            t = pc_idx; emit(SW(5'd22, 5'd23, 0)); ex_trap(6, sram_pc(t)); ntrap++;
            t = pc_idx; emit(SH(5'd22, 5'd5,  0)); ex_trap(6, sram_pc(t)); ntrap++;
            emit_push(5'd21); ex_add(32'h5AFE_1234);
            emit(LW(5'd24, 5'd2, 0)); emit_push(5'd24); ex_add(32'h600D_F00D);
        end
        emit_push(5'd27); ex_add(ntrap);
        emit_done(32'd16);
        emit_std_handler(1'b0, 1'b0, h_idx);
        patch_li(p_mt, 5'd3, sram_pc(h_idx));
        download_and_run("Suite 16 (Optional)", 32'd16, 12000, 1'b0, 1'b0);
        ex_check("S16");
    endtask

    // =========================================================================
    // Main Torture Sequencer
    // =========================================================================
    initial begin
        $dumpfile("tb_rv32_soc_top.vcd");
        $dumpvars(0, tb_rv32_soc_top);

        iss_only        = $test$plusargs("ISS_ONLY");
        bus_only        = $test$plusargs("BUS_ONLY");
        rst_ni          = 1'b0;
        m0_chaos_en     = 1'b0;
        s2_rand_wait_en = 1'b0;
        rng_s           = RAND_SEED;
        m0_idle();
        if (bus_only) $display("*** BUS_ONLY mode: only M0 bus suites (S1, S1B) run ***");
        if (iss_only) $display("*** ISS_ONLY mode: golden-model self-test, DUT not exercised ***");

        if (!iss_only) begin
            suite_begin("S1   M0 interconnect / ROM / SRAM / S2 + 64KB walk"); run_suite_1();  suite_end();
            suite_begin("S1B  M0 random vs shadow memory");                    run_suite_1b(); suite_end();
        end
        if (!bus_only) begin
        suite_begin("S2   RV32I ISA torture (+ISS)");                          run_suite_2();  suite_end();
        suite_begin("S3   RV32M MDU torture (+ISS)");                          run_suite_3();  suite_end();
        suite_begin("S4   Hazards / forwarding / self-mod (+ISS)");            run_suite_4();  suite_end();
        if (!iss_only) begin
            suite_begin("S5   Zicsr");                                         run_suite_5();  suite_end();
            suite_begin("S6   Exceptions / flush_pending / MDU abort");        run_suite_6();  suite_end();
            suite_begin("S7   Interrupts / priority");                         run_suite_7();  suite_end();
            suite_begin("S8   SoC chaos");                                     run_suite_8();  suite_end();
        end
        suite_begin("S9   Dependency matrix 5x4x7 (+ISS)");                    run_suite_9();  suite_end();
        suite_begin("S10  Constrained-random vs ISS");                         run_suite_10(); suite_end();
        if (!iss_only) begin
            suite_begin("S11  Interrupt sweep");                               run_suite_11(); suite_end();
            suite_begin("S12  Exceptions II");                                 run_suite_12(); suite_end();
            suite_begin("S13  Nested traps");                                  run_suite_13(); suite_end();
            suite_begin("S14  Boot poll + mid-flight reset");                  run_suite_14(); suite_end();
            suite_begin("S15  Soak (chaos + waits)");                          run_suite_15(); suite_end();
            suite_begin("S16  Optional behaviours");                           run_suite_16(); suite_end();
        end
        end // !bus_only
        if (!iss_only) expect_eq("Global AXI4-Lite Protocol Violations", proto_err, 32'd0);

        $display("\n============================================================");
        $display("  RV32IM SoC TORTURE SUMMARY");
        for (int i = 0; i < n_suites; i++)
            $display("  %-58s pass=%-6d fail=%0d", sname[i], spass[i], sfail[i]);
        $display("------------------------------------------------------------");
        $display("  PASSED : %0d", total_pass);
        $display("  FAILED : %0d", total_fail);
        $display("  PROTO  : %0d violations", proto_err);
        if (!iss_only) begin
            $display("  COVERAGE: M0 rd=%0d wr=%0d | S2 rd=%0d wr=%0d | resp OKAY=%0d SLVERR=%0d DECERR=%0d | max S2 stall=%0d cyc | abs cycles=%0d",
                     cov_m0_rd, cov_m0_wr, cov_s2_rd, cov_s2_wr, cov_okay, cov_slverr, cov_decerr,
                     cov_s2_stall_max, abs_cycles);
        end
        $display("============================================================\n");

        if (total_fail == 0 && proto_err == 0)
            $display(">>> ALL TORTURE SUITES PASSED! <<<");
        else
            $display(">>> FAILURES DETECTED -- INSPECT LOGS / tb_rv32_soc_top.vcd <<<");

        $finish;
    end

endmodule

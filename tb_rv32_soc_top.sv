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

`timescale 1ns/1ps

module tb_rv32_soc_top;

    // =========================================================================
    // Memory Map & Constants
    // =========================================================================
    localparam logic [31:0] ROM_MAGIC0_ADDR = 32'h0000_0020; // 0xCAFE_BABE
    localparam logic [31:0] ROM_MAGIC1_ADDR = 32'h0000_0024; // 0x1234_5678
    localparam logic [31:0] ROM_LAST_ADDR   = 32'h0000_0FFC;

    localparam logic [31:0] SRAM_BASE       = 32'h2000_0000;
    localparam logic [31:0] SRAM_ALT_ENTRY  = 32'h2000_4000; // Dynamic boot test
    localparam logic [31:0] SRAM_DATA       = 32'h2000_C000;
    localparam logic [31:0] SRAM_CANARY     = 32'h2000_D000;
    localparam logic [31:0] SRAM_M0_CHAOS   = 32'h2000_E000;
    localparam logic [31:0] SRAM_GO_ADDR    = 32'h2000_F000;
    localparam logic [31:0] SRAM_ENTRY_ADDR = 32'h2000_F004;
    localparam logic [31:0] SRAM_BOOT_RDY   = 32'h2000_F008;

    localparam logic [31:0] MMIO_BASE       = 32'h4000_0000;
    localparam logic [31:0] MMIO_SCRATCH    = 32'h4000_0008;
    localparam logic [31:0] MMIO_SLVERR     = 32'h4000_000C;
    localparam logic [31:0] MMIO_SCRATCH2   = 32'h4000_0018;
    localparam logic [31:0] MMIO_S2_RD_CNT  = 32'h4000_001C; // R: counts S2 SLVERR reads!

    localparam logic [1:0]  AXI_OKAY        = 2'b00;
    localparam logic [1:0]  AXI_SLVERR      = 2'b10;
    localparam logic [1:0]  AXI_DECERR      = 2'b11;

    localparam logic [11:0] CSR_MSTATUS     = 12'h300;
    localparam logic [11:0] CSR_MIE         = 12'h304;
    localparam logic [11:0] CSR_MTVEC       = 12'h305;
    localparam logic [11:0] CSR_MEPC        = 12'h341;
    localparam logic [11:0] CSR_MCAUSE      = 12'h342;

    // =========================================================================
    // DUT Signals & Instantiation
    // =========================================================================
    logic        clk_i, rst_ni;
    logic        ext_irq_i, timer_irq_i, sw_irq_i;

    logic [31:0] m0_araddr_i, m0_rdata_o, m0_awaddr_i, m0_wdata_i;
    logic [2:0]  m0_arprot_i, m0_awprot_i;
    logic [3:0]  m0_wstrb_i;
    logic [1:0]  m0_rresp_o, m0_bresp_o;
    logic        m0_arvalid_i, m0_arready_o, m0_rvalid_o, m0_rready_i;
    logic        m0_awvalid_i, m0_awready_o, m0_wvalid_i, m0_wready_o;
    logic        m0_bvalid_o, m0_bready_i;

    logic [31:0] s2_araddr_o, s2_rdata_i, s2_awaddr_o, s2_wdata_o;
    logic [2:0]  s2_arprot_o, s2_awprot_o;
    logic [3:0]  s2_wstrb_o;
    logic [1:0]  s2_rresp_i, s2_bresp_i;
    logic        s2_arvalid_o, s2_arready_i, s2_rvalid_i, s2_rready_o;
    logic        s2_awvalid_o, s2_awready_i, s2_wvalid_o, s2_wready_i;
    logic        s2_bvalid_i, s2_bready_o;

    rv32_soc_top u_dut (
        .clk_i        (clk_i),        .rst_ni       (rst_ni),
        .ext_irq_i    (ext_irq_i),    .timer_irq_i  (timer_irq_i),  .sw_irq_i     (sw_irq_i),
        .m0_araddr_i  (m0_araddr_i),  .m0_arprot_i  (m0_arprot_i),  .m0_arvalid_i (m0_arvalid_i),
        .m0_arready_o (m0_arready_o), .m0_rdata_o   (m0_rdata_o),   .m0_rresp_o   (m0_rresp_o),
        .m0_rvalid_o  (m0_rvalid_o),  .m0_rready_i  (m0_rready_i),
        .m0_awaddr_i  (m0_awaddr_i),  .m0_awprot_i  (m0_awprot_i),  .m0_awvalid_i (m0_awvalid_i),
        .m0_awready_o (m0_awready_o), .m0_wdata_i   (m0_wdata_i),   .m0_wstrb_i   (m0_wstrb_i),
        .m0_wvalid_i  (m0_wvalid_i),  .m0_wready_o  (m0_wready_o),  .m0_bresp_o   (m0_bresp_o),
        .m0_bvalid_o  (m0_bvalid_o),  .m0_bready_i  (m0_bready_i),
        .s2_araddr_o  (s2_araddr_o),  .s2_arprot_o  (s2_arprot_o),  .s2_arvalid_o (s2_arvalid_o),
        .s2_arready_i (s2_arready_i), .s2_rdata_i   (s2_rdata_i),   .s2_rresp_i   (s2_rresp_i),
        .s2_rvalid_i  (s2_rvalid_i),  .s2_rready_o  (s2_rready_o),
        .s2_awaddr_o  (s2_awaddr_o),  .s2_awprot_o  (s2_awprot_o),  .s2_awvalid_o (s2_awvalid_o),
        .s2_awready_i (s2_awready_i), .s2_wdata_o   (s2_wdata_o),   .s2_wstrb_o   (s2_wstrb_o),
        .s2_wvalid_o  (s2_wvalid_o),  .s2_wready_i  (s2_wready_i),  .s2_bresp_i   (s2_bresp_i),
        .s2_bvalid_i  (s2_bvalid_i),  .s2_bready_o  (s2_bready_o)
    );

    initial clk_i = 1'b0;
    always #5 clk_i = ~clk_i;

    logic [31:0] cycle_cnt;
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) cycle_cnt <= 32'd0;
        else         cycle_cnt <= cycle_cnt + 32'd1;
    end

    // =========================================================================
    // Scoreboard
    // =========================================================================
    int total_pass = 0;
    int total_fail = 0;
    int proto_err  = 0;

    logic [31:0] check_log [0:255];
    int          check_cnt;
    logic        suite_done_flag;
    logic [31:0] suite_done_val;

    task automatic expect_eq(input string tag, input logic [31:0] got, input logic [31:0] exp);
        if (got === exp) total_pass++;
        else begin
            total_fail++;
            $display("[FAIL][cyc=%0d] %s : got=0x%08h  exp=0x%08h", cycle_cnt, tag, got, exp);
        end
    endtask

    task automatic expect_resp(input string tag, input logic [1:0] got, input logic [1:0] exp);
        if (got === exp) total_pass++;
        else begin
            total_fail++;
            $display("[FAIL][cyc=%0d] %s : got_resp=%2b  exp_resp=%2b", cycle_cnt, tag, got, exp);
        end
    endtask

    // =========================================================================
    // Mock Slave 2 (0-7 Cycle Random Wait-States + Delayed IRQ + SLVERR Counter)
    // =========================================================================
    logic        s2_rand_wait_en;
    logic [31:0] s2_lfsr;
    logic [31:0] s2_scratch_reg, s2_scratch2_reg, s2_slverr_rd_cnt;
    logic [2:0]  irq_level_reg, irq_pending_bits;
    logic [7:0]  irq_delay_cnt;

    assign {ext_irq_i, timer_irq_i, sw_irq_i} = irq_level_reg;

    logic        s2_r_busy, s2_aw_seen, s2_w_seen, s2_b_busy;
    logic [7:0]  s2_r_off_q, s2_aw_off_q;
    logic [31:0] s2_w_data_q;
    logic [3:0]  s2_w_strb_q;
    logic [2:0]  s2_r_wait_q, s2_b_wait_q;

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            s2_lfsr          <= 32'hBEEF_CAFE;
            s2_scratch_reg   <= 32'd0;
            s2_scratch2_reg  <= 32'd0;
            s2_slverr_rd_cnt <= 32'd0;
            irq_level_reg    <= 3'b000;
            irq_pending_bits <= 3'b000;
            irq_delay_cnt    <= 8'd0;
            s2_r_busy        <= 1'b0;  s2_r_off_q   <= 8'd0;  s2_r_wait_q  <= 3'd0;
            s2_arready_i     <= 1'b0;  s2_rvalid_i  <= 1'b0;  s2_rdata_i   <= 32'd0; s2_rresp_i <= AXI_OKAY;
            s2_aw_seen       <= 1'b0;  s2_w_seen    <= 1'b0;  s2_b_busy    <= 1'b0;
            s2_aw_off_q      <= 8'd0;  s2_w_data_q  <= 32'd0; s2_w_strb_q  <= 4'd0;  s2_b_wait_q <= 3'd0;
            s2_awready_i     <= 1'b0;  s2_wready_i  <= 1'b0;  s2_bvalid_i  <= 1'b0;  s2_bresp_i  <= AXI_OKAY;
            suite_done_flag  <= 1'b0;  suite_done_val <= 32'd0;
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

            // Read Channel
            if (!s2_r_busy && !s2_rvalid_i) begin
                s2_arready_i <= s2_rand_wait_en ? s2_lfsr[0] : 1'b1;
                if (s2_arvalid_o && s2_arready_i) begin
                    s2_arready_i <= 1'b0;
                    s2_r_busy    <= 1'b1;
                    s2_r_off_q   <= s2_araddr_o[7:0];
                    s2_r_wait_q  <= s2_rand_wait_en ? s2_lfsr[3:1] : 3'd0;
                end
            end else if (s2_r_busy) begin
                s2_arready_i <= 1'b0;
                if (s2_r_wait_q != 3'd0) s2_r_wait_q <= s2_r_wait_q - 3'd1;
                else begin
                    s2_r_busy   <= 1'b0;
                    s2_rvalid_i <= 1'b1;
                    s2_rresp_i  <= AXI_OKAY;
                    case (s2_r_off_q)
                        8'h08: s2_rdata_i <= s2_scratch_reg;
                        8'h0C: begin
                            s2_rdata_i       <= 32'hDEAD_FA11;
                            s2_rresp_i       <= AXI_SLVERR;
                            s2_slverr_rd_cnt <= s2_slverr_rd_cnt + 32'd1;
                        end
                        8'h10: s2_rdata_i <= {29'd0, irq_level_reg};
                        8'h14: s2_rdata_i <= cycle_cnt;
                        8'h18: s2_rdata_i <= s2_scratch2_reg;
                        8'h1C: s2_rdata_i <= s2_slverr_rd_cnt;
                        default: s2_rdata_i <= 32'h0000_0000;
                    endcase
                end
            end else if (s2_rvalid_i && s2_rready_o) begin
                s2_rvalid_i <= 1'b0;
            end

            // Write Channel
            if (!s2_b_busy && !s2_bvalid_i) begin
                logic aw_hs, w_hs;
                aw_hs = s2_awvalid_o && s2_awready_i;
                w_hs  = s2_wvalid_o  && s2_wready_i;

                if (aw_hs) begin
                    s2_aw_seen   <= 1'b1;
                    s2_aw_off_q  <= s2_awaddr_o[7:0];
                    s2_awready_i <= 1'b0;
                end else if (!s2_aw_seen) s2_awready_i <= s2_rand_wait_en ? s2_lfsr[4] : 1'b1;
                else                      s2_awready_i <= 1'b0;

                if (w_hs) begin
                    s2_w_seen   <= 1'b1;
                    s2_w_data_q <= s2_wdata_o;
                    s2_w_strb_q <= s2_wstrb_o;
                    s2_wready_i <= 1'b0;
                end else if (!s2_w_seen) s2_wready_i <= s2_rand_wait_en ? s2_lfsr[5] : 1'b1;
                else                     s2_wready_i <= 1'b0;

                if ((s2_aw_seen || aw_hs) && (s2_w_seen || w_hs)) begin
                    s2_aw_seen   <= 1'b0; s2_w_seen <= 1'b0;
                    s2_awready_i <= 1'b0; s2_wready_i <= 1'b0;
                    s2_b_busy    <= 1'b1;
                    s2_b_wait_q  <= s2_rand_wait_en ? s2_lfsr[8:6] : 3'd0;
                end
            end else if (s2_b_busy) begin
                s2_awready_i <= 1'b0; s2_wready_i <= 1'b0;
                if (s2_b_wait_q != 3'd0) s2_b_wait_q <= s2_b_wait_q - 3'd1;
                else begin
                    s2_b_busy   <= 1'b0;
                    s2_bvalid_i <= 1'b1;
                    s2_bresp_i  <= AXI_OKAY;
                    case (s2_aw_off_q)
                        8'h00: if (check_cnt < 256) begin
                            check_log[check_cnt] <= s2_w_data_q;
                            check_cnt            <= check_cnt + 1;
                        end
                        8'h04: begin suite_done_flag <= 1'b1; suite_done_val <= s2_w_data_q; end
                        8'h08: begin
                            if (s2_w_strb_q[0]) s2_scratch_reg[7:0]   <= s2_w_data_q[7:0];
                            if (s2_w_strb_q[1]) s2_scratch_reg[15:8]  <= s2_w_data_q[15:8];
                            if (s2_w_strb_q[2]) s2_scratch_reg[23:16] <= s2_w_data_q[23:16];
                            if (s2_w_strb_q[3]) s2_scratch_reg[31:24] <= s2_w_data_q[31:24];
                        end
                        8'h0C: s2_bresp_i <= AXI_SLVERR;
                        8'h10: begin
                            if (s2_w_data_q[15:8] == 8'd0) begin
                                irq_delay_cnt <= 8'd0;
                                irq_level_reg <= s2_w_data_q[2:0];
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
    // Continuous AXI4-Lite Protocol Monitor
    // =========================================================================
    logic        p_s2_ar_stall, p_s2_aw_stall, p_s2_w_stall, p_m0_r_stall, p_m0_b_stall;
    logic [31:0] p_s2_araddr, p_s2_awaddr, p_s2_wdata, p_m0_rdata;
    logic [2:0]  p_s2_arprot, p_s2_awprot;
    logic [3:0]  p_s2_wstrb;
    logic [1:0]  p_m0_rresp, p_m0_bresp;

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            p_s2_ar_stall <= 1'b0; p_s2_aw_stall <= 1'b0; p_s2_w_stall <= 1'b0;
            p_m0_r_stall  <= 1'b0; p_m0_b_stall  <= 1'b0;
        end else begin
            if (p_s2_ar_stall && (!s2_arvalid_o || s2_araddr_o !== p_s2_araddr || s2_arprot_o !== p_s2_arprot)) begin
                proto_err <= proto_err + 1;
                $display("[PROTO ERR][cyc=%0d] S2 AR unstable", cycle_cnt);
            end
            p_s2_ar_stall <= s2_arvalid_o && !s2_arready_i;
            p_s2_araddr   <= s2_araddr_o; p_s2_arprot <= s2_arprot_o;

            if (p_s2_aw_stall && (!s2_awvalid_o || s2_awaddr_o !== p_s2_awaddr || s2_awprot_o !== p_s2_awprot)) begin
                proto_err <= proto_err + 1;
                $display("[PROTO ERR][cyc=%0d] S2 AW unstable", cycle_cnt);
            end
            p_s2_aw_stall <= s2_awvalid_o && !s2_awready_i;
            p_s2_awaddr   <= s2_awaddr_o; p_s2_awprot <= s2_awprot_o;

            if (p_s2_w_stall && (!s2_wvalid_o || s2_wdata_o !== p_s2_wdata || s2_wstrb_o !== p_s2_wstrb)) begin
                proto_err <= proto_err + 1;
                $display("[PROTO ERR][cyc=%0d] S2 W unstable", cycle_cnt);
            end
            p_s2_w_stall <= s2_wvalid_o && !s2_wready_i;
            p_s2_wdata   <= s2_wdata_o; p_s2_wstrb <= s2_wstrb_o;

            if (p_m0_r_stall && (!m0_rvalid_o || m0_rdata_o !== p_m0_rdata || m0_rresp_o !== p_m0_rresp)) begin
                proto_err <= proto_err + 1;
                $display("[PROTO ERR][cyc=%0d] M0 R unstable", cycle_cnt);
            end
            p_m0_r_stall <= m0_rvalid_o && !m0_rready_i;
            p_m0_rdata   <= m0_rdata_o; p_m0_rresp <= m0_rresp_o;

            if (p_m0_b_stall && (!m0_bvalid_o || m0_bresp_o !== p_m0_bresp)) begin
                proto_err <= proto_err + 1;
                $display("[PROTO ERR][cyc=%0d] M0 B unstable", cycle_cnt);
            end
            p_m0_b_stall <= m0_bvalid_o && !m0_bready_i;
            p_m0_bresp   <= m0_bresp_o;
        end
    end

    // =========================================================================
    // Master 0 Driver Mux (Direct TB vs. Suite 6 Chaos FSM)
    // =========================================================================
    logic        m0_chaos_en, m0_chaos_idle;
    int          m0_chaos_txns, m0_chaos_errs;

    logic [31:0] tb_m0_araddr, tb_m0_awaddr, tb_m0_wdata;
    logic [2:0]  tb_m0_arprot, tb_m0_awprot;
    logic [3:0]  tb_m0_wstrb;
    logic        tb_m0_arvalid, tb_m0_rready, tb_m0_awvalid, tb_m0_wvalid, tb_m0_bready;

    logic [31:0] ch_m0_araddr, ch_m0_awaddr, ch_m0_wdata;
    logic [3:0]  ch_m0_wstrb;
    logic        ch_m0_arvalid, ch_m0_rready, ch_m0_awvalid, ch_m0_wvalid, ch_m0_bready;

    assign m0_araddr_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_araddr  : tb_m0_araddr;
    assign m0_arprot_i  = (m0_chaos_en || !m0_chaos_idle) ? 3'b000        : tb_m0_arprot;
    assign m0_arvalid_i = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_arvalid : tb_m0_arvalid;
    assign m0_rready_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_rready  : tb_m0_rready;
    assign m0_awaddr_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_awaddr  : tb_m0_awaddr;
    assign m0_awprot_i  = (m0_chaos_en || !m0_chaos_idle) ? 3'b000        : tb_m0_awprot;
    assign m0_awvalid_i = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_awvalid : tb_m0_awvalid;
    assign m0_wdata_i   = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_wdata   : tb_m0_wdata;
    assign m0_wstrb_i   = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_wstrb   : tb_m0_wstrb;
    assign m0_wvalid_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_wvalid  : tb_m0_wvalid;
    assign m0_bready_i  = (m0_chaos_en || !m0_chaos_idle) ? ch_m0_bready  : tb_m0_bready;

    typedef enum logic [2:0] { CH_IDLE, CH_WR_ADDR, CH_WR_RESP, CH_RD_ADDR, CH_RD_RESP } ch_state_t;
    ch_state_t   ch_state;
    logic [7:0]  ch_idx;
    logic [2:0]  ch_op;
    logic [31:0] ch_exp_data;
    logic [1:0]  ch_exp_resp;
    logic        ch_aw_done, ch_w_done;

    assign m0_chaos_idle = (ch_state == CH_IDLE);

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            ch_state <= CH_IDLE; ch_idx <= 8'd0; ch_op <= 3'd0;
            ch_exp_data <= 32'd0; ch_exp_resp <= AXI_OKAY;
            ch_aw_done <= 1'b0; ch_w_done <= 1'b0;
            ch_m0_araddr <= 32'd0; ch_m0_arvalid <= 1'b0; ch_m0_rready <= 1'b0;
            ch_m0_awaddr <= 32'd0; ch_m0_awvalid <= 1'b0; ch_m0_wdata <= 32'd0;
            ch_m0_wstrb  <= 4'hF;  ch_m0_wvalid  <= 1'b0; ch_m0_bready <= 1'b0;
            m0_chaos_txns <= 0; m0_chaos_errs <= 0;
        end else begin
            case (ch_state)
                CH_IDLE: begin
                    ch_m0_arvalid <= 1'b0; ch_m0_rready <= 1'b0;
                    ch_m0_awvalid <= 1'b0; ch_m0_wvalid <= 1'b0; ch_m0_bready <= 1'b0;
                    if (m0_chaos_en) begin
                        ch_aw_done <= 1'b0; ch_w_done <= 1'b0;
                        case (ch_op)
                            3'd0: begin
                                ch_m0_awaddr <= SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00};
                                ch_m0_wdata  <= 32'hC0A0_0000 ^ {ch_idx, ~ch_idx, ch_idx, 8'hA5};
                                ch_m0_wstrb  <= 4'hF;
                                ch_m0_awvalid <= 1'b1; ch_m0_wvalid <= 1'b1;
                                ch_exp_resp <= AXI_OKAY; ch_state <= CH_WR_ADDR;
                            end
                            3'd1: begin
                                ch_m0_araddr <= SRAM_M0_CHAOS + {22'd0, ch_idx, 2'b00};
                                ch_m0_arvalid <= 1'b1;
                                ch_exp_data <= 32'hC0A0_0000 ^ {ch_idx, ~ch_idx, ch_idx, 8'hA5};
                                ch_exp_resp <= AXI_OKAY; ch_state <= CH_RD_ADDR;
                            end
                            3'd2: begin
                                ch_m0_araddr <= ROM_MAGIC0_ADDR; ch_m0_arvalid <= 1'b1;
                                ch_exp_data <= 32'hCAFE_BABE; ch_exp_resp <= AXI_OKAY; ch_state <= CH_RD_ADDR;
                            end
                            3'd3: begin
                                ch_m0_awaddr <= ROM_MAGIC0_ADDR; ch_m0_wdata <= 32'hBAD0_0000;
                                ch_m0_wstrb <= 4'hF; ch_m0_awvalid <= 1'b1; ch_m0_wvalid <= 1'b1;
                                ch_exp_resp <= AXI_SLVERR; ch_state <= CH_WR_ADDR;
                            end
                            3'd4: begin
                                ch_m0_awaddr <= MMIO_SCRATCH2; ch_m0_wdata <= 32'h5200_0000 | {24'd0, ch_idx};
                                ch_m0_wstrb <= 4'hF; ch_m0_awvalid <= 1'b1; ch_m0_wvalid <= 1'b1;
                                ch_exp_resp <= AXI_OKAY; ch_state <= CH_WR_ADDR;
                            end
                            3'd5: begin
                                ch_m0_araddr <= MMIO_SCRATCH2; ch_m0_arvalid <= 1'b1;
                                ch_exp_data <= 32'h5200_0000 | {24'd0, ch_idx};
                                ch_exp_resp <= AXI_OKAY; ch_state <= CH_RD_ADDR;
                            end
                            default: begin
                                ch_m0_araddr <= 32'h9000_0000 | {22'd0, ch_idx, 2'b00};
                                ch_m0_arvalid <= 1'b1;
                                ch_exp_data <= 32'd0; ch_exp_resp <= AXI_DECERR; ch_state <= CH_RD_ADDR;
                            end
                        endcase
                    end
                end
                CH_WR_ADDR: begin
                    logic aw_ok, w_ok;
                    aw_ok = ch_aw_done || (ch_m0_awvalid && m0_awready_o);
                    w_ok  = ch_w_done  || (ch_m0_wvalid  && m0_wready_o);
                    if (ch_m0_awvalid && m0_awready_o) begin ch_m0_awvalid <= 1'b0; ch_aw_done <= 1'b1; end
                    if (ch_m0_wvalid  && m0_wready_o)  begin ch_m0_wvalid  <= 1'b0; ch_w_done  <= 1'b1; end
                    if (aw_ok && w_ok) begin ch_m0_bready <= 1'b1; ch_state <= CH_WR_RESP; end
                end
                CH_WR_RESP: if (m0_bvalid_o && ch_m0_bready) begin
                    ch_m0_bready <= 1'b0; m0_chaos_txns <= m0_chaos_txns + 1;
                    if (m0_bresp_o !== ch_exp_resp) m0_chaos_errs <= m0_chaos_errs + 1;
                    ch_op <= (ch_op == 3'd6) ? 3'd0 : (ch_op + 3'd1);
                    ch_state <= CH_IDLE;
                end
                CH_RD_ADDR: if (ch_m0_arvalid && m0_arready_o) begin
                    ch_m0_arvalid <= 1'b0; ch_m0_rready <= 1'b1; ch_state <= CH_RD_RESP;
                end
                CH_RD_RESP: if (m0_rvalid_o && ch_m0_rready) begin
                    ch_m0_rready <= 1'b0; m0_chaos_txns <= m0_chaos_txns + 1;
                    if (m0_rresp_o !== ch_exp_resp || (ch_exp_resp == AXI_OKAY && m0_rdata_o !== ch_exp_data))
                        m0_chaos_errs <= m0_chaos_errs + 1;
                    if (ch_op == 3'd6) begin ch_op <= 3'd0; ch_idx <= ch_idx + 8'd1; end
                    else ch_op <= ch_op + 3'd1;
                    ch_state <= CH_IDLE;
                end
                default: ch_state <= CH_IDLE;
            endcase
        end
    end

    // =========================================================================
    // Direct Master 0 BFM Tasks
    // =========================================================================
    task automatic m0_idle();
        tb_m0_araddr = 32'd0; tb_m0_arprot = 3'd0; tb_m0_arvalid = 1'b0; tb_m0_rready = 1'b0;
        tb_m0_awaddr = 32'd0; tb_m0_awprot = 3'd0; tb_m0_awvalid = 1'b0; tb_m0_wdata = 32'd0;
        tb_m0_wstrb  = 4'hF;  tb_m0_wvalid = 1'b0; tb_m0_bready  = 1'b0;
    endtask

    task automatic m0_write(
        input logic [31:0] addr, input logic [31:0] data, input logic [3:0] strb,
        input int aw_delay, input int w_delay, input int bready_delay, output logic [1:0] resp
    );
        logic aw_done, w_done; int wd;
        aw_done = 1'b0; w_done = 1'b0; wd = 0;
        @(negedge clk_i);
        tb_m0_awaddr = addr; tb_m0_awprot = 3'b000; tb_m0_wdata = data; tb_m0_wstrb = strb;
        tb_m0_awvalid = (aw_delay == 0); tb_m0_wvalid = (w_delay == 0); tb_m0_bready = 1'b0;
        while (!(aw_done && w_done)) begin
            @(posedge clk_i); wd++;
            if (wd > 500) begin total_fail++; m0_idle(); resp = 2'b11; return; end
            if (tb_m0_awvalid && m0_awready_o) aw_done = 1'b1;
            if (tb_m0_wvalid  && m0_wready_o)  w_done  = 1'b1;
            @(negedge clk_i);
            if (aw_done) tb_m0_awvalid = 1'b0;
            else if (aw_delay > 0) begin aw_delay--; if (aw_delay == 0) tb_m0_awvalid = 1'b1; end
            if (w_done) tb_m0_wvalid = 1'b0;
            else if (w_delay > 0) begin w_delay--; if (w_delay == 0) tb_m0_wvalid = 1'b1; end
        end
        repeat (bready_delay) @(posedge clk_i);
        @(negedge clk_i); tb_m0_bready = 1'b1;
        wd = 0;
        while (1) begin
            @(posedge clk_i); wd++;
            if (wd > 500) begin total_fail++; m0_idle(); resp = 2'b11; return; end
            if (m0_bvalid_o && tb_m0_bready) begin resp = m0_bresp_o; break; end
        end
        @(negedge clk_i); tb_m0_bready = 1'b0;
    endtask

    task automatic m0_read(
        input logic [31:0] addr, input int rready_delay,
        output logic [31:0] data, output logic [1:0] resp
    );
        int wd; wd = 0;
        @(negedge clk_i);
        tb_m0_araddr = addr; tb_m0_arprot = 3'b000; tb_m0_arvalid = 1'b1; tb_m0_rready = 1'b0;
        while (1) begin
            @(posedge clk_i); wd++;
            if (wd > 500) begin total_fail++; m0_idle(); data = 32'hDEAD_DEAD; resp = 2'b11; return; end
            if (tb_m0_arvalid && m0_arready_o) break;
        end
        @(negedge clk_i); tb_m0_arvalid = 1'b0;
        repeat (rready_delay) @(posedge clk_i);
        @(negedge clk_i); tb_m0_rready = 1'b1;
        wd = 0;
        while (1) begin
            @(posedge clk_i); wd++;
            if (wd > 500) begin total_fail++; m0_idle(); data = 32'hDEAD_DEAD; resp = 2'b11; return; end
            if (m0_rvalid_o && tb_m0_rready) begin data = m0_rdata_o; resp = m0_rresp_o; break; end
        end
        @(negedge clk_i); tb_m0_rready = 1'b0;
    endtask

    // =========================================================================
    // Built-In RV32IM + Zicsr Assembler
    // =========================================================================
    logic [31:0] prog_buf [0:2047];
    int          pc_idx;
    logic [31:0] cur_base_addr;

    localparam logic [31:0] INSN_NOP   = 32'h0000_0013;
    localparam logic [31:0] INSN_ECALL = 32'h0000_0073;
    localparam logic [31:0] INSN_MRET  = 32'h3020_0073;

    function automatic logic [31:0] rv_r(input logic [6:0] f7, input logic [4:0] rs2, rs1, input logic [2:0] f3, input logic [4:0] rd, input logic [6:0] op);
        return {f7, rs2, rs1, f3, rd, op};
    endfunction
    function automatic logic [31:0] rv_i(input int imm, input logic [4:0] rs1, input logic [2:0] f3, input logic [4:0] rd, input logic [6:0] op);
        return {imm[11:0], rs1, f3, rd, op};
    endfunction
    function automatic logic [31:0] rv_s(input int imm, input logic [4:0] rs2, rs1, input logic [2:0] f3);
        return {imm[11:5], rs2, rs1, f3, imm[4:0], 7'b0100011};
    endfunction
    function automatic logic [31:0] rv_b(input int imm, input logic [4:0] rs2, rs1, input logic [2:0] f3);
        return {imm[12], imm[10:5], rs2, rs1, f3, imm[4:1], imm[11], 7'b1100011};
    endfunction
    function automatic logic [31:0] rv_u(input logic [19:0] imm20, input logic [4:0] rd, input logic [6:0] op);
        return {imm20, rd, op};
    endfunction
    function automatic logic [31:0] rv_j(input int imm, input logic [4:0] rd);
        return {imm[20], imm[10:1], imm[11], imm[19:12], rd, 7'b1101111};
    endfunction
    function automatic logic [31:0] rv_csr(input logic [11:0] csr, input logic [4:0] rs1_zimm, input logic [2:0] f3, input logic [4:0] rd);
        return {csr, rs1_zimm, f3, rd, 7'b1110011};
    endfunction

    function automatic logic [31:0] ADD   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SUB   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h20, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SLL   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b001, rd, 7'b0110011); endfunction
    function automatic logic [31:0] XOR_  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b100, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SRL   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
    function automatic logic [31:0] SRA   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h20, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
    function automatic logic [31:0] OR_   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h00, rs2, rs1, 3'b110, rd, 7'b0110011); endfunction
    function automatic logic [31:0] MUL   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b000, rd, 7'b0110011); endfunction
    function automatic logic [31:0] MULH  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b001, rd, 7'b0110011); endfunction
    function automatic logic [31:0] MULHSU(input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b010, rd, 7'b0110011); endfunction
    function automatic logic [31:0] MULHU (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b011, rd, 7'b0110011); endfunction
    function automatic logic [31:0] DIV   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b100, rd, 7'b0110011); endfunction
    function automatic logic [31:0] DIVU  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b101, rd, 7'b0110011); endfunction
    function automatic logic [31:0] REM   (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b110, rd, 7'b0110011); endfunction
    function automatic logic [31:0] REMU  (input logic [4:0] rd, rs1, rs2); return rv_r(7'h01, rs2, rs1, 3'b111, rd, 7'b0110011); endfunction
    function automatic logic [31:0] ADDI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b0010011); endfunction
    function automatic logic [31:0] ANDI  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b111, rd, 7'b0010011); endfunction
    function automatic logic [31:0] LB    (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b0000011); endfunction
    function automatic logic [31:0] LH    (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b001, rd, 7'b0000011); endfunction
    function automatic logic [31:0] LW    (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b010, rd, 7'b0000011); endfunction
    function automatic logic [31:0] LBU   (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b100, rd, 7'b0000011); endfunction
    function automatic logic [31:0] LHU   (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b101, rd, 7'b0000011); endfunction
    function automatic logic [31:0] SB    (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b000); endfunction
    function automatic logic [31:0] SH    (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b001); endfunction
    function automatic logic [31:0] SW    (input logic [4:0] rs2, rs1, input int imm); return rv_s(imm, rs2, rs1, 3'b010); endfunction
    function automatic logic [31:0] LUI   (input logic [4:0] rd, input logic [19:0] imm20); return rv_u(imm20, rd, 7'b0110111); endfunction
    function automatic logic [31:0] JAL   (input logic [4:0] rd, input int imm); return rv_j(imm, rd); endfunction
    function automatic logic [31:0] JALR  (input logic [4:0] rd, rs1, input int imm); return rv_i(imm, rs1, 3'b000, rd, 7'b1100111); endfunction
    function automatic logic [31:0] CSRRW (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b001, rd); endfunction
    function automatic logic [31:0] CSRRS (input logic [4:0] rd, input logic [11:0] c, input logic [4:0] rs1); return rv_csr(c, rs1, 3'b010, rd); endfunction
    function automatic logic [31:0] CSRRSI(input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b110, rd); endfunction
    function automatic logic [31:0] CSRRCI(input logic [4:0] rd, input logic [11:0] c, input logic [4:0] zi);  return rv_csr(c, zi,  3'b111, rd); endfunction

    task automatic prog_clear(input logic [31:0] base_addr);
        pc_idx        = 0;
        cur_base_addr = base_addr;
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

    task automatic emit_push(input logic [4:0] rs); emit(SW(rs, 5'd1, 0)); endtask

    task automatic emit_done(input logic [31:0] suite_id);
        emit_li(5'd31, suite_id);
        emit(SW(5'd31, 5'd1, 4));
        emit(JAL(5'd0, 0));
    endtask

    task automatic patch_b(input int b_idx, input int tgt, input logic [4:0] rs2, rs1, input logic [2:0] f3);
        prog_buf[b_idx] = rv_b((tgt - b_idx) * 4, rs2, rs1, f3);
    endtask

    task automatic patch_j(input int j_idx, input int tgt, input logic [4:0] rd);
        prog_buf[j_idx] = JAL(rd, (tgt - j_idx) * 4);
    endtask

    task automatic patch_li(input int hi_idx, input logic [4:0] rd, input logic [31:0] val);
        prog_buf[hi_idx]     = LUI (rd, val[31:12] + {19'd0, val[11]});
        prog_buf[hi_idx + 1] = ADDI(rd, rd, $signed({{20{val[11]}}, val[11:0]}));
    endtask

    function automatic logic [31:0] prog_pc(input int idx);
        return cur_base_addr + (idx * 4);
    endfunction

    // =========================================================================
    // Reset, Download via M0 & Run Helper
    // =========================================================================
    task automatic soc_reset();
        m0_chaos_en = 1'b0; s2_rand_wait_en = 1'b0; m0_idle(); check_cnt = 0;
        rst_ni = 1'b0; repeat (6) @(posedge clk_i);
        @(negedge clk_i); rst_ni = 1'b1; repeat (4) @(posedge clk_i);
    endtask

    task automatic download_and_run(
        input string suite_name, input logic [31:0] suite_id,
        input int max_cycles, input logic enable_chaos, input logic enable_rand_s2
    );
        logic [31:0] rdata; logic [1:0] resp; int waited;
        soc_reset();
        s2_rand_wait_en = enable_rand_s2;

        // Verify updated Boot ROM wrote boot-ready flag to 0x2000_F008
        repeat (40) @(posedge clk_i);
        m0_read(SRAM_BOOT_RDY, 0, rdata, resp);
        expect_eq({suite_name, " BootROM ready"}, rdata, 32'd1);

        // Clear GO, set dynamic entry PC, download program
        m0_write(SRAM_GO_ADDR,    32'd0,         4'hF, 0, 0, 0, resp);
        m0_write(SRAM_ENTRY_ADDR, cur_base_addr, 4'hF, 0, 0, 0, resp);
        for (int i = 0; i < pc_idx; i++) begin
            m0_write(cur_base_addr + (i * 4), prog_buf[i], 4'hF, 0, 0, 0, resp);
            if (resp !== AXI_OKAY) total_fail++;
        end

        // Trigger GO
        m0_write(SRAM_GO_ADDR, 32'hC0DE_0001, 4'hF, 0, 0, 0, resp);

        if (enable_chaos) begin @(negedge clk_i); m0_chaos_en = 1'b1; end

        waited = 0;
        while (!suite_done_flag && waited < max_cycles) begin @(posedge clk_i); waited++; end

        if (enable_chaos) begin
            @(negedge clk_i); m0_chaos_en = 1'b0;
            while (!m0_chaos_idle) @(posedge clk_i);
        end

        if (!suite_done_flag) begin
            total_fail++;
            $display("[TIMEOUT] %s hung after %0d cycles (check_cnt=%0d)", suite_name, max_cycles, check_cnt);
        end else begin
            expect_eq({suite_name, " DONE"}, suite_done_val, suite_id);
            $display("  -> %s finished in %0d cycles (%0d checkpoints)", suite_name, waited, check_cnt);
        end
    endtask

    // =========================================================================
    // SUITE 1: AXI4-Lite All-16-Strobe & Address-Map Boundary Torture
    // =========================================================================
    task automatic run_suite_1();
        logic [31:0] rdata, exp; logic [1:0] resp;
        $display("\n=== SUITE 1: AXI4-Lite All-16-Strobe & Boundary Torture ===");
        soc_reset();

        // All 16 wstrb patterns with varying AW/W skews
        for (int s = 0; s < 16; s++) begin
            m0_write(SRAM_DATA, 32'hA5A5_A5A5, 4'hF, 0, 0, 0, resp);
            m0_write(SRAM_DATA, 32'h1234_5678, s[3:0], s[0] ? 3 : 0, s[1] ? 3 : 0, s[2] ? 2 : 0, resp);
            expect_resp("S1 strobe WR", resp, AXI_OKAY);
            exp = { s[3] ? 8'h12 : 8'hA5, s[2] ? 8'h34 : 8'hA5,
                    s[1] ? 8'h56 : 8'hA5, s[0] ? 8'h78 : 8'hA5 };
            m0_read(SRAM_DATA, (s & 3), rdata, resp);
            expect_eq("S1 strobe RD", rdata, exp);
        end

        // Exact address-map boundary edges
        m0_read (ROM_LAST_ADDR,  0, rdata, resp); expect_resp("S1 ROM last OKAY",     resp, AXI_OKAY);
        m0_read (32'h0000_1000,  0, rdata, resp); expect_resp("S1 ROM+4 DECERR",      resp, AXI_DECERR);
        m0_read (32'h1FFF_FFFC,  0, rdata, resp); expect_resp("S1 SRAM-4 DECERR",     resp, AXI_DECERR);
        m0_write(32'h2000_FFFC, 32'hDEAD_BEEF, 4'hF, 0, 4, 2, resp); expect_resp("S1 SRAM top OKAY", resp, AXI_OKAY);
        m0_read (32'h2001_0000,  0, rdata, resp); expect_resp("S1 SRAM+4 DECERR",     resp, AXI_DECERR);
        m0_read (32'h4000_3FFC,  0, rdata, resp); expect_resp("S1 S2 last OKAY",      resp, AXI_OKAY);
        m0_read (32'h4000_4000,  0, rdata, resp); expect_resp("S1 S2+4 DECERR",       resp, AXI_DECERR);
        m0_write(32'hFFFF_FFFC, 32'h1111_1111, 4'hF, 4, 0, 1, resp); expect_resp("S1 Top DECERR", resp, AXI_DECERR);
        m0_read (ROM_MAGIC0_ADDR, 0, rdata, resp); expect_eq("S1 ROM magic0", rdata, 32'hCAFE_BABE);
        m0_read (ROM_MAGIC1_ADDR, 0, rdata, resp); expect_eq("S1 ROM magic1", rdata, 32'h1234_5678);
    endtask

    // =========================================================================
    // SUITE 2: Dynamic Boot + All-31-Reg Aliasing + Shift Mask + Neg Offsets
    // =========================================================================
    task automatic run_suite_2();
        logic [31:0] reg_xor_golden;
        $display("\n=== SUITE 2: Dynamic Boot, 31-Reg Aliasing, Shift-Mask & Neg Offsets ===");
        prog_clear(SRAM_ALT_ENTRY); // Boot at 0x2000_4000 instead of 0x2000_0000!

        // Write unique pattern to all x2..x31, then XOR them all into x31 (x1 = MMIO_BASE)
        emit_li(5'd1, MMIO_BASE);
        reg_xor_golden = 32'd0;
        for (int r = 2; r <= 30; r++) begin
            logic [31:0] v;
            v = 32'h1100_0000 | (r << 16) | ({24'd0, 8'(~r[7:0])} << 8) | {24'd0, r[7:0]};
            emit_li(r[4:0], v);
            reg_xor_golden ^= v;
        end
        emit(ADDI(5'd31, 5'd0, 0));
        for (int r = 2; r <= 30; r++) emit(XOR_(5'd31, 5'd31, r[4:0]));
        emit_push(5'd31); // [0] = reg_xor_golden (proves zero register aliasing!)

        // x0 immutability across MUL, LW, JAL, CSRRS
        emit_li(5'd2, SRAM_DATA + 32'h100);
        emit_li(5'd3, 32'h1234_5678);
        emit(SW   (5'd3, 5'd2, 0));
        emit(MUL  (5'd0, 5'd3, 5'd3));
        emit(LW   (5'd0, 5'd2, 0));
        emit(JAL  (5'd0, 4));
        emit(CSRRS(5'd0, CSR_MSTATUS, 5'd0));
        emit_push (5'd0); // [1] = 0

        // Shift-amount upper-27-bit masking: shamt = 0xFFFF_FFE4 -> must shift by 4!
        emit_li(5'd4, 32'h8000_0001);
        emit_li(5'd5, 32'hFFFF_FFE4); // lower 5 bits = 4
        emit(SLL(5'd6, 5'd4, 5'd5)); emit_push(5'd6); // [2] = 0x0000_0010
        emit(SRL(5'd6, 5'd4, 5'd5)); emit_push(5'd6); // [3] = 0x0800_0000
        emit(SRA(5'd6, 5'd4, 5'd5)); emit_push(5'd6); // [4] = 0xF800_0000

        // Negative offsets on SW/SB/SH/LW/LB/LH/LBU/LHU
        emit_li(5'd7, 32'h89AB_CDEF);
        emit(SW (5'd7, 5'd2, -4));
        emit(LB (5'd8, 5'd2, -4)); emit_push(5'd8); // [5] = 0xFFFF_FFEF
        emit(LBU(5'd8, 5'd2, -1)); emit_push(5'd8); // [6] = 0x0000_0089
        emit(LH (5'd8, 5'd2, -2)); emit_push(5'd8); // [7] = 0xFFFF_89AB
        emit(LHU(5'd8, 5'd2, -4)); emit_push(5'd8); // [8] = 0x0000_CDEF
        emit(ADDI(5'd9, 5'd0, 32'h33));
        emit(SB (5'd9, 5'd2, -3));
        emit(LW (5'd8, 5'd2, -4)); emit_push(5'd8); // [9] = 0x89AB_33EF

        emit_done(32'd2);
        download_and_run("Suite 2 (ISA/Regfile)", 32'd2, 5000, 1'b0, 1'b0);

        expect_eq("S2[0] 31-reg no alias",  check_log[0], reg_xor_golden);
        expect_eq("S2[1] x0 immutable",     check_log[1], 32'h0000_0000);
        expect_eq("S2[2] SLL mask[4:0]",    check_log[2], 32'h0000_0010);
        expect_eq("S2[3] SRL mask[4:0]",    check_log[3], 32'h0800_0000);
        expect_eq("S2[4] SRA mask[4:0]",    check_log[4], 32'hF800_0000);
        expect_eq("S2[5] LB neg offset",    check_log[5], 32'hFFFF_FFEF);
        expect_eq("S2[6] LBU neg offset",   check_log[6], 32'h0000_0089);
        expect_eq("S2[7] LH neg offset",    check_log[7], 32'hFFFF_89AB);
        expect_eq("S2[8] LHU neg offset",   check_log[8], 32'h0000_CDEF);
        expect_eq("S2[9] SB/LW neg offset", check_log[9], 32'h89AB_33EF);
    endtask

    // =========================================================================
    // SUITE 3: RV32M Every Pipeline Hazard Pair (LW->MUL, MUL->SW/JALR/BEQ/CSR)
    // =========================================================================
    task automatic run_suite_3();
        int b_div, p_tgt, j_over, tgt_idx;
        $display("\n=== SUITE 3: RV32M Extreme Hazard Matrix ===");
        prog_clear(SRAM_BASE);
        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA);

        // 0: LW -> MUL -> SW -> LW (zero NOPs)
        emit_li(5'd3, 32'd123);
        emit_li(5'd4, 32'd456);
        emit(SW (5'd3, 5'd2, 0));
        emit(LW (5'd5, 5'd2, 0));
        emit(MUL(5'd6, 5'd5, 5'd4)); // LW -> MUL
        emit(SW (5'd6, 5'd2, 4));    // MUL -> SW
        emit(LW (5'd7, 5'd2, 4));
        emit_push(5'd7); // [0] = 56088 (0xDB18)

        // 1: DIV -> BEQ (zero NOPs)
        emit_li(5'd8, 32'd999);
        emit_li(5'd9, 32'd9);
        emit_li(5'd10, 32'd111);
        emit(DIV(5'd11, 5'd8, 5'd9)); // 111
        b_div = pc_idx; emit(INSN_NOP); // BEQ x11, x10, taken
        emit_li(5'd11, 32'hBAD0_0001);
        patch_b(b_div, pc_idx, 5'd10, 5'd11, 3'b000);
        emit_push(5'd11); // [1] = 111 (0x6F)

        // 2: DIV -> CSRRW (zero NOPs)
        emit_li(5'd12, 32'h4000_2468);
        emit_li(5'd13, 32'd2);
        emit(DIV  (5'd14, 5'd12, 5'd13)); // 0x2000_1234
        emit(CSRRW(5'd0,  CSR_MEPC, 5'd14));
        emit(CSRRS(5'd15, CSR_MEPC, 5'd0));
        emit_push(5'd15); // [2] = 0x2000_1234

        // 3: MUL -> JALR (zero NOPs: compute target address via MUL*1 then JALR!)
        p_tgt = pc_idx; emit(INSN_NOP); emit(INSN_NOP);
        emit(ADDI(5'd17, 5'd0, 1));
        emit(MUL (5'd18, 5'd16, 5'd17));
        emit(JALR(5'd19, 5'd18, 0));     // Immediately after MUL!
        emit_push(5'd20); // [3] = 0x3333_7777
        j_over = pc_idx; emit(INSN_NOP);

        tgt_idx = pc_idx;
        emit_li(5'd20, 32'h3333_7777);
        emit(JALR(5'd0, 5'd19, 0));
        patch_j(j_over, pc_idx, 5'd0);
        patch_li(p_tgt, 5'd16, prog_pc(tgt_idx));

        // 4: MULH / MULHSU / MULHU with 0x8000_0000 x 0x8000_0000
        emit_li(5'd21, 32'h8000_0000);
        emit(MULH  (5'd22, 5'd21, 5'd21)); emit_push(5'd22); // [4] = 0x4000_0000
        emit(MULHSU(5'd22, 5'd21, 5'd21)); emit_push(5'd22); // [5] = 0xC000_0000
        emit(MULHU (5'd22, 5'd21, 5'd21)); emit_push(5'd22); // [6] = 0x4000_0000

        emit_done(32'd3);
        download_and_run("Suite 3 (MDU Hazards)", 32'd3, 6000, 1'b0, 1'b0);

        expect_eq("S3[0] LW->MUL->SW",       check_log[0], 32'd56088);
        expect_eq("S3[1] DIV->BEQ",          check_log[1], 32'd111);
        expect_eq("S3[2] DIV->CSRRW",        check_log[2], 32'h2000_1234);
        expect_eq("S3[3] MUL->JALR",         check_log[3], 32'h3333_7777);
        expect_eq("S3[4] MULH INT_MIN^2",    check_log[4], 32'h4000_0000);
        expect_eq("S3[5] MULHSU INT_MIN^2",  check_log[5], 32'hC000_0000);
        expect_eq("S3[6] MULHU INT_MIN^2",   check_log[6], 32'h4000_0000);
    endtask

    // =========================================================================
    // SUITE 4: Silicon-Killer Trap & Pipeline Collision Suite
    // =========================================================================
    task automatic run_suite_4();
        int p_mtvec, handler_idx, b_is_irq, j_done_h;
        int b_wrong_tgt, j_over_wrong;
        $display("\n=== SUITE 4: Silicon-Killer Trap & Pipeline Collisions ===");
        prog_clear(SRAM_BASE);
        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_CANARY);

        p_mtvec = pc_idx; emit(INSN_NOP); emit(INSN_NOP);
        emit(CSRRW(5'd0, CSR_MTVEC, 5'd3));
        emit(ADDI (5'd20, 5'd0, 4)); // skip = 4

        // 4A: WB ECALL vs younger MEM faulting LW to S2 SLVERR (0x4000_000C)
        //     flush_pending MUST block dmem_re so s2_slverr_rd_cnt stays 0!
        emit(ADDI(5'd20, 5'd0, 8)); // skip ECALL + LW
        emit(INSN_ECALL);           // [0] = 11
        emit(LW(5'd21, 5'd1, 12));  // MUST NOT hit S2!
        emit(LW(5'd22, 5'd1, 28));  // Read MMIO_S2_RD_CNT (0x4000_001C)
        emit_push(5'd22);           // [1] = 0!

        // 4B: WB ECALL vs younger EX taken BEQ (older ECALL MUST win!)
        emit(ADDI(5'd20, 5'd0, 8));
        emit_li(5'd23, 32'h1111_2222);
        emit(INSN_ECALL);             // [2] = 11
        b_wrong_tgt = pc_idx; emit(INSN_NOP); // BEQ x0, x0, corrupt_x23 (MUST be flushed!)
        j_over_wrong = pc_idx; emit(INSN_NOP);
        patch_b(b_wrong_tgt, pc_idx, 5'd0, 5'd0, 3'b000);
        emit_li(5'd23, 32'hBAD0_BAD0);
        patch_j(j_over_wrong, pc_idx, 5'd0);
        emit_push(5'd23);             // [3] = 0x1111_2222

        // 4C: Simultaneous Sync ECALL vs Async MEI (Sync ECALL=11 MUST win first!)
        emit(ADDI(5'd20, 5'd0, 4));
        emit_li(5'd4, 32'h0000_0800); // MEIE = 1
        emit(CSRRW (5'd0, CSR_MIE, 5'd4));
        emit(ADDI  (5'd5, 5'd0, 4));  // assert ext_irq while MIE=0
        emit(SW    (5'd5, 5'd1, 16));
        repeat (4) emit(INSN_NOP);
        // Enable MIE=1 right before ECALL -> on ECALL in WB, both ECALL & ext_irq are active!
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));
        emit(INSN_ECALL);             // [4] = 11 (Sync wins!), then after MRET -> [5] = 0x8000_000B!
        repeat (6) emit(INSN_NOP);

        // 4D: MRET with MPIE=0 must leave MIE=0 and set MPIE=1 (0x1880)
        emit(CSRRCI(5'd0, CSR_MSTATUS, 5'd8)); // MIE = 0
        emit(INSN_ECALL); // Traps with MIE=0 -> MPIE<=0 -> MRET restores MIE<=0, MPIE<=1! ([6]=11)
        emit(CSRRS(5'd6, CSR_MSTATUS, 5'd0));
        emit_push(5'd6);  // [7] = 0x1880

        emit_done(32'd4);

        // Trap Handler
        handler_idx = pc_idx;
        emit(CSRRS(5'd28, CSR_MCAUSE, 5'd0));
        emit(SW   (5'd28, 5'd1, 0)); // push mcause
        emit(ADDI (5'd29, 5'd0, 0));
        b_is_irq = pc_idx; emit(INSN_NOP); // blt x28, x0, irq_path
        // Sync path: mepc += x20
        emit(CSRRS(5'd30, CSR_MEPC, 5'd0));
        emit(ADD  (5'd30, 5'd30, 5'd20));
        emit(CSRRW(5'd0,  CSR_MEPC, 5'd30));
        j_done_h = pc_idx; emit(INSN_NOP);
        // IRQ path: clear all IRQs, keep mepc
        patch_b(b_is_irq, pc_idx, 5'd29, 5'd28, 3'b100); // blt x28, x0
        emit(SW(5'd0, 5'd1, 16));
        patch_j(j_done_h, pc_idx, 5'd0);
        emit(INSN_MRET);

        patch_li(p_mtvec, 5'd3, prog_pc(handler_idx));
        download_and_run("Suite 4 (Trap Collisions)", 32'd4, 6000, 1'b0, 1'b0);

        expect_eq("S4[0] ECALL before LW",      check_log[0], 32'd11);
        expect_eq("S4[1] flush_pending LW=0",   check_log[1], 32'd0);
        expect_eq("S4[2] ECALL before BEQ",     check_log[2], 32'd11);
        expect_eq("S4[3] Younger BEQ killed",   check_log[3], 32'h1111_2222);
        expect_eq("S4[4] Sync beats Async IRQ", check_log[4], 32'd11);
        expect_eq("S4[5] Async MEI after MRET", check_log[5], 32'h8000_000B);
        expect_eq("S4[6] ECALL w/ MIE=0",       check_log[6], 32'd11);
        expect_eq("S4[7] MRET MPIE=0->0x1880",  check_log[7], 32'h0000_1880);
    endtask

    // =========================================================================
    // SUITE 5: Rapid-Fire Async IRQ Storm (Prime Delays 2,3,5,7,11,13)
    // =========================================================================
    task automatic run_suite_5();
        int p_mtvec, handler_idx;
        int delays[6] = '{2, 3, 5, 7, 11, 13};
        logic [31:0] golden_acc;
        $display("\n=== SUITE 5: Rapid-Fire Async IRQ Storm ===");

        golden_acc = 32'd0;
        for (int k = 0; k < 6; k++) golden_acc += (((k + 10) * 29) / 3) + (k + 1);

        prog_clear(SRAM_BASE);
        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA);

        p_mtvec = pc_idx; emit(INSN_NOP); emit(INSN_NOP);
        emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
        emit_li(5'd4, 32'h0000_0888);
        emit(CSRRW (5'd0, CSR_MIE, 5'd4));
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));

        emit(ADDI(5'd10, 5'd0, 0));  // acc
        emit(ADDI(5'd11, 5'd0, 29));
        emit(ADDI(5'd12, 5'd0, 3));
        emit(ADDI(5'd26, 5'd0, 0));  // irq_cnt

        for (int k = 0; k < 6; k++) begin
            logic [31:0] irq_cmd;
            irq_cmd = (delays[k] << 8) | (1 << (k % 3)); // rotate sw/timer/ext
            emit_li(5'd13, irq_cmd);
            emit(SW (5'd13, 5'd1, 16));
            emit(ADDI(5'd14, 5'd0, k + 10));
            emit(MUL (5'd15, 5'd14, 5'd11));
            emit(DIV (5'd16, 5'd15, 5'd12));
            emit(SW  (5'd16, 5'd2, 0));
            emit(LW  (5'd17, 5'd2, 0));
            emit(ADD (5'd10, 5'd10, 5'd17));
            emit(ADDI(5'd10, 5'd10, k + 1));
            repeat (8) emit(INSN_NOP);
        end

        emit_push(5'd10); // [0] = golden_acc
        emit_push(5'd26); // [1] = 6
        emit_done(32'd5);

        handler_idx = pc_idx;
        emit(SW  (5'd0,  5'd1, 16));
        emit(ADDI(5'd26, 5'd26, 1));
        emit(INSN_MRET);

        patch_li(p_mtvec, 5'd3, prog_pc(handler_idx));
        download_and_run("Suite 5 (IRQ Storm)", 32'd5, 10000, 1'b0, 1'b0);

        expect_eq("S5[0] IRQ storm checksum", check_log[0], golden_acc);
        expect_eq("S5[1] IRQ storm count=6",  check_log[1], 32'd6);
    endtask

    // =========================================================================
    // SUITE 6: Full-SoC Armageddon (128-Iter MDU/Byte-SRAM/S2 + M0 Chaos + IRQs)
    // =========================================================================
    task automatic run_suite_6();
        int p_mtvec, handler_idx, loop_top, b_no_irq, b_loop;
        logic [31:0] g_acc, g_x, g_t, g_r;
        $display("\n=== SUITE 6: Full-SoC Armageddon (128-Iter + M0 Chaos + 0-7 Cyc S2 + IRQs) ===");

        g_acc = 32'hCAFE_1234;
        for (int i = 1; i <= 128; i++) begin
            g_x   = (g_acc * 32'd19) ^ {24'd0, i[7:0]};
            g_t   = g_x / 32'd11;
            g_r   = g_x % 32'd11;
            g_acc = (g_acc ^ g_t) + g_r + (g_x & 32'hFF) + 32'd5;
        end

        prog_clear(SRAM_BASE);
        emit_li(5'd1, MMIO_BASE);
        emit_li(5'd2, SRAM_DATA + 32'h800);

        p_mtvec = pc_idx; emit(INSN_NOP); emit(INSN_NOP);
        emit(CSRRW (5'd0, CSR_MTVEC, 5'd3));
        emit_li(5'd4, 32'h0000_0088); // MSIE + MTIE
        emit(CSRRW (5'd0, CSR_MIE, 5'd4));
        emit(CSRRSI(5'd0, CSR_MSTATUS, 5'd8));

        emit_li(5'd10, 32'hCAFE_1234); // acc
        emit(ADDI(5'd11, 5'd0, 1));    // i = 1
        emit(ADDI(5'd12, 5'd0, 129));  // limit = 129
        emit(ADDI(5'd13, 5'd0, 19));
        emit(ADDI(5'd14, 5'd0, 11));
        emit(ADDI(5'd26, 5'd0, 0));    // irq_cnt

        loop_top = pc_idx;
        emit(ANDI(5'd15, 5'd11, 15));
        b_no_irq = pc_idx; emit(INSN_NOP);
        emit_li(5'd16, (9 << 8) | 1);  // sw_irq every 16th iteration (8 total)
        emit(SW(5'd16, 5'd1, 16));
        patch_b(b_no_irq, pc_idx, 5'd0, 5'd15, 3'b001);

        emit(MUL (5'd17, 5'd10, 5'd13));
        emit(XOR_(5'd17, 5'd17, 5'd11));       // x
        emit(DIVU(5'd18, 5'd17, 5'd14));       // t
        emit(REMU(5'd19, 5'd17, 5'd14));       // r
        emit(SW  (5'd18, 5'd2, 0));
        emit(SB  (5'd17, 5'd2, 4));            // byte store + load under M0 contention!
        emit(SW  (5'd19, 5'd1, 8));            // S2 scratch under 0-7 cycle stalls
        emit(LW  (5'd20, 5'd2, 0));
        emit(LBU (5'd21, 5'd2, 4));
        emit(LW  (5'd22, 5'd1, 8));
        emit(XOR_(5'd10, 5'd10, 5'd20));
        emit(ADD (5'd10, 5'd10, 5'd22));
        emit(ADD (5'd10, 5'd10, 5'd21));
        emit(ADDI(5'd10, 5'd10, 5));
        emit(ADDI(5'd11, 5'd11, 1));
        b_loop = pc_idx; emit(INSN_NOP);
        patch_b(b_loop, loop_top, 5'd12, 5'd11, 3'b001);

        repeat (20) emit(INSN_NOP);
        emit_push(5'd10); // [0] = g_acc
        emit_push(5'd26); // [1] = 8
        emit_done(32'd6);

        handler_idx = pc_idx;
        emit(SW  (5'd0,  5'd1, 16));
        emit(ADDI(5'd26, 5'd26, 1));
        emit(INSN_MRET);

        patch_li(p_mtvec, 5'd3, prog_pc(handler_idx));
        download_and_run("Suite 6 (Armageddon)", 32'd6, 90000, 1'b1, 1'b1);

        expect_eq("S6[0] Armageddon checksum", check_log[0], g_acc);
        expect_eq("S6[1] Armageddon IRQs=8",   check_log[1], 32'd8);
        expect_eq("S6 M0 chaos errors=0",      m0_chaos_errs, 32'd0);
        if (m0_chaos_txns < 500) total_fail++;
        else begin
            total_pass++;
            $display("  -> M0 chaos completed %0d concurrent AXI txns with 0 errors", m0_chaos_txns);
        end
    endtask

    // =========================================================================
    // SUITE 7: Bare-Metal Compiled C Firmware (firmware.hex)
    // =========================================================================
    task automatic run_suite_7();
        int    fd;
        string line;
        $display("\n=== SUITE 7: Bare-Metal C Firmware (GCC rv32im_zicsr) ===");

        prog_clear(SRAM_BASE);
        for (int i = 0; i < 2048; i++) prog_buf[i] = 32'd0;

        // Count words in firmware.hex so any compiled binary size works automatically
        fd = $fopen("firmware.hex", "r");
        if (fd == 0) begin
            $display("[FAIL] Could not open firmware.hex");
            total_fail++;
            return;
        end
        while (!$feof(fd)) begin
            if ($fgets(line, fd) > 0) pc_idx++;
        end
        $fclose(fd);

        $readmemh("firmware.hex", prog_buf);
        $display("  -> Loaded %0d words from firmware.hex", pc_idx);

        download_and_run("Suite 7 (C Extreme + Chaos)", 32'h0000_C0DE, 150000, 1'b1, 1'b1);

        expect_eq("S7[0] C 64-bit MUL/MULHU",  check_log[0], 32'hB200_000F);
        expect_eq("S7[1] C packed struct",     check_log[1], 32'h0000_BEBC);
        expect_eq("S7[2] C fn ptrs (JALR)",    check_log[2], 32'h0000_005B);
        expect_eq("S7[3] C IEEE CRC32",        check_log[3], 32'hCBF4_3926);
        expect_eq("S7[4] C 3x3 MatMul",        check_log[4], 32'h00BD_0019);
        expect_eq("S7[5] C QuickSort",         check_log[5], 32'h0000_040A);
        expect_eq("S7[6] C RV32M edges",       check_log[6], 32'h7FFF_CFC3);
        expect_eq("S7[7] C Sync Trap Handler", check_log[7], 32'h0004_08A4);
        expect_eq("S7[8] C Async IRQ Handler", check_log[8], 32'h0888_015F);
        expect_eq("S7[9] C BootROM XOR",       check_log[9], 32'hD8CA_ECC6);
    endtask

    // =========================================================================
    // Main Sequencer
    // =========================================================================
    initial begin
        $dumpfile("tb_rv32_soc_extreme.vcd");
        $dumpvars(0, tb_rv32_soc_extreme);
        m0_chaos_en = 1'b0; s2_rand_wait_en = 1'b0; m0_idle();

        run_suite_1();
        run_suite_2();
        run_suite_3();
        run_suite_4();
        run_suite_5();
        run_suite_6();
        run_suite_7();

        expect_eq("Global AXI4-Lite Protocol Violations", proto_err, 32'd0);

        $display("\n============================================================");
        $display("  RV32IM SoC EXTREME TORTURE SUMMARY");
        $display("  PASSED : %0d", total_pass);
        $display("  FAILED : %0d", total_fail);
        $display("  PROTO  : %0d violations", proto_err);
        $display("============================================================\n");

        if (total_fail == 0 && proto_err == 0)
            $display(">>> ALL EXTREME TORTURE SUITES PASSED! <<<");
        else
            $display(">>> FAILURES DETECTED — INSPECT tb_rv32_soc_extreme.vcd <<<");
        $finish;
    end

endmodule

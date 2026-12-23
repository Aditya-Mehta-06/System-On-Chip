module sram
import slave_pkg::*;
(
    sram_inf.sram_mp bus
);

`ifdef SYNTHESIS
  localparam int MEM_WORDS = 64;     // 256 B for standard-cell flow
`else
  localparam int MEM_WORDS = 16384;  // 64 KB for simulation
`endif

    localparam int ADDR_W = $clog2(MEM_WORDS);

    /* verilator lint_off UNUSEDSIGNAL */
    logic unused_ok;
    assign unused_ok = &{1'b0, bus.in.s1_arprot_i, bus.in.s1_awprot_i};
    /* verilator lint_on UNUSEDSIGNAL */

    logic [DATA_W-1:0] sram_reg [MEM_WORDS-1]; // SRAM FF

    logic rvalid_reg, rvalid_next;
    logic ar_handshake, r_handshake;
    logic [DATA_W-1:0] temp_rdata, temp_rdata_next;
    logic [ADDR_W-1:0] temp_addr;

    logic aw_seen, w_seen;
    logic bvalid_reg;
    logic [ADDR_W-1:0] aw_addr_reg;
    logic [ADDR_W-1:0] eff_waddr;
    logic [DATA_W-1:0] w_data_reg, eff_wdata;
    logic [WSTRB_W-1:0] w_strb_reg, eff_wstrb;
    logic do_write;
    logic aw_handshake, w_handshake, b_handshake;

    assign bus.out.s1_arready_o = ~rvalid_reg;
    assign bus.out.s1_rvalid_o = rvalid_reg;
    assign bus.out.s1_rdata_o = temp_rdata;
    assign bus.out.s1_rresp_o = '0;


    assign bus.out.s1_awready_o = (~aw_seen & ~bvalid_reg);
    assign bus.out.s1_wready_o = (~w_seen & ~bvalid_reg);
    assign bus.out.s1_bvalid_o = bvalid_reg;
    assign bus.out.s1_bresp_o = '0;




    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            rvalid_reg <= 1'b0;
            temp_rdata <= 0;
        end

        else
        begin
            rvalid_reg <= rvalid_next;
            temp_rdata <= temp_rdata_next;
        end
    end

    always_comb
    begin
        temp_addr = bus.in.s1_araddr_i[15:2];

        rvalid_next = rvalid_reg;
        temp_rdata_next = temp_rdata;

        ar_handshake = bus.out.s1_arready_o & bus.in.s1_arvalid_i;

        r_handshake = bus.out.s1_rvalid_o & bus.in.s1_rready_i;

        if(ar_handshake)
        begin
            rvalid_next = 1'b1;
            temp_rdata_next = sram_reg[temp_addr];
        end

        else if (r_handshake)
        begin
            rvalid_next = 1'b0;
        end

    end



    always_ff @(posedge bus.clk_i)
    begin

        if(!bus.rst_ni)
        begin
            aw_seen <= 1'b0;
            w_seen <= 1'b0;
            bvalid_reg <= 1'b0;
            w_data_reg <= '0;
            aw_addr_reg <= '0;
            w_strb_reg <= '0;
        end

        else if(do_write)
        begin

            bvalid_reg <= 1'b1;
            aw_seen <= 1'b0;
            w_seen <= 1'b0;

            if(eff_wstrb[0] == 1'b1)
            begin
                sram_reg[eff_waddr][7:0] <= eff_wdata[7:0];
            end

            if(eff_wstrb[1] == 1'b1)
            begin
                sram_reg[eff_waddr][15:8] <= eff_wdata[15:8];
            end

            if(eff_wstrb[2] == 1'b1)
            begin
                sram_reg[eff_waddr][23:16] <= eff_wdata[23:16];
            end

            if(eff_wstrb[3] == 1'b1)
            begin
                sram_reg[eff_waddr][31:24] <= eff_wdata[31:24];
            end

        end

        else
        begin

            if((aw_handshake & ~w_seen))
            begin
                aw_addr_reg <= bus.in.s1_awaddr_i[15:2];
                aw_seen <= 1'b1;
            end

            else if((w_handshake & ~aw_seen))
            begin
                w_data_reg <= bus.in.s1_wdata_i;
                w_strb_reg <= bus.in.s1_wstrb_i;
                w_seen <= 1'b1;
            end

            else if(b_handshake)
            begin
                bvalid_reg <= 1'b0;
            end
        end

    end


    always_comb
    begin

        aw_handshake = bus.out.s1_awready_o & bus.in.s1_awvalid_i;

        w_handshake = bus.out.s1_wready_o & bus.in.s1_wvalid_i;

        b_handshake = bus.out.s1_bvalid_o & bus.in.s1_bready_i;

        eff_waddr = aw_seen ? aw_addr_reg : bus.in.s1_awaddr_i[15:2];

        eff_wdata = w_seen  ? w_data_reg  : bus.in.s1_wdata_i;

        eff_wstrb = w_seen  ? w_strb_reg  : bus.in.s1_wstrb_i;

        do_write  = (aw_handshake & w_handshake) | (aw_handshake & w_seen) | (w_handshake & aw_seen);

    end


endmodule

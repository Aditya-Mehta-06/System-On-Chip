module axi_error_slave
import axi_pkg::*;
(
    err_slave_axi_inf.err_slave_axi_mp bus
);

    localparam int RESP_W = 2;

    // READ
    logic r_valid_reg;
    logic [RESP_W-1:0] r_resp_reg;

    logic ar_handshake;
    logic r_handshake;
    logic r_valid_next;
    logic [RESP_W-1:0] r_resp_next;

    // WRITE
    logic aw_seen;
    logic w_seen;
    logic [RESP_W-1:0] b_resp_reg;

    logic aw_handshake;
    logic w_handshake;
    logic b_handshake;
    logic aw_seen_next;
    logic w_seen_next;
    logic [RESP_W-1:0] b_resp_next;


    // READ
    assign bus.out.arready_o = ~r_valid_reg;
    assign bus.out.rvalid_o = r_valid_reg;
    assign bus.out.rresp_o = r_resp_reg;
    assign bus.out.rdata_o = '0;

    //WRITE
    assign bus.out.awready_o = ~aw_seen;
    assign bus.out.wready_o = ~w_seen;
    assign bus.out.bvalid_o = (aw_seen & w_seen);
    assign bus.out.bresp_o = b_resp_reg;




    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            //READ
            r_valid_reg <= 1'b0;
            r_resp_reg <= '0;

            //WRITE
            aw_seen <= 1'b0;
            w_seen <= 1'b0;
            b_resp_reg <= '0;
        end

        else
        begin
            //READ
            r_valid_reg <= r_valid_next;
            r_resp_reg <= r_resp_next;

            //WRITE
            aw_seen <= aw_seen_next;
            w_seen <= w_seen_next;
            b_resp_reg <= b_resp_next;
        end
    end

    always_comb
    begin

        //READ
        ar_handshake = bus.in.arvalid_i & bus.out.arready_o;
        r_handshake = bus.out.rvalid_o & bus.in.rready_i;

        //WRITE
        aw_handshake = bus.in.awvalid_i & bus.out.awready_o;
        w_handshake = bus.in.wvalid_i & bus.out.wready_o;
        b_handshake = bus.out.bvalid_o & bus.in.bready_i;
        aw_seen_next = aw_seen;
        w_seen_next = w_seen;
        b_resp_next = b_resp_reg;


        //READ
        if (ar_handshake)
        begin
            r_valid_next = 1'b1;
            r_resp_next = bus.in.ar_err_code_i;
        end

        else if (r_handshake)
        begin
            r_valid_next = 1'b0;
            r_resp_next = '0;
        end

        else
        begin
            r_valid_next = r_valid_reg;
            r_resp_next = r_resp_reg;
        end


        //WRITE
        if (b_handshake)
        begin
            aw_seen_next = 1'b0;
            w_seen_next = 1'b0;
            b_resp_next = b_resp_reg;
        end

        else
        begin

            if (aw_handshake)
            begin
                aw_seen_next = 1'b1;
                b_resp_next = bus.in.aw_err_code_i;
            end

            if (w_handshake)
            begin
                w_seen_next = 1'b1;
            end

        end

    end


endmodule

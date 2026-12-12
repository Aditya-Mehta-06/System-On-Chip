module axi_error_slave
(
    err_slave_axi_inf.err_slave_axi_mp bus
);
    // READ
    logic r_valid_reg;
    logic [1:0] r_resp_reg;

    logic ar_handshake;
    logic r_handshake;
    logic r_valid_next;
    logic [1:0] r_resp_next;

    // WRITE
    logic aw_seen;
    logic w_seen;
    logic [1:0] b_resp_reg;

    logic aw_handshake;
    logic w_handshake;
    logic b_handshake;
    logic aw_seen_next;
    logic w_seen_next;
    logic [1:0] b_resp_next;

    // READ

    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            r_valid_reg <= 1'b0;
            r_resp_reg <= 2'b00;
        end

        else
        begin
            r_valid_reg <= r_valid_next;
            r_resp_reg <= r_resp_next;
        end
    end

    always_comb
    begin

        bus.out.arready_o = ~r_valid_reg;

        bus.out.rvalid_o = r_valid_reg;

        bus.out.rresp_o = r_resp_reg;

        bus.out.rdata_o = 32'd0;



        ar_handshake = bus.in.arvalid_i & bus.out.arready_o;

        r_handshake = bus.out.rvalid_o & bus.in.rready_i;



        if (ar_handshake)
        begin
            r_valid_next = 1'b1;
            r_resp_next = bus.in.ar_err_code_i;
        end

        else if (r_handshake)
        begin
            r_valid_next = 1'b0;
            r_resp_next = 2'b00;
        end

        else
        begin
            r_valid_next = r_valid_reg;
            r_resp_next = r_resp_reg;
        end

    end


    // WRITE

    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            aw_seen <= 1'b0;
            w_seen <= 1'b0;
            b_resp_reg <= 2'b00;
        end

        else
        begin
            aw_seen <= aw_seen_next;
            w_seen <= w_seen_next;
            b_resp_reg <= b_resp_next;
        end
    end

    always_comb
    begin

        bus.out.awready_o = ~aw_seen;

        bus.out.wready_o = ~w_seen;

        bus.out.bvalid_o = (aw_seen & w_seen);

        bus.out.bresp_o = b_resp_reg;

        aw_handshake = bus.in.awvalid_i & bus.out.awready_o;

        w_handshake = bus.in.wvalid_i & bus.out.wready_o;

        b_handshake = bus.out.bvalid_o & bus.in.bready_i;

        aw_seen_next = aw_seen;
        w_seen_next = w_seen;
        b_resp_next = b_resp_reg;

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

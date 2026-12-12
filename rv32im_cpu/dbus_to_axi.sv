module dbus_to_axi (
    input  logic        clk_i,
    input  logic        rst_ni,

    // CPU Data Bus side
    input  logic        dmem_re_i,
    input  logic        dmem_we_i,
    input  logic [31:0] dmem_addr_i,
    input  logic [31:0] dmem_wdata_i,
    input  logic [3:0]  dmem_wstrb_i,
    input  logic        ibus_stall_i,
    output logic [31:0] dmem_rdata_o,
    output logic        dbus_stall_o,
    output logic        dbus_err_o,

    // AXI4-Lite Read Channels
    output logic [31:0] araddr_o,
    output logic [2:0]  arprot_o,
    output logic        arvalid_o,
    input  logic        arready_i,
    input  logic [31:0] rdata_i,
    input  logic [1:0]  rresp_i,
    input  logic        rvalid_i,
    output logic        rready_o,

    // AXI4-Lite Write Channels
    output logic [31:0] awaddr_o,
    output logic [2:0]  awprot_o,
    output logic        awvalid_o,
    input  logic        awready_i,
    output logic [31:0] wdata_o,
    output logic [3:0]  wstrb_o,
    output logic        wvalid_o,
    input  logic        wready_i,
    input  logic [1:0]  bresp_i,
    input  logic        bvalid_i,
    output logic        bready_o
);

    typedef enum logic [2:0] { d_idle, d_ar, d_r, d_aw_w, d_b, d_done } state_dbus;

    state_dbus present_state, next_state;

    logic arvalid_reg, arvalid_next;
    logic rready_reg, rready_next;
    logic [31:0] araddr_reg, araddr_next;
    logic [31:0] rdata_reg, rdata_next;
    logic err_reg, err_next;
    logic [1:0] addr_lo, addr_lo_next;

    logic awvalid_reg, awvalid_next;
    logic wvalid_reg, wvalid_next;
    logic [31:0] awaddr_reg, awaddr_next;
    logic [31:0] wdata_reg, wdata_next;
    logic [3:0] wstrb_reg, wstrb_next;
    logic bready_reg, bready_next;


    always_ff @(posedge clk_i)
    begin

        if(!rst_ni)
        begin
            present_state <= d_idle;
            arvalid_reg <= 1'b0;
            rready_reg <= 1'b0;
            araddr_reg <= 32'b0;
            rdata_reg <= 32'b0;
            err_reg <= 1'b0;
            awvalid_reg <= 1'b0;
            wvalid_reg <= 1'b0;
            awaddr_reg <= 32'b0;
            wdata_reg <= 32'b0;
            wstrb_reg <= 4'd0;
            bready_reg <= 1'b0;
            addr_lo <= 2'b0;
        end

        else
        begin
            present_state <= next_state;
            arvalid_reg <= arvalid_next;
            rready_reg <= rready_next;
            araddr_reg <= araddr_next;
            rdata_reg <= rdata_next;
            err_reg <= err_next;
            awvalid_reg <= awvalid_next;
            wvalid_reg <= wvalid_next;
            awaddr_reg <= awaddr_next;
            wdata_reg <= wdata_next;
            wstrb_reg <= wstrb_next;
            bready_reg <= bready_next;
            addr_lo <= addr_lo_next;
        end
    end


    always_comb
    begin

        next_state = present_state;
        arvalid_next = arvalid_reg;
        rready_next = rready_reg;
        araddr_next = araddr_reg;
        rdata_next = rdata_reg;
        err_next = err_reg;
        addr_lo_next = addr_lo;

        dbus_err_o = 1'b0;
        dbus_stall_o = 1'b0;
        dmem_rdata_o = rdata_reg;

        araddr_o = araddr_reg;
        arprot_o = 3'b000;
        rready_o = rready_reg;
        arvalid_o = arvalid_reg;

        awvalid_next = awvalid_reg;
        wvalid_next = wvalid_reg;
        awaddr_next = awaddr_reg;
        wdata_next = wdata_reg;
        wstrb_next = wstrb_reg;
        bready_next = bready_reg;

        awaddr_o = awaddr_reg;
        awprot_o = 3'b000;
        wvalid_o = wvalid_reg;
        awvalid_o = awvalid_reg;
        wstrb_o = wstrb_reg;
        wdata_o = wdata_reg;
        bready_o = bready_reg;


        case (present_state)

            d_idle :
            begin
                if((dmem_re_i == 1'b1) && (dmem_we_i == 1'b1))
                begin
                    next_state = d_idle;
                    dbus_stall_o = 1'b0;
                end

                else if(dmem_re_i == 1'b1)
                begin
                    next_state = d_ar;
                    dbus_stall_o = 1'b1;
                    arvalid_next = 1'b1;
                    araddr_next = {dmem_addr_i[31:2], 2'b00};
                    addr_lo_next = dmem_addr_i[1:0];
                end

                else if (dmem_we_i == 1'b1)
                begin
                    next_state = d_aw_w;
                    dbus_stall_o = 1'b1;
                    awvalid_next = 1'b1;
                    wvalid_next = 1'b1;
                    awaddr_next = {dmem_addr_i[31:2], 2'b00};
                    wdata_next = dmem_wdata_i;
                    wstrb_next = dmem_wstrb_i;
                end
            end

            d_ar :
            begin
                dbus_stall_o = 1'b1;

                if(arready_i == 1'b1)
                begin
                    arvalid_next = 1'b0;
                    rready_next = 1'b1;
                    next_state = d_r;
                end

                else
                begin
                    next_state = d_ar;
                end
            end

            d_r :
            begin
                dbus_stall_o = 1'b1;

                if(rvalid_i == 1'b1)
                begin
                    rready_next = 1'b0;
                    rdata_next = (rdata_i >> {addr_lo, 3'd0});
                    err_next = (rresp_i != 2'b00);
                    next_state = d_done;
                end

                else
                begin
                    next_state = d_r;
                end
            end

            d_aw_w :
            begin
                dbus_stall_o = 1'b1;

                if((awready_i == 1'b1) && (awvalid_reg == 1'b1))
                begin
                    awvalid_next = 1'b0;
                end

                if((wready_i == 1'b1) && (wvalid_reg == 1'b1))
                begin
                    wvalid_next = 1'b0;
                end

                if (!awvalid_next && !wvalid_next)
                begin
                    next_state = d_b;
                    bready_next = 1'b1;
                end
            end

            d_b :
            begin
                dbus_stall_o = 1'b1;

                if(bvalid_i == 1'b1)
                begin
                    bready_next = 1'b0;
                    err_next = (bresp_i != 2'b00);
                    next_state = d_done;
                end
            end

            d_done :
            begin
                dbus_stall_o = 1'b0;
                dmem_rdata_o = rdata_reg;
                dbus_err_o = err_reg;

                if(ibus_stall_i == 1'b1)
                begin
                    next_state = d_done;
                end

                else
                begin
                    next_state = d_idle;
                end
            end

            default :
            begin
                next_state = d_idle;
                arvalid_next = 1'b0;
                rready_next = 1'b0;
                awvalid_next = 1'b0;
                wvalid_next = 1'b0;
                bready_next = 1'b0;
                err_next = 1'b0;
            end

        endcase
    end


endmodule

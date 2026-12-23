module dbus_to_axi
#(parameter int DATA_W = 32,
  parameter int RESP_W = 2,
  parameter int WSTRB_W = 4,
  parameter int PROT_W = 3)

(
    input  logic        clk_i,
    input  logic        rst_ni,

    // CPU Data Bus side
    input  logic        dmem_re_i,
    input  logic        dmem_we_i,
    input  logic [DATA_W-1:0] dmem_addr_i,
    input  logic [DATA_W-1:0] dmem_wdata_i,
    input  logic [WSTRB_W-1:0]  dmem_wstrb_i,
    input  logic        ibus_stall_i,
    output logic [DATA_W-1:0] dmem_rdata_o,
    output logic        dbus_stall_o,
    output logic        dbus_err_o,

    // AXI4-Lite Read Channels
    output logic [DATA_W-1:0] araddr_o,
    output logic [PROT_W-1:0]  arprot_o,
    output logic        arvalid_o,
    input  logic        arready_i,
    input  logic [DATA_W-1:0] rdata_i,
    input  logic [RESP_W-1:0]  rresp_i,
    input  logic        rvalid_i,
    output logic        rready_o,

    // AXI4-Lite Write Channels
    output logic [DATA_W-1:0] awaddr_o,
    output logic [PROT_W-1:0]  awprot_o,
    output logic        awvalid_o,
    input  logic        awready_i,
    output logic [DATA_W-1:0] wdata_o,
    output logic [WSTRB_W-1:0]  wstrb_o,
    output logic        wvalid_o,
    input  logic        wready_i,
    input  logic [RESP_W-1:0]  bresp_i,
    input  logic        bvalid_i,
    output logic        bready_o
);

    localparam int ADDR_LO = $clog2(WSTRB_W);

    typedef enum logic [2:0]{ D_IDLE = 3'b000,
                              D_AR = 3'b001,
                              D_R = 3'b010,
                              D_AW_W = 3'b011,
                              D_B = 3'b100,
                              D_DONE = 3'b101 } dbus_state_e;

    dbus_state_e present_state, next_state;

    logic arvalid_reg, arvalid_next;
    logic rready_reg, rready_next;
    logic [DATA_W-1:0] araddr_reg, araddr_next;
    logic [DATA_W-1:0] rdata_reg, rdata_next;
    logic err_reg, err_next;
    logic [ADDR_LO-1:0] addr_lo_reg, addr_lo_next;
    logic aw_hs, w_hs;

    logic awvalid_reg, awvalid_next;
    logic wvalid_reg, wvalid_next;
    logic [DATA_W-1:0] awaddr_reg, awaddr_next;
    logic [DATA_W-1:0] wdata_reg, wdata_next;
    logic [WSTRB_W-1:0] wstrb_reg, wstrb_next;
    logic bready_reg, bready_next;


    assign araddr_o = araddr_reg;
    assign arprot_o = '0;
    assign rready_o = rready_reg;
    assign arvalid_o = arvalid_reg;

    assign awaddr_o = awaddr_reg;
    assign awprot_o = '0;
    assign wvalid_o = wvalid_reg;
    assign awvalid_o = awvalid_reg;
    assign wstrb_o = wstrb_reg;
    assign wdata_o = wdata_reg;
    assign bready_o = bready_reg;

    assign dbus_err_o = (present_state == D_DONE) ? err_reg : 1'b0;
    assign dbus_stall_o = ((present_state == D_IDLE) && (dmem_re_i ^ dmem_we_i)) ||
                      (present_state == D_AR)   || (present_state == D_R) ||
                      (present_state == D_AW_W) || (present_state == D_B);
    assign dmem_rdata_o = rdata_reg;

    assign aw_hs = awready_i && awvalid_reg;
    assign w_hs = wready_i && wvalid_reg;




    always_ff @(posedge clk_i)
    begin

        if(!rst_ni)
        begin
            present_state <= D_IDLE;
            arvalid_reg <= '0;
            rready_reg <= '0;
            araddr_reg <= '0;
            rdata_reg <= '0;
            err_reg <= '0;
            awvalid_reg <= '0;
            wvalid_reg <= '0;
            awaddr_reg <= '0;
            wdata_reg <= '0;
            wstrb_reg <= '0;
            bready_reg <= '0;
            addr_lo_reg <= '0;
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
            addr_lo_reg <= addr_lo_next;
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
        addr_lo_next = addr_lo_reg;

        awvalid_next = awvalid_reg;
        wvalid_next = wvalid_reg;
        awaddr_next = awaddr_reg;
        wdata_next = wdata_reg;
        wstrb_next = wstrb_reg;
        bready_next = bready_reg;


        case (present_state)

            D_IDLE :
            begin
                if((dmem_re_i == 1'b1) && (dmem_we_i == 1'b1))
                begin
                    next_state = D_IDLE;
                end

                else if(dmem_re_i == 1'b1)
                begin
                    next_state = D_AR;
                    arvalid_next = 1'b1;
                    araddr_next = {dmem_addr_i[DATA_W-1:ADDR_LO], {ADDR_LO{1'b0}}};
                    addr_lo_next = dmem_addr_i[ADDR_LO-1:0];
                end

                else if (dmem_we_i == 1'b1)
                begin
                    next_state = D_AW_W;
                    awvalid_next = 1'b1;
                    wvalid_next = 1'b1;
                    awaddr_next = {dmem_addr_i[DATA_W-1:ADDR_LO], {ADDR_LO{1'b0}}};
                    wdata_next = dmem_wdata_i;
                    wstrb_next = dmem_wstrb_i;
                end
            end

            D_AR :
            begin
                if(arready_i == 1'b1)
                begin
                    arvalid_next = '0;
                    rready_next = 1'b1;
                    next_state = D_R;
                end
            end

            D_R :
            begin
                if(rvalid_i == 1'b1)
                begin
                    rready_next = '0;
                    rdata_next = (rdata_i >> {addr_lo_reg, 3'd0});
                    err_next = (rresp_i != '0);
                    next_state = D_DONE;
                end

            end

            D_AW_W :
            begin
                if(aw_hs)
                begin
                    awvalid_next = '0;
                end

                if(w_hs)
                begin
                    wvalid_next = '0;
                end

                if ((!awvalid_reg || aw_hs) && (!wvalid_reg || w_hs))
                begin
                    next_state = D_B;
                    bready_next = 1'b1;
                end
            end

            D_B :
            begin
                if(bvalid_i == 1'b1)
                begin
                    bready_next = '0;
                    err_next = (bresp_i != '0);
                    next_state = D_DONE;
                end
            end

            D_DONE :
            begin
                if(ibus_stall_i == 1'b1)
                begin
                    next_state = D_DONE;
                end

                else
                begin
                    next_state = D_IDLE;
                end
            end

            default :
            begin
                next_state = D_IDLE;
                arvalid_next = '0;
                rready_next = '0;
                awvalid_next = '0;
                wvalid_next = '0;
                bready_next = '0;
                err_next = '0;
            end

        endcase
    end


endmodule

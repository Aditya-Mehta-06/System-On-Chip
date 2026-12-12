module ibus_to_axi
(
    input  logic        clk_i,
    input  logic        rst_ni,

    // CPU Instruction Bus side
    input  logic [31:0] imem_addr_i,
    output logic [31:0] imem_rdata_o,
    input  logic        flush_i,
    input  logic        if_hold_i,     // dbus_stall || mdu_stall || if_id_stall
    output logic        ibus_stall_o,
    output logic        ibus_err_o,

    // AXI4-Lite Read Master side
    output logic [31:0] araddr_o,
    output logic [2:0]  arprot_o,
    output logic        arvalid_o,
    input  logic        arready_i,
    input  logic [31:0] rdata_i,
    input  logic [1:0]  rresp_i,
    input  logic        rvalid_i,
    output logic        rready_o
);

    typedef enum logic [1:0] { i_idle, i_ar, i_r, i_done } state_ibus;

    state_ibus present_state, next_state;

    logic arvalid_reg, arvalid_next;
    logic rready_reg, rready_next;
    logic [31:0] araddr_reg, araddr_next;
    logic [31:0] rdata_reg, rdata_next;
    logic err_reg, err_next;


    always_ff @(posedge clk_i)
    begin

        if(!rst_ni)
        begin
            present_state <= i_idle;
            arvalid_reg <= 1'b0;
            rready_reg <= 1'b0;
            araddr_reg <= 32'b0;
            rdata_reg <= 32'h0000_0013;
            err_reg <= 1'b0;
        end

        else
        begin
            present_state <= next_state;
            arvalid_reg <= arvalid_next;
            rready_reg <= rready_next;
            araddr_reg <= araddr_next;
            rdata_reg <= rdata_next;
            err_reg <= err_next;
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

        ibus_err_o = 1'b0;
        ibus_stall_o = 1'b0;
        imem_rdata_o = rdata_reg;

        araddr_o = araddr_reg;
        arprot_o = 3'b100;
        rready_o = rready_reg;
        arvalid_o = arvalid_reg;

        case (present_state)

            i_idle :
            begin
                if(flush_i == 1'b1)
                begin
                    next_state = i_idle;
                    ibus_stall_o = 1'b0;
                    arvalid_next = 1'b0;
                    imem_rdata_o = 32'h0000_0013;
                end

                else
                begin
                    next_state = i_ar;
                    ibus_stall_o = 1'b1;
                    arvalid_next = 1'b1;
                    araddr_next = {imem_addr_i[31:2], 2'b00};
                end
            end

            i_ar :
            begin
                ibus_stall_o = 1'b1;

                if(arready_i == 1'b1)
                begin
                    arvalid_next = 1'b0;
                    rready_next = 1'b1;
                    next_state = i_r;
                end

                else
                begin
                    next_state = i_ar;
                end
            end

            i_r :
            begin
                ibus_stall_o = 1'b1;

                if(rvalid_i == 1'b1)
                begin
                    rready_next = 1'b0;
                    rdata_next = rdata_i;
                    err_next = (rresp_i != 2'b00);
                    next_state = i_done;
                end

                else
                begin
                    next_state = i_r;
                end
            end

            i_done :
            begin
                ibus_stall_o = 1'b0;
                imem_rdata_o = rdata_reg;
                ibus_err_o = err_reg;

                if(if_hold_i == 1'b1)
                begin
                    next_state = i_done;
                end

                else
                begin
                    next_state = i_idle;
                end
            end

            default : next_state = i_idle;

        endcase
    end

endmodule

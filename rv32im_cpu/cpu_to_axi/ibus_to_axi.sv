module ibus_to_axi
#(parameter int DATA_W = 32,
  parameter int RESP_W = 2,
  parameter int PROT_W = 3)
(
    input  logic        clk_i,
    input  logic        rst_ni,

    // CPU Instruction Bus side
    input  logic [DATA_W-1:0] imem_addr_i,
    output logic [DATA_W-1:0] imem_rdata_o,
    input  logic        flush_i,
    input  logic        if_hold_i,     // dbus_stall || mdu_stall || if_id_stall
    output logic        ibus_stall_o,
    output logic        ibus_err_o,

    // AXI4-Lite Read Master side
    output logic [DATA_W-1:0] araddr_o,
    output logic [PROT_W-1:0]  arprot_o,
    output logic        arvalid_o,
    input  logic        arready_i,
    input  logic [DATA_W-1:0] rdata_i,
    input  logic [RESP_W-1:0]  rresp_i,
    input  logic        rvalid_i,
    output logic        rready_o
);


    typedef enum logic [1:0] { I_IDLE, I_AR, I_R, I_DONE } ibus_state_e;

    ibus_state_e present_state, next_state;

    logic arvalid_reg, arvalid_next;
    logic rready_reg, rready_next;
    logic [DATA_W-1:0] araddr_reg, araddr_next;
    logic [DATA_W-1:0] rdata_reg, rdata_next;
    logic err_reg, err_next;

    logic _unused_ok;
    assign _unused_ok = &{1'b0, imem_addr_i[1:0]};

    assign araddr_o = araddr_reg;
    assign arprot_o = 3'b100;
    assign rready_o = rready_reg;
    assign arvalid_o = arvalid_reg;

    assign ibus_err_o = (present_state == I_DONE) ? err_reg : 1'b0;
    assign ibus_stall_o = ((present_state == I_IDLE) && (flush_i == 1'b0)) || (present_state == I_AR) || (present_state == I_R);
    assign imem_rdata_o = ((present_state == I_IDLE) && flush_i)
                            ? DATA_W'(32'h0000_0013) : rdata_reg;


    always_ff @(posedge clk_i)
    begin

        if(!rst_ni)
        begin
            present_state <= I_IDLE;
            arvalid_reg <= 1'b0;
            rready_reg <= 1'b0;
            araddr_reg <= '0;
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


        case (present_state)

            I_IDLE :
            begin
                if(flush_i == 1'b1)
                begin
                    next_state = I_IDLE;
                    arvalid_next = 1'b0;
                end

                else
                begin
                    next_state = I_AR;
                    arvalid_next = 1'b1;
                    araddr_next = {imem_addr_i[31:2], 2'b00};
                end
            end

            I_AR :
            begin
                if(arready_i == 1'b1)
                begin
                    arvalid_next = 1'b0;
                    rready_next = 1'b1;
                    next_state = I_R;
                end
            end

            I_R :
            begin
                if(rvalid_i == 1'b1)
                begin
                    rready_next = 1'b0;
                    rdata_next = rdata_i;
                    err_next = (rresp_i != 2'b00);
                    next_state = I_DONE;
                end
            end

            I_DONE :
            begin
                if(if_hold_i == 1'b1)
                begin
                    next_state = I_DONE;
                end

                else
                begin
                    next_state = I_IDLE;
                end
            end

            default : next_state = I_IDLE;

        endcase
    end

endmodule

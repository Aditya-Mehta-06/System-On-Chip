module axi_read_path
import axi_pkg::*;
(
    axi_read_path_inf.axi_read_path_mp bus
);

    arbiter_axi_inf arbiter_if();
    addr_decoder_axi_inf addr_decoder_if();

    r_state_t present_state, next_state;

    logic [1:0] active_master_reg;
    logic [1:0] active_slave_reg;
    logic [1:0] err_resp_reg;

    logic arb_grant_valid;
    logic [1:0] arb_grant_id;
    logic [2:0] arb_req;
    logic [31:0] dec_addr_in;
    logic [1:0] dec_slave_id;
    logic [1:0] dec_err_resp;
    logic ar_handshake, r_handshake;

    logic sel_m_arvalid, sel_s_arready, sel_m_rready, sel_s_rvalid;

    logic [31:0] sel_araddr, sel_rdata;
    logic [2:0] sel_arprot;
    logic [1:0] sel_rresp;
    logic sel_arvalid, sel_arready;
    logic sel_rvalid, sel_rready;

    assign arb_req = {bus.in.m2_arvalid_i, bus.in.m1_arvalid_i, bus.in.m0_arvalid_i};
    assign arb_grant_valid = arbiter_if.out.grant_valid_o;
    assign arb_grant_id = arbiter_if.out.grant_id_o;

    assign arbiter_if.in.req_i = arb_req;

    assign addr_decoder_if.in.addr_i = dec_addr_in;
    assign addr_decoder_if.in.is_write_i = 1'b0;

    assign dec_slave_id = addr_decoder_if.out.slave_id_o;
    assign dec_err_resp = addr_decoder_if.out.err_resp_o;


    axi_arbiter  arbiter (.bus(arbiter_if.arbiter_axi_mp));
    axi_addr_decoder addr_decode (.bus(addr_decoder_if.addr_decoder_axi_mp));


    always_comb
    begin
        case (arb_grant_id)

            2'b00 : dec_addr_in = bus.in.m0_araddr_i;

            2'b01 : dec_addr_in = bus.in.m1_araddr_i;

            2'b10 : dec_addr_in = bus.in.m2_araddr_i;

            default: dec_addr_in = 32'b0;

        endcase
    end


    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            present_state <= rd_idle;
            active_master_reg <= 2'b00;
            active_slave_reg <= 2'b00;
            err_resp_reg <= 2'b00;
        end

        else
        begin
            present_state <= next_state;
            active_master_reg <= active_master_reg;
            active_slave_reg <= active_slave_reg;
            err_resp_reg <= err_resp_reg;

            if((present_state == rd_idle) && (arb_grant_valid == 1'b1))
            begin
                active_master_reg <= arb_grant_id;
                active_slave_reg <= dec_slave_id;
                err_resp_reg <= dec_err_resp;
            end
        end
    end

    always_comb
    begin
        sel_m_rready = 1'b0;
        sel_m_arvalid = 1'b0;
        sel_s_arready = 1'b0;
        sel_s_rvalid = 1'b0;


        case (active_master_reg)

            2'b00 :
            begin
                sel_m_arvalid = bus.in.m0_arvalid_i;
                sel_m_rready = bus.in.m0_rready_i;
            end

            2'b01 :
            begin
                sel_m_arvalid = bus.in.m1_arvalid_i;
                sel_m_rready = bus.in.m1_rready_i;
            end

            2'b10 :
            begin
                sel_m_arvalid = bus.in.m2_arvalid_i;
                sel_m_rready = bus.in.m2_rready_i;
            end

            default :
            begin
                sel_m_rready = 1'b0;
                sel_m_arvalid = 1'b0;
            end

        endcase

        case (active_slave_reg)

            2'b00 :
            begin
                sel_s_arready = bus.in.s0_arready_i;
                sel_s_rvalid = bus.in.s0_rvalid_i;
            end

            2'b01 :
            begin
                sel_s_arready = bus.in.s1_arready_i;
                sel_s_rvalid = bus.in.s1_rvalid_i;
            end

            2'b10 :
            begin
                sel_s_arready = bus.in.s2_arready_i;
                sel_s_rvalid = bus.in.s2_rvalid_i;
            end

            2'b11 :
            begin
                sel_s_arready = bus.in.s3_arready_i;
                sel_s_rvalid = bus.in.s3_rvalid_i;
            end

            default :
            begin
                sel_s_arready = 1'b0;
                sel_s_rvalid = 1'b0;
            end

        endcase

        ar_handshake = sel_m_arvalid & sel_s_arready;
        r_handshake = sel_m_rready & sel_s_rvalid;
    end

    always_comb
    begin
        next_state = present_state;
        bus.out = '0;

        sel_araddr = 32'd0;
        sel_arprot = 3'd0;
        sel_arvalid = 1'b0;
        sel_arready = 1'b0;

        sel_rdata = 32'd0;
        sel_rready = 1'b0;
        sel_rresp = 2'd0;
        sel_rvalid = 1'b0;


        case (present_state)

            rd_idle :
            begin
                if(arb_grant_valid)
                begin
                    next_state = rd_addr;
                end
            end

            rd_addr :
            begin
                if(ar_handshake)
                begin
                    next_state = rd_data;
                end

                case (active_master_reg)

                    2'b00 :
                    begin
                        sel_araddr = bus.in.m0_araddr_i;
                        sel_arprot = bus.in.m0_arprot_i;
                        sel_arvalid = bus.in.m0_arvalid_i;
                    end

                    2'b01 :
                    begin
                        sel_araddr = bus.in.m1_araddr_i;
                        sel_arprot = bus.in.m1_arprot_i;
                        sel_arvalid = bus.in.m1_arvalid_i;
                    end

                    2'b10 :
                    begin
                        sel_araddr = bus.in.m2_araddr_i;
                        sel_arprot = bus.in.m2_arprot_i;
                        sel_arvalid = bus.in.m2_arvalid_i;
                    end

                    default :
                    begin
                        sel_araddr = 32'd0;
                        sel_arprot = 3'd0;
                        sel_arvalid = 1'b0;
                    end

                endcase

                case (active_slave_reg)

                    2'b00 :
                    begin
                        bus.out.s0_araddr_o = sel_araddr;
                        bus.out.s0_arprot_o = sel_arprot;
                        bus.out.s0_arvalid_o = sel_arvalid;
                        sel_arready = bus.in.s0_arready_i;
                    end

                    2'b01 :
                    begin
                        bus.out.s1_araddr_o = sel_araddr;
                        bus.out.s1_arprot_o = sel_arprot;
                        bus.out.s1_arvalid_o = sel_arvalid;
                        sel_arready = bus.in.s1_arready_i;
                    end

                    2'b10 :
                    begin
                        bus.out.s2_araddr_o = sel_araddr;
                        bus.out.s2_arprot_o = sel_arprot;
                        bus.out.s2_arvalid_o = sel_arvalid;
                        sel_arready = bus.in.s2_arready_i;
                    end

                    2'b11 :
                    begin
                        bus.out.s3_araddr_o = sel_araddr;
                        bus.out.s3_arprot_o = sel_arprot;
                        bus.out.s3_arvalid_o = sel_arvalid;
                        bus.out.s3_ar_err_code_o = err_resp_reg;
                        sel_arready = bus.in.s3_arready_i;
                    end

                    default :
                    begin
                        bus.out.s3_araddr_o = 32'd0;
                        bus.out.s3_arprot_o = 3'd0;
                        bus.out.s3_arvalid_o = 1'b0;
                        bus.out.s3_ar_err_code_o = 2'd0;
                        sel_arready = 1'b0;
                    end

                endcase

                case (active_master_reg)

                    2'b00 :
                    begin
                        bus.out.m0_arready_o = sel_arready;
                    end

                    2'b01 :
                    begin
                        bus.out.m1_arready_o = sel_arready;
                    end

                    2'b10 :
                    begin
                        bus.out.m2_arready_o = sel_arready;
                    end

                    default : bus.out.m2_arready_o = 1'b0;

                endcase

            end

            rd_data :
            begin
                if(r_handshake)
                begin
                    next_state = rd_idle;
                end

                case (active_slave_reg)

                    2'b00 :
                    begin
                        sel_rdata = bus.in.s0_rdata_i;
                        sel_rresp = bus.in.s0_rresp_i;
                        sel_rvalid = bus.in.s0_rvalid_i;
                    end

                    2'b01 :
                    begin
                        sel_rdata = bus.in.s1_rdata_i;
                        sel_rresp = bus.in.s1_rresp_i;
                        sel_rvalid = bus.in.s1_rvalid_i;
                    end

                    2'b10 :
                    begin
                        sel_rdata = bus.in.s2_rdata_i;
                        sel_rresp = bus.in.s2_rresp_i;
                        sel_rvalid = bus.in.s2_rvalid_i;
                    end

                    2'b11 :
                    begin
                        sel_rdata = bus.in.s3_rdata_i;
                        sel_rresp = bus.in.s3_rresp_i;
                        sel_rvalid = bus.in.s3_rvalid_i;
                    end

                    default :
                    begin
                        sel_rdata = 32'd0;
                        sel_rresp = 2'd0;
                        sel_rvalid = 1'b0;
                    end



                endcase

                case (active_master_reg)

                    2'b00 :
                    begin
                        bus.out.m0_rdata_o = sel_rdata;
                        bus.out.m0_rresp_o = sel_rresp;
                        bus.out.m0_rvalid_o = sel_rvalid;
                        sel_rready = bus.in.m0_rready_i;
                    end

                    2'b01 :
                    begin
                        bus.out.m1_rdata_o = sel_rdata;
                        bus.out.m1_rresp_o = sel_rresp;
                        bus.out.m1_rvalid_o = sel_rvalid;
                        sel_rready = bus.in.m1_rready_i;
                    end

                    2'b10 :
                    begin
                        bus.out.m2_rdata_o = sel_rdata;
                        bus.out.m2_rresp_o = sel_rresp;
                        bus.out.m2_rvalid_o = sel_rvalid;
                        sel_rready = bus.in.m2_rready_i;
                    end

                    default :
                    begin
                        bus.out.m0_rdata_o = 32'd0;
                        bus.out.m0_rresp_o = 2'd0;
                        bus.out.m0_rvalid_o = 1'b0;
                        sel_rready = 1'b0;
                    end

                endcase

                case (active_slave_reg)

                    2'b00 :
                    begin
                        bus.out.s0_rready_o = sel_rready;
                    end

                    2'b01 :
                    begin
                        bus.out.s1_rready_o = sel_rready;
                    end

                    2'b10 :
                    begin
                        bus.out.s2_rready_o = sel_rready;
                    end

                    2'b11 :
                    begin
                        bus.out.s3_rready_o = sel_rready;
                    end

                    default : bus.out.s3_rready_o = 1'b0;


                endcase
            end

            default : next_state = rd_idle;

        endcase
    end


endmodule

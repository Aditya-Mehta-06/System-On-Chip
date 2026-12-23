module axi_read_path
import axi_pkg::*;
(
    axi_read_path_inf.axi_read_path_mp bus
);

    arbiter_axi_inf arbiter_if();
    addr_decoder_axi_inf addr_decoder_if();

    r_state_e present_state, next_state;

    typedef enum logic [1:0]{ M0_DEBUG = 2'b00,
                              M1_DBUS = 2'b01,
                              M2_IBUS = 2'b10} active_master_e;

    typedef enum logic [1:0]{ S0_BOOT = 2'b00,
                              S1_SRAM = 2'b01,
                              S2_APB = 2'b10,
                              S3_ERR = 2'b11} active_slave_e;

    active_master_e active_master_reg;
    active_slave_e active_slave_reg;
    logic [ERR_W-1:0] err_resp_reg;

    logic arb_grant_valid;
    active_master_e arb_grant_id;
    logic [REQ_W-1:0] arb_req;
    logic [ADDR_W-1:0] dec_addr_in;
    logic [SLAVE_ID_W-1:0] dec_slave_id;
    logic [ERR_W-1:0] dec_err_resp;
    logic ar_handshake, r_handshake;

    logic sel_m_arvalid, sel_s_arready, sel_m_rready, sel_s_rvalid;

    logic [ADDR_W-1:0] sel_araddr, sel_rdata;
    logic [PROT_W-1:0] sel_arprot;
    logic [RESP_W-1:0] sel_rresp;
    logic sel_arvalid, sel_arready;
    logic sel_rvalid, sel_rready;

    assign arb_req = {bus.in.m2_arvalid_i, bus.in.m1_arvalid_i, bus.in.m0_arvalid_i};
    assign arb_grant_valid = arbiter_if.out.grant_valid_o;
    assign arb_grant_id = active_master_e'(arbiter_if.out.grant_id_o);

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

            M0_DEBUG : dec_addr_in = bus.in.m0_araddr_i;

            M1_DBUS : dec_addr_in = bus.in.m1_araddr_i;

            M2_IBUS : dec_addr_in = bus.in.m2_araddr_i;

            default: dec_addr_in = '0;

        endcase
    end


    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            present_state <= RD_IDLE;
            active_master_reg <= active_master_e'('0);
            active_slave_reg <= active_slave_e'('0);
            err_resp_reg <= '0;
        end

        else
        begin
            present_state <= next_state;
            active_master_reg <= active_master_reg;
            active_slave_reg <= active_slave_reg;
            err_resp_reg <= err_resp_reg;

            if((present_state == RD_IDLE) && (arb_grant_valid == 1'b1))
            begin
                active_master_reg <= active_master_e'(arb_grant_id);
                active_slave_reg <= active_slave_e'(dec_slave_id);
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

            M0_DEBUG :
            begin
                sel_m_arvalid = bus.in.m0_arvalid_i;
                sel_m_rready = bus.in.m0_rready_i;
            end

            M1_DBUS :
            begin
                sel_m_arvalid = bus.in.m1_arvalid_i;
                sel_m_rready = bus.in.m1_rready_i;
            end

            M2_IBUS :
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

            S0_BOOT :
            begin
                sel_s_arready = bus.in.s0_arready_i;
                sel_s_rvalid = bus.in.s0_rvalid_i;
            end

            S1_SRAM :
            begin
                sel_s_arready = bus.in.s1_arready_i;
                sel_s_rvalid = bus.in.s1_rvalid_i;
            end

            S2_APB :
            begin
                sel_s_arready = bus.in.s2_arready_i;
                sel_s_rvalid = bus.in.s2_rvalid_i;
            end

            S3_ERR :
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

        sel_araddr = '0;
        sel_arprot = '0;
        sel_arvalid = 1'b0;
        sel_arready = 1'b0;

        sel_rdata = '0;
        sel_rready = 1'b0;
        sel_rresp = '0;
        sel_rvalid = 1'b0;


        case (present_state)

            RD_IDLE :
            begin
                if(arb_grant_valid)
                begin
                    next_state = RD_ADDR;
                end
            end

            RD_ADDR :
            begin
                if(ar_handshake)
                begin
                    next_state = RD_DATA;
                end

                case (active_master_reg)

                    M0_DEBUG :
                    begin
                        sel_araddr = bus.in.m0_araddr_i;
                        sel_arprot = bus.in.m0_arprot_i;
                        sel_arvalid = bus.in.m0_arvalid_i;
                    end

                    M1_DBUS :
                    begin
                        sel_araddr = bus.in.m1_araddr_i;
                        sel_arprot = bus.in.m1_arprot_i;
                        sel_arvalid = bus.in.m1_arvalid_i;
                    end

                    M2_IBUS :
                    begin
                        sel_araddr = bus.in.m2_araddr_i;
                        sel_arprot = bus.in.m2_arprot_i;
                        sel_arvalid = bus.in.m2_arvalid_i;
                    end

                    default :
                    begin
                        sel_araddr = '0;
                        sel_arprot = '0;
                        sel_arvalid = 1'b0;
                    end

                endcase

                case (active_slave_reg)

                    S0_BOOT :
                    begin
                        bus.out.s0_araddr_o = sel_araddr;
                        bus.out.s0_arprot_o = sel_arprot;
                        bus.out.s0_arvalid_o = sel_arvalid;
                        sel_arready = bus.in.s0_arready_i;
                    end

                    S1_SRAM :
                    begin
                        bus.out.s1_araddr_o = sel_araddr;
                        bus.out.s1_arprot_o = sel_arprot;
                        bus.out.s1_arvalid_o = sel_arvalid;
                        sel_arready = bus.in.s1_arready_i;
                    end

                    S2_APB :
                    begin
                        bus.out.s2_araddr_o = sel_araddr;
                        bus.out.s2_arprot_o = sel_arprot;
                        bus.out.s2_arvalid_o = sel_arvalid;
                        sel_arready = bus.in.s2_arready_i;
                    end

                    S3_ERR :
                    begin
                        bus.out.s3_araddr_o = sel_araddr;
                        bus.out.s3_arprot_o = sel_arprot;
                        bus.out.s3_arvalid_o = sel_arvalid;
                        bus.out.s3_ar_err_code_o = err_resp_reg;
                        sel_arready = bus.in.s3_arready_i;
                    end

                    default :
                    begin
                        bus.out.s3_araddr_o = '0;
                        bus.out.s3_arprot_o = '0;
                        bus.out.s3_arvalid_o = 1'b0;
                        bus.out.s3_ar_err_code_o = '0;
                        sel_arready = 1'b0;
                    end

                endcase

                case (active_master_reg)

                    M0_DEBUG :
                    begin
                        bus.out.m0_arready_o = sel_arready;
                    end

                    M1_DBUS :
                    begin
                        bus.out.m1_arready_o = sel_arready;
                    end

                    M2_IBUS :
                    begin
                        bus.out.m2_arready_o = sel_arready;
                    end

                    default : bus.out.m2_arready_o = 1'b0;

                endcase

            end

            RD_DATA :
            begin
                if(r_handshake)
                begin
                    next_state = RD_IDLE;
                end

                case (active_slave_reg)

                    S0_BOOT :
                    begin
                        sel_rdata = bus.in.s0_rdata_i;
                        sel_rresp = bus.in.s0_rresp_i;
                        sel_rvalid = bus.in.s0_rvalid_i;
                    end

                    S1_SRAM :
                    begin
                        sel_rdata = bus.in.s1_rdata_i;
                        sel_rresp = bus.in.s1_rresp_i;
                        sel_rvalid = bus.in.s1_rvalid_i;
                    end

                    S2_APB :
                    begin
                        sel_rdata = bus.in.s2_rdata_i;
                        sel_rresp = bus.in.s2_rresp_i;
                        sel_rvalid = bus.in.s2_rvalid_i;
                    end

                    S3_ERR :
                    begin
                        sel_rdata = bus.in.s3_rdata_i;
                        sel_rresp = bus.in.s3_rresp_i;
                        sel_rvalid = bus.in.s3_rvalid_i;
                    end

                    default :
                    begin
                        sel_rdata = '0;
                        sel_rresp = '0;
                        sel_rvalid = 1'b0;
                    end



                endcase

                case (active_master_reg)

                    M0_DEBUG :
                    begin
                        bus.out.m0_rdata_o = sel_rdata;
                        bus.out.m0_rresp_o = sel_rresp;
                        bus.out.m0_rvalid_o = sel_rvalid;
                        sel_rready = bus.in.m0_rready_i;
                    end

                    M1_DBUS :
                    begin
                        bus.out.m1_rdata_o = sel_rdata;
                        bus.out.m1_rresp_o = sel_rresp;
                        bus.out.m1_rvalid_o = sel_rvalid;
                        sel_rready = bus.in.m1_rready_i;
                    end

                    M2_IBUS :
                    begin
                        bus.out.m2_rdata_o = sel_rdata;
                        bus.out.m2_rresp_o = sel_rresp;
                        bus.out.m2_rvalid_o = sel_rvalid;
                        sel_rready = bus.in.m2_rready_i;
                    end

                    default :
                    begin
                        bus.out.m0_rdata_o = '0;
                        bus.out.m0_rresp_o = '0;
                        bus.out.m0_rvalid_o = 1'b0;
                        sel_rready = 1'b0;
                    end

                endcase

                case (active_slave_reg)

                    S0_BOOT :
                    begin
                        bus.out.s0_rready_o = sel_rready;
                    end

                    S1_SRAM :
                    begin
                        bus.out.s1_rready_o = sel_rready;
                    end

                    S2_APB :
                    begin
                        bus.out.s2_rready_o = sel_rready;
                    end

                    S3_ERR :
                    begin
                        bus.out.s3_rready_o = sel_rready;
                    end

                    default : bus.out.s3_rready_o = 1'b0;


                endcase
            end

            default : next_state = RD_IDLE;

        endcase
    end


endmodule

module axi_write_path
import axi_pkg::*;
(
    axi_write_path_inf.axi_write_path_mp bus
);

    arbiter_axi_inf arbiter_if();
    addr_decoder_axi_inf addr_decoder_if();

    wr_state_e present_state, next_state;

    typedef enum logic [1:0]{ M0_DEBUG = 2'b00,
                              M1_DBUS = 2'b01} active_master_e;

    typedef enum logic [1:0]{ S1_SRAM = 2'b01,
                              S2_APB = 2'b10,
                              S3_ERR = 2'b11} active_slave_e;

    active_master_e active_master_reg;
    active_slave_e active_slave_reg;
    logic [ERR_W-1:0] err_resp_reg;

    logic aw_done_reg, w_done_reg;
    logic aw_handshake, w_handshake, b_handshake;
    logic aw_complete, w_complete;

    logic sel_m_awvalid, sel_s_awready, sel_m_wvalid, sel_s_wready, sel_m_bready, sel_s_bvalid;

    logic arb_grant_valid;
    active_master_e arb_grant_id;
    logic [REQ_W-1:0] arb_req;
    logic [ADDR_W-1:0] dec_addr_in;
    logic [SLAVE_ID_W-1:0] dec_slave_id;
    logic [ERR_W-1:0] dec_err_resp;

    logic [ADDR_W-1:0] sel_awaddr, sel_wdata;
    logic [PROT_W-1:0] sel_awprot;
    logic [WSTRB_W-1:0] sel_wstrb;
    logic [RESP_W-1:0] sel_bresp;
    logic sel_awvalid, sel_awready;
    logic sel_wvalid, sel_wready;
    logic sel_bvalid, sel_bready;

    assign arb_req = {1'b0, bus.in.m1_awvalid_i, bus.in.m0_awvalid_i};
    assign arb_grant_valid = arbiter_if.out.grant_valid_o;
    assign arb_grant_id = active_master_e'(arbiter_if.out.grant_id_o);

    assign arbiter_if.in.req_i = arb_req;

    assign addr_decoder_if.in.addr_i = dec_addr_in;
    assign addr_decoder_if.in.is_write_i = 1'b1;

    assign dec_slave_id = addr_decoder_if.out.slave_id_o;
    assign dec_err_resp = addr_decoder_if.out.err_resp_o;


    axi_arbiter  arbiter (.bus(arbiter_if.arbiter_axi_mp));
    axi_addr_decoder addr_decode (.bus(addr_decoder_if.addr_decoder_axi_mp));

    always_comb
    begin
        case (arb_grant_id)

            M0_DEBUG : dec_addr_in = bus.in.m0_awaddr_i;

            M1_DBUS : dec_addr_in = bus.in.m1_awaddr_i;

            default: dec_addr_in = '0;

        endcase
    end

    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            present_state <= WR_IDLE;
            active_master_reg <= active_master_e'('0);
            active_slave_reg <= active_slave_e'('0);
            err_resp_reg <= '0;
            aw_done_reg <= 1'b0;
            w_done_reg <= 1'b0;
        end

        else
        begin
            present_state <= next_state;
            active_master_reg <= active_master_reg;
            active_slave_reg <= active_slave_reg;
            err_resp_reg <= err_resp_reg;
            aw_done_reg <= aw_done_reg;
            w_done_reg <= w_done_reg;

            if((present_state == WR_IDLE))
            begin

                aw_done_reg <= 1'b0;
                w_done_reg <= 1'b0;

                if(arb_grant_valid)
                begin
                    active_master_reg <= active_master_e'(arb_grant_id);
                    active_slave_reg <= active_slave_e'(dec_slave_id);
                    err_resp_reg <= dec_err_resp;
                end
            end

            else if (present_state == WR_AW_W)
            begin
                if(aw_handshake)
                begin
                    aw_done_reg <= 1'b1;
                end

                if(w_handshake)
                begin
                    w_done_reg <= 1'b1;
                end
            end
        end
    end

    always_comb
    begin
        sel_m_wvalid = 1'b0;
        sel_m_awvalid = 1'b0;
        sel_m_bready = 1'b0;

        sel_s_awready = 1'b0;
        sel_s_wready = 1'b0;
        sel_s_bvalid = 1'b0;


        case (active_master_reg)

            M0_DEBUG :
            begin
                sel_m_awvalid = bus.in.m0_awvalid_i;
                sel_m_wvalid = bus.in.m0_wvalid_i;
                sel_m_bready = bus.in.m0_bready_i;
            end

            M1_DBUS :
            begin
                sel_m_awvalid = bus.in.m1_awvalid_i;
                sel_m_wvalid = bus.in.m1_wvalid_i;
                sel_m_bready = bus.in.m1_bready_i;
            end

            default :
            begin
                sel_m_awvalid = 1'b0;
                sel_m_wvalid = 1'b0;
                sel_m_bready = 1'b0;
            end

        endcase

        case (active_slave_reg)

            S1_SRAM :
            begin
                sel_s_awready = bus.in.s1_awready_i;
                sel_s_wready = bus.in.s1_wready_i;
                sel_s_bvalid = bus.in.s1_bvalid_i;
            end

            S2_APB :
            begin
                sel_s_awready = bus.in.s2_awready_i;
                sel_s_wready = bus.in.s2_wready_i;
                sel_s_bvalid = bus.in.s2_bvalid_i;
            end

            S3_ERR :
            begin
                sel_s_awready = bus.in.s3_awready_i;
                sel_s_wready = bus.in.s3_wready_i;
                sel_s_bvalid = bus.in.s3_bvalid_i;
            end

            default :
            begin
                sel_s_awready = 1'b0;
                sel_s_wready = 1'b0;
                sel_s_bvalid = 1'b0;
            end


        endcase

        aw_handshake = sel_m_awvalid & sel_s_awready & !aw_done_reg;
        w_handshake = sel_m_wvalid & sel_s_wready & !w_done_reg;
        b_handshake = sel_m_bready & sel_s_bvalid;

        aw_complete = aw_done_reg | aw_handshake;
        w_complete = w_done_reg | w_handshake;
    end


    always_comb
    begin
        next_state = present_state;
        bus.out = '0;

        sel_awaddr = '0;
        sel_awprot = '0;
        sel_awvalid = 1'b0;
        sel_awready = 1'b0;

        sel_wdata = '0;
        sel_wready = 1'b0;
        sel_wstrb = '0;
        sel_wvalid = 1'b0;

        sel_bready = 1'b0;
        sel_bresp = '0;
        sel_bvalid = 1'b0;

        case (present_state)

            WR_IDLE :
            begin
                if(arb_grant_valid)
                begin
                    next_state = WR_AW_W;
                end
            end

            WR_AW_W :
            begin

                if(aw_complete && w_complete)
                begin
                    next_state = WR_RESP;
                end

                if (!aw_done_reg)
                begin
                    case (active_master_reg)

                        M0_DEBUG :
                        begin
                            sel_awaddr = bus.in.m0_awaddr_i;
                            sel_awprot = bus.in.m0_awprot_i;
                            sel_awvalid = bus.in.m0_awvalid_i;
                        end

                        M1_DBUS :
                        begin
                            sel_awaddr = bus.in.m1_awaddr_i;
                            sel_awprot = bus.in.m1_awprot_i;
                            sel_awvalid = bus.in.m1_awvalid_i;
                        end

                        default :
                        begin
                            sel_awaddr = '0;
                            sel_awprot = '0;
                            sel_awvalid = 1'b0;
                        end

                    endcase

                    case (active_slave_reg)

                        S1_SRAM :
                        begin
                            bus.out.s1_awaddr_o = sel_awaddr;
                            bus.out.s1_awprot_o = sel_awprot;
                            bus.out.s1_awvalid_o = sel_awvalid;
                            sel_awready = bus.in.s1_awready_i;
                        end

                        S2_APB :
                        begin
                            bus.out.s2_awaddr_o = sel_awaddr;
                            bus.out.s2_awprot_o = sel_awprot;
                            bus.out.s2_awvalid_o = sel_awvalid;
                            sel_awready = bus.in.s2_awready_i;
                        end

                        S3_ERR :
                        begin
                            bus.out.s3_awaddr_o = sel_awaddr;
                            bus.out.s3_awprot_o = sel_awprot;
                            bus.out.s3_awvalid_o = sel_awvalid;
                            sel_awready = bus.in.s3_awready_i;
                            bus.out.s3_aw_err_code_o = err_resp_reg;
                        end

                        default :
                        begin
                            bus.out.s1_awaddr_o = '0;
                            bus.out.s1_awprot_o = '0;
                            bus.out.s1_awvalid_o = 1'd0;
                            sel_awready = 1'd0;
                        end

                    endcase

                    case (active_master_reg)

                        M0_DEBUG :
                        begin
                            bus.out.m0_awready_o = sel_awready;
                        end

                        M1_DBUS :
                        begin
                            bus.out.m1_awready_o = sel_awready;
                        end

                        default : bus.out.m1_awready_o = 1'b0;

                    endcase
                end

                if (!w_done_reg)
                begin
                    case (active_master_reg)

                        M0_DEBUG :
                        begin
                            sel_wdata = bus.in.m0_wdata_i;
                            sel_wstrb = bus.in.m0_wstrb_i;
                            sel_wvalid = bus.in.m0_wvalid_i;
                        end

                        M1_DBUS :
                        begin
                            sel_wdata = bus.in.m1_wdata_i;
                            sel_wstrb = bus.in.m1_wstrb_i;
                            sel_wvalid = bus.in.m1_wvalid_i;
                        end

                        default :
                        begin
                            sel_wdata = '0;
                            sel_wstrb = '0;
                            sel_wvalid = 1'd0;
                        end

                    endcase

                    case (active_slave_reg)

                        S1_SRAM :
                        begin
                            bus.out.s1_wdata_o = sel_wdata;
                            bus.out.s1_wstrb_o = sel_wstrb;
                            bus.out.s1_wvalid_o = sel_wvalid;
                            sel_wready = bus.in.s1_wready_i;
                        end

                        S2_APB :
                        begin
                            bus.out.s2_wdata_o = sel_wdata;
                            bus.out.s2_wstrb_o = sel_wstrb;
                            bus.out.s2_wvalid_o = sel_wvalid;
                            sel_wready = bus.in.s2_wready_i;
                        end

                        S3_ERR :
                        begin
                            bus.out.s3_wdata_o = sel_wdata;
                            bus.out.s3_wstrb_o = sel_wstrb;
                            bus.out.s3_wvalid_o = sel_wvalid;
                            sel_wready = bus.in.s3_wready_i;
                        end

                        default :
                        begin
                            bus.out.s1_wdata_o = '0;
                            bus.out.s1_wstrb_o = '0;
                            bus.out.s1_wvalid_o = 1'd0;
                            sel_wready = 1'd0;
                        end

                    endcase

                    case (active_master_reg)

                        M0_DEBUG :
                        begin
                            bus.out.m0_wready_o = sel_wready;
                        end

                        M1_DBUS :
                        begin
                            bus.out.m1_wready_o = sel_wready;
                        end

                        default : bus.out.m1_wready_o = 1'd0;

                    endcase
                end
            end

            WR_RESP :
            begin
                if(b_handshake)
                begin
                    next_state = WR_IDLE;
                end

                case (active_slave_reg)

                    S1_SRAM :
                    begin
                        sel_bresp = bus.in.s1_bresp_i;
                        sel_bvalid = bus.in.s1_bvalid_i;
                    end

                    S2_APB :
                    begin
                        sel_bresp = bus.in.s2_bresp_i;
                        sel_bvalid = bus.in.s2_bvalid_i;
                    end

                    S3_ERR :
                    begin
                        sel_bresp = bus.in.s3_bresp_i;
                        sel_bvalid = bus.in.s3_bvalid_i;
                    end

                    default :
                    begin
                        sel_bresp = '0;
                        sel_bvalid = 1'd0;
                    end

                endcase

                case (active_master_reg)

                    M0_DEBUG :
                    begin
                        bus.out.m0_bresp_o = sel_bresp;
                        bus.out.m0_bvalid_o = sel_bvalid;
                        sel_bready = bus.in.m0_bready_i;
                    end

                    M1_DBUS :
                    begin
                        bus.out.m1_bresp_o = sel_bresp;
                        bus.out.m1_bvalid_o = sel_bvalid;
                        sel_bready = bus.in.m1_bready_i;
                    end

                    default :
                    begin
                        bus.out.m1_bresp_o = '0;
                        bus.out.m1_bvalid_o = 1'd0;
                        sel_bready = 1'd0;
                    end

                endcase

                case (active_slave_reg)

                    S1_SRAM :
                    begin
                        bus.out.s1_bready_o = sel_bready;
                    end

                    S2_APB :
                    begin
                        bus.out.s2_bready_o = sel_bready;
                    end

                    S3_ERR :
                    begin
                        bus.out.s3_bready_o = sel_bready;
                    end

                    default : bus.out.s3_bready_o = 1'b0;

                endcase
            end


            default : next_state = WR_IDLE;

        endcase

    end



endmodule

module axi_arbiter
import axi_pkg::*;
(
    arbiter_axi_inf.arbiter_axi_mp bus
);


    always_comb
    begin

        if(bus.in.req_i[0] == 1'b1)
        begin
            bus.out.grant_valid_o = 1'b1;
            bus.out.grant_id_o = 2'b00;
        end

        else if((bus.in.req_i[1] == 1'b1) && (bus.in.req_i[0] == 1'b0))
        begin
            bus.out.grant_valid_o = 1'b1;
            bus.out.grant_id_o = 2'b01;
        end

        else if((bus.in.req_i[2] == 1'b1) && (bus.in.req_i[1] == 1'b0) && (bus.in.req_i[0] == 1'b0))
        begin
            bus.out.grant_valid_o = 1'b1;
            bus.out.grant_id_o = 2'b10;
        end

        else
        begin
            bus.out.grant_valid_o = 1'b0;
            bus.out.grant_id_o = 2'b00;
        end

    end

endmodule

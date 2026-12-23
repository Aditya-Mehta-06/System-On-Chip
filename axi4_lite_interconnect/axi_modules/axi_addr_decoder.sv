module axi_addr_decoder
import axi_pkg::*;
(
    addr_decoder_axi_inf.addr_decoder_axi_mp bus
);

    localparam int SEL_W = 3;

    logic [SEL_W-1:0] sel;

    assign sel[0] = ((bus.in.addr_i & 32'hFFFF_F000) == 32'h0000_0000) ? 1'b1 : 1'b0; // BOOT ROM
    assign sel[1] = ((bus.in.addr_i & 32'hFFFF_0000) == 32'h2000_0000) ? 1'b1 : 1'b0; // SRAM
    assign sel[2] = ((bus.in.addr_i & 32'hFFFF_C000) == 32'h4000_0000) ? 1'b1 : 1'b0; // AXI to APB

    always_comb
    begin

        if (sel[0]) // BOOT ROM
        begin
            if(bus.in.is_write_i == 1'b0)
            begin
                bus.out.slave_id_o = '0;
                bus.out.err_resp_o = '0;
            end

            else
            begin
                bus.out.slave_id_o = 2'b11;
                bus.out.err_resp_o = 2'b10;
            end
        end

        else if (sel[1]) // SRAM
        begin
            bus.out.slave_id_o = 2'b01;
            bus.out.err_resp_o = '0;
        end

        else if (sel[2]) // AXI to APB
        begin
            bus.out.slave_id_o = 2'b10;
            bus.out.err_resp_o = '0;
        end

        else
        begin
            bus.out.slave_id_o = 2'b11;
            bus.out.err_resp_o = 2'b11;
        end

    end

endmodule

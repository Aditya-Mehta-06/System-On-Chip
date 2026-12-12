module axi_lite_interconnect_wrap
import axi_pkg::*;
(
    input  logic                  clk_i,
    input  logic                  rst_ni,
    input  axi_interconnect_in_t  in,
    output axi_interconnect_out_t out
);

    axi_lite_interconnect_inf bus();

    assign bus.clk_i  = clk_i;
    assign bus.rst_ni = rst_ni;
    assign bus.in     = in;
    assign out        = bus.out;

    axi_lite_interconnect u_dut (
        .bus (bus)
    );

endmodule

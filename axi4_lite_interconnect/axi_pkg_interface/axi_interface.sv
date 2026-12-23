/* INTERFACE FOR AXI4-LITE INTERCONNECT */

// ARBITER
/* verilator lint_off DECLFILENAME */

interface arbiter_axi_inf ;

    import axi_pkg::*;

    arbiter_axi_in_t in;
    arbiter_axi_out_t out;

    modport arbiter_axi_mp (input in, output out);


endinterface


// ADDRESS DECODER

interface addr_decoder_axi_inf;

    import axi_pkg::*;

    addr_decoder_axi_in_t in;
    addr_decoder_axi_out_t out;

    modport addr_decoder_axi_mp (input in, output out);

endinterface


// ERROR SLAVE

interface err_slave_axi_inf;

    import axi_pkg::*;

    logic clk_i;
    logic rst_ni;

    err_slave_axi_in_t in;
    err_slave_axi_out_t out;

    modport err_slave_axi_mp (input  clk_i, input  rst_ni, input in, output out);


endinterface

// READ PATH FSM


interface axi_read_path_inf;

    import axi_pkg::*;

    logic clk_i;
    logic rst_ni;

    read_path_axi_in_t in;
    read_path_axi_out_t out;

    modport axi_read_path_mp (input  clk_i, input  rst_ni, input in, output out);

endinterface


// WRITE PATH FSM

interface axi_write_path_inf;

    import axi_pkg::*;

    logic clk_i;
    logic rst_ni;

    write_path_axi_in_t in;
    write_path_axi_out_t out;

    modport axi_write_path_mp (input  clk_i, input  rst_ni, input in, output out);

endinterface


// TOP-LEVEL AXI4-LITE INTERCONNECT

interface axi_lite_interconnect_inf;

    import axi_pkg::*;

    logic clk_i;
    logic rst_ni;

    axi_interconnect_in_t  in;
    axi_interconnect_out_t out;

    modport axi_interconnect_mp (input clk_i, input rst_ni, input in, output out);

endinterface



/* ENDMODULE :) */





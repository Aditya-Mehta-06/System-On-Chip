/* SLAVE_INTERFACE */

// BOOT ROM
/* verilator lint_off DECLFILENAME */


interface boot_rom_inf;

    import slave_pkg::*;

    logic clk_i;
    logic rst_ni;

    boot_rom_in_t in;
    boot_rom_out_t out;

    modport boot_rom_mp (input clk_i, input rst_ni, input in, output out);

endinterface

// SRAM

interface sram_inf;

    import slave_pkg::*;

    logic clk_i;
    logic rst_ni;

    sram_in_t in;
    sram_out_t out;

    modport sram_mp (input clk_i, input rst_ni, input in, output out);

endinterface


// FIFO

interface fifo_inf;

    import slave_pkg::*;

    logic clk_i;
    logic rst_ni;

    fifo_in_t in;
    fifo_out_t out;

    modport fifo_mp (input clk_i, input rst_ni, input in, output out);

endinterface


// UART BAUD GENERATOR

interface baud_rate_inf;

    logic clk_i;
    logic rst_ni;

    logic [15:0] baud_div_i;

    logic baud_tick;

    modport baud_rate_mp (input clk_i, input rst_ni, input baud_div_i, output baud_tick);

endinterface

/* ENDMODULE :) */

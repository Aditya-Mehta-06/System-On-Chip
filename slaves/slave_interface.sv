/* SLAVE_INTERFACE */

// BOOT ROM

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


/* ENDMODULE :) */

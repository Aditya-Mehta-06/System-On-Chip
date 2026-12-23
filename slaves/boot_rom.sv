module boot_rom #(
    parameter INIT_FILE = "boot_rom.hex"
)

(
    boot_rom_inf.boot_rom_mp bus
);
    import slave_pkg::*;

    localparam int ROM_W = 1024;
    localparam int ADDR_W = 10;

    logic [DATA_W-1:0] rom [ROM_W];

    logic _unused_ok;
    assign _unused_ok = &{1'b0, bus.in.s0_arprot_i};

    initial begin
        for (int i = 0; i < 1024; i++)
        begin
            rom[i] = 32'h0000_0013; // RISC-V NOP (addi x0, x0, 0)
        end

        $readmemh(INIT_FILE, rom);
    end

    logic rvalid_reg, rvalid_next;
    logic ar_handshake, r_handshake;
    logic [DATA_W-1:0] temp_rdata, temp_rdata_next;
    logic [ADDR_W-1:0] temp_addr;

    assign bus.out.s0_arready_o = ~rvalid_reg;
    assign bus.out.s0_rvalid_o = rvalid_reg;
    assign bus.out.s0_rdata_o = temp_rdata;
    assign bus.out.s0_rresp_o = '0;

    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            rvalid_reg <= 1'b0;
            temp_rdata <= '0;
        end

        else
        begin
            rvalid_reg <= rvalid_next;
            temp_rdata <= temp_rdata_next;
        end
    end

    always_comb
    begin
        temp_addr = bus.in.s0_araddr_i[11:2];

        rvalid_next = rvalid_reg;
        temp_rdata_next = temp_rdata;

        ar_handshake = bus.out.s0_arready_o & bus.in.s0_arvalid_i;

        r_handshake = bus.out.s0_rvalid_o & bus.in.s0_rready_i;

        if(ar_handshake)
        begin
            rvalid_next = 1'b1;
            temp_rdata_next = rom[temp_addr];
        end

        else if (r_handshake)
        begin
            rvalid_next = 1'b0;
        end

    end

endmodule

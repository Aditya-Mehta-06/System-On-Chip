module boot_rom #(
    parameter INIT_FILE = "boot_rom.hex"
)
(
    boot_rom_inf.boot_rom_mp bus
);

    logic [31:0] rom [0:1023];

    initial begin
        for (int i = 0; i < 1024; i++) begin
            rom[i] = 32'h0000_0013; // RISC-V NOP (addi x0, x0, 0)
        end
        $readmemh(INIT_FILE, rom);
    end

    logic rvalid_reg, rvalid_next;
    logic ar_handshake, r_handshake;
    logic [31:0] temp_rdata, temp_rdata_next;
    logic [9:0] temp_addr;

    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            rvalid_reg <= 1'b0;
            temp_rdata <= 0;
        end

        else
        begin
            rvalid_reg <= rvalid_next;
            temp_rdata <= temp_rdata_next;
        end
    end

    always_comb
    begin

        bus.out.s0_arready_o = ~rvalid_reg;

        bus.out.s0_rvalid_o = rvalid_reg;

        bus.out.s0_rdata_o = temp_rdata;

        bus.out.s0_rresp_o = 2'b00;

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

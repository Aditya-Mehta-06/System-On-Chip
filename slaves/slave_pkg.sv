package slave_pkg;

// BOOT ROM

typedef struct packed {
    logic [31:0] s0_araddr_i;
    logic [2:0]  s0_arprot_i;
    logic        s0_arvalid_i;
    logic        s0_rready_i;
} boot_rom_in_t;

typedef struct packed {
    logic        s0_arready_o;
    logic [31:0] s0_rdata_o;
    logic [1:0]  s0_rresp_o;
    logic        s0_rvalid_o;
} boot_rom_out_t;



// SRAM

typedef struct packed {
    logic [31:0] s1_araddr_i;
    logic [2:0]  s1_arprot_i;
    logic        s1_arvalid_i;
    logic        s1_rready_i;
    logic [31:0] s1_awaddr_i;
    logic [2:0]  s1_awprot_i;
    logic        s1_awvalid_i;
    logic [31:0] s1_wdata_i;
    logic [3:0]  s1_wstrb_i;
    logic        s1_wvalid_i;
    logic        s1_bready_i;
} sram_in_t;

typedef struct packed {
    logic        s1_arready_o;
    logic [31:0] s1_rdata_o;
    logic [1:0]  s1_rresp_o;
    logic        s1_rvalid_o;
    logic        s1_awready_o;
    logic        s1_wready_o;
    logic [1:0]  s1_bresp_o;
    logic        s1_bvalid_o;
} sram_out_t;


endpackage

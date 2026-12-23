package slave_pkg;

    `ifndef DATA
        `define DATA 32
    `endif

    localparam int DATA_W = `DATA;
    // localparam int NUMS_W = `DATA;
    localparam int PROT_W = 3;
    localparam int RESP_W = 2;
    localparam int WSTRB_W = 4;


// BOOT ROM

typedef struct packed {
    logic [DATA_W-1:0] s0_araddr_i;
    logic [PROT_W-1:0]  s0_arprot_i;
    logic        s0_arvalid_i;
    logic        s0_rready_i;
} boot_rom_in_t;

typedef struct packed {
    logic        s0_arready_o;
    logic [DATA_W-1:0] s0_rdata_o;
    logic [RESP_W-1:0]  s0_rresp_o;
    logic        s0_rvalid_o;
} boot_rom_out_t;



// SRAM

typedef struct packed {
    logic [DATA_W-1:0] s1_araddr_i;
    logic [PROT_W-1:0]  s1_arprot_i;
    logic        s1_arvalid_i;
    logic        s1_rready_i;
    logic [DATA_W-1:0] s1_awaddr_i;
    logic [PROT_W-1:0]  s1_awprot_i;
    logic        s1_awvalid_i;
    logic [DATA_W-1:0] s1_wdata_i;
    logic [WSTRB_W-1:0]  s1_wstrb_i;
    logic        s1_wvalid_i;
    logic        s1_bready_i;
} sram_in_t;

typedef struct packed {
    logic        s1_arready_o;
    logic [DATA_W-1:0] s1_rdata_o;
    logic [RESP_W-1:0]  s1_rresp_o;
    logic        s1_rvalid_o;
    logic        s1_awready_o;
    logic        s1_wready_o;
    logic [RESP_W-1:0]  s1_bresp_o;
    logic        s1_bvalid_o;
} sram_out_t;


// FIFO

typedef struct packed {
    logic [DATA_W-1:0] data_i;
    logic wr_en;
    logic rd_en;
} fifo_in_t;

typedef struct packed {
    logic [DATA_W-1:0] data_o;
    logic full;
    logic empty;
} fifo_out_t;


// UART TRANSMITTER

// typedef struct packed {

// } transmitter_in_t;


endpackage

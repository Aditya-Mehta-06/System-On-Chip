package axi_pkg;

    `ifndef ADDR
        `define ADDR 32
    `endif

    localparam int ADDR_W = `ADDR;
    localparam int PROT_W = 3;
    localparam int RESP_W = 2;
    localparam int WSTRB_W = 4;
    localparam int SLAVE_ID_W = 2;
    localparam int ERR_W = 2;
    localparam int REQ_W = 3;


// ARBITER
typedef struct packed {
    logic [REQ_W-1:0] req_i;
} arbiter_axi_in_t;

typedef struct packed {
    logic grant_valid_o;
    logic [SLAVE_ID_W-1:0] grant_id_o;
} arbiter_axi_out_t;


// ADDRESS DECODER
typedef struct packed {
    logic [ADDR_W-1:0] addr_i;
    logic is_write_i;
} addr_decoder_axi_in_t;

typedef struct packed {
    logic [SLAVE_ID_W-1:0] slave_id_o;
    logic [ERR_W-1:0] err_resp_o;
} addr_decoder_axi_out_t;


// ERROR SLAVE
typedef struct packed {
    logic arvalid_i;
    logic [ERR_W-1:0] ar_err_code_i;

    logic rready_i;

    logic awvalid_i;
    logic [ERR_W-1:0] aw_err_code_i;

    logic wvalid_i;

    logic bready_i;
} err_slave_axi_in_t;

typedef struct packed {
    logic arready_o;

    logic rvalid_o;
    logic [RESP_W-1:0] rresp_o;
    logic [ADDR_W-1:0] rdata_o;

    logic awready_o;

    logic wready_o;

    logic bvalid_o;
    logic [RESP_W-1:0] bresp_o;
} err_slave_axi_out_t;



// READ PATH FSM
typedef struct packed {
    // Master 0 (Debug Module) Inputs
    logic [ADDR_W-1:0] m0_araddr_i;
    logic [PROT_W-1:0]  m0_arprot_i;
    logic        m0_arvalid_i;
    logic        m0_rready_i;

    // Master 1 (DBus) Inputs
    logic [ADDR_W-1:0] m1_araddr_i;
    logic [PROT_W-1:0]  m1_arprot_i;
    logic        m1_arvalid_i;
    logic        m1_rready_i;

    // Master 2 (IBus) Inputs
    logic [ADDR_W-1:0] m2_araddr_i;
    logic [PROT_W-1:0]  m2_arprot_i;
    logic        m2_arvalid_i;
    logic        m2_rready_i;

    // Slave 0 (Boot ROM) Inputs
    logic        s0_arready_i;
    logic [ADDR_W-1:0] s0_rdata_i;
    logic [RESP_W-1:0]  s0_rresp_i;
    logic        s0_rvalid_i;

    // Slave 1 (SRAM) Inputs
    logic        s1_arready_i;
    logic [ADDR_W-1:0] s1_rdata_i;
    logic [RESP_W-1:0]  s1_rresp_i;
    logic        s1_rvalid_i;

    // Slave 2 (APB Bridge) Inputs
    logic        s2_arready_i;
    logic [ADDR_W-1:0] s2_rdata_i;
    logic [RESP_W-1:0]  s2_rresp_i;
    logic        s2_rvalid_i;

    // Slave 3 (Internal Error Slave) Inputs
    logic        s3_arready_i;
    logic [ADDR_W-1:0] s3_rdata_i;
    logic [RESP_W-1:0]  s3_rresp_i;
    logic        s3_rvalid_i;
} read_path_axi_in_t;

typedef struct packed {
     // Master 0 (Debug Module) Outputs
    logic        m0_arready_o;
    logic [ADDR_W-1:0] m0_rdata_o;
    logic [RESP_W-1:0]  m0_rresp_o;
    logic        m0_rvalid_o;

    // Master 1 (DBus) Outputs
    logic        m1_arready_o;
    logic [ADDR_W-1:0] m1_rdata_o;
    logic [RESP_W-1:0]  m1_rresp_o;
    logic        m1_rvalid_o;

    // Master 2 (IBus) Outputs
    logic        m2_arready_o;
    logic [ADDR_W-1:0] m2_rdata_o;
    logic [RESP_W-1:0]  m2_rresp_o;
    logic        m2_rvalid_o;

    // Slave 0 (Boot ROM) Outputs
    logic [ADDR_W-1:0] s0_araddr_o;
    logic [PROT_W-1:0]  s0_arprot_o;
    logic        s0_arvalid_o;
    logic        s0_rready_o;

    // Slave 1 (SRAM) Outputs
    logic [ADDR_W-1:0] s1_araddr_o;
    logic [PROT_W-1:0]  s1_arprot_o;
    logic        s1_arvalid_o;
    logic        s1_rready_o;

    // Slave 2 (APB Bridge) Outputs
    logic [ADDR_W-1:0] s2_araddr_o;
    logic [PROT_W-1:0]  s2_arprot_o;
    logic        s2_arvalid_o;
    logic        s2_rready_o;

    // Slave 3 (Internal Error Slave) Outputs
    logic [ADDR_W-1:0] s3_araddr_o;
    logic [PROT_W-1:0]  s3_arprot_o;
    logic        s3_arvalid_o;
    logic        s3_rready_o;
    logic [ERR_W-1:0]  s3_ar_err_code_o;
} read_path_axi_out_t;

typedef enum logic [1:0] { RD_IDLE, RD_ADDR, RD_DATA } r_state_e;


// WRITE PATH FSM

typedef struct packed {
    // MASTER 0 (DEBUG MODULE)
    logic [ADDR_W-1:0] m0_awaddr_i;
    logic [PROT_W-1:0]  m0_awprot_i;
    logic        m0_awvalid_i;
    logic [ADDR_W-1:0] m0_wdata_i;
    logic [WSTRB_W-1:0]  m0_wstrb_i;
    logic        m0_wvalid_i;
    logic        m0_bready_i;

    // MASTER 1 (DBUS)
    logic [ADDR_W-1:0] m1_awaddr_i;
    logic [PROT_W-1:0]  m1_awprot_i;
    logic        m1_awvalid_i;
    logic [ADDR_W-1:0] m1_wdata_i;
    logic [WSTRB_W-1:0]  m1_wstrb_i;
    logic        m1_wvalid_i;
    logic        m1_bready_i;

    // SLAVE 1 (SRAM)
    logic        s1_awready_i;
    logic        s1_wready_i;
    logic [RESP_W-1:0]  s1_bresp_i;
    logic        s1_bvalid_i;

    // SLAVE 2 (APB BRIDGE)
    logic        s2_awready_i;
    logic        s2_wready_i;
    logic [RESP_W-1:0]  s2_bresp_i;
    logic        s2_bvalid_i;

    // SLAVE 3 (INTERNAL ERROR SLAVE)
    logic        s3_awready_i;
    logic        s3_wready_i;
    logic [RESP_W-1:0]  s3_bresp_i;
    logic        s3_bvalid_i;

} write_path_axi_in_t;

typedef struct packed {
    // MASTER 0 (DEBUG MODULE)
    logic        m0_awready_o;
    logic        m0_wready_o;
    logic [RESP_W-1:0]  m0_bresp_o;
    logic        m0_bvalid_o;

    // MASTER 1 (DBUS)
    logic        m1_awready_o;
    logic        m1_wready_o;
    logic [RESP_W-1:0]  m1_bresp_o;
    logic        m1_bvalid_o;


    // SLAVE 1 (SRAM)
    logic [ADDR_W-1:0] s1_awaddr_o;
    logic [PROT_W-1:0]  s1_awprot_o;
    logic        s1_awvalid_o;
    logic [ADDR_W-1:0] s1_wdata_o;
    logic [WSTRB_W-1:0]  s1_wstrb_o;
    logic        s1_wvalid_o;
    logic        s1_bready_o;

    // SLAVE 2 (APB BRIDGE)
    logic [ADDR_W-1:0] s2_awaddr_o;
    logic [PROT_W-1:0]  s2_awprot_o;
    logic        s2_awvalid_o;
    logic [ADDR_W-1:0] s2_wdata_o;
    logic [WSTRB_W-1:0]  s2_wstrb_o;
    logic        s2_wvalid_o;
    logic        s2_bready_o;

    // SLAVE 3 (INTERNAL ERROR SLAVE)
    logic [ADDR_W-1:0] s3_awaddr_o;
    logic [PROT_W-1:0]  s3_awprot_o;
    logic        s3_awvalid_o;
    logic [ADDR_W-1:0] s3_wdata_o;
    logic [WSTRB_W-1:0]  s3_wstrb_o;
    logic        s3_wvalid_o;
    logic        s3_bready_o;
    logic [ERR_W-1:0]  s3_aw_err_code_o;
} write_path_axi_out_t;

typedef enum logic [1:0] { WR_IDLE, WR_AW_W, WR_RESP } wr_state_e;


// AXI INTERCONNECT OR TOP MODULE

// TOP-LEVEL AXI4-LITE INTERCONNECT

typedef struct packed {
    // Master 0 (Debug Module) - Full AXI4-Lite
    logic [ADDR_W-1:0] m0_araddr_i;
    logic [PROT_W-1:0]  m0_arprot_i;
    logic        m0_arvalid_i;
    logic        m0_rready_i;
    logic [ADDR_W-1:0] m0_awaddr_i;
    logic [PROT_W-1:0]  m0_awprot_i;
    logic        m0_awvalid_i;
    logic [ADDR_W-1:0] m0_wdata_i;
    logic [WSTRB_W-1:0]  m0_wstrb_i;
    logic        m0_wvalid_i;
    logic        m0_bready_i;

    // Master 1 (RV32IM DBus) - Full AXI4-Lite
    logic [ADDR_W-1:0] m1_araddr_i;
    logic [PROT_W-1:0]  m1_arprot_i;
    logic        m1_arvalid_i;
    logic        m1_rready_i;
    logic [ADDR_W-1:0] m1_awaddr_i;
    logic [PROT_W-1:0]  m1_awprot_i;
    logic        m1_awvalid_i;
    logic [ADDR_W-1:0] m1_wdata_i;
    logic [WSTRB_W-1:0]  m1_wstrb_i;
    logic        m1_wvalid_i;
    logic        m1_bready_i;

    // Master 2 (RV32IM IBus) - Read-Only AXI4-Lite
    logic [ADDR_W-1:0] m2_araddr_i;
    logic [PROT_W-1:0]  m2_arprot_i;
    logic        m2_arvalid_i;
    logic        m2_rready_i;

    // Slave 0 (Boot ROM) - Read-Only AXI4-Lite
    logic        s0_arready_i;
    logic [ADDR_W-1:0] s0_rdata_i;
    logic [RESP_W-1:0]  s0_rresp_i;
    logic        s0_rvalid_i;

    // Slave 1 (On-Chip SRAM) - Full AXI4-Lite
    logic        s1_arready_i;
    logic [ADDR_W-1:0] s1_rdata_i;
    logic [RESP_W-1:0]  s1_rresp_i;
    logic        s1_rvalid_i;
    logic        s1_awready_i;
    logic        s1_wready_i;
    logic [RESP_W-1:0]  s1_bresp_i;
    logic        s1_bvalid_i;

    // Slave 2 (AXI-Lite to APB Bridge) - Full AXI4-Lite
    logic        s2_arready_i;
    logic [ADDR_W-1:0] s2_rdata_i;
    logic [RESP_W-1:0]  s2_rresp_i;
    logic        s2_rvalid_i;
    logic        s2_awready_i;
    logic        s2_wready_i;
    logic [RESP_W-1:0]  s2_bresp_i;
    logic        s2_bvalid_i;
} axi_interconnect_in_t;

typedef struct packed {
    // Master 0 (Debug Module) - Full AXI4-Lite
    logic        m0_arready_o;
    logic [ADDR_W-1:0] m0_rdata_o;
    logic [RESP_W-1:0]  m0_rresp_o;
    logic        m0_rvalid_o;
    logic        m0_awready_o;
    logic        m0_wready_o;
    logic [RESP_W-1:0]  m0_bresp_o;
    logic        m0_bvalid_o;

    // Master 1 (RV32IM DBus) - Full AXI4-Lite
    logic        m1_arready_o;
    logic [ADDR_W-1:0] m1_rdata_o;
    logic [RESP_W-1:0]  m1_rresp_o;
    logic        m1_rvalid_o;
    logic        m1_awready_o;
    logic        m1_wready_o;
    logic [RESP_W-1:0]  m1_bresp_o;
    logic        m1_bvalid_o;

    // Master 2 (RV32IM IBus) - Read-Only AXI4-Lite
    logic        m2_arready_o;
    logic [ADDR_W-1:0] m2_rdata_o;
    logic [RESP_W-1:0]  m2_rresp_o;
    logic        m2_rvalid_o;

    // Slave 0 (Boot ROM) - Read-Only AXI4-Lite
    logic [ADDR_W-1:0] s0_araddr_o;
    logic [PROT_W-1:0]  s0_arprot_o;
    logic        s0_arvalid_o;
    logic        s0_rready_o;

    // Slave 1 (On-Chip SRAM) - Full AXI4-Lite
    logic [ADDR_W-1:0] s1_araddr_o;
    logic [PROT_W-1:0]  s1_arprot_o;
    logic        s1_arvalid_o;
    logic        s1_rready_o;
    logic [ADDR_W-1:0] s1_awaddr_o;
    logic [PROT_W-1:0]  s1_awprot_o;
    logic        s1_awvalid_o;
    logic [ADDR_W-1:0] s1_wdata_o;
    logic [WSTRB_W-1:0]  s1_wstrb_o;
    logic        s1_wvalid_o;
    logic        s1_bready_o;

    // Slave 2 (AXI-Lite to APB Bridge) - Full AXI4-Lite
    logic [ADDR_W-1:0] s2_araddr_o;
    logic [PROT_W-1:0]  s2_arprot_o;
    logic        s2_arvalid_o;
    logic        s2_rready_o;
    logic [ADDR_W-1:0] s2_awaddr_o;
    logic [PROT_W-1:0]  s2_awprot_o;
    logic        s2_awvalid_o;
    logic [ADDR_W-1:0] s2_wdata_o;
    logic [WSTRB_W-1:0]  s2_wstrb_o;
    logic        s2_wvalid_o;
    logic        s2_bready_o;
} axi_interconnect_out_t;


endpackage

module rv32_soc_top
import axi_pkg::*;
import slave_pkg::*;
(
    input  logic        clk_i,
    input  logic        rst_ni,

    // External Interrupts -> RV32IM CSR Unit
    input  logic        ext_irq_i,
    input  logic        timer_irq_i,
    input  logic        sw_irq_i,

    // =========================================================================
    // Master 0: Debug Module AXI4-Lite Slave-Facing Port
    // =========================================================================
    input  logic [31:0] m0_araddr_i,
    input  logic [2:0]  m0_arprot_i,
    input  logic        m0_arvalid_i,
    output logic        m0_arready_o,
    output logic [31:0] m0_rdata_o,
    output logic [1:0]  m0_rresp_o,
    output logic        m0_rvalid_o,
    input  logic        m0_rready_i,

    input  logic [31:0] m0_awaddr_i,
    input  logic [2:0]  m0_awprot_i,
    input  logic        m0_awvalid_i,
    output logic        m0_awready_o,
    input  logic [31:0] m0_wdata_i,
    input  logic [3:0]  m0_wstrb_i,
    input  logic        m0_wvalid_i,
    output logic        m0_wready_o,
    output logic [1:0]  m0_bresp_o,
    output logic        m0_bvalid_o,
    input  logic        m0_bready_i,

    // =========================================================================
    // Slave 2: AXI4-Lite to APB Bridge / Peripheral Bus Master-Facing Port
    // =========================================================================
    output logic [31:0] s2_araddr_o,
    output logic [2:0]  s2_arprot_o,
    output logic        s2_arvalid_o,
    input  logic        s2_arready_i,
    input  logic [31:0] s2_rdata_i,
    input  logic [1:0]  s2_rresp_i,
    input  logic        s2_rvalid_i,
    output logic        s2_rready_o,

    output logic [31:0] s2_awaddr_o,
    output logic [2:0]  s2_awprot_o,
    output logic        s2_awvalid_o,
    input  logic        s2_awready_i,
    output logic [31:0] s2_wdata_o,
    output logic [3:0]  s2_wstrb_o,
    output logic        s2_wvalid_o,
    input  logic        s2_wready_i,
    input  logic [1:0]  s2_bresp_i,
    input  logic        s2_bvalid_i,
    output logic        s2_bready_o
);

    // =========================================================================
    // Subsystem Interfaces
    // =========================================================================
    axi_lite_interconnect_inf axi_if();
    boot_rom_inf              rom_if();
    sram_inf                  sram_if();

    // =========================================================================
    // Clock & Active-Low Reset Distribution
    // =========================================================================
    assign axi_if.clk_i  = clk_i;
    assign axi_if.rst_ni = rst_ni;

    assign rom_if.clk_i  = clk_i;
    assign rom_if.rst_ni = rst_ni;

    assign sram_if.clk_i  = clk_i;
    assign sram_if.rst_ni = rst_ni;

    // =========================================================================
    // Master 0 Wiring: External Debug Port <-> AXI Interconnect M0
    // =========================================================================
    assign axi_if.in.m0_araddr_i  = m0_araddr_i;
    assign axi_if.in.m0_arprot_i  = m0_arprot_i;
    assign axi_if.in.m0_arvalid_i = m0_arvalid_i;
    assign axi_if.in.m0_rready_i  = m0_rready_i;

    assign m0_arready_o           = axi_if.out.m0_arready_o;
    assign m0_rdata_o             = axi_if.out.m0_rdata_o;
    assign m0_rresp_o             = axi_if.out.m0_rresp_o;
    assign m0_rvalid_o            = axi_if.out.m0_rvalid_o;

    assign axi_if.in.m0_awaddr_i  = m0_awaddr_i;
    assign axi_if.in.m0_awprot_i  = m0_awprot_i;
    assign axi_if.in.m0_awvalid_i = m0_awvalid_i;
    assign axi_if.in.m0_wdata_i   = m0_wdata_i;
    assign axi_if.in.m0_wstrb_i   = m0_wstrb_i;
    assign axi_if.in.m0_wvalid_i  = m0_wvalid_i;
    assign axi_if.in.m0_bready_i  = m0_bready_i;

    assign m0_awready_o           = axi_if.out.m0_awready_o;
    assign m0_wready_o            = axi_if.out.m0_wready_o;
    assign m0_bresp_o             = axi_if.out.m0_bresp_o;
    assign m0_bvalid_o            = axi_if.out.m0_bvalid_o;

    // =========================================================================
    // Slave 0 Wiring: AXI Interconnect S0 <-> Boot ROM
    // =========================================================================
    assign rom_if.in.s0_araddr_i  = axi_if.out.s0_araddr_o;
    assign rom_if.in.s0_arprot_i  = axi_if.out.s0_arprot_o;
    assign rom_if.in.s0_arvalid_i = axi_if.out.s0_arvalid_o;
    assign rom_if.in.s0_rready_i  = axi_if.out.s0_rready_o;

    assign axi_if.in.s0_arready_i = rom_if.out.s0_arready_o;
    assign axi_if.in.s0_rdata_i   = rom_if.out.s0_rdata_o;
    assign axi_if.in.s0_rresp_i   = rom_if.out.s0_rresp_o;
    assign axi_if.in.s0_rvalid_i  = rom_if.out.s0_rvalid_o;

    // =========================================================================
    // Slave 1 Wiring: AXI Interconnect S1 <-> On-Chip SRAM
    // =========================================================================
    assign sram_if.in.s1_araddr_i  = axi_if.out.s1_araddr_o;
    assign sram_if.in.s1_arprot_i  = axi_if.out.s1_arprot_o;
    assign sram_if.in.s1_arvalid_i = axi_if.out.s1_arvalid_o;
    assign sram_if.in.s1_rready_i  = axi_if.out.s1_rready_o;

    assign axi_if.in.s1_arready_i  = sram_if.out.s1_arready_o;
    assign axi_if.in.s1_rdata_i    = sram_if.out.s1_rdata_o;
    assign axi_if.in.s1_rresp_i    = sram_if.out.s1_rresp_o;
    assign axi_if.in.s1_rvalid_i   = sram_if.out.s1_rvalid_o;

    assign sram_if.in.s1_awaddr_i  = axi_if.out.s1_awaddr_o;
    assign sram_if.in.s1_awprot_i  = axi_if.out.s1_awprot_o;
    assign sram_if.in.s1_awvalid_i = axi_if.out.s1_awvalid_o;
    assign sram_if.in.s1_wdata_i   = axi_if.out.s1_wdata_o;
    assign sram_if.in.s1_wstrb_i   = axi_if.out.s1_wstrb_o;
    assign sram_if.in.s1_wvalid_i  = axi_if.out.s1_wvalid_o;
    assign sram_if.in.s1_bready_i  = axi_if.out.s1_bready_o;

    assign axi_if.in.s1_awready_i  = sram_if.out.s1_awready_o;
    assign axi_if.in.s1_wready_i   = sram_if.out.s1_wready_o;
    assign axi_if.in.s1_bresp_i    = sram_if.out.s1_bresp_o;
    assign axi_if.in.s1_bvalid_i   = sram_if.out.s1_bvalid_o;

    // =========================================================================
    // Slave 2 Wiring: AXI Interconnect S2 <-> External APB Bridge Port
    // =========================================================================
    assign s2_araddr_o            = axi_if.out.s2_araddr_o;
    assign s2_arprot_o            = axi_if.out.s2_arprot_o;
    assign s2_arvalid_o           = axi_if.out.s2_arvalid_o;
    assign s2_rready_o            = axi_if.out.s2_rready_o;

    assign axi_if.in.s2_arready_i = s2_arready_i;
    assign axi_if.in.s2_rdata_i   = s2_rdata_i;
    assign axi_if.in.s2_rresp_i   = s2_rresp_i;
    assign axi_if.in.s2_rvalid_i  = s2_rvalid_i;

    assign s2_awaddr_o            = axi_if.out.s2_awaddr_o;
    assign s2_awprot_o            = axi_if.out.s2_awprot_o;
    assign s2_awvalid_o           = axi_if.out.s2_awvalid_o;
    assign s2_wdata_o             = axi_if.out.s2_wdata_o;
    assign s2_wstrb_o             = axi_if.out.s2_wstrb_o;
    assign s2_wvalid_o            = axi_if.out.s2_wvalid_o;
    assign s2_bready_o            = axi_if.out.s2_bready_o;

    assign axi_if.in.s2_awready_i = s2_awready_i;
    assign axi_if.in.s2_wready_i  = s2_wready_i;
    assign axi_if.in.s2_bresp_i   = s2_bresp_i;
    assign axi_if.in.s2_bvalid_i  = s2_bvalid_i;

    // =========================================================================
    // Subsystem Instantiations
    // =========================================================================

    // RV32IM Core + IBus/DBus AXI4-Lite Bridges (M2 = IBus, M1 = DBus)
    riscv_top u_cpu (
        .clk_i          (clk_i),
        .rst_ni         (rst_ni),

        .ext_irq_i      (ext_irq_i),
        .timer_irq_i    (timer_irq_i),
        .sw_irq_i       (sw_irq_i),

        // Master 2: Instruction Bus (Read-Only)
        .ibus_araddr_o  (axi_if.in.m2_araddr_i),
        .ibus_arprot_o  (axi_if.in.m2_arprot_i),
        .ibus_arvalid_o (axi_if.in.m2_arvalid_i),
        .ibus_arready_i (axi_if.out.m2_arready_o),
        .ibus_rdata_i   (axi_if.out.m2_rdata_o),
        .ibus_rresp_i   (axi_if.out.m2_rresp_o),
        .ibus_rvalid_i  (axi_if.out.m2_rvalid_o),
        .ibus_rready_o  (axi_if.in.m2_rready_i),

        // Master 1: Data Bus (Read / Write)
        .dbus_araddr_o  (axi_if.in.m1_araddr_i),
        .dbus_arprot_o  (axi_if.in.m1_arprot_i),
        .dbus_arvalid_o (axi_if.in.m1_arvalid_i),
        .dbus_arready_i (axi_if.out.m1_arready_o),
        .dbus_rdata_i   (axi_if.out.m1_rdata_o),
        .dbus_rresp_i   (axi_if.out.m1_rresp_o),
        .dbus_rvalid_i  (axi_if.out.m1_rvalid_o),
        .dbus_rready_o  (axi_if.in.m1_rready_i),

        .dbus_awaddr_o  (axi_if.in.m1_awaddr_i),
        .dbus_awprot_o  (axi_if.in.m1_awprot_i),
        .dbus_awvalid_o (axi_if.in.m1_awvalid_i),
        .dbus_awready_i (axi_if.out.m1_awready_o),
        .dbus_wdata_o   (axi_if.in.m1_wdata_i),
        .dbus_wstrb_o   (axi_if.in.m1_wstrb_i),
        .dbus_wvalid_o  (axi_if.in.m1_wvalid_i),
        .dbus_wready_i  (axi_if.out.m1_wready_o),
        .dbus_bresp_i   (axi_if.out.m1_bresp_o),
        .dbus_bvalid_i  (axi_if.out.m1_bvalid_o),
        .dbus_bready_o  (axi_if.in.m1_bready_i)
    );

    // 3-Master, 3-Slave (+ Internal Error Slave) AXI4-Lite Interconnect
    axi_lite_interconnect u_axi_interconnect (
        .bus (axi_if.axi_interconnect_mp)
    );

    // Slave 0: 4 KB Boot ROM (0x0000_0000 - 0x0000_0FFF)
    boot_rom u_boot_rom (
        .bus (rom_if.boot_rom_mp)
    );

    // Slave 1: 64 KB On-Chip SRAM (0x2000_0000 - 0x2000_FFFF)
    sram u_sram (
        .bus (sram_if.sram_mp)
    );

endmodule

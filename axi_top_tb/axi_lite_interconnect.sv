module axi_lite_interconnect
import axi_pkg::*;
(
    axi_lite_interconnect_inf.axi_interconnect_mp bus
);

    // Internal Submodule Interfaces
    axi_read_path_inf  read_if();
    axi_write_path_inf write_if();
    err_slave_axi_inf  err_slave_if();

    // =========================================================================
    // Clock & Synchronized Active-Low Reset Distribution
    // =========================================================================
    assign read_if.clk_i       = bus.clk_i;
    assign read_if.rst_ni      = bus.rst_ni;

    assign write_if.clk_i      = bus.clk_i;
    assign write_if.rst_ni     = bus.rst_ni;

    assign err_slave_if.clk_i  = bus.clk_i;
    assign err_slave_if.rst_ni = bus.rst_ni;

    // =========================================================================
    // Submodule Instantiations
    // =========================================================================
    axi_read_path   u_read_path   (.bus(read_if.axi_read_path_mp));
    axi_write_path  u_write_path  (.bus(write_if.axi_write_path_mp));
    axi_error_slave u_error_slave (.bus(err_slave_if.err_slave_axi_mp));

    // =========================================================================
    // Read Path Wiring: External Masters (M0, M1, M2) <-> axi_read_path
    // =========================================================================
    // Master 0 (Debug Module)
    assign read_if.in.m0_araddr_i  = bus.in.m0_araddr_i;
    assign read_if.in.m0_arprot_i  = bus.in.m0_arprot_i;
    assign read_if.in.m0_arvalid_i = bus.in.m0_arvalid_i;
    assign read_if.in.m0_rready_i  = bus.in.m0_rready_i;

    assign bus.out.m0_arready_o    = read_if.out.m0_arready_o;
    assign bus.out.m0_rdata_o      = read_if.out.m0_rdata_o;
    assign bus.out.m0_rresp_o      = read_if.out.m0_rresp_o;
    assign bus.out.m0_rvalid_o     = read_if.out.m0_rvalid_o;

    // Master 1 (RV32IM DBus)
    assign read_if.in.m1_araddr_i  = bus.in.m1_araddr_i;
    assign read_if.in.m1_arprot_i  = bus.in.m1_arprot_i;
    assign read_if.in.m1_arvalid_i = bus.in.m1_arvalid_i;
    assign read_if.in.m1_rready_i  = bus.in.m1_rready_i;

    assign bus.out.m1_arready_o    = read_if.out.m1_arready_o;
    assign bus.out.m1_rdata_o      = read_if.out.m1_rdata_o;
    assign bus.out.m1_rresp_o      = read_if.out.m1_rresp_o;
    assign bus.out.m1_rvalid_o     = read_if.out.m1_rvalid_o;

    // Master 2 (RV32IM IBus - Read-Only)
    assign read_if.in.m2_araddr_i  = bus.in.m2_araddr_i;
    assign read_if.in.m2_arprot_i  = bus.in.m2_arprot_i;
    assign read_if.in.m2_arvalid_i = bus.in.m2_arvalid_i;
    assign read_if.in.m2_rready_i  = bus.in.m2_rready_i;

    assign bus.out.m2_arready_o    = read_if.out.m2_arready_o;
    assign bus.out.m2_rdata_o      = read_if.out.m2_rdata_o;
    assign bus.out.m2_rresp_o      = read_if.out.m2_rresp_o;
    assign bus.out.m2_rvalid_o     = read_if.out.m2_rvalid_o;

    // =========================================================================
    // Read Path Wiring: axi_read_path <-> External Slaves (S0, S1, S2)
    // =========================================================================
    // Slave 0 (Boot ROM - Read-Only)
    assign bus.out.s0_araddr_o     = read_if.out.s0_araddr_o;
    assign bus.out.s0_arprot_o     = read_if.out.s0_arprot_o;
    assign bus.out.s0_arvalid_o    = read_if.out.s0_arvalid_o;
    assign bus.out.s0_rready_o     = read_if.out.s0_rready_o;

    assign read_if.in.s0_arready_i = bus.in.s0_arready_i;
    assign read_if.in.s0_rdata_i   = bus.in.s0_rdata_i;
    assign read_if.in.s0_rresp_i   = bus.in.s0_rresp_i;
    assign read_if.in.s0_rvalid_i  = bus.in.s0_rvalid_i;

    // Slave 1 (On-Chip SRAM)
    assign bus.out.s1_araddr_o     = read_if.out.s1_araddr_o;
    assign bus.out.s1_arprot_o     = read_if.out.s1_arprot_o;
    assign bus.out.s1_arvalid_o    = read_if.out.s1_arvalid_o;
    assign bus.out.s1_rready_o     = read_if.out.s1_rready_o;

    assign read_if.in.s1_arready_i = bus.in.s1_arready_i;
    assign read_if.in.s1_rdata_i   = bus.in.s1_rdata_i;
    assign read_if.in.s1_rresp_i   = bus.in.s1_rresp_i;
    assign read_if.in.s1_rvalid_i  = bus.in.s1_rvalid_i;

    // Slave 2 (AXI-Lite to APB Bridge)
    assign bus.out.s2_araddr_o     = read_if.out.s2_araddr_o;
    assign bus.out.s2_arprot_o     = read_if.out.s2_arprot_o;
    assign bus.out.s2_arvalid_o    = read_if.out.s2_arvalid_o;
    assign bus.out.s2_rready_o     = read_if.out.s2_rready_o;

    assign read_if.in.s2_arready_i = bus.in.s2_arready_i;
    assign read_if.in.s2_rdata_i   = bus.in.s2_rdata_i;
    assign read_if.in.s2_rresp_i   = bus.in.s2_rresp_i;
    assign read_if.in.s2_rvalid_i  = bus.in.s2_rvalid_i;

    // =========================================================================
    // Write Path Wiring: External Masters (M0, M1) <-> axi_write_path
    // =========================================================================
    // Master 0 (Debug Module)
    assign write_if.in.m0_awaddr_i  = bus.in.m0_awaddr_i;
    assign write_if.in.m0_awprot_i  = bus.in.m0_awprot_i;
    assign write_if.in.m0_awvalid_i = bus.in.m0_awvalid_i;
    assign write_if.in.m0_wdata_i   = bus.in.m0_wdata_i;
    assign write_if.in.m0_wstrb_i   = bus.in.m0_wstrb_i;
    assign write_if.in.m0_wvalid_i  = bus.in.m0_wvalid_i;
    assign write_if.in.m0_bready_i  = bus.in.m0_bready_i;

    assign bus.out.m0_awready_o     = write_if.out.m0_awready_o;
    assign bus.out.m0_wready_o      = write_if.out.m0_wready_o;
    assign bus.out.m0_bresp_o       = write_if.out.m0_bresp_o;
    assign bus.out.m0_bvalid_o      = write_if.out.m0_bvalid_o;

    // Master 1 (RV32IM DBus)
    assign write_if.in.m1_awaddr_i  = bus.in.m1_awaddr_i;
    assign write_if.in.m1_awprot_i  = bus.in.m1_awprot_i;
    assign write_if.in.m1_awvalid_i = bus.in.m1_awvalid_i;
    assign write_if.in.m1_wdata_i   = bus.in.m1_wdata_i;
    assign write_if.in.m1_wstrb_i   = bus.in.m1_wstrb_i;
    assign write_if.in.m1_wvalid_i  = bus.in.m1_wvalid_i;
    assign write_if.in.m1_bready_i  = bus.in.m1_bready_i;

    assign bus.out.m1_awready_o     = write_if.out.m1_awready_o;
    assign bus.out.m1_wready_o      = write_if.out.m1_wready_o;
    assign bus.out.m1_bresp_o       = write_if.out.m1_bresp_o;
    assign bus.out.m1_bvalid_o      = write_if.out.m1_bvalid_o;

    // =========================================================================
    // Write Path Wiring: axi_write_path <-> External Slaves (S1, S2)
    // =========================================================================
    // Slave 1 (On-Chip SRAM)
    assign bus.out.s1_awaddr_o      = write_if.out.s1_awaddr_o;
    assign bus.out.s1_awprot_o      = write_if.out.s1_awprot_o;
    assign bus.out.s1_awvalid_o     = write_if.out.s1_awvalid_o;
    assign bus.out.s1_wdata_o       = write_if.out.s1_wdata_o;
    assign bus.out.s1_wstrb_o       = write_if.out.s1_wstrb_o;
    assign bus.out.s1_wvalid_o      = write_if.out.s1_wvalid_o;
    assign bus.out.s1_bready_o      = write_if.out.s1_bready_o;

    assign write_if.in.s1_awready_i = bus.in.s1_awready_i;
    assign write_if.in.s1_wready_i  = bus.in.s1_wready_i;
    assign write_if.in.s1_bresp_i   = bus.in.s1_bresp_i;
    assign write_if.in.s1_bvalid_i  = bus.in.s1_bvalid_i;

    // Slave 2 (AXI-Lite to APB Bridge)
    assign bus.out.s2_awaddr_o      = write_if.out.s2_awaddr_o;
    assign bus.out.s2_awprot_o      = write_if.out.s2_awprot_o;
    assign bus.out.s2_awvalid_o     = write_if.out.s2_awvalid_o;
    assign bus.out.s2_wdata_o       = write_if.out.s2_wdata_o;
    assign bus.out.s2_wstrb_o       = write_if.out.s2_wstrb_o;
    assign bus.out.s2_wvalid_o      = write_if.out.s2_wvalid_o;
    assign bus.out.s2_bready_o      = write_if.out.s2_bready_o;

    assign write_if.in.s2_awready_i = bus.in.s2_awready_i;
    assign write_if.in.s2_wready_i  = bus.in.s2_wready_i;
    assign write_if.in.s2_bresp_i   = bus.in.s2_bresp_i;
    assign write_if.in.s2_bvalid_i  = bus.in.s2_bvalid_i;

    // =========================================================================
    // Internal Slave 3 Cross-Connection: Read/Write Paths <-> axi_error_slave
    // =========================================================================
    // Read Error Loop
    assign err_slave_if.in.arvalid_i     = read_if.out.s3_arvalid_o;
    assign err_slave_if.in.ar_err_code_i = read_if.out.s3_ar_err_code_o;
    assign err_slave_if.in.rready_i      = read_if.out.s3_rready_o;

    assign read_if.in.s3_arready_i       = err_slave_if.out.arready_o;
    assign read_if.in.s3_rdata_i         = err_slave_if.out.rdata_o;
    assign read_if.in.s3_rresp_i         = err_slave_if.out.rresp_o;
    assign read_if.in.s3_rvalid_i        = err_slave_if.out.rvalid_o;

    // Write Error Loop
    assign err_slave_if.in.awvalid_i     = write_if.out.s3_awvalid_o;
    assign err_slave_if.in.aw_err_code_i = write_if.out.s3_aw_err_code_o;
    assign err_slave_if.in.wvalid_i      = write_if.out.s3_wvalid_o;
    assign err_slave_if.in.bready_i      = write_if.out.s3_bready_o;

    assign write_if.in.s3_awready_i      = err_slave_if.out.awready_o;
    assign write_if.in.s3_wready_i       = err_slave_if.out.wready_o;
    assign write_if.in.s3_bresp_i        = err_slave_if.out.bresp_o;
    assign write_if.in.s3_bvalid_i       = err_slave_if.out.bvalid_o;

endmodule

module riscv_system_top
(
    input logic clk,
    input logic reset
    
);

    logic [31:0] imem_addr;
    logic [31:0] imem_rdata;

    logic [31:0] dmem_addr;
    logic [31:0] dmem_wdata;
    logic [3:0]  dmem_instr_sel;
    logic        dmem_re;
    logic        dmem_we;
    logic [31:0] dmem_rdata;

    riscv_top u_cpu (
        .clk            (clk),
        .reset          (reset),
        .imem_addr      (imem_addr),
        .imem_rdata     (imem_rdata),
        .dmem_addr      (dmem_addr),
        .dmem_wdata     (dmem_wdata),
        .dmem_instr_sel (dmem_instr_sel),
        .dmem_re        (dmem_re),
        .dmem_we        (dmem_we),
        .dmem_rdata     (dmem_rdata)
    );

    imem_riscv u_imem (
        .imem_addr  (imem_addr),
        .imem_rdata (imem_rdata)
    );

    dmem_riscv u_dmem (
        .clk            (clk),
        .dmem_addr      (dmem_addr),
        .dmem_wdata     (dmem_wdata),
        .dmem_instr_sel (dmem_instr_sel),
        .dmem_re        (dmem_re),
        .dmem_we        (dmem_we),
        .dmem_rdata     (dmem_rdata)
    );

endmodule

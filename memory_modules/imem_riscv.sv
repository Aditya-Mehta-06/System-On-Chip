module imem_riscv
(
    input logic [31:0] imem_addr,
    output  logic [31:0] imem_rdata
);

    logic [31:0] imem [0:4095];

    assign imem_rdata  = imem[imem_addr[13:2]];

endmodule

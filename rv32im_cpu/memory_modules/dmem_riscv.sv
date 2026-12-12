module dmem_riscv
(
    input  logic        clk,
    input  logic [31:0] dmem_addr,
    input  logic [31:0] dmem_wdata,
    input  logic [3:0]  dmem_instr_sel,
    input  logic        dmem_re,
    input  logic        dmem_we,
    output logic [31:0] dmem_rdata
);

    logic [31:0] dmem [0:1023];
    logic [9:0]  word_addr;
    logic [1:0]  byte_offset;
    logic [31:0] raw_word;

    assign word_addr   = dmem_addr[11:2];
    assign byte_offset = dmem_addr[1:0];

    // Synchronous write with byte-lane selection
    always_ff @(posedge clk) begin
        if (dmem_we) begin
            case (dmem_instr_sel)
                4'b1010: begin // SB
                    case (byte_offset)
                        2'b00: dmem[word_addr][7:0]   <= dmem_wdata[7:0];
                        2'b01: dmem[word_addr][15:8]  <= dmem_wdata[7:0];
                        2'b10: dmem[word_addr][23:16] <= dmem_wdata[7:0];
                        2'b11: dmem[word_addr][31:24] <= dmem_wdata[7:0];
                    endcase
                end
                4'b1011: begin // SH
                    if (byte_offset[1] == 1'b0)
                        dmem[word_addr][15:0]  <= dmem_wdata[15:0];
                    else
                        dmem[word_addr][31:16] <= dmem_wdata[15:0];
                end
                4'b1001: dmem[word_addr] <= dmem_wdata; // SW
                default: dmem[word_addr] <= dmem_wdata;
            endcase
        end
    end

    // Combinational read, shifted so target byte/halfword is always in LSBs for load_ext
    assign raw_word   = dmem[word_addr];
    assign dmem_rdata = dmem_re ? (raw_word >> (byte_offset * 8)) : 32'd0;

endmodule

module instruction_decoder_riscv
import cpu_pkg_riscv::*;
(
    instruction_decoder_inf.instruction_decoder_mp bus
);

    localparam int CONTROL_W = 18;

    reg [CONTROL_W-1:0] controls;

    always_comb
    begin

        bus.out.mdu_en = 1'b0;
        bus.out.illegal = 1'b0;
        bus.out.ecall = 1'b0;
        bus.out.csr_op = csr_op_e'(2'b00);
        bus.out.csr_we = 1'b0;

        case (bus.in.opcode)

            7'b0110011:
            begin

                if(bus.in.funct7b0 == 1'b1)
                begin
                    controls = 18'b10_000_1_0_0_0_0_0_000_xxxx; // R-type Mul and Div
                    bus.out.mdu_en = 1'b1;
                end

                else
                begin
                    controls = 18'b10_000_1_0_0_0_0_0_000_xxxx; // R-type ALU
                end

            end

            7'b0010011: controls = 18'b10_000_1_0_0_0_0_1_000_xxxx; // I-type ALU

            7'b1101111: controls = 18'bxx_010_1_0_0_0_1_0_011_xxxx; // JAL

            7'b0110111: controls = 18'b11_000_1_0_0_0_0_1_100_1100; // LUI

            7'b0010111: controls = 18'b11_011_1_0_0_0_0_1_100_1100; // AUIPC

            7'b1100111: controls = 18'b00_010_1_0_0_0_1_1_000_xxxx; // JALR


            // Loads
            7'b0000011:
            begin
                case (bus.in.funct3)
                    3'b000: controls = 18'b00_001_1_1_0_0_0_1_000_0000; // LB
                    3'b001: controls = 18'b00_001_1_1_0_0_0_1_000_0001; // LH
                    3'b010: controls = 18'b00_001_1_1_0_0_0_1_000_0010; // LW
                    3'b100: controls = 18'b00_001_1_1_0_0_0_1_000_0011; // LBU
                    3'b101: controls = 18'b00_001_1_1_0_0_0_1_000_0100; // LHU
                    default: controls = 18'b0;
                endcase
            end


            // Stores
            7'b0100011:
            begin
                case (bus.in.funct3)
                    3'b000: controls = 18'b00_000_0_0_1_0_0_1_001_1010; // SB
                    3'b001: controls = 18'b00_000_0_0_1_0_0_1_001_1011; // SH
                    3'b010: controls = 18'b00_000_0_0_1_0_0_1_001_1001; // SW
                    default: controls = 18'b0;
                endcase
            end


            // Conditional branches
            7'b1100011:
            begin
                case (bus.in.funct3)
                    3'b000: controls = 18'b01_000_0_0_0_1_0_0_010_xxxx; // BEQ
                    3'b001: controls = 18'b01_000_0_0_0_1_0_0_010_xxxx; // BNE
                    3'b100: controls = 18'b11_000_0_0_0_1_0_0_010_0101; // BLT
                    3'b101: controls = 18'b11_000_0_0_0_1_0_0_010_0110; // BGE
                    3'b110: controls = 18'b11_000_0_0_0_1_0_0_010_0111; // BLTU
                    3'b111: controls = 18'b11_000_0_0_0_1_0_0_010_1000; // BGEU
                    default: controls = 18'b0;
                endcase
            end



            7'b1110011:
            begin
                case (bus.in.funct3)
                    3'b000:
                    begin
                        controls = 18'b0;

                        if (bus.in.ecall)
                        begin
                            bus.out.ecall = 1'b1;
                        end

                        else if (bus.in.mret)
                        begin
                            ; // Valid MRET (handled via parser mret flag -> WB)
                        end

                        else
                        begin
                            bus.out.illegal = 1'b1;
                        end

                    end

                    // Register-form CSR: CSRRW, CSRRS, CSRRC
                    3'b001, 3'b010, 3'b011:
                    begin
                        bus.out.csr_we = 1'b1;
                        bus.out.csr_op = csr_op_e'(bus.in.funct3[1:0]);
                        controls       = 18'b00_100_1_0_0_0_0_x_000_xxxx;
                    end

                    // Immediate-form CSR: CSRRWI, CSRRSI, CSRRCI
                    3'b101, 3'b110, 3'b111:
                    begin
                        bus.out.csr_we = 1'b1;
                        bus.out.csr_op = csr_op_e'(bus.in.funct3[1:0]);
                        controls       = 18'b11_100_1_0_0_0_0_1_101_1100;
                    end

                    // Reserved funct3 == 3'b100
                    default:
                    begin
                        controls        = 18'b0;
                        bus.out.illegal = 1'b1;
                    end
                endcase
            end


            default:
            begin
                controls = 18'b0;
                bus.out.illegal = 1'b1;
            end

        endcase
    end

    assign {bus.out.aluop, bus.out.memtoreg, bus.out.regwrite, bus.out.memread, bus.out.memwrite, bus.out.branch, bus.out.jump, bus.out.alusrc, bus.out.immsrc, bus.out.instr_sel} = controls;


endmodule

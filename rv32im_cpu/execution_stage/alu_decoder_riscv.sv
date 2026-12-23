module alu_decoder_riscv
import cpu_pkg_riscv::*;
(
    alu_ctrl_unit_inf.alu_ctrl_unit_mp bus
);

    always_comb
    begin

        case (bus.in.aluop)

            ALU_OP_ADD : bus.out.alu_ctrl = alu_ctrl_e'(4'd0); // addition

            ALU_OP_SUB : bus.out.alu_ctrl = alu_ctrl_e'(4'd1); // subtraction

            ALU_OP_R_I : // R type and I type
            begin
                case(bus.in.funct3)

                    3'b000 :
                    begin
                        if(bus.in.funct7b5 & bus.in.opb5) bus.out.alu_ctrl = alu_ctrl_e'(4'd1); // subtraction (R type)

                        else bus.out.alu_ctrl = alu_ctrl_e'(4'd0); // add and addi
                    end

                    3'b001 : bus.out.alu_ctrl = alu_ctrl_e'(4'd7); // sll and sli

                    3'b010 : bus.out.alu_ctrl = alu_ctrl_e'(4'd5); // slt and slti

                    3'b011 : bus.out.alu_ctrl = alu_ctrl_e'(4'd6); // sltu and sltiu

                    3'b100 : bus.out.alu_ctrl = alu_ctrl_e'(4'd4); // xor and xori

                    3'b101 :
                    begin
                        if(bus.in.funct7b5) bus.out.alu_ctrl = alu_ctrl_e'(4'd9); // sra, srai

                        else bus.out.alu_ctrl = alu_ctrl_e'(4'd8); // srl and srli
                    end

                    3'b110:  bus.out.alu_ctrl = alu_ctrl_e'(4'd3); // or, ori

                    3'b111:  bus.out.alu_ctrl = alu_ctrl_e'(4'd2); // and, andi

                    default: bus.out.alu_ctrl = alu_ctrl_e'(4'dx); // ???

                endcase

            end

            ALU_OP_BR_LUI_AUIPC : // branch and lui and auipc
            begin

				case(bus.in.instr_sel)

					INSTR_SEL_BLT : bus.out.alu_ctrl = alu_ctrl_e'(4'd5); // blt
					INSTR_SEL_BGE : bus.out.alu_ctrl = alu_ctrl_e'(4'd5); // bge
					INSTR_SEL_BLTU : bus.out.alu_ctrl = alu_ctrl_e'(4'd6); // bltu
					INSTR_SEL_BGEU : bus.out.alu_ctrl = alu_ctrl_e'(4'd6); // bgeu

                    INSTR_SEL_LUI_AUIPC : bus.out.alu_ctrl = alu_ctrl_e'(4'd10); // lui and auipc

                    default : bus.out.alu_ctrl = alu_ctrl_e'(4'd0);

				endcase
            end

            default : bus.out.alu_ctrl = alu_ctrl_e'(4'd0);

        endcase

    end

endmodule

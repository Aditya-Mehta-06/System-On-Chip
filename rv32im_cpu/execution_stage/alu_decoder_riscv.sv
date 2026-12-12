module alu_decoder_riscv
(
    alu_ctrl_unit_inf.alu_ctrl_unit_mp bus
);

    always_comb
    begin

        case (bus.in.aluop)

            2'b00 : bus.out.alu_ctrl = 4'd0; // addition

            2'b01 : bus.out.alu_ctrl = 4'd1; // subtraction

            2'b10 : // R type and I type
            begin
                case(bus.in.funct3)

                    3'b000 :
                    begin
                        if(bus.in.funct7b5 & bus.in.opb5) bus.out.alu_ctrl = 4'd1; // subtraction (R type)

                        else bus.out.alu_ctrl = 4'd0; // add and addi
                    end

                    3'b001 : bus.out.alu_ctrl = 4'd7; // sll and sli

                    3'b010 : bus.out.alu_ctrl = 4'd5; // slt and slti

                    3'b011 : bus.out.alu_ctrl = 4'd6; // sltu and sltiu

                    3'b100 : bus.out.alu_ctrl = 4'd4; // xor and xori

                    3'b101 :
                    begin
                        if(bus.in.funct7b5) bus.out.alu_ctrl = 4'd9; // sra, srai

                        else bus.out.alu_ctrl = 4'd8; // srl and srli
                    end

                    3'b110:  bus.out.alu_ctrl = 4'd3; // or, ori

                    3'b111:  bus.out.alu_ctrl = 4'd2; // and, andi

                    default: bus.out.alu_ctrl = 4'dx; // ???

                endcase

            end

            2'b11 : // branch and lui and auipc
            begin

				case(bus.in.instr_sel)

					4'b0101 : bus.out.alu_ctrl = 4'd5; // blt
					4'b0110 : bus.out.alu_ctrl = 4'd5; // bge
					4'b0111 : bus.out.alu_ctrl = 4'd6; // bltu
					4'b1000 : bus.out.alu_ctrl = 4'd6; // bgeu

                    4'b1100 : bus.out.alu_ctrl = 4'd10; // lui and auipc

                    default : bus.out.alu_ctrl = 4'd0;

				endcase

            end

            default : bus.out.alu_ctrl = 4'd0;

        endcase

    end

endmodule

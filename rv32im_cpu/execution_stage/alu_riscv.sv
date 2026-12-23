module alu_riscv
import cpu_pkg_riscv::*;
(
    alu_inf.alu_mp bus
);

    always_comb
    begin

        if(bus.in.mdu_en == 1'b0)
        begin

            case (bus.in.alu_control)

                ALU_ADD : bus.out.result = bus.in.reg1 + bus.in.reg2; // add

                ALU_SUB : bus.out.result = bus.in.reg1 - bus.in.reg2; // sub

                ALU_AND : bus.out.result = bus.in.reg1 & bus.in.reg2; // and

                ALU_OR : bus.out.result = bus.in.reg1 | bus.in.reg2; // or

                ALU_XOR : bus.out.result = bus.in.reg1 ^ bus.in.reg2; // xor

                ALU_SLT : bus.out.result = $signed(bus.in.reg1) < $signed(bus.in.reg2) ? XLEN'(1) : '0; // slt

                ALU_SLTU : bus.out.result = ($unsigned(bus.in.reg1) < $unsigned(bus.in.reg2)) ? XLEN'(1) : '0; // sltu

                ALU_SLL : bus.out.result = bus.in.reg1 << bus.in.reg2[$clog2(NUM_REGS)-1:0]; // sll

                ALU_SLR : bus.out.result = $unsigned(bus.in.reg1) >> bus.in.reg2[$clog2(NUM_REGS)-1:0]; // srl

                ALU_SRA : bus.out.result = $signed(bus.in.reg1) >>> bus.in.reg2[$clog2(NUM_REGS)-1:0]; // sra

                ALU_REG2 : bus.out.result = bus.in.reg2; // default

                default : bus.out.result = '0;

            endcase

            bus.out.zero = (bus.out.result == 0) ? 1'b1 : 1'b0;

        end

        else
        begin
            bus.out.result = '0;
            bus.out.zero = 1'b0;
        end

    end

endmodule

module instruction_parser_riscv
import cpu_pkg_riscv::*;
(
    instr_parser_inf.instr_parser_mp bus
);

    always_comb begin
        bus.out.opcode = bus.instruction[6:0];

        bus.out.rd = bus.instruction[11:7];

        bus.out.rs = bus.instruction[19:15];

        bus.out.rt = bus.instruction[24:20];

        bus.out.funct3 = bus.instruction[14:12];

        bus.out.funct7 = bus.instruction[31:25];

        bus.out.imm = bus.instruction[31:7];
    end

endmodule

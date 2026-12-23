module jump_branch_addr_riscv
import cpu_pkg_riscv::*;
(
    jump_branch_addr_inf.jump_branch_addr_mp bus

);

    always_comb
    begin
        case(bus.in.funct7b3b2)

            2'b00 : bus.out.addr = bus.in.pc + bus.in.immext; // branch

            2'b01 : bus.out.addr = (bus.in.readdata1 + bus.in.immext) & ~1; // jalr

            2'b11 : bus.out.addr = bus.in.pc + bus.in.immext; // jal

            default : bus.out.addr = 32'bx;

        endcase
    end

endmodule

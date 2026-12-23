module load_ext_riscv
import cpu_pkg_riscv::*;
(
    load_ext_inf.load_ext_mp bus
);

    always_comb
    begin
        case (bus.in.mem_instr_sel)

            INSTR_SEL_LB : bus.out.load_ext = {{24{bus.in.mem_data[7]}}, bus.in.mem_data[7:0]}; // lb

            INSTR_SEL_LH : bus.out.load_ext = {{16{bus.in.mem_data[15]}}, bus.in.mem_data[15:0]}; // lh

            INSTR_SEL_LW : bus.out.load_ext = bus.in.mem_data; // lw

            INSTR_SEL_LBU : bus.out.load_ext = {24'b0, bus.in.mem_data[7:0]}; // lbu

            INSTR_SEL_LHU : bus.out.load_ext = {16'b0, bus.in.mem_data[15:0]}; // lhu

            default: bus.out.load_ext = 0;

        endcase
    end

endmodule

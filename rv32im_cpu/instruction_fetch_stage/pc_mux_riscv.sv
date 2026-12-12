module pc_mux_riscv
import cpu_pkg_riscv::*;
(
    pc_mux_inf.pc_mux_mp bus
);

    logic branch_detect;

    assign branch_detect = ((((bus.in.ex_funct3 == 3'b000) && bus.in.ex_branch && bus.in.zero)|| ((bus.in.ex_funct3 == 3'b001) && bus.in.ex_branch && ~bus.in.zero)
						|| ((bus.in.ex_funct3 == 3'b100) && bus.in.ex_branch && ~bus.in.zero) || ((bus.in.ex_funct3 == 3'b101) && bus.in.ex_branch && bus.in.zero)
						|| ((bus.in.ex_funct3 == 3'b110) && bus.in.ex_branch && ~bus.in.zero) || ((bus.in.ex_funct3 == 3'b111) && bus.in.ex_branch && bus.in.zero)) ? 1'b1 : 1'b0) ;


    always_comb
    begin
        bus.out.next_pc = bus.in.pc4;

        bus.flush = branch_detect | bus.in.jump;

        if (bus.in.flush_csr)
        begin
            bus.out.next_pc = bus.in.trap_pc;
        end

        else if(branch_detect)
        begin
            bus.out.next_pc = bus.in.branch_target;
        end

        else if(bus.in.jump)
        begin
            bus.out.next_pc = bus.in.next_pc_jump;
        end

    end


endmodule

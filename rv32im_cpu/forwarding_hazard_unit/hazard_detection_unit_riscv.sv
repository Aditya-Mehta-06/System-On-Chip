module hazard_detection_unit_riscv
import cpu_pkg_riscv::*;
(
    hazard_detection_unit_inf.hazard_detection_unit_mp bus
);

    logic load_use_hazard;
    logic branch_hazard;

    assign load_use_hazard = bus.in.ex_memread && ((bus.in.readreg1 == bus.in.wb_writereg) || (bus.in.readreg2 == bus.in.wb_writereg)) && (bus.in.wb_writereg != 0);

    assign branch_hazard = ((((bus.in.ex_funct3 == 3'b000) && bus.in.ex_branch && bus.in.zero)|| ((bus.in.ex_funct3 == 3'b001) && bus.in.ex_branch && ~bus.in.zero)
						|| ((bus.in.ex_funct3 == 3'b100) && bus.in.ex_branch && ~bus.in.zero) || ((bus.in.ex_funct3 == 3'b101) && bus.in.ex_branch && bus.in.zero)
						|| ((bus.in.ex_funct3 == 3'b110) && bus.in.ex_branch && ~bus.in.zero) || ((bus.in.ex_funct3 == 3'b111) && bus.in.ex_branch && bus.in.zero)) ? 1'b1 : 1'b0) ;

    always_comb
    begin

        bus.out = '0;

        if(load_use_hazard)
        begin
            bus.out.pc_stall = 1'b1;
            bus.out.if_id_stall = 1'b1;
            bus.out.id_ex_flush = 1'b1;
            bus.out.if_id_flush = 1'b0;

        end

        else if(branch_hazard)
        begin
            bus.out.pc_stall = 1'b0;
            bus.out.if_id_stall = 1'b0;
            bus.out.id_ex_flush = 1'b1;
            bus.out.if_id_flush = 1'b1;
        end

        else if(bus.in.jump)
        begin
            bus.out.pc_stall = 1'b0;
            bus.out.if_id_stall = 1'b0;
            bus.out.id_ex_flush = 1'b0;
            bus.out.if_id_flush = 1'b1;
        end


    end


endmodule

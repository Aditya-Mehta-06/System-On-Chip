module pc_riscv
import cpu_pkg_riscv::*;
(
    pc_inf.pc_mp bus
);
    logic stall;

    assign stall = (bus.in.pc_stall || bus.in.mdu_stall);

    always_ff @(posedge bus.clk)
    begin
        if(bus.reset)
        begin
            bus.out.pc <= 0;
        end

        else if (stall)
        begin
            bus.out.pc <= bus.out.pc;
        end

        else
        begin
            bus.out.pc <= bus.in.next_pc;
        end
    end

endmodule

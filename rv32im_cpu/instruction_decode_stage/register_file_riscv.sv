module register_file_riscv
import cpu_pkg_riscv::*;
(
    reg_file_inf.reg_file_mp bus
);

    logic [31:0] reg_mem [0:31];
    logic write_condition1;
    logic write_condition2;

    assign write_condition1 = (bus.in.readreg1 == bus.in.writereg) && bus.in.regwrite && (bus.in.writereg != 5'd0);
    assign write_condition2 = (bus.in.readreg2 == bus.in.writereg) && bus.in.regwrite && (bus.in.writereg != 5'd0);

    always_ff @(posedge bus.clk_i)
    begin
        if (bus.in.regwrite && (bus.in.writereg != 5'd0) && (!bus.bus_stall) && (!bus.in.trap_taken))
        begin
            reg_mem[bus.in.writereg] <= bus.in.writedata;
        end
    end

    always_comb
    begin

        if (bus.in.readreg1 == 5'd0)
            bus.out.readdata1 = 32'd0;

        else if (write_condition1)
            bus.out.readdata1 = bus.in.writedata;

        else
            bus.out.readdata1 = reg_mem[bus.in.readreg1];


        if (bus.in.readreg2 == 5'd0)
            bus.out.readdata2 = 32'd0;

        else if (write_condition2)
            bus.out.readdata2 = bus.in.writedata;

        else
            bus.out.readdata2 = reg_mem[bus.in.readreg2];

    end

endmodule

module forwarding_unit_riscv
import cpu_pkg_riscv::*;
(
    forwarding_unit_inf.forwarding_unit_mp bus
);
    logic mem_stage1;
    logic mem_stage2;
    logic wb_stage1;
    logic wb_stage2;


    assign mem_stage1 = bus.in.mem_regwrite && (bus.in.mem_writereg != '0) && (bus.in.mem_writereg == bus.in.ex_readreg1);
    assign mem_stage2 = bus.in.mem_regwrite && (bus.in.mem_writereg != '0) && (bus.in.mem_writereg == bus.in.ex_readreg2);
    assign wb_stage1 = bus.in.wb_regwrite && (bus.in.wb_writereg != '0) && (bus.in.wb_writereg == bus.in.ex_readreg1);
    assign wb_stage2 = bus.in.wb_regwrite && (bus.in.wb_writereg != '0) && (bus.in.wb_writereg == bus.in.ex_readreg2);


    always_comb
    begin
        // Forwarding for EX stage
        if (mem_stage1)
        begin
            bus.out.data1 = bus.in.mem_aluresult; // Forward from MEM stage
        end
        else if (wb_stage1)
        begin
            bus.out.data1 = bus.in.writedata; // Forward from WB stage
        end
        else
        begin
            bus.out.data1 = bus.in.ex_readdata1; // No forwarding
        end
    end

    always_comb
    begin
        if (mem_stage2)
        begin
            bus.out.data2 = bus.in.mem_aluresult; // Forward from MEM stage
        end
        else if (wb_stage2)
        begin
            bus.out.data2 = bus.in.writedata; // Forward from WB stage
        end
        else
        begin
            bus.out.data2 = bus.in.ex_readdata2; // No forwarding
        end

    end


endmodule

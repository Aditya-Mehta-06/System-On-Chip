module mem_wb_register_riscv
import cpu_pkg_riscv::*;
(
    mem_wb_inf.mem_wb_mp bus
);

    always_ff @(posedge bus.clk or posedge bus.reset) begin
        if(bus.reset) begin
            bus.out <= '0; // Assign all fields of the output structure to zero
        end
        else begin
            bus.out <= bus.in; // Directly assign the entire input structure to the output structure
        end
    end


endmodule

module mem_wb_register_riscv
import cpu_pkg_riscv::*;
(
    mem_wb_inf.mem_wb_mp bus
);

    function automatic mem_wb_reg_out_t make_nop();
        mem_wb_reg_out_t nop;
        nop = '0; // Assign all fields of the structure to zero
        return nop;
    endfunction

    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            bus.out <= '0; // Assign all fields of the output structure to zero
        end

        else if(bus.bus_stall)
        begin
            bus.out <= bus.out;
        end

        else if(bus.flush_csr)
        begin
            bus.out <= make_nop();
        end

        else
        begin
            bus.out <= bus.in; // Directly assign the entire input structure to the output structure
        end
    end


endmodule

module ex_mem_register_riscv
import cpu_pkg_riscv::*;
(
    ex_mem_inf.ex_mem_mp bus
);

    function automatic ex_mem_reg_out_t make_nop();
        ex_mem_reg_out_t nop;
        nop = '0; // Assign all fields of the structure to zero
        return nop;
    endfunction

    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            bus.out <= make_nop(); // Assign all fields of the output structure to zero
        end

        else if(bus.bus_stall)
        begin
            bus.out <= bus.out;
        end

        else if (bus.flush_csr)
        begin
            bus.out <= make_nop();
        end

        else if (bus.mdu_stall)
        begin
            bus.out <= make_nop();
        end

        else begin
            bus.out <= bus.in; // Directly assign the entire input structure to the output structure
        end
    end


endmodule

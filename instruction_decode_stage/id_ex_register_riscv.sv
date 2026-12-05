module id_ex_register_riscv
import cpu_pkg_riscv::*;
(
    id_ex_inf.id_ex_mp bus
);

    function automatic id_ex_reg_out_t make_nop();
        id_ex_reg_out_t nop;
        nop = '0; // Assign all fields of the structure to zero
        return nop;
    endfunction

    always_ff @(posedge bus.clk or posedge bus.reset)
    begin
        if (bus.reset)
        begin
            bus.out <= make_nop(); // Assign all fields of the output structure to zero
        end

        else if(bus.mdu_stall)
        begin
            bus.out <= bus.out;
        end

        else if (bus.id_ex_flush)
        begin
            bus.out <= make_nop();
        end

        else
        begin
            bus.out <= bus.in; // Directly assign the entire input structure to the output structure
        end

    end


endmodule

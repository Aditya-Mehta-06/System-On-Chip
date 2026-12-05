module if_id_register_riscv
import cpu_pkg_riscv::*;
(
    if_id_inf.if_id_mp bus
);

    logic stall;

    assign stall = (bus.if_id_stall || bus.mdu_stall);

    function automatic if_id_reg_out_t make_nop();
        if_id_reg_out_t nop;
        nop = '0; // Assign all fields of the structure to zero
        return nop;
    endfunction


    always_ff @(posedge bus.clk or posedge bus.reset)
    begin
        if (bus.reset)
        begin
            bus.out <= make_nop(); // Assign all fields of the output structure to zero
        end

        else if (stall)
        begin
            bus.out <= bus.out;
        end

        else if (bus.if_id_flush)
        begin
            bus.out <= make_nop();
        end

        else
        begin
            bus.out <= bus.in; // Directly assign the entire input structure to the output structure
        end
    end


endmodule

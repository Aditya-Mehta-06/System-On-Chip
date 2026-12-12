module result_mux_riscv
(
    result_mux_inf.result_mux_mp bus
);

    always_comb
    begin
        if(bus.in.mdu_en == 1'b1)
        begin
            bus.out.result = bus.in.mdu_result;
        end

        else
        begin
            bus.out.result = bus.in.alu_result;
        end
    end

endmodule

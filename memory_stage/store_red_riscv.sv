module store_red_riscv
(
    store_red_inf.store_red_mp bus
);

    always_comb
    begin
        case (bus.in.mem_instr_sel)

            4'd9 : bus.out.store_red = bus.in.mem_data2; // sw

            4'd10 : bus.out.store_red = {24'bx, bus.in.mem_data2[7:0]}; // sb

            4'd11 : bus.out.store_red = {16'bx, bus.in.mem_data2[15:0]}; // sh

            default: bus.out.store_red = 0;

        endcase
    end

endmodule

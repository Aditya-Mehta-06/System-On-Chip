module load_ext_riscv
(
    load_ext_inf.load_ext_mp bus
);

    always_comb
    begin
        case (bus.in.mem_instr_sel)

            4'd0 : bus.out.load_ext = {{24{bus.in.mem_data[7]}}, bus.in.mem_data[7:0]}; // lb

            4'd1 : bus.out.load_ext = {{16{bus.in.mem_data[15]}}, bus.in.mem_data[15:0]}; // lh

            4'd2 : bus.out.load_ext = bus.in.mem_data; // lw

            4'd3 : bus.out.load_ext = {24'b0, bus.in.mem_data[7:0]}; // lbu

            4'd4 : bus.out.load_ext = {16'b0, bus.in.mem_data[15:0]}; // lhu

            default: bus.out.load_ext = 0;

        endcase
    end

endmodule

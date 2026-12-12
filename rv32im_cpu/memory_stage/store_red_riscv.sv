module store_red_riscv
(
    store_red_inf.store_red_mp bus
);

    always_comb
    begin
        case (bus.in.mem_instr_sel)

            4'd9 :
            begin
                bus.out.store_red = bus.in.mem_data2; // sw
                bus.out.wstrb = 4'b1111;
            end

            4'd10 :
            begin
                bus.out.store_red = {4{bus.in.mem_data2[7:0]}}; // sb
                bus.out.wstrb = 4'b0001 << bus.in.addr_lo;
            end

            4'd11 :
            begin
                bus.out.store_red = {2{bus.in.mem_data2[15:0]}}; // sh
                bus.out.wstrb = bus.in.addr_lo[1] ? 4'b1100 : 4'b0011;
            end

            default:
            begin
                bus.out.store_red = 0;
                bus.out.wstrb = 4'b0000;
            end

        endcase
    end

endmodule

module alusrc_mux_riscv
(
    alusrc_mux_inf.alusrc_mux_mp bus
);

    always_comb
    begin
        case (bus.in.alusrc)

            1'd0 : bus.out.reg2 = bus.in.data2;

            1'd1 : bus.out.reg2 = bus.in.immext;

            default: bus.out.reg2 = 0;
        endcase
    end

endmodule

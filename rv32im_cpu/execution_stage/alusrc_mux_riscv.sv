module alusrc_mux_riscv
import cpu_pkg_riscv::*;
(
    alusrc_mux_inf.alusrc_mux_mp bus
);

    always_comb
    begin
        case (bus.in.alusrc)

            ALUSRC_DATA2 : bus.out.reg2 = bus.in.data2;

            ALUSRC_IMM : bus.out.reg2 = bus.in.immext;

            default: bus.out.reg2 = '0;
        endcase
    end

endmodule

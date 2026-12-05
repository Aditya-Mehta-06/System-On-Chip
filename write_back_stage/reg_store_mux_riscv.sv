module reg_store_mux_riscv
import cpu_pkg_riscv::*;
(
    reg_store_mux_inf.reg_store_mux_mp bus
);

    always_comb
    begin
        case(bus.in.memtoreg)
            2'b00 : bus.writedata = bus.in.aluresult;

            2'b01 : bus.writedata = bus.in.readdata;

            2'b10 : bus.writedata = bus.in.pc4;

            2'b11 : bus.writedata = bus.in.auipc_value;

            default : bus.writedata = bus.in.aluresult;
        endcase
    end

endmodule

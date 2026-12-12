module reg_store_mux_riscv
import cpu_pkg_riscv::*;
(
    reg_store_mux_inf.reg_store_mux_mp bus
);

    always_comb
    begin
        case(bus.in.memtoreg)

            3'b000 : bus.writedata = bus.in.aluresult;

            3'b001 : bus.writedata = bus.in.readdata;

            3'b010 : bus.writedata = bus.in.pc4;

            3'b011 : bus.writedata = bus.in.auipc_value;

            3'b100 : bus.writedata = bus.in.csr_rdata;

            default : bus.writedata = bus.in.aluresult;
        endcase
    end

endmodule

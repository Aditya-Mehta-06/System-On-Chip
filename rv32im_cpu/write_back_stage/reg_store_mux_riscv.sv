module reg_store_mux_riscv
import cpu_pkg_riscv::*;
(
    reg_store_mux_inf.reg_store_mux_mp bus
);

    always_comb
    begin
        case(bus.in.memtoreg)

            WB_ALU : bus.writedata = bus.in.aluresult;

            WB_MEM : bus.writedata = bus.in.readdata;

            WB_PC4 : bus.writedata = bus.in.pc4;

            WB_AUIPC : bus.writedata = bus.in.auipc_value;

            WB_CSR : bus.writedata = bus.in.csr_rdata;

            default : bus.writedata = bus.in.aluresult;
        endcase
    end

endmodule

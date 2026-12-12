module immext_riscv
import cpu_pkg_riscv::*;
(
    immext_inf.immext_mp bus
);

    always_comb
    begin
        case(bus.immsrc)
            // I−type
            3'b000:   bus.immext = {{20{bus.instruction[31]}}, bus.instruction[31:20]};
            // S−type (stores)
            3'b001:   bus.immext = {{20{bus.instruction[31]}}, bus.instruction[31:25], bus.instruction[11:7]};
            // B−type (branches)
            3'b010:   bus.immext = {{20{bus.instruction[31]}}, bus.instruction[7], bus.instruction[30:25], bus.instruction[11:8], 1'b0};
            // J−type (jal)
            3'b011:   bus.immext = {{12{bus.instruction[31]}}, bus.instruction[19:12], bus.instruction[20], bus.instruction[30:21], 1'b0};
            // u-type (lui and auipc)
            3'b100:  bus.immext = {bus.instruction[31:12], 12'b0};
            //zimm CSR
            3'b101:  bus.immext = {27'b0, bus.instruction[19:15]};

            default: bus.immext = 32'bx; // undefined
        endcase
    end

endmodule

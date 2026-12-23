module immext_riscv
import cpu_pkg_riscv::*;
(
    immext_inf.immext_mp bus
);

    always_comb
    begin
        case(bus.immsrc)
            // I−type
            IMM_I :   bus.immext = {{20{bus.instruction[ILEN-1]}}, bus.instruction[ILEN-1:20]};
            // S−type (stores)
            IMM_S :   bus.immext = {{20{bus.instruction[ILEN-1]}}, bus.instruction[ILEN-1:25], bus.instruction[11:7]};
            // B−type (branches)
            IMM_B :   bus.immext = {{20{bus.instruction[ILEN-1]}}, bus.instruction[7], bus.instruction[30:25], bus.instruction[11:8], 1'b0};
            // J−type (jal)
            IMM_J :   bus.immext = {{12{bus.instruction[ILEN-1]}}, bus.instruction[19:12], bus.instruction[20], bus.instruction[30:21], 1'b0};
            // u-type (lui and auipc)
            IMM_U :  bus.immext = {bus.instruction[ILEN-1:12], 12'b0};
            //zimm CSR
            IMM_CSR :  bus.immext = {27'b0, bus.instruction[19:15]};

            default: bus.immext = 32'bx; // undefined
        endcase
    end

endmodule

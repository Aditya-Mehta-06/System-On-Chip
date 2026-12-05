module alu_riscv
(
    alu_inf.alu_mp bus
);

    always_comb
    begin

        if(bus.in.mdu_en == 1'b0)
        begin

        case (bus.in.alu_control)

            4'd0 : bus.out.result = bus.in.reg1 + bus.in.reg2; // add

            4'd1 : bus.out.result = bus.in.reg1 - bus.in.reg2; // sub

            4'd2 : bus.out.result = bus.in.reg1 & bus.in.reg2; // and

            4'd3 : bus.out.result = bus.in.reg1 | bus.in.reg2; // or

            4'd4 : bus.out.result = bus.in.reg1 ^ bus.in.reg2; // xor

            4'd5 : bus.out.result = $signed(bus.in.reg1) < $signed(bus.in.reg2) ? 32'b1 : 32'b0; // slt

            4'd6 : bus.out.result = ($unsigned(bus.in.reg1) < $unsigned(bus.in.reg2)) ? 32'b1 : 32'b0; // sltu

            4'd7 : bus.out.result = bus.in.reg1 << bus.in.reg2[4:0]; // sll

            4'd8 : bus.out.result = $unsigned(bus.in.reg1) >> bus.in.reg2[4:0]; // srl

            4'd9 : bus.out.result = $signed(bus.in.reg1) >>> bus.in.reg2[4:0]; // sra

            4'd10 : bus.out.result = bus.in.reg2; // default

            default : bus.out.result = 32'd0;

        endcase

            bus.out.zero = (bus.out.result == 0) ? 1'b1 : 1'b0;

        end

        else
        begin
            bus.out.result = 32'b0;
            bus.out.zero = 1'b0;
        end

    end

endmodule

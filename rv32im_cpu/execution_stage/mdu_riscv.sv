module mdu_riscv
import cpu_pkg_riscv::*;
(
    mdu_inf.mdu_mp bus
);

    logic [5:0] counter, next_counter;
    logic [31:0] mul_div_reg2, next_mul_div_reg2;
    logic [32:0] trial_q;
    logic [64:0] pdt_rem, next_pdt_rem;

    logic sign, next_sign;
    logic mul_div_sel;

    state_t present_state, next_state;

    assign mul_div_sel = (bus.in.mdu_sel[2] == 1'b1) ? 1'b1 : 1'b0; // 1 for Division and 0 for Multiplication


    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            present_state <= idle;
            counter <= 6'd32;
            mul_div_reg2 <= 32'b0;
            pdt_rem <= 65'b0;
            sign <= 1'b0;
        end
        else
        begin
            present_state <= next_state;
            counter <= next_counter;
            mul_div_reg2 <= next_mul_div_reg2;
            pdt_rem <= next_pdt_rem;
            sign <= next_sign;
        end
    end

    // Multiplication


    always_comb
    begin

        next_state = present_state;
        bus.out.mdu_result = 32'b0;
        trial_q = 33'b0;
        bus.out.mdu_stall = 1'b0;

        next_counter = counter;
        next_mul_div_reg2 = mul_div_reg2;
        next_pdt_rem = pdt_rem;
        next_sign = sign;

        if(mul_div_sel == 1'b0)
        begin

            case (present_state)

                idle :
                begin
                    if(bus.flush_csr)
                    begin
                        next_state = idle;
                        next_counter = 6'd32;
                        next_mul_div_reg2 = 32'b0;
                        next_pdt_rem = 65'b0;
                        next_sign = 1'b0;
                    end


                    else if(bus.in.mdu_en)
                    begin
                        if(bus.in.mdu_sel == 3'b000) // MUL
                        begin
                            next_mul_div_reg2 = bus.in.mdu_reg1[31] ? (~bus.in.mdu_reg1 + 1'b1) : bus.in.mdu_reg1;
                            next_pdt_rem = {33'b0, bus.in.mdu_reg2[31] ? (~bus.in.mdu_reg2 + 1'b1) : bus.in.mdu_reg2};
                            next_sign = bus.in.mdu_reg1[31] ^ bus.in.mdu_reg2[31];
                        end

                        else if(bus.in.mdu_sel == 3'b001) // MULH
                        begin
                            next_mul_div_reg2 = bus.in.mdu_reg1[31] ? (~bus.in.mdu_reg1 + 1'b1) : bus.in.mdu_reg1;
                            next_pdt_rem = {33'b0, bus.in.mdu_reg2[31] ? (~bus.in.mdu_reg2 + 1'b1) : bus.in.mdu_reg2};
                            next_sign = bus.in.mdu_reg1[31] ^ bus.in.mdu_reg2[31];
                        end

                        else if(bus.in.mdu_sel == 3'b010) // MULHSU
                        begin
                            next_mul_div_reg2 = bus.in.mdu_reg1[31] ? (~bus.in.mdu_reg1 + 1'b1) : bus.in.mdu_reg1;
                            next_pdt_rem = {33'b0, bus.in.mdu_reg2};
                            next_sign = bus.in.mdu_reg1[31];
                        end

                        else if (bus.in.mdu_sel == 3'b011) // MULHU
                        begin
                        next_mul_div_reg2 = bus.in.mdu_reg1;
                            next_pdt_rem = {33'b0, bus.in.mdu_reg2};
                            next_sign = 1'b0;
                        end

                        next_state = run;
                        bus.out.mdu_stall = 1'b1;
                    end
                end

                run :
                begin

                    if(bus.flush_csr)
                    begin
                        next_state = idle;
                        next_counter = 6'd32;
                        next_mul_div_reg2 = 32'b0;
                        next_pdt_rem = 65'b0;
                        next_sign = 1'b0;
                    end

                    else
                    begin
                        if(counter == 6'd0)
                        begin
                            if(next_sign)
                            begin
                                next_pdt_rem[63:0] = ~pdt_rem[63:0] + 1'b1;
                            end

                            next_state = done;
                            bus.out.mdu_stall = 1'b1;

                            next_counter = 6'd32;

                        end

                        else
                        begin

                            if(pdt_rem[0] == 1'b1)
                            begin
                                next_pdt_rem[64:32] = pdt_rem[63:32] + mul_div_reg2;
                            end

                            next_pdt_rem = {1'b0, next_pdt_rem[64], next_pdt_rem[63:1]};
                            next_counter = counter - 6'b1;
                            bus.out.mdu_stall = 1'b1;

                            next_state = run;

                        end
                    end
                end

                done :
                begin

                    if(bus.flush_csr)
                    begin
                        next_state = idle;
                        next_counter = 6'd32;
                        next_mul_div_reg2 = 32'b0;
                        next_pdt_rem = 65'b0;
                        next_sign = 1'b0;
                    end

                    else
                    begin
                        if(bus.bus_stall == 1'b0)
                        begin
                            if(bus.in.mdu_sel == 3'b000) // MUL
                            begin
                                bus.out.mdu_result = pdt_rem[31:0];
                            end

                            else if (bus.in.mdu_sel == 3'b001 || bus.in.mdu_sel == 3'b010 || bus.in.mdu_sel == 3'b011)
                            begin
                                bus.out.mdu_result = pdt_rem[63:32];
                            end

                            else
                            begin
                                bus.out.mdu_result = 32'b0;
                            end

                            next_state = idle;
                        end

                        else
                        begin
                            next_state = done;
                            bus.out.mdu_result = 32'b0;
                        end
                    end
                end

                default :
                begin
                    next_state = idle;
                end

            endcase

        end


        else
        begin
            case (present_state)

                idle :
                begin
                    if(bus.flush_csr)
                    begin
                        next_state = idle;
                        next_counter = 6'd32;
                        next_mul_div_reg2 = 32'b0;
                        next_pdt_rem = 65'b0;
                        next_sign = 1'b0;
                    end

                    else
                    begin

                        if(bus.in.mdu_en)
                        begin

                        if(bus.in.mdu_reg2 == 32'b0)
                        begin
                            next_state = done;
                            bus.out.mdu_stall = 1'b1;

                            if(bus.in.mdu_sel == 3'b100 || bus.in.mdu_sel == 3'b101) // DIV and DIVU
                            begin
                                next_pdt_rem[31:0] = 32'hFFFF_FFFF;
                            end

                            else if (bus.in.mdu_sel == 3'b110 || bus.in.mdu_sel == 3'b111) // REM and REMU
                            begin
                                next_pdt_rem[63:32] = bus.in.mdu_reg1;
                            end
                        end

                        else if(bus.in.mdu_reg1 == 32'h8000_0000 && bus.in.mdu_reg2 == 32'hFFFF_FFFF) // DIV and REM
                        begin

                            if(bus.in.mdu_sel == 3'b100)
                            begin
                                next_pdt_rem[31:0] = 32'h8000_0000;
                                next_state = done;
                            end

                            else if(bus.in.mdu_sel == 3'b110)
                            begin
                                next_pdt_rem[63:32] = 32'b0;
                                next_state = done;
                            end

                            else
                            begin

                                if(bus.in.mdu_sel == 3'b101) // DIVU
                                begin
                                    next_mul_div_reg2 = bus.in.mdu_reg2;
                                    next_pdt_rem = {33'b0, bus.in.mdu_reg1};
                                    next_sign = 1'b0;
                                    next_state = run;
                                end

                                else if(bus.in.mdu_sel == 3'b111) // REMU
                                begin
                                    next_mul_div_reg2 = bus.in.mdu_reg2;
                                    next_pdt_rem = {33'b0, bus.in.mdu_reg1};
                                    next_sign = 1'b0;
                                    next_state = run;
                                end

                            end

                            bus.out.mdu_stall = 1'b1;

                        end


                        else
                        begin
                            if(bus.in.mdu_sel == 3'b100) // DIV
                            begin
                                next_mul_div_reg2 = bus.in.mdu_reg2[31] ? (~bus.in.mdu_reg2 + 1'b1) : bus.in.mdu_reg2;
                                next_pdt_rem = {33'b0, bus.in.mdu_reg1[31] ? (~bus.in.mdu_reg1 + 1'b1) : bus.in.mdu_reg1};
                                next_sign = bus.in.mdu_reg1[31] ^ bus.in.mdu_reg2[31];
                            end

                            else if(bus.in.mdu_sel == 3'b101) // DIVU
                            begin
                                next_mul_div_reg2 = bus.in.mdu_reg2;
                                next_pdt_rem = {33'b0, bus.in.mdu_reg1};
                                next_sign = 1'b0;
                            end

                            else if(bus.in.mdu_sel == 3'b110) // REM
                            begin
                                next_mul_div_reg2 = bus.in.mdu_reg2[31] ? (~bus.in.mdu_reg2 + 1'b1) : bus.in.mdu_reg2;
                                next_pdt_rem = {33'b0, bus.in.mdu_reg1[31] ? (~bus.in.mdu_reg1 + 1'b1) : bus.in.mdu_reg1};
                                next_sign = bus.in.mdu_reg1[31];
                            end

                            else if(bus.in.mdu_sel == 3'b111) // REMU
                            begin
                                next_mul_div_reg2 = bus.in.mdu_reg2;
                                next_pdt_rem = {33'b0, bus.in.mdu_reg1};
                                next_sign = 1'b0;
                            end

                            next_state = run;
                            bus.out.mdu_stall = 1'b1;
                        end
                        end
                    end
                end

                run :
                begin
                    if(bus.flush_csr)
                    begin
                        next_state = idle;
                        next_counter = 6'd32;
                        next_mul_div_reg2 = 32'b0;
                        next_pdt_rem = 65'b0;
                        next_sign = 1'b0;
                    end


                    else
                    begin
                        if(counter == 6'd0)
                        begin

                            if(next_sign)
                            begin

                                if(bus.in.mdu_sel == 3'b100 || bus.in.mdu_sel == 3'b101) // DIV and DIVU
                                begin
                                    next_pdt_rem = {pdt_rem[64:32], ~pdt_rem[31:0] + 1'b1};
                                end

                                else if(bus.in.mdu_sel == 3'b110 || bus.in.mdu_sel == 3'b111) // REM and REMU
                                begin
                                    next_pdt_rem = {pdt_rem[64], ~pdt_rem[63:32] + 1'b1, pdt_rem[31:0]};
                                end

                            end

                            next_state = done;
                            bus.out.mdu_stall = 1'b1;

                            next_counter = 6'd32;
                        end

                        else
                        begin
                            next_state = run;
                            next_pdt_rem = {pdt_rem[63:0], 1'b0};
                            next_counter = counter - 6'd1;
                            bus.out.mdu_stall = 1'b1;
                            trial_q = next_pdt_rem[64:32] - {1'b0, mul_div_reg2};

                            if(trial_q[32] == 1'b0)
                            begin
                                next_pdt_rem[64:32] = trial_q;
                                next_pdt_rem[0] = 1'b1;
                            end

                        end
                    end
                end

                done :
                begin

                    if(bus.flush_csr)
                    begin
                        next_state = idle;
                        next_counter = 6'd32;
                        next_mul_div_reg2 = 32'b0;
                        next_pdt_rem = 65'b0;
                        next_sign = 1'b0;
                    end

                    else
                    begin
                        if(bus.bus_stall == 1'b0)
                        begin
                            if(bus.in.mdu_sel == 3'b100 || bus.in.mdu_sel == 3'b101) // DIV and DIVU
                            begin
                                bus.out.mdu_result = pdt_rem[31:0];
                            end

                            else if(bus.in.mdu_sel == 3'b110 || bus.in.mdu_sel == 3'b111)
                            begin
                                bus.out.mdu_result = pdt_rem[63:32];
                            end

                            else
                            begin
                                bus.out.mdu_result = 32'b0;
                            end
                            next_state = idle;
                        end

                        else
                        begin
                            next_state = done;
                            bus.out.mdu_result = 32'b0;
                        end
                    end
                end

                default :
                begin
                    next_state = idle;
                end

            endcase
        end

    end


endmodule

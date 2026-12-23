// module mdu_riscv
// import cpu_pkg_riscv::*;
// (
//     mdu_inf.mdu_mp bus
// );

//     localparam int COUNTER_W = $clog2(XLEN)+1;
//     localparam int PDT_REM_W = (XLEN<<1)+1;


//     logic [COUNTER_W-1:0] counter, next_counter;
//     logic [XLEN-1:0] mul_div_reg2, next_mul_div_reg2;
//     logic [XLEN:0] trial_q;
//     logic [PDT_REM_W-1:0] pdt_rem, next_pdt_rem;
//     logic [XLEN-1:0] reg1_mdu, reg2_mdu;

//     logic sign, next_sign;
//     logic mul_div_sel;

//     logic div_divu, rem_remu;

//     state_e present_state, next_state;

//     assign mul_div_sel = (bus.in.mdu_sel[2] == 1'b1) ? 1'b1 : 1'b0; // 1 for Division and 0 for Multiplication

//     assign div_divu = bus.in.mdu_sel == 3'b100 || bus.in.mdu_sel == 3'b101;
//     assign rem_remu = bus.in.mdu_sel == 3'b110 || bus.in.mdu_sel == 3'b111;

//     assign reg1_mdu = bus.in.mdu_reg1[XLEN-1] ? (~bus.in.mdu_reg1 + 1'b1) : bus.in.mdu_reg1;
//     assign reg2_mdu = bus.in.mdu_reg2[XLEN-1] ? (~bus.in.mdu_reg2 + 1'b1) : bus.in.mdu_reg2;


//     always_ff @(posedge bus.clk_i)
//     begin
//         if(!bus.rst_ni)
//         begin
//             present_state <= IDLE;
//             counter <= COUNTER_W'(32);
//             mul_div_reg2 <= '0;
//             pdt_rem <= '0;
//             sign <= '0;
//         end
//         else
//         begin
//             present_state <= next_state;
//             counter <= next_counter;
//             mul_div_reg2 <= next_mul_div_reg2;
//             pdt_rem <= next_pdt_rem;
//             sign <= next_sign;
//         end
//     end

//     // Multiplication


//     always_comb
//     begin

//         next_state = present_state;
//         bus.out.mdu_result = '0;
//         trial_q = '0;
//         bus.out.mdu_stall = '0;

//         next_counter = counter;
//         next_mul_div_reg2 = mul_div_reg2;
//         next_pdt_rem = pdt_rem;
//         next_sign = sign;

//         if(mul_div_sel == 1'b0)
//         begin

//             case (present_state)

//                 IDLE :
//                 begin
//                     if(bus.flush_csr)
//                     begin
//                         next_state = IDLE;
//                         next_counter = COUNTER_W'(32);
//                         next_mul_div_reg2 = '0;
//                         next_pdt_rem = '0;
//                         next_sign = '0;
//                     end


//                     else if(bus.in.mdu_en)
//                     begin
//                         if(bus.in.mdu_sel == 3'b000) // MUL
//                         begin
//                             next_mul_div_reg2 = reg1_mdu;
//                             next_pdt_rem = {33'b0, reg2_mdu};
//                             next_sign = bus.in.mdu_reg1[XLEN-1] ^ bus.in.mdu_reg2[XLEN-1];
//                         end

//                         else if(bus.in.mdu_sel == 3'b001) // MULH
//                         begin
//                             next_mul_div_reg2 = reg1_mdu;
//                             next_pdt_rem = {33'b0, reg2_mdu};
//                             next_sign = bus.in.mdu_reg1[XLEN-1] ^ bus.in.mdu_reg2[XLEN-1];
//                         end

//                         else if(bus.in.mdu_sel == 3'b010) // MULHSU
//                         begin
//                             next_mul_div_reg2 = reg1_mdu;
//                             next_pdt_rem = {33'b0, bus.in.mdu_reg2};
//                             next_sign = bus.in.mdu_reg1[XLEN-1];
//                         end

//                         else if (bus.in.mdu_sel == 3'b011) // MULHU
//                         begin
//                         next_mul_div_reg2 = bus.in.mdu_reg1;
//                             next_pdt_rem = {33'b0, bus.in.mdu_reg2};
//                             next_sign = 1'b0;
//                         end

//                         next_state = RUN;
//                         bus.out.mdu_stall = 1'b1;
//                     end
//                 end

//                 RUN :
//                 begin

//                     if(bus.flush_csr)
//                     begin
//                         next_state = IDLE;
//                         next_counter = COUNTER_W'(32);
//                         next_mul_div_reg2 = '0;
//                         next_pdt_rem = '0;
//                         next_sign = '0;
//                     end

//                     else
//                     begin
//                         if(counter == '0)
//                         begin
//                             if(next_sign)
//                             begin
//                                 next_pdt_rem[PDT_REM_W-2:0] = ~pdt_rem[PDT_REM_W-2:0] + 1'b1;
//                             end

//                             next_state = DONE;
//                             bus.out.mdu_stall = 1'b1;

//                             next_counter = COUNTER_W'(32);

//                         end

//                         else
//                         begin

//                             if(pdt_rem[0] == 1'b1)
//                             begin
//                                 next_pdt_rem[PDT_REM_W-1:XLEN] = pdt_rem[PDT_REM_W-2:XLEN] + mul_div_reg2;
//                             end

//                             next_pdt_rem = {1'b0, next_pdt_rem[64], next_pdt_rem[63:1]};
//                             next_counter = counter - 6'b1;
//                             bus.out.mdu_stall = 1'b1;

//                             next_state = RUN;

//                         end
//                     end
//                 end

//                 DONE :
//                 begin

//                     if(bus.flush_csr)
//                     begin
//                         next_state = IDLE;
//                         next_counter = COUNTER_W'(32);
//                         next_mul_div_reg2 = '0;
//                         next_pdt_rem = '0;
//                         next_sign = 1'b0;
//                     end

//                     else
//                     begin
//                         if(bus.bus_stall == 1'b0)
//                         begin
//                             if(bus.in.mdu_sel == '0) // MUL
//                             begin
//                                 bus.out.mdu_result = pdt_rem[XLEN-1:0];
//                             end

//                             else if (bus.in.mdu_sel == 3'b001 || bus.in.mdu_sel == 3'b010 || bus.in.mdu_sel == 3'b011)
//                             begin
//                                 bus.out.mdu_result = pdt_rem[PDT_REM_W-2:XLEN];
//                             end

//                             else
//                             begin
//                                 bus.out.mdu_result = '0;
//                             end

//                             next_state = IDLE;
//                         end

//                         else
//                         begin
//                             next_state = DONE;
//                             bus.out.mdu_result = '0;
//                         end
//                     end
//                 end

//                 default :
//                 begin
//                     next_state = IDLE;
//                 end

//             endcase

//         end


//         else
//         begin
//             case (present_state)

//                 IDLE :
//                 begin
//                     if(bus.flush_csr)
//                     begin
//                         next_state = IDLE;
//                         next_counter = COUNTER_W'(32);
//                         next_mul_div_reg2 = '0;
//                         next_pdt_rem = '0;
//                         next_sign = 1'b0;
//                     end

//                     else
//                     begin

//                         if(bus.in.mdu_en)
//                         begin

//                         if(bus.in.mdu_reg2 == '0)
//                         begin
//                             next_state = DONE;
//                             bus.out.mdu_stall = 1'b1;

//                             if(div_divu) // DIV and DIVU
//                             begin
//                                 next_pdt_rem[XLEN-1:0] = 32'hFFFF_FFFF;
//                             end

//                             else if (rem_remu) // REM and REMU
//                             begin
//                                 next_pdt_rem[PDT_REM_W-2:XLEN] = bus.in.mdu_reg1;
//                             end
//                         end

//                         else if(bus.in.mdu_reg1 == 32'h8000_0000 && bus.in.mdu_reg2 == 32'hFFFF_FFFF) // DIV and REM
//                         begin

//                             if(bus.in.mdu_sel == 3'b100)
//                             begin
//                                 next_pdt_rem[XLEN-1:0] = 32'h8000_0000;
//                                 next_state = DONE;
//                             end

//                             else if(bus.in.mdu_sel == 3'b110)
//                             begin
//                                 next_pdt_rem[PDT_REM_W-2:XLEN] = '0;
//                                 next_state = DONE;
//                             end

//                             else
//                             begin

//                                 if(bus.in.mdu_sel == 3'b101) // DIVU
//                                 begin
//                                     next_mul_div_reg2 = bus.in.mdu_reg2;
//                                     next_pdt_rem = {33'b0, bus.in.mdu_reg1};
//                                     next_sign = 1'b0;
//                                     next_state = RUN;
//                                 end

//                                 else if(bus.in.mdu_sel == 3'b111) // REMU
//                                 begin
//                                     next_mul_div_reg2 = bus.in.mdu_reg2;
//                                     next_pdt_rem = {33'b0, bus.in.mdu_reg1};
//                                     next_sign = 1'b0;
//                                     next_state = RUN;
//                                 end

//                             end

//                             bus.out.mdu_stall = 1'b1;

//                         end


//                         else
//                         begin
//                             if(bus.in.mdu_sel == 3'b100) // DIV
//                             begin
//                                 next_mul_div_reg2 = reg2_mdu;
//                                 next_pdt_rem = {33'b0, reg1_mdu};
//                                 next_sign = bus.in.mdu_reg1[XLEN-1] ^ bus.in.mdu_reg2[XLEN-1];
//                             end

//                             else if(bus.in.mdu_sel == 3'b101) // DIVU
//                             begin
//                                 next_mul_div_reg2 = bus.in.mdu_reg2;
//                                 next_pdt_rem = {33'b0, bus.in.mdu_reg1};
//                                 next_sign = 1'b0;
//                             end

//                             else if(bus.in.mdu_sel == 3'b110) // REM
//                             begin
//                                 next_mul_div_reg2 = reg2_mdu;
//                                 next_pdt_rem = {33'b0, reg1_mdu};
//                                 next_sign = bus.in.mdu_reg1[XLEN-1];
//                             end

//                             else if(bus.in.mdu_sel == 3'b111) // REMU
//                             begin
//                                 next_mul_div_reg2 = bus.in.mdu_reg2;
//                                 next_pdt_rem = {33'b0, bus.in.mdu_reg1};
//                                 next_sign = 1'b0;
//                             end

//                             next_state = RUN;
//                             bus.out.mdu_stall = 1'b1;
//                         end
//                         end
//                     end
//                 end

//                 RUN :
//                 begin
//                     if(bus.flush_csr)
//                     begin
//                         next_state = IDLE;
//                         next_counter = COUNTER_W'(32);
//                         next_mul_div_reg2 = '0;
//                         next_pdt_rem = '0;
//                         next_sign = 1'b0;
//                     end


//                     else
//                     begin
//                         if(counter == '0)
//                         begin

//                             if(next_sign)
//                             begin

//                                 if(div_divu) // DIV and DIVU
//                                 begin
//                                     next_pdt_rem = {pdt_rem[PDT_REM_W-1:XLEN], ~pdt_rem[XLEN-1:0] + 1'b1};
//                                 end

//                                 else if(rem_remu) // REM and REMU
//                                 begin
//                                     next_pdt_rem = {pdt_rem[PDT_REM_W-1], ~pdt_rem[PDT_REM_W-2:XLEN] + 1'b1, pdt_rem[XLEN-1:0]};
//                                 end

//                             end

//                             next_state = DONE;
//                             bus.out.mdu_stall = 1'b1;

//                             next_counter = 6'd32;
//                         end

//                         else
//                         begin
//                             next_state = RUN;
//                             next_pdt_rem = {pdt_rem[PDT_REM_W-2:0], 1'b0};
//                             next_counter = counter - 6'd1;
//                             bus.out.mdu_stall = 1'b1;
//                             trial_q = next_pdt_rem[PDT_REM_W-1:XLEN] - {1'b0, mul_div_reg2};

//                             if(trial_q[XLEN] == 1'b0)
//                             begin
//                                 next_pdt_rem[PDT_REM_W-1:XLEN] = trial_q;
//                                 next_pdt_rem[0] = 1'b1;
//                             end

//                         end
//                     end
//                 end

//                 DONE :
//                 begin

//                     if(bus.flush_csr)
//                     begin
//                         next_state = IDLE;
//                         next_counter = COUNTER_W'(32);
//                         next_mul_div_reg2 = '0;
//                         next_pdt_rem = '0;
//                         next_sign = 1'b0;
//                     end

//                     else
//                     begin
//                         if(bus.bus_stall == 1'b0)
//                         begin
//                             if(div_divu) // DIV and DIVU
//                             begin
//                                 bus.out.mdu_result = pdt_rem[XLEN-1:0];
//                             end

//                             else if(rem_remu) // REM and REMU
//                             begin
//                                 bus.out.mdu_result = pdt_rem[PDT_REM_W-2:XLEN];
//                             end

//                             else
//                             begin
//                                 bus.out.mdu_result = '0;
//                             end
//                             next_state = IDLE;
//                         end

//                         else
//                         begin
//                             next_state = DONE;
//                             bus.out.mdu_result = '0;
//                         end
//                     end
//                 end

//                 default :
//                 begin
//                     next_state = IDLE;
//                 end

//             endcase
//         end

//     end


// endmodule


module mdu_riscv
import cpu_pkg_riscv::*;
(
    mdu_inf.mdu_mp bus
);

    localparam int COUNTER_W = $clog2(XLEN)+1;
    localparam int PDT_REM_W = (XLEN<<1)+1;


    logic [COUNTER_W-1:0] counter, next_counter;
    logic [XLEN-1:0] mul_div_reg2, next_mul_div_reg2;
    logic [XLEN:0] trial_q;
    logic [PDT_REM_W-1:0] pdt_rem, next_pdt_rem;
    logic [XLEN-1:0] reg1_mdu, reg2_mdu;

    logic sign, next_sign;
    logic mul_div_sel_reg, next_mul_div_sel;

    logic div_divu, rem_remu;
    logic sel_low_1, sel_low_2;

    state_e present_state, next_state;


    assign div_divu = (bus.in.mdu_sel == 3'b100) || (bus.in.mdu_sel == 3'b101);
    assign rem_remu = (bus.in.mdu_sel == 3'b110) || (bus.in.mdu_sel == 3'b111);

    assign reg1_mdu = bus.in.mdu_reg1[XLEN-1] ? (~bus.in.mdu_reg1 + 1'b1) : bus.in.mdu_reg1;
    assign reg2_mdu = bus.in.mdu_reg2[XLEN-1] ? (~bus.in.mdu_reg2 + 1'b1) : bus.in.mdu_reg2;

    assign bus.out.mdu_stall = !bus.flush_csr &&
                           ((present_state == RUN) ||
                            ((present_state == IDLE) && bus.in.mdu_en));

    assign sel_low_1 = (bus.in.mdu_sel == 3'b000) || div_divu;
    assign sel_low_2 = rem_remu || (bus.in.mdu_sel == 3'b001 || bus.in.mdu_sel == 3'b010 || bus.in.mdu_sel == 3'b011);

    assign bus.out.mdu_result = (((present_state == DONE) && (bus.bus_stall == 1'b0)) && (!bus.flush_csr)) ?
                                (sel_low_1 ? pdt_rem[XLEN-1:0]
                                    : (sel_low_2 ? pdt_rem[PDT_REM_W-2:XLEN] : '0)) : '0;


    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            present_state <= IDLE;
            counter <= COUNTER_W'(32);
            mul_div_reg2 <= '0;
            pdt_rem <= '0;
            sign <= '0;
            mul_div_sel_reg <= '0;
        end
        else
        begin
            present_state <= next_state;
            counter <= next_counter;
            mul_div_reg2 <= next_mul_div_reg2;
            pdt_rem <= next_pdt_rem;
            sign <= next_sign;
            mul_div_sel_reg <= next_mul_div_sel;
        end
    end

    // Multiplication


    always_comb
    begin

        next_state = present_state;
        trial_q = '0;

        next_counter = counter;
        next_mul_div_reg2 = mul_div_reg2;
        next_pdt_rem = pdt_rem;
        next_sign = sign;
        next_mul_div_sel = mul_div_sel_reg;

            case (present_state)

                IDLE :
                begin

                    next_mul_div_sel = (bus.in.mdu_sel[2] == 1'b1) ? 1'b1 : 1'b0; // 1 for Division and 0 for Multiplication

                    if(next_mul_div_sel)
                    begin
                        if(bus.flush_csr)
                        begin
                            next_state = IDLE;
                            next_counter = COUNTER_W'(32);
                            next_mul_div_reg2 = '0;
                            next_pdt_rem = '0;
                            next_sign = 1'b0;
                        end

                        else
                        begin

                            if(bus.in.mdu_en)
                            begin

                            if(bus.in.mdu_reg2 == '0)
                            begin
                                next_state = DONE;

                                if(div_divu) // DIV and DIVU
                                begin
                                    next_pdt_rem[XLEN-1:0] = 32'hFFFF_FFFF;
                                end

                                else if (rem_remu) // REM and REMU
                                begin
                                    next_pdt_rem[PDT_REM_W-2:XLEN] = bus.in.mdu_reg1;
                                end
                            end

                            else if(bus.in.mdu_reg1 == 32'h8000_0000 && bus.in.mdu_reg2 == 32'hFFFF_FFFF) // DIV and REM
                            begin

                                if(bus.in.mdu_sel == 3'b100)
                                begin
                                    next_pdt_rem[XLEN-1:0] = 32'h8000_0000;
                                    next_state = DONE;
                                end

                                else if(bus.in.mdu_sel == 3'b110)
                                begin
                                    next_pdt_rem[PDT_REM_W-2:XLEN] = '0;
                                    next_state = DONE;
                                end

                                else
                                begin

                                    if(bus.in.mdu_sel == 3'b101) // DIVU
                                    begin
                                        next_mul_div_reg2 = bus.in.mdu_reg2;
                                        next_pdt_rem = {33'b0, bus.in.mdu_reg1};
                                        next_sign = 1'b0;
                                        next_state = RUN;
                                    end

                                    else if(bus.in.mdu_sel == 3'b111) // REMU
                                    begin
                                        next_mul_div_reg2 = bus.in.mdu_reg2;
                                        next_pdt_rem = {33'b0, bus.in.mdu_reg1};
                                        next_sign = 1'b0;
                                        next_state = RUN;
                                    end

                                end

                            end


                            else
                            begin
                                if(bus.in.mdu_sel == 3'b100) // DIV
                                begin
                                    next_mul_div_reg2 = reg2_mdu;
                                    next_pdt_rem = {33'b0, reg1_mdu};
                                    next_sign = bus.in.mdu_reg1[XLEN-1] ^ bus.in.mdu_reg2[XLEN-1];
                                end

                                else if(bus.in.mdu_sel == 3'b101) // DIVU
                                begin
                                    next_mul_div_reg2 = bus.in.mdu_reg2;
                                    next_pdt_rem = {33'b0, bus.in.mdu_reg1};
                                    next_sign = 1'b0;
                                end

                                else if(bus.in.mdu_sel == 3'b110) // REM
                                begin
                                    next_mul_div_reg2 = reg2_mdu;
                                    next_pdt_rem = {33'b0, reg1_mdu};
                                    next_sign = bus.in.mdu_reg1[XLEN-1];
                                end

                                else if(bus.in.mdu_sel == 3'b111) // REMU
                                begin
                                    next_mul_div_reg2 = bus.in.mdu_reg2;
                                    next_pdt_rem = {33'b0, bus.in.mdu_reg1};
                                    next_sign = 1'b0;
                                end

                                next_state = RUN;

                            end
                            end
                        end
                    end

                    else
                    begin

                        if(bus.flush_csr)
                        begin
                            next_state = IDLE;
                            next_counter = COUNTER_W'(32);
                            next_mul_div_reg2 = '0;
                            next_pdt_rem = '0;
                            next_sign = '0;
                        end


                        else if(bus.in.mdu_en)
                        begin
                            if(bus.in.mdu_sel == 3'b000) // MUL
                            begin
                                next_mul_div_reg2 = reg1_mdu;
                                next_pdt_rem = {33'b0, reg2_mdu};
                                next_sign = bus.in.mdu_reg1[XLEN-1] ^ bus.in.mdu_reg2[XLEN-1];
                            end

                            else if(bus.in.mdu_sel == 3'b001) // MULH
                            begin
                                next_mul_div_reg2 = reg1_mdu;
                                next_pdt_rem = {33'b0, reg2_mdu};
                                next_sign = bus.in.mdu_reg1[XLEN-1] ^ bus.in.mdu_reg2[XLEN-1];
                            end

                            else if(bus.in.mdu_sel == 3'b010) // MULHSU
                            begin
                                next_mul_div_reg2 = reg1_mdu;
                                next_pdt_rem = {33'b0, bus.in.mdu_reg2};
                                next_sign = bus.in.mdu_reg1[XLEN-1];
                            end

                            else if (bus.in.mdu_sel == 3'b011) // MULHU
                            begin
                            next_mul_div_reg2 = bus.in.mdu_reg1;
                                next_pdt_rem = {33'b0, bus.in.mdu_reg2};
                                next_sign = 1'b0;
                            end

                            next_state = RUN;

                        end
                    end
                end

                RUN :
                begin

                    if(mul_div_sel_reg)
                    begin
                         if(bus.flush_csr)
                        begin
                            next_state = IDLE;
                            next_counter = COUNTER_W'(32);
                            next_mul_div_reg2 = '0;
                            next_pdt_rem = '0;
                            next_sign = 1'b0;
                        end


                        else
                        begin
                            if(counter == '0)
                            begin

                                if(next_sign)
                                begin

                                    if(div_divu) // DIV and DIVU
                                    begin
                                        next_pdt_rem = {pdt_rem[PDT_REM_W-1:XLEN], ~pdt_rem[XLEN-1:0] + 1'b1};
                                    end

                                    else if(rem_remu) // REM and REMU
                                    begin
                                        next_pdt_rem = {pdt_rem[PDT_REM_W-1], ~pdt_rem[PDT_REM_W-2:XLEN] + 1'b1, pdt_rem[XLEN-1:0]};
                                    end

                                end

                                next_state = DONE;

                                next_counter = 6'd32;
                            end

                            else
                            begin
                                next_state = RUN;
                                next_pdt_rem = {pdt_rem[PDT_REM_W-2:0], 1'b0};
                                next_counter = counter - 6'd1;
                                trial_q = next_pdt_rem[PDT_REM_W-1:XLEN] - {1'b0, mul_div_reg2};

                                if(trial_q[XLEN] == 1'b0)
                                begin
                                    next_pdt_rem[PDT_REM_W-1:XLEN] = trial_q;
                                    next_pdt_rem[0] = 1'b1;
                                end

                            end
                        end
                    end

                    else
                    begin

                        if(bus.flush_csr)
                        begin
                            next_state = IDLE;
                            next_counter = COUNTER_W'(32);
                            next_mul_div_reg2 = '0;
                            next_pdt_rem = '0;
                            next_sign = '0;
                        end

                        else
                        begin
                            if(counter == '0)
                            begin
                                if(next_sign)
                                begin
                                    next_pdt_rem[PDT_REM_W-2:0] = ~pdt_rem[PDT_REM_W-2:0] + 1'b1;
                                end

                                next_state = DONE;

                                next_counter = COUNTER_W'(32);

                            end

                            else
                            begin

                                if(pdt_rem[0] == 1'b1)
                                begin
                                    next_pdt_rem[PDT_REM_W-1:XLEN] = pdt_rem[PDT_REM_W-2:XLEN] + mul_div_reg2;
                                end

                                next_pdt_rem = {1'b0, next_pdt_rem[64], next_pdt_rem[63:1]};
                                next_counter = counter - 6'b1;

                                next_state = RUN;

                            end
                        end
                    end
                end

                DONE :
                begin

                    if(mul_div_sel_reg)
                    begin
                        if(bus.flush_csr)
                        begin
                            next_state = IDLE;
                            next_counter = COUNTER_W'(32);
                            next_mul_div_reg2 = '0;
                            next_pdt_rem = '0;
                            next_sign = 1'b0;
                        end

                        else
                        begin
                            if(bus.bus_stall == 1'b0)
                            begin
                                next_state = IDLE;
                            end

                            else
                            begin
                                next_state = DONE;
                            end
                        end
                    end

                    else
                    begin
                        if(bus.flush_csr)
                        begin
                            next_state = IDLE;
                            next_counter = COUNTER_W'(32);
                            next_mul_div_reg2 = '0;
                            next_pdt_rem = '0;
                            next_sign = 1'b0;
                        end

                        else
                        begin
                            if(bus.bus_stall == 1'b0)
                            begin
                                next_state = IDLE;
                            end

                            else
                            begin
                                next_state = DONE;
                            end
                        end
                    end
                end

                default :
                begin
                    next_state = IDLE;
                end

            endcase


    end


endmodule


module uart_baud_rate
import slave_pkg::*;
(
    baud_rate_inf.baud_rate_mp bus
);

    logic [15:0] counter;

    always_ff @(posedge bus.clk_i)
    begin
        if(!bus.rst_ni)
        begin
            counter <= 16'd0;
            bus.baud_tick <= 1'b0;
        end

        else if (counter == baud_rate_inf)
        begin
            counter <= 16'd0;
            baud_tick <= 1'b1;
        end

        else
        begin
            counter <= counter + 16'd1;
            baud_tick <= 1'b0;
        end
    end

endmodule

module fifo_uart
import slave_pkg::*;
(
    fifo_inf.fifo_mp bus
);

    localparam int PTR_W = 6;

    logic [DATA_W-1:0] fifo [0:NUMS_W-1];

    logic [PTR_W-1:0] wr_ptr, rd_ptr;
    logic wr_e, rd_e;

    always_ff @(posedge bus.clk_i)
    begin

        if(!bus.rst_ni)
        begin
            wr_ptr <= '0;
            rd_ptr <= '0;
            bus.out.data_o <= '0;
        end

        else
        begin

            if(wr_e)
            begin
                fifo[wr_ptr[PTR_W-2:0]] <= bus.in.data_i;
                wr_ptr <= wr_ptr + 6'd1;
            end

            if (rd_e)
            begin
                rd_ptr <= rd_ptr + 6'd1;
            end

        end

    end

    assign bus.out.data_o = fifo[rd_ptr[PTR_W-2:0]];;

    assign bus.out.empty = (wr_ptr == rd_ptr);
    assign bus.out.full  = (wr_ptr[PTR_W-1] != rd_ptr[PTR_W-1]) && (wr_ptr[PTR_W-2:0] == rd_ptr[PTR_W-2:0]);

    assign wr_e = bus.in.wr_en && !bus.out.full;
    assign rd_e = bus.in.rd_en && !bus.out.empty;


endmodule

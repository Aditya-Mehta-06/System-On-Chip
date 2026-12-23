module t2a_spi
#(
    parameter CPOL             = 1'b0,
    parameter CPHA             = 1'b0,
    parameter LSB_FIRST        = 1'b0,
    parameter SPI_WORD_LENGTH  = 8,
    parameter HALF_PERIOD      = 25   // clk_50MHz cycles per half sclk period
)
(
    input wire clk_50MHz,
    input wire rst_n,

    input wire start,
    input wire [SPI_WORD_LENGTH-1:0] tx_data,
    input wire miso_input,

    output reg sclk_out,
    output reg cs_out,
    output reg mosi_output,

    output reg [SPI_WORD_LENGTH-1:0] rx_data,
    output reg busy
);

//////////////////DO NOT MAKE ANY CHANGES ABOVE THIS LINE //////////////////
 localparam idle = 2'b00;
  localparam start_cycle = 2'b01;
  localparam transfer = 2'b10;
  localparam done = 2'b11;

  localparam BIT_COUNT_WIDTH = (SPI_WORD_LENGTH < 2) ? 1 : $clog2(SPI_WORD_LENGTH + 1);

  reg [BIT_COUNT_WIDTH:0] sclk_counter, next_sclk_counter;
  reg [BIT_COUNT_WIDTH:0] bit_counter, next_bit_counter;
  reg [SPI_WORD_LENGTH-1:0] tx_shift_reg, next_tx_shift_reg;
  reg [SPI_WORD_LENGTH-1:0] rx_shift_reg, next_rx_shift_reg, next_rx_data;
  reg next_sclk_out, next_mosi, leading_edge;

  reg [1:0] present_state, next_state;



    always @(posedge clk_50MHz or negedge rst_n)
    begin

    if (!rst_n)
    begin
        present_state <= idle;
        sclk_out     <= CPOL;
        sclk_counter <= 0;
        bit_counter  <= 0;
        tx_shift_reg <= 0;
        rx_shift_reg <= 0;
        mosi_output  <= 1'b0;
        rx_data <= 0;
    end

    else
    begin
        present_state <= next_state;
        sclk_out     <= next_sclk_out;
        sclk_counter <= next_sclk_counter;
        bit_counter  <= next_bit_counter;
        tx_shift_reg <= next_tx_shift_reg;
        rx_shift_reg <= next_rx_shift_reg;
        mosi_output  <= next_mosi;
        rx_data <= next_rx_data;
    end
    end

  always @(*)
  begin

    cs_out = 1'b1;
    busy = 1'b0;
    leading_edge = 1'b0;

    next_bit_counter = bit_counter;
    next_mosi = mosi_output;
    next_rx_data = rx_data;
    next_rx_shift_reg = rx_shift_reg;
    next_sclk_counter = sclk_counter;
    next_sclk_out = sclk_out;
    next_state = present_state;
    next_tx_shift_reg = tx_shift_reg;

    case(present_state)

      idle:
      begin

        if(start)
        begin
          next_state = start_cycle;
        end

        else
        begin
          next_state = idle;
        end

      end

      start_cycle:
      begin

        cs_out = 1'b0;
        busy = 1'b1;
        next_sclk_out = CPOL;

        next_tx_shift_reg = tx_data;
        next_rx_shift_reg = 0;

        next_sclk_counter = 0;
        next_bit_counter = 0;

        if (CPHA == 0)
        begin
          if (LSB_FIRST)
              next_mosi = tx_data[0];
          else
              next_mosi = tx_data[SPI_WORD_LENGTH-1];
        end

        next_state = transfer;

      end

    transfer:
        begin
            cs_out = 1'b0;
            busy = 1'b1;

            if (sclk_counter == HALF_PERIOD-1)
            begin
                next_sclk_out = ~sclk_out;
                leading_edge = (next_sclk_out != CPOL);
                next_sclk_counter = 0;

                if (CPHA == 0)
                begin
                    if (leading_edge)
                    begin
                        // Sample MISO on the leading edge.
                        if (LSB_FIRST)
                            next_rx_shift_reg =
                                {miso_input,
                                rx_shift_reg[SPI_WORD_LENGTH-1:1]};
                        else
                            next_rx_shift_reg =
                                {rx_shift_reg[SPI_WORD_LENGTH-2:0],
                                miso_input};

                        // Count actual received bits.
                        next_bit_counter = bit_counter + 1'b1;
                    end
                    else
                    begin
                        // Trailing edge: finish only after
                        // all bits have been sampled.
                        if (bit_counter == SPI_WORD_LENGTH)
                        begin
                            next_bit_counter = 0;
                            next_state = done;
                        end
                        else
                        begin
                            // Prepare the next MOSI bit.
                            if (LSB_FIRST)
                            begin
                                next_mosi = tx_shift_reg[1];
                                next_tx_shift_reg =
                                    tx_shift_reg >> 1;
                            end
                            else
                            begin
                                next_mosi =
                                    tx_shift_reg[SPI_WORD_LENGTH-2];
                                next_tx_shift_reg =
                                    tx_shift_reg << 1;
                            end

                            next_state = transfer;
                        end
                    end
                end

                else
                begin
                    if (leading_edge)
                    begin
                        // CPHA=1: launch MOSI on leading edge.
                        if (LSB_FIRST)
                        begin
                            next_mosi = tx_shift_reg[0];
                            next_tx_shift_reg =
                                tx_shift_reg >> 1;
                        end
                        else
                        begin
                            next_mosi =
                                tx_shift_reg[SPI_WORD_LENGTH-1];
                            next_tx_shift_reg =
                                tx_shift_reg << 1;
                        end

                        next_state = transfer;
                    end
                    else
                    begin
                        // Sample MISO on trailing edge.
                        if (LSB_FIRST)
                            next_rx_shift_reg =
                                {miso_input,
                                rx_shift_reg[SPI_WORD_LENGTH-1:1]};
                        else
                            next_rx_shift_reg =
                                {rx_shift_reg[SPI_WORD_LENGTH-2:0],
                                miso_input};

                        // Counter starts at zero.
                        if (bit_counter == SPI_WORD_LENGTH-1)
                        begin
                            next_bit_counter = 0;
                            next_state = done;
                        end
                        else
                        begin
                            next_bit_counter = bit_counter + 1'b1;
                            next_state = transfer;
                        end
                    end
                end
            end

            else
            begin
                next_sclk_counter = sclk_counter + 1'b1;
            end
        end



      done :
      begin
        next_state = idle;
        next_rx_data = rx_shift_reg;
      end

    endcase

  end

//////////////////DO NOT MAKE ANY CHANGES BELOW THIS LINE //////////////////

endmodule

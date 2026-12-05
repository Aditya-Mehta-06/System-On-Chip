module pc4_riscv
(
    pc4_inf.pc4_mp bus
);

   assign bus.out.pc4 = bus.in.pc + 4;

endmodule

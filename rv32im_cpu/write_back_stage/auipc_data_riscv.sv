module auipc_data_riscv
(
    auipc_data_inf.auipc_data_mp bus

);

    assign bus.auipc_value = (bus.wb_aluresult + bus.wb_pc4 - 4);

endmodule

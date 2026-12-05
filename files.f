// 1. Package & Interfaces (must come first)
./interface_pkg/cpu_pkg_riscv.sv
./interface_pkg/cpu_interface_riscv.sv

// 2. Instruction Fetch Stage (IF)
./instruction_fetch_stage/pc_riscv.sv
./instruction_fetch_stage/pc_mux_riscv.sv
./instruction_fetch_stage/pc4_riscv.sv
./instruction_fetch_stage/if_id_register_riscv.sv

// 3. Instruction Decode Stage (ID)
./instruction_decode_stage/instruction_parser_riscv.sv
./instruction_decode_stage/instruction_decoder_riscv.sv
./instruction_decode_stage/register_file_riscv.sv
./instruction_decode_stage/immext_riscv.sv
./instruction_decode_stage/jump_branch_addr_riscv.sv
./instruction_decode_stage/id_ex_register_riscv.sv

// 4. Execution Stage (EX)
./execution_stage/alu_decoder_riscv.sv
./execution_stage/alu_riscv.sv
./execution_stage/alusrc_mux_riscv.sv
./execution_stage/ex_mem_register_riscv.sv
./execution_stage/mdu_riscv.sv
./execution_stage/result_mux_riscv.sv

// 5. Memory Stage (MEM)
./memory_stage/load_ext_riscv.sv
./memory_stage/store_red_riscv.sv
./memory_stage/mem_wb_register_riscv.sv

// 6. Write-Back Stage (WB)
./write_back_stage/reg_store_mux_riscv.sv
./write_back_stage/auipc_data_riscv.sv

// 7. Forwarding & Hazard Units
./forwarding_hazard_unit/forwarding_unit_riscv.sv
./forwarding_hazard_unit/hazard_detection_unit_riscv.sv

// 8. Memory Modules
./memory_modules/imem_riscv.sv
./memory_modules/dmem_riscv.sv

// 9. Top-Level Integration
./top_module/riscv_top.sv
./top_module/riscv_system_top.sv

// 10. Testbench
//./testbench/tb_riscv.sv
//./testbench/rv_tb_pkg.sv
//./testbench/rv_tests_pkg.sv

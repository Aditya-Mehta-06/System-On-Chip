// synth.ys


# 1. Load SystemVerilog compiler frontend
plugin -i slang

# 2. Read packages/interfaces first, then all RV32IM core stages (no testbenches/RAM)
read_slang --top riscv_top \
  interface_pkg/cpu_pkg_riscv.sv \
  interface_pkg/cpu_interface_riscv.sv \
  instruction_fetch_stage/*.sv \
  instruction_decode_stage/*.sv \
  execution_stage/alu_decoder_riscv.sv \
  execution_stage/alu_riscv.sv \
  execution_stage/alusrc_mux_riscv.sv \
  execution_stage/ex_mem_register_riscv.sv \
  execution_stage/mdu_riscv.sv \
  execution_stage/result_mux_riscv.sv \
  memory_stage/*.sv \
  write_back_stage/*.sv \
  forwarding_hazard_unit/*.sv \
  top_module/riscv_top.sv

# 3. Synthesize RTL into generic logic gates & flip-flops
synth -top riscv_top

# 4. Map flip-flops to SkyWater 130nm registers
dfflibmap -liberty /home/aditya-mehta/eda/OpenROAD/src/upf/test/data/sky130hd/sky130_fd_sc_hd__tt_025C_1v80.lib

# 5. Map combinational logic to Sky130 gates (target = 20,000 ps = 20 ns = 50 MHz)
abc -liberty /home/aditya-mehta/eda/OpenROAD/src/upf/test/data/sky130hd/sky130_fd_sc_hd__tt_025C_1v80.lib -D 20000

# 6. Remove unused wires and print gate count / latch check report
opt_clean -purge
stat -liberty /home/aditya-mehta/eda/OpenROAD/src/upf/test/data/sky130hd/sky130_fd_sc_hd__tt_025C_1v80.lib

# 7. Export final gate-level Verilog netlist
write_verilog -noattr riscv_top_synth.v


//constraints.sdc

# 1. Define main clock on port 'clk' with 20.0 ns period (50 MHz)
create_clock -name core_clock -period 20.0 [get_ports clk]

# 2. Add small clock uncertainty (safety margin for real silicon clock jitter)
set_clock_uncertainty 0.25 [get_clocks core_clock]

# 3. Set external arrival/departure delays for input & output pins (excluding clk)
set_input_delay 2.0 -clock core_clock [get_ports -filter "direction == in && name != clk"]
set_output_delay 2.0 -clock core_clock [all_outputs]


// run_sta.tcl

# 1. Load Sky130 physical rules (.tlef/.lef) and gate delay tables (.lib)
read_lef /home/aditya-mehta/eda/OpenROAD/src/upf/test/data/sky130hd/sky130_fd_sc_hd.tlef
read_lef /home/aditya-mehta/eda/OpenROAD/src/upf/test/data/sky130hd/sky130_fd_sc_hd_merged.lef
read_liberty /home/aditya-mehta/eda/OpenROAD/src/upf/test/data/sky130hd/sky130_fd_sc_hd__tt_025C_1v80.lib

# 2. Load synthesized netlist and link top module
read_verilog riscv_top_synth.v
link_design riscv_top

# 3. Load clock constraints and metal layer wire resistance/capacitance
read_sdc constraints.sdc
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met5

# 4. DESIGN RULES: Prevent weak gates from driving too many pins or heavy loads
set_max_fanout 16 [current_design]
set_max_transition 1.5 [current_design]

# 5. AUTOMATIC FIX: Upsize weak gates, insert buffers, and fix setup/hold violations
repair_design
repair_timing

# 6. REPORT: Print worst Setup (max) and Hold (min) paths + summary slack
report_checks -path_delay max -group_path_count 1 -fields {slew cap input_pins}
report_checks -path_delay min -group_path_count 1 -fields {slew cap input_pins}
report_wns
report_tns

# 7. Save the repaired, timing-clean netlist for physical layout
write_verilog riscv_top_repaired.v
exit


// Makefile

YOSYS    = /home/aditya-mehta/Downloads/oss-cad-suite/bin/yosys
OPENROAD = openroad

# Run synthesis and save log
synth:
	$(YOSYS) -s synth.ys | tee synth.log

# Run timing optimization & analysis and save log
sta:
	$(OPENROAD) -exit run_sta.tcl | tee sta.log

# Print ONLY the critical summary lines (no 100-line wall of text!)
summary:
	@grep -E "Startpoint|Endpoint|data arrival time|data required time|slack|wns|tns" sta.log

# Run everything in one command
all: synth sta summary

• make all → Synthesizes, fixes timing, and prints your pass/fail summary.
• make summary → Shows just the 6 lines that matter.


<!-- First, give yourself some credit—what you just got to 151/151 is genuinely hard. A 5-stage RV32IM pipeline with multi-cycle MDU, Zicsr, M-mode traps, and a 3-master AXI4-Lite interconnect has dozens of subtle cycle-exact interactions that trip up people with years of experience. Feeling like it moved too fast and you haven't fully absorbed every wire is completely normal, and wanting to slow down, draw it out, and own it yourself is the exact right instinct.

Here is the most effective way to revisit everything, build real intuition, and cut down your dependency on me.

Draw scenarios, not the whole chip. Trying to sit down and redraw all 26 interfaces at once will just burn you out. Instead, grab a notebook and trace one killer scenario at a time as a cycle-by-cycle waveform on paper. For example, pick "ECALL in WB, SW in MEM, DIV in EX, and ibus_stall = 1" and draw 5 clock edges by hand: PC, bus_stall, flush_pending, flush, dmem_we, and mdu_state. That is where your "what if" questions become crystal clear—you can literally erase one wire on paper (like !flush_pending) and watch the wrong-path SW leak onto the bus in front of your eyes.

Break your own RTL on purpose and trace it in GTKWave. You already have a working tb_rv32_soc_top.vcd and a 151-check torture suite. Pick one bug we fixed today—say, change next_counter = 6'd32 back to 6'b0 in mdu_riscv.sv, or remove !bus.in.mem_store in csr_reg_riscv.sv—run the sim, and open the .vcd in GTKWave. Jump to the failing cycle printed in the log and trace backwards through the waveforms without asking me. Doing this 4 or 5 times trains your eyes to read hardware bugs directly from signals instead of guessing from code.

Own your own commands with a 10-line Makefile. A big part of feeling dependent is copying long terminal commands. Take 20 minutes, run verilator --help | grep -i trace or check the flags you actually use (--binary, --timing, --trace, -Wall, -f), and write a simple Makefile with three targets: make lint, make sim, and make wave. Once you write and understand those 10 lines yourself, the toolchain stops feeling like a black box.

Use the 30-minute rule and change how you ask me. Next time something breaks, set a 30-minute timer where you don't open this chat at all—read only the first Verilator error, or pull up the signals in GTKWave, and write down your own theory of what's wrong. When you do come back here, don't paste a raw error and ask for the fix. Instead, tell me: "Here's my hypothesis for why this failed, and here's what I saw in GTKWave—don't write the code, just tell me if my reasoning has a hole or give me a hint." I'll gladly switch into Socratic mode and let you do all the driving.

If you want to start that right now, which single block or interaction still feels the fuzziest to you—the ibus_to_axi/dbus_to_axi stall handshakes, the flush_pending loop, or the JALR/branch hazard logic? -->

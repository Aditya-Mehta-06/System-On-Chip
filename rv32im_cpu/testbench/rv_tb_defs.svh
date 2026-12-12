`ifndef RV_TB_DEFS_SVH
`define RV_TB_DEFS_SVH

`ifdef TB_SMALL
  `ifndef TB_IMEM_WORDS
    `define TB_IMEM_WORDS 2048
  `endif
  `define TB_NCV 8
`else
  `ifndef TB_IMEM_WORDS
    `define TB_IMEM_WORDS 4096
  `endif
  `define TB_NCV 16
`endif

`ifndef TB_DMEM_WORDS
  `define TB_DMEM_WORDS 1024
`endif

`ifdef TB_NO_PROCESS
  `define TB_SEED(s) void'($urandom(s))
`else
  `define TB_SEED(s) process::self().srandom(s)
`endif

`endif

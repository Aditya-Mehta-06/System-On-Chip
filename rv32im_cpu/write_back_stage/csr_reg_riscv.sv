module csr_reg_riscv
import cpu_pkg_riscv::*;
(
    csr_reg_inf.csr_reg_mp bus
);

    localparam int IRQ_W = 5;
    localparam int PCBASE_W = 30;

    logic mstatus_mie, mstatus_mpie;
    logic mie_msie, mie_mtie, mie_meie;
    logic [PCBASE_W-1:0] mtvec_base;
    logic [PCBASE_W-1:0] mepc_base;
    logic [IRQ_W-1:0]  mcause_code;
    logic        mcause_irq;

    logic illegal_csr, illegal_csr_write;
    logic is_write_attempt;

    logic [XLEN-1:0] csr_next_val;
    logic [XLEN-1:0] trap_cause;
    logic        irq_active;
    logic [IRQ_W-1:0]  irq_code;
    logic        csr_write_en;

    logic [XLEN-1:0] mstatus, mie, mtvec, mepc, mcause, mip;
    logic [XLEN-1:0] pending_irq;

    logic trap_pending;
    logic mret_pending;
    logic mret_taken;

    assign mstatus = {19'b0, 2'b11, 3'b0, mstatus_mpie, 3'b0, mstatus_mie, 3'b0};
    assign mie     = {20'b0, mie_meie, 3'b0, mie_mtie, 3'b0, mie_msie, 3'b0};
    assign mtvec   = {mtvec_base, 2'b0};
    assign mepc    = {mepc_base, 2'b0};
    assign mcause  = {mcause_irq, 26'b0, mcause_code};
    assign mip     = {20'b0, bus.in.ext_irq, 3'b0, bus.in.timer_irq, 3'b0, bus.in.sw_irq, 3'b0};

    assign is_write_attempt  = bus.in.csr_we && ((bus.in.csr_op == 2'b01) || !bus.in.rs1_zero);
    assign illegal_csr_write = is_write_attempt && (bus.in.csr_addr == 12'h344);
    assign pending_irq       = mip & mie;

       // Commit/flush signals gated by !bus_stall outside always_comb
    assign bus.out.trap_taken = trap_pending && !bus.bus_stall;
    assign mret_taken         = mret_pending && !bus.bus_stall;
    assign bus.out.flush      = bus.out.trap_taken || mret_taken;
    assign csr_write_en       = is_write_attempt && bus.in.wb_valid && !bus.bus_stall
                                && !illegal_csr && !illegal_csr_write && !trap_pending;

    logic _unused_ok;
    assign _unused_ok = &{1'b0, bus.in.wb_pc[1:0], trap_cause[30:5], csr_next_val[1:0]};

    always_ff @(posedge bus.clk_i)
    begin
        if (!bus.rst_ni)
        begin
            mstatus_mie  <= 1'b0;
            mstatus_mpie <= 1'b0;
            mie_msie     <= 1'b0;
            mie_mtie     <= 1'b0;
            mie_meie     <= 1'b0;
            mtvec_base   <= '0;
            mepc_base    <= '0;
            mcause_code  <= '0;
            mcause_irq   <= 1'b0;
        end
        else if (bus.out.trap_taken)
        begin
            mepc_base                 <= bus.in.wb_pc[31:2];
            {mcause_irq, mcause_code} <= {trap_cause[31], trap_cause[4:0]};
            mstatus_mpie              <= mstatus_mie;
            mstatus_mie               <= 1'b0;
        end
        else if (mret_taken)
        begin
            mstatus_mie  <= mstatus_mpie;
            mstatus_mpie <= 1'b1;
        end
        else if (csr_write_en)
        begin
            case (bus.in.csr_addr)
                12'h300 : {mstatus_mpie, mstatus_mie}      <= {csr_next_val[7], csr_next_val[3]};
                12'h304 : {mie_meie, mie_mtie, mie_msie}   <= {csr_next_val[11], csr_next_val[7], csr_next_val[3]};
                12'h305 : mtvec_base                       <= csr_next_val[31:2];
                12'h341 : mepc_base                        <= csr_next_val[31:2];
                12'h342 : {mcause_irq, mcause_code}        <= {csr_next_val[31], csr_next_val[4:0]};
                default : ;
            endcase
        end
    end

    // Bus-stall-free trap/MRET detection (drives flush_pending without creating a dbus_stall loop)
    always_comb
    begin
        illegal_csr  = 1'b0;
        irq_active   = 1'b0;
        irq_code     = '0;
        trap_cause   = '0;
        trap_pending = 1'b0;
        mret_pending = 1'b0;

        case (bus.in.csr_addr)
            12'h300 : bus.out.csr_rdata = mstatus;
            12'h304 : bus.out.csr_rdata = mie;
            12'h305 : bus.out.csr_rdata = mtvec;
            12'h341 : bus.out.csr_rdata = mepc;
            12'h342 : bus.out.csr_rdata = mcause;
            12'h344 : bus.out.csr_rdata = mip;
            default :
            begin
                bus.out.csr_rdata = 32'b0;
                illegal_csr       = bus.in.csr_we;
            end
        endcase

        case (bus.in.csr_op)
            CSR_RW   : csr_next_val = bus.in.csr_wdata;
            CSR_RS   : csr_next_val = (bus.in.csr_wdata | bus.out.csr_rdata);
            CSR_RC   : csr_next_val = (~bus.in.csr_wdata & bus.out.csr_rdata);
            default : csr_next_val = 32'b0;
        endcase

        if (bus.in.wb_valid)
        begin
            // Hold async IRQs by 1 cycle while a store retires in WB so SW never re-executes on MRET
            irq_active = mstatus_mie && (pending_irq != 32'b0) && !bus.in.dbus_we && !bus.in.mem_store;
            irq_code   = pending_irq[11] ? 5'd11 : (pending_irq[3] ? 5'd3 : (pending_irq[7] ? 5'd7 : 5'd0));

            if (bus.in.ibus_err)
            begin
                trap_cause   = {1'b0, 31'd1};
                trap_pending = 1'b1;
            end
            else if (bus.in.illegal || illegal_csr || illegal_csr_write)
            begin
                trap_cause   = {1'b0, 31'd2};
                trap_pending = 1'b1;
            end
            else if (bus.in.ecall)
            begin
                trap_cause   = {1'b0, 31'd11};
                trap_pending = 1'b1;
            end
            else if (bus.in.dbus_err)
            begin
                trap_cause   = bus.in.dbus_we ? {1'b0, 31'd7} : {1'b0, 31'd5};
                trap_pending = 1'b1;
            end
            else if (irq_active)
            begin
                trap_cause   = {1'b1, 26'd0, irq_code};
                trap_pending = 1'b1;
            end
        end

        mret_pending          = bus.in.mret && bus.in.wb_valid && !trap_pending;
        bus.flush_pending = trap_pending || mret_pending;
        bus.out.trap_pc       = mret_pending ? mepc : mtvec;
    end

endmodule

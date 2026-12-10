`timescale 1ns/1ps
`ifndef CSRUNIT_SV
`define CSRUNIT_SV

module CSRUnit(
    input logic clk,
    input logic rst,
    //CSR Instruction port
    input logic csr_en,
    input logic [2:0] func3,
    input logic [11:0] csr_addr,
    input logic [4:0] rs1,
    input logic [31:0] rs1_data,
    output logic [31:0] csr_data,
    //Trap / MRET port
    input logic trap_en,
    input logic mret_en,
    input logic [31:0] trap_pc,
    input logic [31:0] trap_cause,
    input logic [31:0] trap_val,
    output logic [31:0] mtvec_out,
    output logic [31:0] mepc_out
);

    logic [31:0] mstatus;
    logic [31:0] mtvec;
    logic [31:0] mepc;
    logic [31:0] mcause;
    logic [31:0] mtval;
    logic [31:0] mscratch;

    logic [31:0] csr_operand;
    logic [31:0] csr_next;
    logic csr_we;

    //func3[2] == 1 means immediate
    assign csr_operand = (func3[2]) ? {27'b0, rs1} : rs1_data;

    //CSRRS/CSRRC with rs1 ==  0 must NOT write
    always_comb begin
        if (!csr_en)
            csr_we = 1'b0;
        else if (func3[1:0] == 2'b01)
            csr_we = 1'b1;
        else if (func3[1:0] == 2'b10 || func3[1:0] == 2'b11)
            csr_we = (rs1 != 5'b0);
        else
            csr_we = 1'b0;
    end

    always_comb begin
        case (csr_addr)
            12'h300: csr_data = mstatus;
            12'h301: csr_data = 32'h4000_0100; //misa: RV32I
            12'h305: csr_data = mtvec;
            12'h340: csr_data = mscratch;
            12'h341: csr_data = mepc;
            12'h342: csr_data = mcause;
            12'h343: csr_data = mtval;
            12'hf14: csr_data = 32'h0; //mhartid = 0
            default: csr_data = 32'd0;
        endcase
    end

    always_comb begin
        case (func3[1:0])
            2'b01: csr_next = csr_operand; //CSRRS
            2'b10: csr_next = csr_data | csr_operand; //CSRRC
            2'b11: csr_next = csr_data & ~csr_operand; //CSRRSI
            default: csr_next = csr_data;
        endcase
    end

    always_ff @(posedge clk) begin
        if (rst) begin
            mstatus <= 32'h0000_1800; //MPP = 11 Machine mode
            mtvec <= 32'd0;
            mepc <= 32'd0;
            mcause <= 32'd0;
            mtval <= 32'd0;
            mscratch <= 32'd0;
        end else if (trap_en) begin
            mepc <= {trap_pc[31:2], 2'b00};
            mcause <= trap_cause;
            mtval <= trap_val;
            mstatus[7] <= mstatus[3]; //Save MIE to MPIE
            mstatus[3] <= 1'b0; //Clear MIE
        end else if (mret_en) begin
            mstatus[3] <= mstatus[7]; //Restore MIE from MPIE
            mstatus[7] <= 1'b1; //Set MPIE to 1
        end else if (csr_we) begin
            case (csr_addr)
                12'h300: mstatus <= (csr_next & 32'h0000_0088) | 32'h0000_1800;
                12'h305: mtvec <= {csr_next[31:2], 2'b00};
                12'h340: mscratch <= csr_next;
                12'h341: mepc <= {csr_next[31:2], 2'b00};
                12'h342: mcause <= csr_next;
                12'h343: mtval <= csr_next;
                default: begin
                    //Do nothing for other CSRs
                end
            endcase
        end
    end

    assign mtvec_out = mtvec;
    assign mepc_out = mepc;

endmodule
`endif

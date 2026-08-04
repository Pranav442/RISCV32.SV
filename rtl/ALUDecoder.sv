`timescale 1ns/1ps
`ifndef ALUDECODER_SV
`define ALUDECODER_SV

import risc_ins_pkg::*;

module ALUDecoder(
    input r_alu_t func3,
    input logic func7_5,
    input logic [1:0] alu_op, // ALU working state
    output alu_ctrl_t alu_ctrl
);
    always_comb begin
        case (alu_op)
            2'b00: alu_ctrl = ALU_ADD;
            2'b01: alu_ctrl = ALU_SUB;

            2'b10: begin
                case (func3)
                    IR_ADD_SUB : alu_ctrl = alu_ctrl_t'((func7_5) ? ALU_SUB : ALU_ADD);
                    IR_SRL_SRA : alu_ctrl = alu_ctrl_t'((func7_5) ? ALU_SRA : ALU_SRL);
                    IR_SLL     : alu_ctrl = ALU_SLL;
                    IR_SLT     : alu_ctrl = ALU_SLT;
                    IR_SLTU    : alu_ctrl = ALU_SLTU;
                    IR_XOR     : alu_ctrl = ALU_XOR;
                    IR_OR      : alu_ctrl = ALU_OR;
                    IR_AND     : alu_ctrl = ALU_AND;
                    default    : alu_ctrl = ALU_ADD;
                endcase
            end

            2'b11: begin
                case (func3)
                    IR_ADD_SUB : alu_ctrl = ALU_ADD;

                    IR_SRL_SRA : alu_ctrl = alu_ctrl_t'((func7_5) ? ALU_SRA : ALU_SRL);
                    IR_SLL     : alu_ctrl = ALU_SLL;
                    IR_SLT     : alu_ctrl = ALU_SLT;
                    IR_SLTU    : alu_ctrl = ALU_SLTU;
                    IR_XOR     : alu_ctrl = ALU_XOR;
                    IR_OR      : alu_ctrl = ALU_OR;
                    IR_AND     : alu_ctrl = ALU_AND;
                    default    : alu_ctrl = ALU_ADD;
                endcase
            end

            default : alu_ctrl = ALU_ADD;
        endcase
    end
endmodule
`endif
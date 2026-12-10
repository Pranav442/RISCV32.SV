`timescale 1ns/1ps
`ifndef CONTROLUNIT_SV
`define CONTROLUNIT_SV

import risc_ins_pkg::*;

module ControlUnit(
    input opcode_t opcode,
    input logic branch_en,
    //Memory and Register enable
    output logic reg_wr_en,
    output logic mem_wr_en,
    output logic mem_rd_en,
    //Multiplexers for alu input and write back
    output logic alu_src,
    output logic [1:0] alu_src_a, //00=rs1,01=PC,10=zero
    output logic [1:0] wb_sel,
    //Program counter
    output logic jump_en,
    //Alu decoder unit
    output logic [1:0] alu_op,
    //Immediate slector
    output imm_sel_t imm_sel,
    //CSR
    input logic [2:0] func3,
    output logic csr_en
);

    always_comb begin
        
        reg_wr_en = 1'b0;
        mem_wr_en = 1'b0;
        mem_rd_en = 1'b0;
        alu_src = 1'b0;
        alu_src_a = 2'b00;
        wb_sel = 2'b00;
        jump_en = 1'b0;
        alu_op = 2'b00;
        imm_sel = i_imm;
        csr_en = 1'b0;

        case (opcode)
            R_ALU : begin
                reg_wr_en = 1'b1; //Save result in rd
                alu_op = 2'b10;   //R-type for ALUdecoder
            end
            I_ALU : begin
                reg_wr_en = 1'b1; 
                alu_src = 1'b1;   //Read the immediate value
                wb_sel = 2'b00;   //ALU result to rd
                alu_op = 2'b11;   //I-type for ALUdecoder
                imm_sel = i_imm;
            end
            S_STR_MEM : begin
                mem_wr_en = 1'b1; //Write to Datamemory
                alu_src = 1'b1;
                imm_sel = s_imm;
            end
            B_BRANCH : begin
                alu_op = 2'b01;   //Subtract from ALUdecoder
                imm_sel = b_imm;
                if (branch_en == 1'b1) begin
                    jump_en = 1'b1;
                end
            end
            J_JMP : begin
                jump_en = 1'b1;   //Always jump
                reg_wr_en = 1'b1; //Save return address to rd
                wb_sel = 2'b10;   //PC+4 to rd
                imm_sel = j_imm;
            end
            U_LD_REG : begin
                alu_src_a = 2'b10;
                alu_src = 1'b1;
                reg_wr_en = 1'b1;
                imm_sel = u_imm;
            end
            I_IND_JMP : begin
                reg_wr_en = 1'b1;
                jump_en = 1'b1;
                wb_sel = 2'b10;
                imm_sel = i_imm;
            end
            I_LD_MEM : begin
                reg_wr_en = 1'b1;
                mem_rd_en = 1'b1;
                alu_src = 1'b1;
                wb_sel = 2'b01;
                imm_sel = i_imm;
            end
            U_LD_PC : begin
                reg_wr_en = 1'b1;
                alu_src_a = 2'b01;
                alu_src = 1'b1;
                imm_sel = u_imm;
            end
            I_SYS : begin
                if (func3 != 3'b000 && func3 != 3'b100) begin
                    csr_en = 1'b1;
                    reg_wr_en = 1'b1;
                    wb_sel = 2'b11;
                end
            end
        endcase
        
    end
    
endmodule
`endif
`timescale 1ns/1ps
`ifndef INSDECODER_SV
`define INSDECODER_SV

import risc_ins_pkg::*;


module InsDecoder(
    input logic [31:0] ins,
    output opcode_t opcode,
    output logic [4:0] rd,
    output logic [4:0] rs1,
    output logic [4:0] rs2,
    output logic [2:0] func3,
    output logic [6:0] func7,
    output logic [31:0] u_imm_data,
    output logic [31:0] i_imm_data,
    output logic [31:0] s_imm_data,
    output logic [31:0] b_imm_data,
    output logic [31:0] j_imm_data
);

    //R-Type
    assign opcode = opcode_t'(ins[6:0]);
    assign rd = ins[11:7];
    assign func3 = ins[14:12];
    assign rs1 = ins[19:15];
    assign rs2 = ins[24:20];
    assign func7 = ins[31:25];
    //I-Type
    assign i_imm_data = {{20{ins[31]}},ins[31:20]};
    //S-Type
    assign s_imm_data = {{20{ins[31]}},ins[31:25],ins[11:7]};
    //B-Type
    assign b_imm_data = {{19{ins[31]}},ins[31],ins[7],ins[30:25],ins[11:8],1'b0};
    //U-type
    assign u_imm_data = {ins[31],ins[30:12],{12{1'b0}}};
    //J-type
    assign j_imm_data = {{11{ins[31]}},ins[31],ins[19:12],ins[20],ins[30:21],1'b0};

endmodule
`endif
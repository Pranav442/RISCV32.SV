`timescale 1ns/1ps
`ifndef ALUNIT_SV
`define ALUNIT_SV

import risc_ins_pkg::*;

module ALUnit(
    input logic [31:0] data_in_a, //RS1 data
    input logic [31:0] data_in_b, //RS2 data
    input logic [3:0] ctrl,
    input logic [4:0] shamt,
    output logic [31:0] result,
    output logic zero_flag,
    output logic overflow
);
    reg [32:0] res;

    always_comb begin
        case (ctrl)
            ALU_ADD : begin //Addition
                res = data_in_a + data_in_b;
            end
            ALU_SUB : begin //Subtraction
                res = data_in_a - data_in_b;
            end
            ALU_SLL : begin //Logical Left
                res = data_in_a << shamt;
            end
            ALU_SRL : begin //Logical Right
                res = data_in_a >> shamt;
            end
            ALU_SRA : begin //Arithmetic Right
                res = $signed(data_in_a) >>> shamt;
            end
            ALU_SLT : begin //Signed Comparision
                res = ($signed(data_in_a) < $signed(data_in_b));
            end
            ALU_SLTU: begin //Unsigned Comparision
                res = (data_in_a < data_in_b);
            end
            ALU_XOR : begin //XOR
                res = data_in_a ^ data_in_b;
            end
            ALU_AND : begin //AND
                res = data_in_a & data_in_b;
            end
            ALU_OR  : begin //OR
                res = data_in_a | data_in_b;
            end
            default : res = 33'b0;
        endcase

    end

    assign result = res[31:0];
    assign zero_flag = (result == 32'd0);

    always_comb begin
        overflow = 1'b0;

        case (ctrl)
            ALU_ADD : begin
                overflow = (~(data_in_a[31] ^ data_in_b[31])) && (data_in_a[31] ^ result[31]);
            end
            ALU_SUB : begin
                overflow = (data_in_a[31] ^ data_in_b[31]) && (data_in_a[31] ^ result[31]);
            end
            default : overflow = 1'b0;
        endcase
    end

endmodule
`endif
`timescale 1ns/1ps
`ifndef PROGRAMCOUNTER_SV
`define PROGRAMCOUNTER_SV

module ProgramCounter #(
    parameter logic [31:0] RESET_PC = 32'h0000_0000
)(
    input logic clk,
    input logic rst,
    input logic count_en,
    input logic jump_en,
    input logic [31:0] jump_addr,
    output logic [31:0] count
);
    always_ff @(posedge clk) begin
        if (rst)
            count <= RESET_PC;
        else if (jump_en)
            count <= jump_addr;
        else if (count_en)
            count <= count + 32'd4;
    end

endmodule
`endif
`timescale 1ns/1ps
`ifndef REGISTERBANK_SV
`define REGISTERBANK_SV

module RegisterBank(
    input logic clk,
    input logic rst,
    input logic [4:0] rs1, //Source Register 1
    input logic [4:0] rs2, //Source Register 2
    input logic [4:0] rd, //Destination Register
    input logic [31:0] data_in, //Data to be writeback
    input logic wr_en, //Writing enable
    //input logic reg_en,
    output logic [31:0] data_1, //Output data of rs1
    output logic [31:0] data_2 //Output data of rs2
);
    logic [31:0] Registers [0:31];

    integer i;

    always_ff @(posedge clk) begin
        if (wr_en && rd != 5'd0) begin
            Registers[rd] <= data_in;
        end
    end

    always_comb begin
        if (rst) begin
            for(i = 0; i < 32; i = i + 1)begin
                Registers[i] = 32'b0;
            end
        end
    end
    
    //Keeping output of R0 to constant 0
    assign data_1 = (rs1 == 5'b0) ? 32'b0 : Registers[rs1];
    assign data_2 = (rs2 == 5'b0) ? 32'b0 : Registers[rs2];

endmodule
`endif
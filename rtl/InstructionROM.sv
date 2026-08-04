`timescale 1ns/1ps
`ifndef INSTRUCTIONROM_SV
`define INSTRUCTIONROM_SV

module InstructionROM #(
    parameter PROGRAM_FILE = ""
) (
    input logic [31:0] addr,
    output logic [31:0] ins
);
    reg [31:0] mem [0:1023];

    integer i;

    initial begin
        for(i = 0; i < 1024; i = i + 1)
            mem[i] = 32'd0;
        if (PROGRAM_FILE != "")
            $readmemh(PROGRAM_FILE, mem);
    end

    assign ins = mem[addr[11:2]]; //double Right shift for divide by zero 

endmodule
`endif
`timescale 1ns/1ps
`ifndef DATAMEMORY_SV
`define DATAMEMORY_SV

module DataMemory(
    input logic clk,
    input logic rst,
    input logic wr_en,
    input logic rd_en,
    input logic [31:0] data_in,
    input logic [31:0] read_addr,
    input logic [31:0] write_addr,
    output logic [31:0] data_out
);
    reg [31:0] DataMem [0:1023];
    wire [31:0] mem_read_data;

    integer i;

    always_ff @(posedge clk) begin
        if (rst)
            for(i = 0; i < 1024; i = i + 1)
                DataMem[i] <= 32'd0;

        else if (wr_en && !rd_en)
            DataMem[write_addr[11:2]] <= data_in;

    end

    assign mem_read_data = DataMem[read_addr[11:2]];

    always_comb begin
        if (rd_en && !wr_en)
            data_out = mem_read_data;
        else
            data_out = 32'b0;
    end


endmodule
`endif

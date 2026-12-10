`timescale 1ns/1ps
`ifndef MEMORY_SV
`define MEMORY_SV

module Memory #(
    parameter PROGRAM_FILE = ""
)(
    input logic clk,
    input logic [31:0] ins_addr,
    output logic [31:0] ins_out,
    input logic mem_wr_en,
    input logic mem_rd_en,
    input logic [3:0] mem_byte_en,
    input logic [31:0] mem_wr_addr,
    input logic [31:0] mem_data_in,
    output logic [31:0] mem_data_out
);

    string prog_file;

    //64KB of instruction memory
    logic [31:0] mem [0:16383] /* verilator public */;
    initial begin
        for (int i = 0; i < 16384; i = i + 1)
            mem[i] = 32'd0;
        if ($value$plusargs("PROGRAM=%s", prog_file)) begin
            $display("Loading program from %s", prog_file);
            $readmemh(prog_file, mem);
        end
        else if (PROGRAM_FILE != "")
            $readmemh(PROGRAM_FILE, mem);
    end

    assign ins_out = mem[ins_addr[15:2]];

    always_ff @(posedge clk) begin
        if (mem_wr_en && !mem_rd_en) begin
            if (mem_byte_en[0])
                mem[mem_wr_addr[15:2]][7:0] <= mem_data_in[7:0];
            if (mem_byte_en[1])
                mem[mem_wr_addr[15:2]][15:8] <= mem_data_in[15:8];
            if (mem_byte_en[2])
                mem[mem_wr_addr[15:2]][23:16] <= mem_data_in[23:16];
            if (mem_byte_en[3])
                mem[mem_wr_addr[15:2]][31:24] <= mem_data_in[31:24];
        end
    end

    assign mem_data_out = (mem_rd_en && !mem_wr_en) ? mem[mem_wr_addr[15:2]] : 32'b0;

endmodule
`endif
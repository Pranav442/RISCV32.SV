`timescale 1ns/1ps
`ifndef STOREUNIT_SV
`define STOREUNIT_SV

import risc_ins_pkg::*;

module StoreUnit(
    input logic [2:0] func3,
    input logic [1:0] addr_lsb,
    input logic [31:0] store_data,
    output logic [3:0] byte_en,
    output logic [31:0] mem_wr_data,
    input logic [31:0] mem_rd_data,
    output logic [31:0] load_data
);
    //store
    always@(*) begin
        case (s_store_t'(func3))
            S_SB : begin
                byte_en = 4'b0001 << addr_lsb;
                mem_wr_data = {4{store_data[7:0]}};
            end
            S_SH : begin
                if ((addr_lsb == 2'b00) || (addr_lsb == 2'b10)) begin
                    byte_en = 4'b0011 << addr_lsb;
                    mem_wr_data = {16'b0, store_data[15:0]} << (8 * addr_lsb);
                end
                else begin
                    byte_en = 4'b0000;
                    mem_wr_data = 32'b0;
                end
            end

            S_SW : begin
                if (addr_lsb == 2'b00) begin
                    byte_en = 4'b1111;
                    mem_wr_data = store_data;
                end
                else begin
                    byte_en = 4'b0000;
                    mem_wr_data = 32'b0;
                end
            end
            default : begin
                byte_en = 4'b0000;
                mem_wr_data = 32'b0;
            end
        endcase
    end

    //load
    logic [7:0] byte_sel;
    logic [15:0] half_sel;

    always@(*) begin
        case (addr_lsb)
            2'b00 : begin
                byte_sel = mem_rd_data[7:0];
            end
            2'b01 : begin
                byte_sel = mem_rd_data[15:8];
            end
            2'b10 : begin
                byte_sel = mem_rd_data[23:16];
            end
            2'b11 : begin
                byte_sel = mem_rd_data[31:24];
            end
            default : begin
                byte_sel = 8'b0;
            end
        endcase
        half_sel = (addr_lsb[1] == 1'b0) ? mem_rd_data[15:0] : mem_rd_data[31:16];
    end
    always@(*) begin
        case (b_load_t'(func3))
            I_LB : begin
                load_data = {{24{byte_sel[7]}}, byte_sel};
            end
            I_LH : begin
                load_data = {{16{half_sel[15]}}, half_sel};
            end
            I_LW : begin
                load_data = mem_rd_data;
            end
            I_LBU : begin
                load_data = {24'b0, byte_sel};
            end
            I_LHU : begin
                load_data = {16'b0, half_sel};
            end
            default : begin
                load_data = 32'b0;
            end
        endcase
    end
endmodule
`endif
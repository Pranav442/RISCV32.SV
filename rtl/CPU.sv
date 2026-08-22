`default_nettype none

`timescale 1ns/1ps
`ifndef CPU_SV
`define CPU_SV

import risc_ins_pkg::*;

module CPU #(
    parameter PROGRAM_FILE = "program.hex"
)(
    input wire clk,
    input wire rst
);

    //Program counter
    logic pc_count_en;
    logic [31:0] pc_jump_addr;
    logic [31:0] pc_count_out;
    logic pc_jump_en;

    //Instruction
    logic [31:0] curr_ins;

    //Register address
    logic [4:0] rs1;
    logic [4:0] rs2;
    logic [4:0] rd;
    //Instruction decoder

    opcode_t opcode;
    logic [2:0] func3;
    logic [6:0] func7;
    //Immediate value of decoder

    logic [31:0] u_imm_data;
    logic [31:0] i_imm_data;
    logic [31:0] s_imm_data;
    logic [31:0] b_imm_data;
    logic [31:0] j_imm_data;

    //Data memeory
    logic mem_wr_en;
    logic mem_rd_en;
    logic [31:0] mem_rd_addr;
    logic [31:0] mem_wr_addr;
    logic [31:0] mem_data_in;
    logic [31:0] mem_data_out;

    //Load store data
    logic [3:0] mem_byte_en;
    logic [31:0] mem_wr_out; //Write data to datamemory
    logic [31:0] mem_rd_out; //sign/zero extended data from datamemory into register bank

    //Register Data
    logic reg_wr_en;
    logic [31:0] reg_data_1;
    logic [31:0] reg_data_2;
    logic [31:0] reg_write_data;

    logic alu_src;
    logic [1:0] alu_op;
    logic zero_flag_reg;
    logic [1:0] wb_sel;
    logic overflow;
    logic [1:0] alu_src_a;

    logic [31:0] alu_data_a;
    logic [31:0] alu_data_b;
    logic [31:0] alu_res;
    alu_ctrl_t ctrl;

    logic [4:0] shamt; //Output from same rs2 range
    logic func7_5;
    imm_sel_t imm_sel;
    logic [31:0] imm_data;

    logic branch_en;//Loop until it is one

    assign func7_5 = func7[5];

    //Type of immediate data to be given to imm_data
    always_comb begin
        case (imm_sel)
            i_imm : imm_data = i_imm_data;
            s_imm : imm_data = s_imm_data;
            b_imm : imm_data = b_imm_data;
            u_imm : imm_data = u_imm_data;
            j_imm : imm_data = j_imm_data;
            default : imm_data = 32'b0;
        endcase
    end

    //PC control
    assign pc_count_en = 1'b1;

    assign mem_wr_addr = alu_res;
    assign mem_rd_addr = alu_res;
    assign mem_data_in = reg_data_2;

    always_comb begin
        case (b_branch_t'(func3))
            B_BEQ : branch_en = (reg_data_1 == reg_data_2);
            B_BNE : branch_en = (reg_data_1 != reg_data_2);
            B_BLT : branch_en = ($signed(reg_data_1) < $signed(reg_data_2));
            B_BGE : branch_en = ($signed(reg_data_1) >= $signed(reg_data_2));
            B_BLTU: branch_en = (reg_data_1 < reg_data_2);
            B_BGEU: branch_en = (reg_data_1 >= reg_data_2);
            default : branch_en = 1'b0;
        endcase
        
    end
    
    assign pc_jump_addr = (opcode == I_IND_JMP) ? ((reg_data_1 + imm_data) & 32'hFFFF_FFFE) : (pc_count_out + imm_data);

    always_comb begin
        case (alu_src_a)
            2'b00 : alu_data_a = reg_data_1;
            2'b01 : alu_data_a = pc_count_out;
            2'b10 : alu_data_a = 32'd0;
            default : alu_data_a = reg_data_1;
        endcase
    end

    assign alu_data_b = (alu_src) ? imm_data : reg_data_2;

    always_comb begin
        case (wb_sel)
            2'b00: reg_write_data = alu_res;
            2'b01: reg_write_data = mem_data_out;
            2'b10: reg_write_data = pc_count_out + 32'd4;
            default: reg_write_data = alu_res;
        endcase
    end
    
    assign shamt = (opcode == I_ALU) ? curr_ins[24:20] : reg_data_2[4:0];
    
    ProgramCounter ProgramCounter_instance (
        .clk(clk),
        .rst(rst),
        .count_en(pc_count_en),
        .jump_en(pc_jump_en),
        .jump_addr(pc_jump_addr),
        .count(pc_count_out)
    );

    InstructionROM #(
        .PROGRAM_FILE(PROGRAM_FILE)
    ) InstructionROM_instance (
        .addr(pc_count_out),
        .ins(curr_ins)
    );

    InsDecoder InsDecoder_instance (
        .ins(curr_ins),
        .opcode(opcode),
        .rd(rd),
        .rs1(rs1),
        .rs2(rs2),
        .func3(func3),
        .func7(func7),
        .u_imm_data(u_imm_data),
        .i_imm_data(i_imm_data),
        .s_imm_data(s_imm_data),
        .b_imm_data(b_imm_data),
        .j_imm_data(j_imm_data)
    );

    RegisterBank RegisterBank_instance (
        .clk(clk),
        .rst(rst),
        .rs1(rs1),
        .rs2(rs2),
        .rd(rd),
        .data_in(reg_write_data),
        .wr_en(reg_wr_en),
        .data_1(reg_data_1),
        .data_2(reg_data_2)
    );

    StoreUnit StoreUnit_instance (
        .func3(func3),
        .addr_lsb(alu_res[1:0]),
        .store_data(reg_data_2),
        .mem_rd_data(mem_data_out),
        .byte_en(mem_byte_en),
        .mem_wr_data(mem_wr_out),
        .load_data(mem_rd_out)
    );

    DataMemory DataMemory_instance (
        .clk(clk),
        .rst(rst),
        .wr_en(mem_wr_en),
        .rd_en(mem_rd_en),
        .byte_en(mem_byte_en),
        .data_in(mem_wr_out),
        .read_addr(mem_rd_addr),
        .write_addr(mem_wr_addr),
        .data_out(mem_rd_out)
    );

    ControlUnit ControlUnit_instance (
        .opcode(opcode),
        .branch_en(branch_en),
        .reg_wr_en(reg_wr_en),
        .mem_wr_en(mem_wr_en),
        .mem_rd_en(mem_rd_en),
        .alu_src_a(alu_src_a),
        .alu_src(alu_src),
        .wb_sel(wb_sel),
        .jump_en(pc_jump_en),
        .alu_op(alu_op),
        .imm_sel(imm_sel)
    );

    ALUnit ALUnit_instance (
        .data_in_a(alu_data_a),
        .data_in_b(alu_data_b),
        .ctrl(ctrl),
        .shamt(shamt),
        .result(alu_res),
        .zero_flag(zero_flag_reg),
        .overflow(overflow)
    );

    ALUDecoder ALUDecoder_instance (
        .func3(r_alu_t'(func3)),
        .func7_5(func7_5),
        .alu_op(alu_op),
        .alu_ctrl(ctrl)
    );
    
endmodule
`endif

`default_nettype wire
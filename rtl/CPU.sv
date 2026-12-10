`default_nettype none

`timescale 1ns/1ps
`ifndef CPU_SV
`define CPU_SV

import risc_ins_pkg::*;

module CPU #(
    parameter PROGRAM_FILE = "program.hex",
    parameter logic [31:0] RESET_PC = 32'h0000_0000
)(
    input wire clk,
    input wire rst,
    output logic ecall,
    output logic ebreak,
    output logic illegal,
    output logic dbg_mem_wr_en,
    output logic [31:0] dbg_mem_addr,
    output logic [31:0] dbg_mem_data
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

    logic branch_en; //Loop until it is one

    logic csr_en, mret, trap_en;
    logic [31:0] csr_rdata, mtvec_out, mepc_out;
    logic [31:0] trap_cause, trap_val;
    logic pc_jump_en_ctrl; // From ControlUnit

    logic load_misalign, store_misalign;

    always_comb begin
        load_misalign = 1'b0;

        if (mem_rd_en) begin
            case (b_load_t'(func3))
                I_LH, I_LHU : load_misalign = alu_res[0];
                I_LW        : load_misalign = (alu_res[1:0] != 2'b00);
                default     : load_misalign = 1'b0;
            endcase
        end
    end
    always_comb begin
        store_misalign = 1'b0;
        if (mem_wr_en) begin
            case (s_store_t'(func3))
                S_SH : store_misalign = alu_res[0];
                S_SW : store_misalign = (alu_res[1:0] != 2'b00);
                default : store_misalign = 1'b0;
            endcase
        end
    end


    assign ecall = (curr_ins == 32'h0000_0073);
    assign ebreak = (curr_ins == 32'h0010_0073);
    assign mret = (curr_ins == 32'h3020_0073);

    assign func7_5 = func7[5];

    always_comb begin
        case (opcode)
            R_ALU, I_ALU, S_STR_MEM, B_BRANCH, J_JMP, U_LD_REG, U_LD_PC, I_IND_JMP, I_LD_MEM, I_MEM_SYNC : illegal = 1'b0; // FENCE = NOP
            I_SYS   : illegal = ~(ecall | ebreak | mret | csr_en); // CSR ops count as illegal
            default : illegal = 1'b1;
        endcase
    end

    assign trap_en = illegal | ecall | ebreak | load_misalign | store_misalign;

    always_comb begin
        trap_val = 32'd0;
        if (ecall) trap_cause = 32'd11; //ECALL
        else if (ebreak) begin
            trap_cause = 32'd3; // Breakpoint
        end
        else if (load_misalign) begin
            trap_cause = 32'd4; // Load misalignment
            trap_val = alu_res; // Address of misaligned load
        end
        else if (store_misalign) begin
            trap_cause = 32'd6; // Store misalignment
            trap_val = alu_res; // Address of misaligned store
        end
        else begin
            trap_cause = 32'd2; // Illegal instruction
            trap_val = curr_ins;
        end
    end

    assign pc_jump_en = pc_jump_en_ctrl | trap_en | mret;

    always_comb begin
        if (trap_en)
            pc_jump_addr = mtvec_out;
        else if (mret)
            pc_jump_addr = mepc_out;
        else if (opcode == I_IND_JMP)
            pc_jump_addr = (reg_data_1 + imm_data) & 32'hFFFF_FFFE;
        else
            pc_jump_addr = pc_count_out + imm_data;
    end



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
            2'b01: reg_write_data = mem_rd_out;
            2'b10: reg_write_data = pc_count_out + 32'd4;
            2'b11: reg_write_data = csr_rdata;
            default: reg_write_data = alu_res;
        endcase
    end

    assign shamt = (opcode == I_ALU) ? curr_ins[24:20] : reg_data_2[4:0];

    CSRUnit CSRUnit_instance (
        .clk(clk),
        .rst(rst),
        .csr_en(csr_en),
        .func3(func3),
        .csr_addr(curr_ins[31:20]),
        .rs1(rs1),
        .rs1_data(reg_data_1),
        .csr_data(csr_rdata),
        .trap_en(trap_en),
        .mret_en(mret),
        .trap_pc(pc_count_out),
        .trap_cause(trap_cause),
        .trap_val(trap_val),
        .mtvec_out(mtvec_out),
        .mepc_out(mepc_out)
    );

    Memory #(
        .PROGRAM_FILE(PROGRAM_FILE)
    ) Memory_instance (
        .clk(clk),
        .ins_addr(pc_count_out),
        .ins_out(curr_ins),
        .mem_wr_en(mem_wr_en & ~trap_en),
        .mem_rd_en(mem_rd_en),
        .mem_byte_en(mem_byte_en),
        .mem_wr_addr(mem_wr_addr),
        .mem_data_in(mem_wr_out),
        .mem_data_out(mem_data_out)
    );

    ProgramCounter #(
        .RESET_PC(RESET_PC)
    ) ProgramCounter_instance (
        .clk(clk),
        .rst(rst),
        .count_en(pc_count_en),
        .jump_en(pc_jump_en),
        .jump_addr(pc_jump_addr),
        .count(pc_count_out)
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
        .wr_en(reg_wr_en & ~trap_en),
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

    ControlUnit ControlUnit_instance (
        .opcode(opcode),
        .branch_en(branch_en),
        .reg_wr_en(reg_wr_en),
        .mem_wr_en(mem_wr_en),
        .mem_rd_en(mem_rd_en),
        .alu_src_a(alu_src_a),
        .alu_src(alu_src),
        .wb_sel(wb_sel),
        .jump_en(pc_jump_en_ctrl),
        .alu_op(alu_op),
        .imm_sel(imm_sel),
        .csr_en(csr_en),
        .func3(func3)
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

    assign dbg_mem_wr_en = mem_wr_en & ~trap_en;
    assign dbg_mem_addr = mem_wr_addr;
    assign dbg_mem_data = mem_wr_out;

endmodule
`endif

`default_nettype wire
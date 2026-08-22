`timescale 1ns / 1ps

package risc_ins_pkg;

    //Unique OpCodes
    typedef enum logic [6:0] {
        U_LD_REG = 7'b0110111,
        U_LD_PC = 7'b0010111,
        J_JMP = 7'b1101111,
        I_IND_JMP = 7'b1100111,
        B_BRANCH = 7'b1100011,
        I_LD_MEM = 7'b0000011,
        S_STR_MEM = 7'b0100011,
        I_ALU = 7'b0010011,
        R_ALU = 7'b0110011,
        I_MEM_SYNC = 7'b0001111,
        I_SYS = 7'b1110011
    } opcode_t;

    //Alu Instructions for Imm and Reg type
    typedef enum logic [2:0] {
        IR_ADD_SUB = 3'b000,
        IR_SLL = 3'b001,
        IR_SLT = 3'b010,
        IR_SLTU = 3'b011,
        IR_XOR = 3'b100,
        IR_SRL_SRA = 3'b101,
        IR_OR = 3'b110,
        IR_AND = 3'b111
    } r_alu_t;

    //Branch type instruction
    typedef enum logic [2:0] {
        B_BEQ = 3'b000,
        B_BNE = 3'b001,
        B_BLT = 3'b100,
        B_BGE = 3'b101,
        B_BLTU = 3'b110,
        B_BGEU = 3'b111
    } b_branch_t;

    //Load memory type instruction
    typedef enum logic [2:0] {
        I_LB = 3'b000,
        I_LH = 3'b001,
        I_LW = 3'b010,
        I_LBU = 3'b100,
        I_LHU = 3'b101
    } b_load_t;

    //Store memory type instruction
    typedef enum logic [2:0] {
        S_SB = 3'b000,
        S_SH = 3'b001,
        S_SW = 3'b010
    } s_store_t;

    //System based instruction
    typedef enum logic [2:0] {
        I_FENCE,
        I_FENCET,
        I_PAUSE,
        I_ECALL,
        I_EBREAK
    } i_sys_t;

    // Dedicated 4-bit ALU Control Signals
    // The MSB mirrors func7[5]
    typedef enum logic [3:0] {
        ALU_ADD  = 4'b0000,
        ALU_SUB  = 4'b1000,
        ALU_SLL  = 4'b0001,
        ALU_SLT  = 4'b0010,
        ALU_SLTU = 4'b0011,
        ALU_XOR  = 4'b0100,
        ALU_SRL  = 4'b0101,
        ALU_SRA  = 4'b1101,
        ALU_OR   = 4'b0110,
        ALU_AND  = 4'b0111
    } alu_ctrl_t;

    //Immediate Selector
    typedef enum logic [2:0] {
        i_imm = 3'b000,
        s_imm = 3'b001,
        b_imm = 3'b010,
        u_imm = 3'b011,
        j_imm = 3'b100
    } imm_sel_t;
endpackage

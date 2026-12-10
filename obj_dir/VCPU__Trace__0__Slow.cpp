// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VCPU__Syms.h"


VL_ATTR_COLD void VCPU___024root__trace_init_sub__TOP__CPU__0(VCPU___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void VCPU___024root__trace_init_sub__TOP__0(VCPU___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_init_sub__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("CPU", VerilatedTracePrefixType::SCOPE_MODULE);
    VCPU___024root__trace_init_sub__TOP__CPU__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBit(c+102,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+103,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"ecall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+105,0,"ebreak",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+106,0,"illegal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+107,0,"dbg_mem_wr_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+108,0,"dbg_mem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"dbg_mem_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void VCPU___024root__trace_init_sub__TOP__CPU__Memory_instance__0(VCPU___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void VCPU___024root__trace_init_sub__TOP__CPU__0(VCPU___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_init_sub__TOP__CPU__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declArray(c+110,0,"PROGRAM_FILE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 87,0);
    tracep->declBus(c+113,0,"RESET_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+102,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+103,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"ecall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+3,0,"ebreak",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"illegal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"dbg_mem_wr_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"dbg_mem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"dbg_mem_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+114,0,"pc_count_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"pc_jump_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"pc_count_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+9,0,"pc_jump_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"curr_ins",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+12,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+13,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+14,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+15,0,"func3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+16,0,"func7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+17,0,"u_imm_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+18,0,"i_imm_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"s_imm_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"b_imm_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+21,0,"j_imm_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+22,0,"mem_wr_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"mem_rd_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"mem_rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"mem_wr_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"mem_data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+25,0,"mem_byte_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+7,0,"mem_wr_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+26,0,"mem_rd_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+27,0,"reg_wr_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"reg_data_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"reg_data_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"reg_write_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+31,0,"alu_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+32,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+33,0,"zero_flag_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+34,0,"wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+35,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+36,0,"alu_src_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+37,0,"alu_data_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"alu_data_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"alu_res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+39,0,"ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+40,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+41,0,"func7_5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"imm_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+43,0,"imm_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+44,0,"branch_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"csr_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"mret",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"trap_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+48,0,"csr_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+63,0,"mtvec_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+64,0,"mepc_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"trap_cause",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"trap_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+51,0,"pc_jump_en_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"load_misalign",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+53,0,"store_misalign",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("Memory_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    VCPU___024root__trace_init_sub__TOP__CPU__Memory_instance__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("ALUDecoder_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+15,0,"func3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+41,0,"func7_5",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+32,0,"alu_op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+39,0,"alu_ctrl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("ALUnit_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+37,0,"data_in_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"data_in_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+39,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+40,0,"shamt",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+6,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+33,0,"zero_flag",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"overflow",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("CSRUnit_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+102,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+103,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"csr_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+15,0,"func3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+54,0,"csr_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+11,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+28,0,"rs1_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,0,"csr_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+47,0,"trap_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"mret_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+62,0,"trap_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"trap_cause",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"trap_val",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+63,0,"mtvec_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+64,0,"mepc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,0,"mstatus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+63,0,"mtvec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+64,0,"mepc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"mcause",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"mtval",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"mscratch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"csr_operand",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"csr_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+57,0,"csr_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("ControlUnit_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+14,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+44,0,"branch_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"reg_wr_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"mem_wr_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"mem_rd_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"alu_src",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+36,0,"alu_src_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+34,0,"wb_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+51,0,"jump_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+32,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+42,0,"imm_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+15,0,"func3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+45,0,"csr_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("InsDecoder_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+10,0,"ins",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+14,0,"opcode",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+13,0,"rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+11,0,"rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+12,0,"rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+15,0,"func3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+16,0,"func7",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+17,0,"u_imm_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+18,0,"i_imm_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"s_imm_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"b_imm_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+21,0,"j_imm_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ProgramCounter_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+113,0,"RESET_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+102,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+103,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"count_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"jump_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"jump_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("RegisterBank_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+102,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+103,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+11,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+12,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+13,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+30,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+58,0,"wr_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"data_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"data_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("Registers", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+69+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+101,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("StoreUnit_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+15,0,"func3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+59,0,"addr_lsb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+29,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+25,0,"byte_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+7,0,"mem_wr_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"mem_rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+26,0,"load_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,0,"byte_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+61,0,"half_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
}

VL_ATTR_COLD void VCPU___024root__trace_init_sub__TOP__CPU__Memory_instance__0(VCPU___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_init_sub__TOP__CPU__Memory_instance__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declArray(c+110,0,"PROGRAM_FILE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 87,0);
    tracep->declBit(c+102,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+62,0,"ins_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"ins_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+5,0,"mem_wr_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"mem_rd_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+25,0,"mem_byte_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+6,0,"mem_wr_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"mem_data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"mem_data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
}

VL_ATTR_COLD void VCPU___024root__trace_init_top(VCPU___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_init_top\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VCPU___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VCPU___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void VCPU___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VCPU___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VCPU___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VCPU___024root__trace_register(VCPU___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_register\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&VCPU___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&VCPU___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&VCPU___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&VCPU___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VCPU___024root__trace_const_0_sub_0(VCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VCPU___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_const_0\n"); );
    // Init
    VCPU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VCPU___024root*>(voidSelf);
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VCPU___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VCPU___024root__trace_const_0_sub_0(VCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_const_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e686578U;
    __Vtemp_1[1U] = 0x6772616dU;
    __Vtemp_1[2U] = 0x70726fU;
    bufp->fullWData(oldp+110,(__Vtemp_1),88);
    bufp->fullIData(oldp+113,(0x80000000U),32);
    bufp->fullBit(oldp+114,(1U));
}

VL_ATTR_COLD void VCPU___024root__trace_full_0_sub_0(VCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VCPU___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_full_0\n"); );
    // Init
    VCPU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VCPU___024root*>(voidSelf);
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VCPU___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VCPU___024root__trace_full_0_sub_0(VCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_full_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSymsp->TOP__CPU__Memory_instance.__PVT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+2,((0x73U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)));
    bufp->fullBit(oldp+3,((0x100073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)));
    bufp->fullBit(oldp+4,(vlSymsp->TOP__CPU.illegal));
    bufp->fullBit(oldp+5,(vlSymsp->TOP__CPU.dbg_mem_wr_en));
    bufp->fullIData(oldp+6,(vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res),32);
    bufp->fullIData(oldp+7,(vlSymsp->TOP__CPU.__PVT__mem_wr_out),32);
    bufp->fullIData(oldp+8,(((IData)(vlSymsp->TOP__CPU.__PVT__trap_en)
                              ? vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mtvec
                              : ((0x30200073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                  ? vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mepc
                                  : ((0x67U == (0x7fU 
                                                & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))
                                      ? (0xfffffffeU 
                                         & (vlSymsp->TOP__CPU.__PVT__imm_data 
                                            + vlSymsp->TOP__CPU.__PVT__reg_data_1))
                                      : (vlSymsp->TOP__CPU.__PVT__imm_data 
                                         + vlSymsp->TOP__CPU.__PVT__pc_count_out))))),32);
    bufp->fullBit(oldp+9,(((IData)(vlSymsp->TOP__CPU.__PVT__pc_jump_en_ctrl) 
                           | ((IData)(vlSymsp->TOP__CPU.__PVT__trap_en) 
                              | (0x30200073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)))));
    bufp->fullIData(oldp+10,(vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out),32);
    bufp->fullCData(oldp+11,((0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+12,((0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                       >> 0x14U))),5);
    bufp->fullCData(oldp+13,((0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                       >> 7U))),5);
    bufp->fullCData(oldp+14,((0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)),7);
    bufp->fullCData(oldp+15,((7U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+16,((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                              >> 0x19U)),7);
    bufp->fullIData(oldp+17,((0xfffff000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)),32);
    bufp->fullIData(oldp+18,((((- (IData)((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                           >> 0x1fU))) 
                               << 0xcU) | (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                           >> 0x14U))),32);
    bufp->fullIData(oldp+19,((((- (IData)((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                           >> 0x1fU))) 
                               << 0xcU) | ((0xfe0U 
                                            & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                               >> 0x14U)) 
                                           | (0x1fU 
                                              & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                 >> 7U))))),32);
    bufp->fullIData(oldp+20,((((- (IData)((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                           >> 0x1fU))) 
                               << 0xdU) | (((0x1000U 
                                             & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0x13U)) 
                                            | (0x800U 
                                               & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                  << 4U))) 
                                           | ((0x7e0U 
                                               & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                  >> 0x14U)) 
                                              | (0x1eU 
                                                 & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                    >> 7U)))))),32);
    bufp->fullIData(oldp+21,(((((- (IData)((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                            >> 0x1fU))) 
                                << 0x15U) | (0x100000U 
                                             & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0xbU))) 
                              | (((0xff000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out) 
                                  | (0x800U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                               >> 9U))) 
                                 | (0x7feU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                              >> 0x14U))))),32);
    bufp->fullBit(oldp+22,(vlSymsp->TOP__CPU.__PVT__mem_wr_en));
    bufp->fullBit(oldp+23,(vlSymsp->TOP__CPU.__PVT__mem_rd_en));
    bufp->fullIData(oldp+24,(vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out),32);
    bufp->fullCData(oldp+25,((0xfU & ((0U == (7U & 
                                              (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                               >> 0xcU)))
                                       ? ((IData)(1U) 
                                          << (3U & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                       : ((1U == (7U 
                                                  & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                     >> 0xcU)))
                                           ? (((0U 
                                                == 
                                                (3U 
                                                 & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)) 
                                               | (2U 
                                                  == 
                                                  (3U 
                                                   & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)))
                                               ? ((IData)(3U) 
                                                  << 
                                                  (3U 
                                                   & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                               : 0U)
                                           : ((2U == 
                                               (7U 
                                                & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                   >> 0xcU)))
                                               ? ((0U 
                                                   == 
                                                   (3U 
                                                    & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                                   ? 0xfU
                                                   : 0U)
                                               : 0U))))),4);
    bufp->fullIData(oldp+26,(((0x4000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                               ? ((0x2000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                   ? 0U : ((0x1000U 
                                            & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                            ? (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel)
                                            : (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel)))
                               : ((0x2000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                   ? ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                       ? 0U : vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out)
                                   : ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                       ? (((- (IData)(
                                                      (1U 
                                                       & ((IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel) 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel))
                                       : (((- (IData)(
                                                      (1U 
                                                       & ((IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel) 
                                                          >> 7U)))) 
                                           << 8U) | (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel)))))),32);
    bufp->fullBit(oldp+27,(vlSymsp->TOP__CPU.__PVT__reg_wr_en));
    bufp->fullIData(oldp+28,(vlSymsp->TOP__CPU.__PVT__reg_data_1),32);
    bufp->fullIData(oldp+29,(vlSymsp->TOP__CPU.__PVT__reg_data_2),32);
    bufp->fullIData(oldp+30,(((2U & (IData)(vlSymsp->TOP__CPU.__PVT__wb_sel))
                               ? ((1U & (IData)(vlSymsp->TOP__CPU.__PVT__wb_sel))
                                   ? vlSymsp->TOP__CPU.__PVT__csr_rdata
                                   : ((IData)(4U) + vlSymsp->TOP__CPU.__PVT__pc_count_out))
                               : ((1U & (IData)(vlSymsp->TOP__CPU.__PVT__wb_sel))
                                   ? ((0x4000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                       ? ((0x2000U 
                                           & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                           ? 0U : (
                                                   (0x1000U 
                                                    & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                                    ? (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel)
                                                    : (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel)))
                                       : ((0x2000U 
                                           & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                           ? ((0x1000U 
                                               & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                               ? 0U
                                               : vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out)
                                           : ((0x1000U 
                                               & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                               ? ((
                                                   (- (IData)(
                                                              (1U 
                                                               & ((IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel) 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel))
                                               : ((
                                                   (- (IData)(
                                                              (1U 
                                                               & ((IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel) 
                                                                  >> 7U)))) 
                                                   << 8U) 
                                                  | (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel)))))
                                   : vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))),32);
    bufp->fullBit(oldp+31,(vlSymsp->TOP__CPU.__PVT__alu_src));
    bufp->fullCData(oldp+32,(vlSymsp->TOP__CPU.__PVT__alu_op),2);
    bufp->fullBit(oldp+33,((0U == vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)));
    bufp->fullCData(oldp+34,(vlSymsp->TOP__CPU.__PVT__wb_sel),2);
    bufp->fullBit(oldp+35,((1U & ((0U == (IData)(vlSymsp->TOP__CPU.__PVT__ctrl))
                                   ? ((~ ((vlSymsp->TOP__CPU.__PVT__alu_data_a 
                                           ^ vlSymsp->TOP__CPU.__PVT__alu_data_b) 
                                          >> 0x1fU)) 
                                      & ((vlSymsp->TOP__CPU.__PVT__alu_data_a 
                                          ^ vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res) 
                                         >> 0x1fU))
                                   : ((8U == (IData)(vlSymsp->TOP__CPU.__PVT__ctrl)) 
                                      && (((vlSymsp->TOP__CPU.__PVT__alu_data_a 
                                            ^ vlSymsp->TOP__CPU.__PVT__alu_data_b) 
                                           & (vlSymsp->TOP__CPU.__PVT__alu_data_a 
                                              ^ vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)) 
                                          >> 0x1fU))))));
    bufp->fullCData(oldp+36,(vlSymsp->TOP__CPU.__PVT__alu_src_a),2);
    bufp->fullIData(oldp+37,(vlSymsp->TOP__CPU.__PVT__alu_data_a),32);
    bufp->fullIData(oldp+38,(vlSymsp->TOP__CPU.__PVT__alu_data_b),32);
    bufp->fullCData(oldp+39,(vlSymsp->TOP__CPU.__PVT__ctrl),4);
    bufp->fullCData(oldp+40,(vlSymsp->TOP__CPU.__PVT__shamt),5);
    bufp->fullBit(oldp+41,((1U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                  >> 0x1eU))));
    bufp->fullCData(oldp+42,(vlSymsp->TOP__CPU.__PVT__imm_sel),3);
    bufp->fullIData(oldp+43,(vlSymsp->TOP__CPU.__PVT__imm_data),32);
    bufp->fullBit(oldp+44,(((0x4000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                             ? ((0x2000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                 ? ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                     ? (vlSymsp->TOP__CPU.__PVT__reg_data_1 
                                        >= vlSymsp->TOP__CPU.__PVT__reg_data_2)
                                     : (vlSymsp->TOP__CPU.__PVT__reg_data_1 
                                        < vlSymsp->TOP__CPU.__PVT__reg_data_2))
                                 : ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                     ? VL_GTES_III(32, vlSymsp->TOP__CPU.__PVT__reg_data_1, vlSymsp->TOP__CPU.__PVT__reg_data_2)
                                     : VL_LTS_III(32, vlSymsp->TOP__CPU.__PVT__reg_data_1, vlSymsp->TOP__CPU.__PVT__reg_data_2)))
                             : ((1U & (~ (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                          >> 0xdU))) 
                                && ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                     ? (vlSymsp->TOP__CPU.__PVT__reg_data_1 
                                        != vlSymsp->TOP__CPU.__PVT__reg_data_2)
                                     : (vlSymsp->TOP__CPU.__PVT__reg_data_1 
                                        == vlSymsp->TOP__CPU.__PVT__reg_data_2))))));
    bufp->fullBit(oldp+45,(vlSymsp->TOP__CPU.__PVT__csr_en));
    bufp->fullBit(oldp+46,((0x30200073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)));
    bufp->fullBit(oldp+47,(vlSymsp->TOP__CPU.__PVT__trap_en));
    bufp->fullIData(oldp+48,(vlSymsp->TOP__CPU.__PVT__csr_rdata),32);
    bufp->fullIData(oldp+49,(((0x73U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                               ? 0xbU : ((0x100073U 
                                          == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                          ? 3U : ((IData)(vlSymsp->TOP__CPU.__PVT__load_misalign)
                                                   ? 4U
                                                   : 
                                                  ((IData)(vlSymsp->TOP__CPU.__PVT__store_misalign)
                                                    ? 6U
                                                    : 2U))))),32);
    bufp->fullIData(oldp+50,(vlSymsp->TOP__CPU.__PVT__trap_val),32);
    bufp->fullBit(oldp+51,(vlSymsp->TOP__CPU.__PVT__pc_jump_en_ctrl));
    bufp->fullBit(oldp+52,(vlSymsp->TOP__CPU.__PVT__load_misalign));
    bufp->fullBit(oldp+53,(vlSymsp->TOP__CPU.__PVT__store_misalign));
    bufp->fullSData(oldp+54,((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                              >> 0x14U)),12);
    bufp->fullIData(oldp+55,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__csr_operand),32);
    bufp->fullIData(oldp+56,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__csr_next),32);
    bufp->fullBit(oldp+57,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__csr_we));
    bufp->fullBit(oldp+58,(((~ (IData)(vlSymsp->TOP__CPU.__PVT__trap_en)) 
                            & (IData)(vlSymsp->TOP__CPU.__PVT__reg_wr_en))));
    bufp->fullCData(oldp+59,((3U & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)),2);
    bufp->fullCData(oldp+60,(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel),8);
    bufp->fullSData(oldp+61,(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel),16);
    bufp->fullIData(oldp+62,(vlSymsp->TOP__CPU.__PVT__pc_count_out),32);
    bufp->fullIData(oldp+63,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mtvec),32);
    bufp->fullIData(oldp+64,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mepc),32);
    bufp->fullIData(oldp+65,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mstatus),32);
    bufp->fullIData(oldp+66,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mcause),32);
    bufp->fullIData(oldp+67,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mtval),32);
    bufp->fullIData(oldp+68,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mscratch),32);
    bufp->fullIData(oldp+69,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[0]),32);
    bufp->fullIData(oldp+70,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[1]),32);
    bufp->fullIData(oldp+71,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[2]),32);
    bufp->fullIData(oldp+72,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[3]),32);
    bufp->fullIData(oldp+73,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[4]),32);
    bufp->fullIData(oldp+74,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[5]),32);
    bufp->fullIData(oldp+75,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[6]),32);
    bufp->fullIData(oldp+76,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[7]),32);
    bufp->fullIData(oldp+77,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[8]),32);
    bufp->fullIData(oldp+78,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[9]),32);
    bufp->fullIData(oldp+79,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[10]),32);
    bufp->fullIData(oldp+80,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[11]),32);
    bufp->fullIData(oldp+81,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[12]),32);
    bufp->fullIData(oldp+82,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[13]),32);
    bufp->fullIData(oldp+83,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[14]),32);
    bufp->fullIData(oldp+84,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[15]),32);
    bufp->fullIData(oldp+85,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[16]),32);
    bufp->fullIData(oldp+86,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[17]),32);
    bufp->fullIData(oldp+87,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[18]),32);
    bufp->fullIData(oldp+88,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[19]),32);
    bufp->fullIData(oldp+89,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[20]),32);
    bufp->fullIData(oldp+90,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[21]),32);
    bufp->fullIData(oldp+91,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[22]),32);
    bufp->fullIData(oldp+92,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[23]),32);
    bufp->fullIData(oldp+93,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[24]),32);
    bufp->fullIData(oldp+94,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[25]),32);
    bufp->fullIData(oldp+95,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[26]),32);
    bufp->fullIData(oldp+96,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[27]),32);
    bufp->fullIData(oldp+97,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[28]),32);
    bufp->fullIData(oldp+98,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[29]),32);
    bufp->fullIData(oldp+99,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[30]),32);
    bufp->fullIData(oldp+100,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[31]),32);
    bufp->fullIData(oldp+101,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__i),32);
    bufp->fullBit(oldp+102,(vlSelfRef.clk));
    bufp->fullBit(oldp+103,(vlSelfRef.rst));
    bufp->fullBit(oldp+104,(vlSelfRef.ecall));
    bufp->fullBit(oldp+105,(vlSelfRef.ebreak));
    bufp->fullBit(oldp+106,(vlSelfRef.illegal));
    bufp->fullBit(oldp+107,(vlSelfRef.dbg_mem_wr_en));
    bufp->fullIData(oldp+108,(vlSelfRef.dbg_mem_addr),32);
    bufp->fullIData(oldp+109,(vlSelfRef.dbg_mem_data),32);
}

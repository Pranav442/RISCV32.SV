// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VCPU__Syms.h"


void VCPU___024root__trace_chg_0_sub_0(VCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VCPU___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_chg_0\n"); );
    // Init
    VCPU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VCPU___024root*>(voidSelf);
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VCPU___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void VCPU___024root__trace_chg_0_sub_0(VCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[0U])) {
        bufp->chgIData(oldp+0,(vlSymsp->TOP__CPU__Memory_instance.__PVT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+1,((0x73U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)));
        bufp->chgBit(oldp+2,((0x100073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)));
        bufp->chgBit(oldp+3,(vlSymsp->TOP__CPU.illegal));
        bufp->chgBit(oldp+4,(vlSymsp->TOP__CPU.dbg_mem_wr_en));
        bufp->chgIData(oldp+5,(vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res),32);
        bufp->chgIData(oldp+6,(vlSymsp->TOP__CPU.__PVT__mem_wr_out),32);
        bufp->chgIData(oldp+7,(((IData)(vlSymsp->TOP__CPU.__PVT__trap_en)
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
        bufp->chgBit(oldp+8,(((IData)(vlSymsp->TOP__CPU.__PVT__pc_jump_en_ctrl) 
                              | ((IData)(vlSymsp->TOP__CPU.__PVT__trap_en) 
                                 | (0x30200073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)))));
        bufp->chgIData(oldp+9,(vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out),32);
        bufp->chgCData(oldp+10,((0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+11,((0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+12,((0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                          >> 7U))),5);
        bufp->chgCData(oldp+13,((0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)),7);
        bufp->chgCData(oldp+14,((7U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+15,((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                 >> 0x19U)),7);
        bufp->chgIData(oldp+16,((0xfffff000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)),32);
        bufp->chgIData(oldp+17,((((- (IData)((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                              >> 0x1fU))) 
                                  << 0xcU) | (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                              >> 0x14U))),32);
        bufp->chgIData(oldp+18,((((- (IData)((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                              >> 0x1fU))) 
                                  << 0xcU) | ((0xfe0U 
                                               & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                  >> 0x14U)) 
                                              | (0x1fU 
                                                 & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                    >> 7U))))),32);
        bufp->chgIData(oldp+19,((((- (IData)((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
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
        bufp->chgIData(oldp+20,(((((- (IData)((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                               >> 0x1fU))) 
                                   << 0x15U) | (0x100000U 
                                                & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                   >> 0xbU))) 
                                 | (((0xff000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out) 
                                     | (0x800U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                  >> 9U))) 
                                    | (0x7feU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                 >> 0x14U))))),32);
        bufp->chgBit(oldp+21,(vlSymsp->TOP__CPU.__PVT__mem_wr_en));
        bufp->chgBit(oldp+22,(vlSymsp->TOP__CPU.__PVT__mem_rd_en));
        bufp->chgIData(oldp+23,(vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out),32);
        bufp->chgCData(oldp+24,((0xfU & ((0U == (7U 
                                                 & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                    >> 0xcU)))
                                          ? ((IData)(1U) 
                                             << (3U 
                                                 & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                          : ((1U == 
                                              (7U & 
                                               (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0xcU)))
                                              ? (((0U 
                                                   == 
                                                   (3U 
                                                    & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)) 
                                                  | (2U 
                                                     == 
                                                     (3U 
                                                      & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)))
                                                  ? 
                                                 ((IData)(3U) 
                                                  << 
                                                  (3U 
                                                   & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                                  : 0U)
                                              : ((2U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                      >> 0xcU)))
                                                  ? 
                                                 ((0U 
                                                   == 
                                                   (3U 
                                                    & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))
                                                   ? 0xfU
                                                   : 0U)
                                                  : 0U))))),4);
        bufp->chgIData(oldp+25,(((0x4000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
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
                                              << 8U) 
                                             | (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel)))))),32);
        bufp->chgBit(oldp+26,(vlSymsp->TOP__CPU.__PVT__reg_wr_en));
        bufp->chgIData(oldp+27,(vlSymsp->TOP__CPU.__PVT__reg_data_1),32);
        bufp->chgIData(oldp+28,(vlSymsp->TOP__CPU.__PVT__reg_data_2),32);
        bufp->chgIData(oldp+29,(((2U & (IData)(vlSymsp->TOP__CPU.__PVT__wb_sel))
                                  ? ((1U & (IData)(vlSymsp->TOP__CPU.__PVT__wb_sel))
                                      ? vlSymsp->TOP__CPU.__PVT__csr_rdata
                                      : ((IData)(4U) 
                                         + vlSymsp->TOP__CPU.__PVT__pc_count_out))
                                  : ((1U & (IData)(vlSymsp->TOP__CPU.__PVT__wb_sel))
                                      ? ((0x4000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                          ? ((0x2000U 
                                              & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                              ? 0U : 
                                             ((0x1000U 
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
                                                  ? 
                                                 (((- (IData)(
                                                              (1U 
                                                               & ((IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel) 
                                                                  >> 0xfU)))) 
                                                   << 0x10U) 
                                                  | (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel))
                                                  : 
                                                 (((- (IData)(
                                                              (1U 
                                                               & ((IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel) 
                                                                  >> 7U)))) 
                                                   << 8U) 
                                                  | (IData)(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel)))))
                                      : vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res))),32);
        bufp->chgBit(oldp+30,(vlSymsp->TOP__CPU.__PVT__alu_src));
        bufp->chgCData(oldp+31,(vlSymsp->TOP__CPU.__PVT__alu_op),2);
        bufp->chgBit(oldp+32,((0U == vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)));
        bufp->chgCData(oldp+33,(vlSymsp->TOP__CPU.__PVT__wb_sel),2);
        bufp->chgBit(oldp+34,((1U & ((0U == (IData)(vlSymsp->TOP__CPU.__PVT__ctrl))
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
        bufp->chgCData(oldp+35,(vlSymsp->TOP__CPU.__PVT__alu_src_a),2);
        bufp->chgIData(oldp+36,(vlSymsp->TOP__CPU.__PVT__alu_data_a),32);
        bufp->chgIData(oldp+37,(vlSymsp->TOP__CPU.__PVT__alu_data_b),32);
        bufp->chgCData(oldp+38,(vlSymsp->TOP__CPU.__PVT__ctrl),4);
        bufp->chgCData(oldp+39,(vlSymsp->TOP__CPU.__PVT__shamt),5);
        bufp->chgBit(oldp+40,((1U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                     >> 0x1eU))));
        bufp->chgCData(oldp+41,(vlSymsp->TOP__CPU.__PVT__imm_sel),3);
        bufp->chgIData(oldp+42,(vlSymsp->TOP__CPU.__PVT__imm_data),32);
        bufp->chgBit(oldp+43,(((0x4000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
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
        bufp->chgBit(oldp+44,(vlSymsp->TOP__CPU.__PVT__csr_en));
        bufp->chgBit(oldp+45,((0x30200073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)));
        bufp->chgBit(oldp+46,(vlSymsp->TOP__CPU.__PVT__trap_en));
        bufp->chgIData(oldp+47,(vlSymsp->TOP__CPU.__PVT__csr_rdata),32);
        bufp->chgIData(oldp+48,(((0x73U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                  ? 0xbU : ((0x100073U 
                                             == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                             ? 3U : 
                                            ((IData)(vlSymsp->TOP__CPU.__PVT__load_misalign)
                                              ? 4U : 
                                             ((IData)(vlSymsp->TOP__CPU.__PVT__store_misalign)
                                               ? 6U
                                               : 2U))))),32);
        bufp->chgIData(oldp+49,(vlSymsp->TOP__CPU.__PVT__trap_val),32);
        bufp->chgBit(oldp+50,(vlSymsp->TOP__CPU.__PVT__pc_jump_en_ctrl));
        bufp->chgBit(oldp+51,(vlSymsp->TOP__CPU.__PVT__load_misalign));
        bufp->chgBit(oldp+52,(vlSymsp->TOP__CPU.__PVT__store_misalign));
        bufp->chgSData(oldp+53,((vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                 >> 0x14U)),12);
        bufp->chgIData(oldp+54,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__csr_operand),32);
        bufp->chgIData(oldp+55,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__csr_next),32);
        bufp->chgBit(oldp+56,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__csr_we));
        bufp->chgBit(oldp+57,(((~ (IData)(vlSymsp->TOP__CPU.__PVT__trap_en)) 
                               & (IData)(vlSymsp->TOP__CPU.__PVT__reg_wr_en))));
        bufp->chgCData(oldp+58,((3U & vlSymsp->TOP__CPU.__PVT__ALUnit_instance__DOT__res)),2);
        bufp->chgCData(oldp+59,(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__byte_sel),8);
        bufp->chgSData(oldp+60,(vlSymsp->TOP__CPU.__PVT__StoreUnit_instance__DOT__half_sel),16);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+61,(vlSymsp->TOP__CPU.__PVT__pc_count_out),32);
        bufp->chgIData(oldp+62,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mtvec),32);
        bufp->chgIData(oldp+63,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mepc),32);
        bufp->chgIData(oldp+64,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mstatus),32);
        bufp->chgIData(oldp+65,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mcause),32);
        bufp->chgIData(oldp+66,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mtval),32);
        bufp->chgIData(oldp+67,(vlSymsp->TOP__CPU.__PVT__CSRUnit_instance__DOT__mscratch),32);
        bufp->chgIData(oldp+68,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[0]),32);
        bufp->chgIData(oldp+69,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[1]),32);
        bufp->chgIData(oldp+70,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[2]),32);
        bufp->chgIData(oldp+71,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[3]),32);
        bufp->chgIData(oldp+72,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[4]),32);
        bufp->chgIData(oldp+73,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[5]),32);
        bufp->chgIData(oldp+74,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[6]),32);
        bufp->chgIData(oldp+75,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[7]),32);
        bufp->chgIData(oldp+76,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[8]),32);
        bufp->chgIData(oldp+77,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[9]),32);
        bufp->chgIData(oldp+78,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[10]),32);
        bufp->chgIData(oldp+79,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[11]),32);
        bufp->chgIData(oldp+80,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[12]),32);
        bufp->chgIData(oldp+81,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[13]),32);
        bufp->chgIData(oldp+82,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[14]),32);
        bufp->chgIData(oldp+83,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[15]),32);
        bufp->chgIData(oldp+84,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[16]),32);
        bufp->chgIData(oldp+85,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[17]),32);
        bufp->chgIData(oldp+86,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[18]),32);
        bufp->chgIData(oldp+87,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[19]),32);
        bufp->chgIData(oldp+88,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[20]),32);
        bufp->chgIData(oldp+89,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[21]),32);
        bufp->chgIData(oldp+90,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[22]),32);
        bufp->chgIData(oldp+91,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[23]),32);
        bufp->chgIData(oldp+92,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[24]),32);
        bufp->chgIData(oldp+93,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[25]),32);
        bufp->chgIData(oldp+94,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[26]),32);
        bufp->chgIData(oldp+95,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[27]),32);
        bufp->chgIData(oldp+96,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[28]),32);
        bufp->chgIData(oldp+97,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[29]),32);
        bufp->chgIData(oldp+98,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[30]),32);
        bufp->chgIData(oldp+99,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__Registers[31]),32);
        bufp->chgIData(oldp+100,(vlSymsp->TOP__CPU.__PVT__RegisterBank_instance__DOT__i),32);
    }
    bufp->chgBit(oldp+101,(vlSelfRef.clk));
    bufp->chgBit(oldp+102,(vlSelfRef.rst));
    bufp->chgBit(oldp+103,(vlSelfRef.ecall));
    bufp->chgBit(oldp+104,(vlSelfRef.ebreak));
    bufp->chgBit(oldp+105,(vlSelfRef.illegal));
    bufp->chgBit(oldp+106,(vlSelfRef.dbg_mem_wr_en));
    bufp->chgIData(oldp+107,(vlSelfRef.dbg_mem_addr),32);
    bufp->chgIData(oldp+108,(vlSelfRef.dbg_mem_data),32);
}

void VCPU___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCPU___024root__trace_cleanup\n"); );
    // Init
    VCPU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VCPU___024root*>(voidSelf);
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}

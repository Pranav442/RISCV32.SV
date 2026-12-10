// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCPU.h for the primary calling header

#include "VCPU__pch.h"
#include "VCPU_CPU.h"
#include "VCPU__Syms.h"

extern const VlUnpacked<CData/*0:0*/, 2048> VCPU__ConstPool__TABLE_hb8c83b15_0;
extern const VlUnpacked<CData/*3:0*/, 64> VCPU__ConstPool__TABLE_h0b3432b3_0;

VL_INLINE_OPT void VCPU_CPU___ico_sequent__TOP__CPU__0(VCPU_CPU* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VCPU_CPU___ico_sequent__TOP__CPU__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*10:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*5:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    vlSelfRef.__PVT__wb_sel = 0U;
    vlSelfRef.__PVT__reg_wr_en = 0U;
    vlSelfRef.__PVT__csr_rdata = (((((((((0x300U == 
                                          (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                           >> 0x14U)) 
                                         | (0x301U 
                                            == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0x14U))) 
                                        | (0x305U == 
                                           (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                            >> 0x14U))) 
                                       | (0x340U == 
                                          (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                           >> 0x14U))) 
                                      | (0x341U == 
                                         (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                          >> 0x14U))) 
                                     | (0x342U == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                   >> 0x14U))) 
                                    | (0x343U == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                  >> 0x14U))) 
                                   | (0xf14U == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                 >> 0x14U)))
                                   ? ((0x300U == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                  >> 0x14U))
                                       ? vlSelfRef.__PVT__CSRUnit_instance__DOT__mstatus
                                       : ((0x301U == 
                                           (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                            >> 0x14U))
                                           ? 0x40000100U
                                           : ((0x305U 
                                               == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                   >> 0x14U))
                                               ? vlSelfRef.__PVT__CSRUnit_instance__DOT__mtvec
                                               : ((0x340U 
                                                   == 
                                                   (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                    >> 0x14U))
                                                   ? vlSelfRef.__PVT__CSRUnit_instance__DOT__mscratch
                                                   : 
                                                  ((0x341U 
                                                    == 
                                                    (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                     >> 0x14U))
                                                    ? vlSelfRef.__PVT__CSRUnit_instance__DOT__mepc
                                                    : 
                                                   ((0x342U 
                                                     == 
                                                     (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                      >> 0x14U))
                                                     ? vlSelfRef.__PVT__CSRUnit_instance__DOT__mcause
                                                     : 
                                                    ((0x343U 
                                                      == 
                                                      (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                       >> 0x14U))
                                                      ? vlSelfRef.__PVT__CSRUnit_instance__DOT__mtval
                                                      : 0U)))))))
                                   : 0U);
    vlSelfRef.__PVT__csr_en = 0U;
    if ((1U & (~ ((((((((0x33U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)) 
                        | (0x13U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
                       | (0x23U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
                      | (0x63U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
                     | (0x6fU == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
                    | (0x37U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
                   | (0x67U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
                  | (3U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)))))) {
        if ((0x17U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            if ((0x73U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                if (((0U != (7U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                   >> 0xcU))) & (4U 
                                                 != 
                                                 (7U 
                                                  & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                     >> 0xcU))))) {
                    vlSelfRef.__PVT__csr_en = 1U;
                }
            }
        }
    }
    vlSelfRef.__PVT__mem_rd_en = 0U;
    vlSelfRef.__PVT__mem_wr_en = 0U;
    vlSelfRef.__PVT__shamt = (0x1fU & ((0x13U == (0x7fU 
                                                  & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))
                                        ? (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                           >> 0x14U)
                                        : ((0U == (0x1fU 
                                                   & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                      >> 0x14U)))
                                            ? 0U : 
                                           vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers
                                           [(0x1fU 
                                             & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0x14U))])));
    vlSelfRef.__PVT__alu_src_a = 0U;
    vlSelfRef.__PVT__alu_src = 0U;
    vlSelfRef.__PVT__alu_op = 0U;
    vlSelfRef.__PVT__imm_sel = 0U;
    vlSelfRef.__PVT__reg_data_2 = ((0U == (0x1fU & 
                                           (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                            >> 0x14U)))
                                    ? 0U : vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers
                                   [(0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                              >> 0x14U))]);
    vlSelfRef.__PVT__reg_data_1 = ((0U == (0x1fU & 
                                           (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                            >> 0xfU)))
                                    ? 0U : vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers
                                   [(0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                              >> 0xfU))]);
    vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_we 
        = ((IData)(vlSelfRef.__PVT__csr_en) & ((1U 
                                                == 
                                                (3U 
                                                 & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                    >> 0xcU))) 
                                               | (((2U 
                                                    == 
                                                    (3U 
                                                     & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                        >> 0xcU))) 
                                                   | (3U 
                                                      == 
                                                      (3U 
                                                       & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                          >> 0xcU)))) 
                                                  & (0U 
                                                     != 
                                                     (0x1fU 
                                                      & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                         >> 0xfU))))));
    __Vtableidx1 = ((((IData)(vlSelfRef.__PVT__csr_en) 
                      << 0xaU) | ((0x30200073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out) 
                                  << 9U)) | (((0x100073U 
                                               == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out) 
                                              << 8U) 
                                             | (((0x73U 
                                                  == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out) 
                                                 << 7U) 
                                                | (0x7fU 
                                                   & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))));
    vlSelfRef.illegal = VCPU__ConstPool__TABLE_hb8c83b15_0
        [__Vtableidx1];
    if (((((((((0x33U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)) 
               | (0x13U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
              | (0x23U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
             | (0x63U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
            | (0x6fU == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
           | (0x37U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
          | (0x67U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
         | (3U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)))) {
        if ((0x33U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            if ((0x13U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                vlSelfRef.__PVT__wb_sel = 0U;
                vlSelfRef.__PVT__alu_src = 1U;
            } else {
                if ((0x23U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                    if ((0x63U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                        if ((0x6fU == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                            vlSelfRef.__PVT__wb_sel = 2U;
                        } else if ((0x37U != (0x7fU 
                                              & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                            vlSelfRef.__PVT__wb_sel 
                                = ((0x67U == (0x7fU 
                                              & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))
                                    ? 2U : 1U);
                        }
                    }
                }
                if ((0x23U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                    vlSelfRef.__PVT__alu_src = 1U;
                } else if ((0x63U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                    if ((0x6fU != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                        if ((0x37U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                            vlSelfRef.__PVT__alu_src = 1U;
                        } else if ((0x67U != (0x7fU 
                                              & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                            vlSelfRef.__PVT__alu_src = 1U;
                        }
                    }
                }
            }
            if ((0x13U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                if ((0x23U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                    if ((0x63U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                        if ((0x6fU != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                            if ((0x37U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                                if ((0x67U != (0x7fU 
                                               & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                                    vlSelfRef.__PVT__mem_rd_en = 1U;
                                }
                            }
                            if ((0x37U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                                vlSelfRef.__PVT__alu_src_a = 2U;
                            }
                        }
                    }
                }
                if ((0x23U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                    vlSelfRef.__PVT__mem_wr_en = 1U;
                }
            }
        }
        if ((0x33U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            vlSelfRef.__PVT__reg_wr_en = 1U;
            vlSelfRef.__PVT__alu_op = 2U;
        } else if ((0x13U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            vlSelfRef.__PVT__reg_wr_en = 1U;
            vlSelfRef.__PVT__alu_op = 3U;
        } else if ((0x23U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            if ((0x63U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                vlSelfRef.__PVT__reg_wr_en = 1U;
            }
            if ((0x63U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                vlSelfRef.__PVT__alu_op = 1U;
            }
        }
    } else {
        if ((0x17U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            if ((0x73U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                if (((0U != (7U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                   >> 0xcU))) & (4U 
                                                 != 
                                                 (7U 
                                                  & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                     >> 0xcU))))) {
                    vlSelfRef.__PVT__wb_sel = 3U;
                }
            }
        }
        if ((0x17U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            vlSelfRef.__PVT__reg_wr_en = 1U;
            vlSelfRef.__PVT__alu_src_a = 1U;
            vlSelfRef.__PVT__alu_src = 1U;
        } else if ((0x73U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            if (((0U != (7U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                               >> 0xcU))) & (4U != 
                                             (7U & 
                                              (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                               >> 0xcU))))) {
                vlSelfRef.__PVT__reg_wr_en = 1U;
            }
        }
    }
    __Vtableidx2 = ((0x20U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                              >> 0x19U)) | ((0x1cU 
                                             & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0xaU)) 
                                            | (IData)(vlSelfRef.__PVT__alu_op)));
    vlSelfRef.__PVT__ctrl = VCPU__ConstPool__TABLE_h0b3432b3_0
        [__Vtableidx2];
    if (((((((((0x33U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)) 
               | (0x13U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
              | (0x23U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
             | (0x63U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
            | (0x6fU == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
           | (0x37U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
          | (0x67U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
         | (3U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)))) {
        if ((0x33U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            vlSelfRef.__PVT__imm_sel = ((0x13U == (0x7fU 
                                                   & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))
                                         ? 0U : ((0x23U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))
                                                  ? 1U
                                                  : 
                                                 ((0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))
                                                   ? 2U
                                                   : 
                                                  ((0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))
                                                    ? 4U
                                                    : 
                                                   ((0x37U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))
                                                     ? 3U
                                                     : 0U)))));
        }
    } else if ((0x17U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
        vlSelfRef.__PVT__imm_sel = 3U;
    }
    vlSelfRef.__PVT__imm_data = ((4U & (IData)(vlSelfRef.__PVT__imm_sel))
                                  ? ((2U & (IData)(vlSelfRef.__PVT__imm_sel))
                                      ? 0U : ((1U & (IData)(vlSelfRef.__PVT__imm_sel))
                                               ? 0U
                                               : ((
                                                   ((- (IData)(
                                                               (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                                >> 0x1fU))) 
                                                    << 0x15U) 
                                                   | (0x100000U 
                                                      & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                         >> 0xbU))) 
                                                  | (((0xff000U 
                                                       & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out) 
                                                      | (0x800U 
                                                         & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                            >> 9U))) 
                                                     | (0x7feU 
                                                        & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                           >> 0x14U))))))
                                  : ((2U & (IData)(vlSelfRef.__PVT__imm_sel))
                                      ? ((1U & (IData)(vlSelfRef.__PVT__imm_sel))
                                          ? (0xfffff000U 
                                             & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                          : (((- (IData)(
                                                         (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                          >> 0x1fU))) 
                                              << 0xdU) 
                                             | (((0x1000U 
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
                                                         >> 7U))))))
                                      : ((1U & (IData)(vlSelfRef.__PVT__imm_sel))
                                          ? (((- (IData)(
                                                         (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                          >> 0x1fU))) 
                                              << 0xcU) 
                                             | ((0xfe0U 
                                                 & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                    >> 0x14U)) 
                                                | (0x1fU 
                                                   & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                      >> 7U))))
                                          : (((- (IData)(
                                                         (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                          >> 0x1fU))) 
                                              << 0xcU) 
                                             | (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0x14U)))));
    vlSelfRef.__PVT__pc_jump_en_ctrl = 0U;
    if (((((((((0x33U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)) 
               | (0x13U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
              | (0x23U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
             | (0x63U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
            | (0x6fU == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
           | (0x37U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
          | (0x67U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) 
         | (3U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)))) {
        if ((0x33U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
            if ((0x13U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                if ((0x23U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                    if ((0x63U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                        if (((0x4000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                              ? ((0x2000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                  ? ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                      ? (vlSelfRef.__PVT__reg_data_1 
                                         >= vlSelfRef.__PVT__reg_data_2)
                                      : (vlSelfRef.__PVT__reg_data_1 
                                         < vlSelfRef.__PVT__reg_data_2))
                                  : ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                      ? VL_GTES_III(32, vlSelfRef.__PVT__reg_data_1, vlSelfRef.__PVT__reg_data_2)
                                      : VL_LTS_III(32, vlSelfRef.__PVT__reg_data_1, vlSelfRef.__PVT__reg_data_2)))
                              : ((1U & (~ (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                           >> 0xdU))) 
                                 && ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                      ? (vlSelfRef.__PVT__reg_data_1 
                                         != vlSelfRef.__PVT__reg_data_2)
                                      : (vlSelfRef.__PVT__reg_data_1 
                                         == vlSelfRef.__PVT__reg_data_2))))) {
                            vlSelfRef.__PVT__pc_jump_en_ctrl = 1U;
                        }
                    } else if ((0x6fU == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                        vlSelfRef.__PVT__pc_jump_en_ctrl = 1U;
                    } else if ((0x37U != (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                        if ((0x67U == (0x7fU & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))) {
                            vlSelfRef.__PVT__pc_jump_en_ctrl = 1U;
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_operand 
        = ((0x4000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
            ? (0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                        >> 0xfU)) : vlSelfRef.__PVT__reg_data_1);
    vlSelfRef.__PVT__alu_data_a = ((0U == (IData)(vlSelfRef.__PVT__alu_src_a))
                                    ? vlSelfRef.__PVT__reg_data_1
                                    : ((1U == (IData)(vlSelfRef.__PVT__alu_src_a))
                                        ? vlSelfRef.__PVT__pc_count_out
                                        : ((2U == (IData)(vlSelfRef.__PVT__alu_src_a))
                                            ? 0U : vlSelfRef.__PVT__reg_data_1)));
    vlSelfRef.__PVT__alu_data_b = ((IData)(vlSelfRef.__PVT__alu_src)
                                    ? vlSelfRef.__PVT__imm_data
                                    : vlSelfRef.__PVT__reg_data_2);
    vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_next 
        = ((1U == (3U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                         >> 0xcU))) ? vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_operand
            : ((2U == (3U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                             >> 0xcU))) ? (vlSelfRef.__PVT__csr_rdata 
                                           | vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_operand)
                : ((3U == (3U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                 >> 0xcU))) ? (vlSelfRef.__PVT__csr_rdata 
                                               & (~ vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_operand))
                    : vlSelfRef.__PVT__csr_rdata)));
    vlSelfRef.__PVT__ALUnit_instance__DOT__res = ((8U 
                                                   & (IData)(vlSelfRef.__PVT__ctrl))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlSelfRef.__PVT__ctrl))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.__PVT__ctrl))
                                                     ? 0U
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.__PVT__ctrl))
                                                      ? 
                                                     VL_SHIFTRS_III(32,32,5, vlSelfRef.__PVT__alu_data_a, (IData)(vlSelfRef.__PVT__shamt))
                                                      : 0U))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.__PVT__ctrl))
                                                     ? 0U
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.__PVT__ctrl))
                                                      ? 0U
                                                      : 
                                                     (vlSelfRef.__PVT__alu_data_a 
                                                      - vlSelfRef.__PVT__alu_data_b))))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlSelfRef.__PVT__ctrl))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.__PVT__ctrl))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.__PVT__ctrl))
                                                      ? 
                                                     (vlSelfRef.__PVT__alu_data_a 
                                                      & vlSelfRef.__PVT__alu_data_b)
                                                      : 
                                                     (vlSelfRef.__PVT__alu_data_a 
                                                      | vlSelfRef.__PVT__alu_data_b))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.__PVT__ctrl))
                                                      ? 
                                                     (vlSelfRef.__PVT__alu_data_a 
                                                      >> (IData)(vlSelfRef.__PVT__shamt))
                                                      : 
                                                     (vlSelfRef.__PVT__alu_data_a 
                                                      ^ vlSelfRef.__PVT__alu_data_b)))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.__PVT__ctrl))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.__PVT__ctrl))
                                                      ? 
                                                     (vlSelfRef.__PVT__alu_data_a 
                                                      < vlSelfRef.__PVT__alu_data_b)
                                                      : 
                                                     VL_LTS_III(32, vlSelfRef.__PVT__alu_data_a, vlSelfRef.__PVT__alu_data_b))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.__PVT__ctrl))
                                                      ? 
                                                     (vlSelfRef.__PVT__alu_data_a 
                                                      << (IData)(vlSelfRef.__PVT__shamt))
                                                      : 
                                                     (vlSelfRef.__PVT__alu_data_a 
                                                      + vlSelfRef.__PVT__alu_data_b)))));
    vlSelfRef.__PVT__mem_wr_out = ((0U == (7U & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                 >> 0xcU)))
                                    ? ((vlSelfRef.__PVT__reg_data_2 
                                        << 0x18U) | 
                                       ((0xff0000U 
                                         & (vlSelfRef.__PVT__reg_data_2 
                                            << 0x10U)) 
                                        | ((0xff00U 
                                            & (vlSelfRef.__PVT__reg_data_2 
                                               << 8U)) 
                                           | (0xffU 
                                              & vlSelfRef.__PVT__reg_data_2))))
                                    : ((1U == (7U & 
                                               (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0xcU)))
                                        ? (((0U == 
                                             (3U & vlSelfRef.__PVT__ALUnit_instance__DOT__res)) 
                                            | (2U == 
                                               (3U 
                                                & vlSelfRef.__PVT__ALUnit_instance__DOT__res)))
                                            ? VL_SHIFTL_III(32,32,32, 
                                                            (0xffffU 
                                                             & vlSelfRef.__PVT__reg_data_2), 
                                                            VL_SHIFTL_III(32,32,32, 
                                                                          (3U 
                                                                           & vlSelfRef.__PVT__ALUnit_instance__DOT__res), 3U))
                                            : 0U) : 
                                       ((2U == (7U 
                                                & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                   >> 0xcU)))
                                         ? ((0U == 
                                             (3U & vlSelfRef.__PVT__ALUnit_instance__DOT__res))
                                             ? vlSelfRef.__PVT__reg_data_2
                                             : 0U) : 0U)));
    vlSelfRef.__PVT__load_misalign = 0U;
    if (vlSelfRef.__PVT__mem_rd_en) {
        vlSelfRef.__PVT__load_misalign = (1U & (((1U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                      >> 0xcU))) 
                                                 || (5U 
                                                     == 
                                                     (7U 
                                                      & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                         >> 0xcU))))
                                                 ? vlSelfRef.__PVT__ALUnit_instance__DOT__res
                                                 : 
                                                ((2U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                      >> 0xcU))) 
                                                 && (0U 
                                                     != 
                                                     (3U 
                                                      & vlSelfRef.__PVT__ALUnit_instance__DOT__res)))));
    }
    vlSelfRef.__PVT__store_misalign = 0U;
    if (vlSelfRef.__PVT__mem_wr_en) {
        vlSelfRef.__PVT__store_misalign = (1U & ((1U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                      >> 0xcU)))
                                                  ? vlSelfRef.__PVT__ALUnit_instance__DOT__res
                                                  : 
                                                 ((2U 
                                                   == 
                                                   (7U 
                                                    & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                       >> 0xcU))) 
                                                  && (0U 
                                                      != 
                                                      (3U 
                                                       & vlSelfRef.__PVT__ALUnit_instance__DOT__res)))));
    }
    vlSelfRef.__PVT__trap_val = 0U;
    if ((0x73U != vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)) {
        if ((0x100073U != vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)) {
            vlSelfRef.__PVT__trap_val = ((IData)(vlSelfRef.__PVT__load_misalign)
                                          ? vlSelfRef.__PVT__ALUnit_instance__DOT__res
                                          : ((IData)(vlSelfRef.__PVT__store_misalign)
                                              ? vlSelfRef.__PVT__ALUnit_instance__DOT__res
                                              : vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out));
        }
    }
    vlSelfRef.__PVT__trap_en = ((IData)(vlSelfRef.illegal) 
                                | ((0x73U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out) 
                                   | ((0x100073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out) 
                                      | ((IData)(vlSelfRef.__PVT__load_misalign) 
                                         | (IData)(vlSelfRef.__PVT__store_misalign)))));
    vlSelfRef.__PVT__pc_jump_addr = ((IData)(vlSelfRef.__PVT__trap_en)
                                      ? vlSelfRef.__PVT__CSRUnit_instance__DOT__mtvec
                                      : ((0x30200073U 
                                          == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                          ? vlSelfRef.__PVT__CSRUnit_instance__DOT__mepc
                                          : ((0x67U 
                                              == (0x7fU 
                                                  & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out))
                                              ? (0xfffffffeU 
                                                 & (vlSelfRef.__PVT__imm_data 
                                                    + vlSelfRef.__PVT__reg_data_1))
                                              : (vlSelfRef.__PVT__imm_data 
                                                 + vlSelfRef.__PVT__pc_count_out))));
    vlSelfRef.dbg_mem_wr_en = ((~ (IData)(vlSelfRef.__PVT__trap_en)) 
                               & (IData)(vlSelfRef.__PVT__mem_wr_en));
}

VL_INLINE_OPT void VCPU_CPU___ico_sequent__TOP__CPU__1(VCPU_CPU* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VCPU_CPU___ico_sequent__TOP__CPU__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2U & vlSelfRef.__PVT__ALUnit_instance__DOT__res)) {
        vlSelfRef.__PVT__StoreUnit_instance__DOT__byte_sel 
            = (0xffU & ((1U & vlSelfRef.__PVT__ALUnit_instance__DOT__res)
                         ? (vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out 
                            >> 0x18U) : (vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out 
                                         >> 0x10U)));
        vlSelfRef.__PVT__StoreUnit_instance__DOT__half_sel 
            = (0xffffU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out 
                          >> 0x10U));
    } else {
        vlSelfRef.__PVT__StoreUnit_instance__DOT__byte_sel 
            = (0xffU & ((1U & vlSelfRef.__PVT__ALUnit_instance__DOT__res)
                         ? (vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out 
                            >> 8U) : vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out));
        vlSelfRef.__PVT__StoreUnit_instance__DOT__half_sel 
            = (0xffffU & vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out);
    }
}

VL_INLINE_OPT void VCPU_CPU___nba_sequent__TOP__CPU__0(VCPU_CPU* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VCPU_CPU___nba_sequent__TOP__CPU__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vdly__CSRUnit_instance__DOT__mstatus;
    __Vdly__CSRUnit_instance__DOT__mstatus = 0;
    IData/*31:0*/ __Vdly__pc_count_out;
    __Vdly__pc_count_out = 0;
    CData/*0:0*/ __VdlySet__RegisterBank_instance__DOT__Registers__v0;
    __VdlySet__RegisterBank_instance__DOT__Registers__v0 = 0;
    IData/*31:0*/ __VdlyVal__RegisterBank_instance__DOT__Registers__v32;
    __VdlyVal__RegisterBank_instance__DOT__Registers__v32 = 0;
    CData/*4:0*/ __VdlyDim0__RegisterBank_instance__DOT__Registers__v32;
    __VdlyDim0__RegisterBank_instance__DOT__Registers__v32 = 0;
    CData/*0:0*/ __VdlySet__RegisterBank_instance__DOT__Registers__v32;
    __VdlySet__RegisterBank_instance__DOT__Registers__v32 = 0;
    // Body
    __Vdly__CSRUnit_instance__DOT__mstatus = vlSelfRef.__PVT__CSRUnit_instance__DOT__mstatus;
    __VdlySet__RegisterBank_instance__DOT__Registers__v0 = 0U;
    __VdlySet__RegisterBank_instance__DOT__Registers__v32 = 0U;
    __Vdly__pc_count_out = vlSelfRef.__PVT__pc_count_out;
    if (vlSymsp->TOP.rst) {
        vlSelfRef.__PVT__RegisterBank_instance__DOT__i = 0x20U;
        __Vdly__CSRUnit_instance__DOT__mstatus = 0x1800U;
        __VdlySet__RegisterBank_instance__DOT__Registers__v0 = 1U;
        __Vdly__pc_count_out = 0x80000000U;
        vlSelfRef.__PVT__CSRUnit_instance__DOT__mscratch = 0U;
        vlSelfRef.__PVT__CSRUnit_instance__DOT__mtval = 0U;
        vlSelfRef.__PVT__CSRUnit_instance__DOT__mtvec = 0U;
        vlSelfRef.__PVT__CSRUnit_instance__DOT__mcause = 0U;
        vlSelfRef.__PVT__CSRUnit_instance__DOT__mepc = 0U;
    } else {
        if (vlSelfRef.__PVT__trap_en) {
            __Vdly__CSRUnit_instance__DOT__mstatus 
                = ((0xffffff7fU & __Vdly__CSRUnit_instance__DOT__mstatus) 
                   | (0x80U & (vlSelfRef.__PVT__CSRUnit_instance__DOT__mstatus 
                               << 4U)));
            __Vdly__CSRUnit_instance__DOT__mstatus 
                = (0xfffffff7U & __Vdly__CSRUnit_instance__DOT__mstatus);
            vlSelfRef.__PVT__CSRUnit_instance__DOT__mtval 
                = vlSelfRef.__PVT__trap_val;
            vlSelfRef.__PVT__CSRUnit_instance__DOT__mcause 
                = ((0x73U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                    ? 0xbU : ((0x100073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                               ? 3U : ((IData)(vlSelfRef.__PVT__load_misalign)
                                        ? 4U : ((IData)(vlSelfRef.__PVT__store_misalign)
                                                 ? 6U
                                                 : 2U))));
            vlSelfRef.__PVT__CSRUnit_instance__DOT__mepc 
                = (0xfffffffcU & vlSelfRef.__PVT__pc_count_out);
        } else {
            if ((0x30200073U == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)) {
                __Vdly__CSRUnit_instance__DOT__mstatus 
                    = ((0xfffffff7U & __Vdly__CSRUnit_instance__DOT__mstatus) 
                       | (8U & (vlSelfRef.__PVT__CSRUnit_instance__DOT__mstatus 
                                >> 4U)));
                __Vdly__CSRUnit_instance__DOT__mstatus 
                    = (0x80U | __Vdly__CSRUnit_instance__DOT__mstatus);
            } else if (vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_we) {
                if ((0x300U == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                >> 0x14U))) {
                    __Vdly__CSRUnit_instance__DOT__mstatus 
                        = (0x1800U | (0x88U & vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_next));
                }
            }
            if ((0x30200073U != vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)) {
                if (vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_we) {
                    if ((0x300U != (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                    >> 0x14U))) {
                        if ((0x305U != (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                        >> 0x14U))) {
                            if ((0x340U != (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                            >> 0x14U))) {
                                if ((0x341U != (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0x14U))) {
                                    if ((0x342U != 
                                         (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                          >> 0x14U))) {
                                        if ((0x343U 
                                             == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                 >> 0x14U))) {
                                            vlSelfRef.__PVT__CSRUnit_instance__DOT__mtval 
                                                = vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_next;
                                        }
                                    }
                                    if ((0x342U == 
                                         (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                          >> 0x14U))) {
                                        vlSelfRef.__PVT__CSRUnit_instance__DOT__mcause 
                                            = vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_next;
                                    }
                                }
                                if ((0x341U == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                                >> 0x14U))) {
                                    vlSelfRef.__PVT__CSRUnit_instance__DOT__mepc 
                                        = (0xfffffffcU 
                                           & vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_next);
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((((~ (IData)(vlSelfRef.__PVT__trap_en)) 
              & (IData)(vlSelfRef.__PVT__reg_wr_en)) 
             & (0U != (0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                >> 7U))))) {
            __VdlyVal__RegisterBank_instance__DOT__Registers__v32 
                = ((2U & (IData)(vlSelfRef.__PVT__wb_sel))
                    ? ((1U & (IData)(vlSelfRef.__PVT__wb_sel))
                        ? vlSelfRef.__PVT__csr_rdata
                        : ((IData)(4U) + vlSelfRef.__PVT__pc_count_out))
                    : ((1U & (IData)(vlSelfRef.__PVT__wb_sel))
                        ? ((0x4000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                            ? ((0x2000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                ? 0U : ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                         ? (IData)(vlSelfRef.__PVT__StoreUnit_instance__DOT__half_sel)
                                         : (IData)(vlSelfRef.__PVT__StoreUnit_instance__DOT__byte_sel)))
                            : ((0x2000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                ? ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                    ? 0U : vlSymsp->TOP__CPU__Memory_instance.__PVT__mem_data_out)
                                : ((0x1000U & vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)
                                    ? (((- (IData)(
                                                   (1U 
                                                    & ((IData)(vlSelfRef.__PVT__StoreUnit_instance__DOT__half_sel) 
                                                       >> 0xfU)))) 
                                        << 0x10U) | (IData)(vlSelfRef.__PVT__StoreUnit_instance__DOT__half_sel))
                                    : (((- (IData)(
                                                   (1U 
                                                    & ((IData)(vlSelfRef.__PVT__StoreUnit_instance__DOT__byte_sel) 
                                                       >> 7U)))) 
                                        << 8U) | (IData)(vlSelfRef.__PVT__StoreUnit_instance__DOT__byte_sel)))))
                        : vlSelfRef.__PVT__ALUnit_instance__DOT__res));
            __VdlyDim0__RegisterBank_instance__DOT__Registers__v32 
                = (0x1fU & (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                            >> 7U));
            __VdlySet__RegisterBank_instance__DOT__Registers__v32 = 1U;
        }
        __Vdly__pc_count_out = (((IData)(vlSelfRef.__PVT__pc_jump_en_ctrl) 
                                 | ((IData)(vlSelfRef.__PVT__trap_en) 
                                    | (0x30200073U 
                                       == vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)))
                                 ? vlSelfRef.__PVT__pc_jump_addr
                                 : ((IData)(4U) + vlSelfRef.__PVT__pc_count_out));
        if ((1U & (~ (IData)(vlSelfRef.__PVT__trap_en)))) {
            if ((0x30200073U != vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out)) {
                if (vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_we) {
                    if ((0x300U != (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                    >> 0x14U))) {
                        if ((0x305U != (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                        >> 0x14U))) {
                            if ((0x340U == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                            >> 0x14U))) {
                                vlSelfRef.__PVT__CSRUnit_instance__DOT__mscratch 
                                    = vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_next;
                            }
                        }
                        if ((0x305U == (vlSymsp->TOP__CPU__Memory_instance.__PVT__ins_out 
                                        >> 0x14U))) {
                            vlSelfRef.__PVT__CSRUnit_instance__DOT__mtvec 
                                = (0xfffffffcU & vlSelfRef.__PVT__CSRUnit_instance__DOT__csr_next);
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.__PVT__CSRUnit_instance__DOT__mstatus 
        = __Vdly__CSRUnit_instance__DOT__mstatus;
    if (__VdlySet__RegisterBank_instance__DOT__Registers__v0) {
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[1U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[2U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[3U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[4U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[5U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[6U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[7U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[8U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[9U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0xaU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0xbU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0xcU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0xdU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0xeU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0xfU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x10U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x11U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x12U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x13U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x14U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x15U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x16U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x17U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x18U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x19U] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x1aU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x1bU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x1cU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x1dU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x1eU] = 0U;
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[0x1fU] = 0U;
    }
    if (__VdlySet__RegisterBank_instance__DOT__Registers__v32) {
        vlSelfRef.__PVT__RegisterBank_instance__DOT__Registers[__VdlyDim0__RegisterBank_instance__DOT__Registers__v32] 
            = __VdlyVal__RegisterBank_instance__DOT__Registers__v32;
    }
    vlSelfRef.__PVT__pc_count_out = __Vdly__pc_count_out;
}

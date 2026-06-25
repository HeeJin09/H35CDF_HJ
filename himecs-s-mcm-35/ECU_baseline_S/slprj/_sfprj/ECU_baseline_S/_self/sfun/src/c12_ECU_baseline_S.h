#ifndef __c12_ECU_baseline_S_h__
#define __c12_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc12_ECU_baseline_SInstanceStruct
#define typedef_SFc12_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c12_is_CA_TEMP_ENG_SF;
  uint32_T c12_is_PRO;
  uint32_T c12_is_CA_TEMP_ENG_H1;
  uint32_T c12_b_is_PRO;
  uint32_T c12_is_CA_TEMP_ENG_H2;
  uint32_T c12_c_is_PRO;
  uint32_T c12_is_CA_TEMP_ENG_H3;
  uint32_T c12_d_is_PRO;
  uint32_T c12_is_CA_TEMP_ENG_H4;
  uint32_T c12_e_is_PRO;
  uint32_T c12_is_WG_VALVE_SET_A_SF;
  uint32_T c12_f_is_PRO;
  uint32_T c12_is_WG_VALVE_SET_B_SF;
  uint32_T c12_g_is_PRO;
  uint32_T c12_is_AIR_TEMP_SF;
  uint32_T c12_h_is_PRO;
  uint32_T c12_is_AIR_TEMP_H1;
  uint32_T c12_i_is_PRO;
  uint32_T c12_is_CHARGE_AIR_PR_1_SF;
  uint32_T c12_j_is_PRO;
  uint32_T c12_is_CHARGE_AIR_PR_H1;
  uint32_T c12_k_is_PRO;
  uint32_T c12_is_CHARGE_AIR_PR_H2;
  uint32_T c12_l_is_PRO;
  uint32_T c12_is_CHARGE_AIR_PR_D1;
  uint32_T c12_m_is_PRO;
  uint32_T c12_is_CHARGE_AIR_PR_D2;
  uint32_T c12_n_is_PRO;
  uint32_T c12_is_CHARGE_AIR_PR_D3;
  uint32_T c12_o_is_PRO;
  uint32_T c12_is_WG_VALVE_SET_SF;
  uint32_T c12_p_is_PRO;
  uint32_T c12_is_EXH_WG_VALVE_POSITION_SF;
  uint32_T c12_q_is_PRO;
  uint32_T c12_is_WG_VALVE_SET_D1;
  uint32_T c12_r_is_PRO;
  uint32_T c12_is_AFTER_GAS_INJECTION_PRO;
  uint32_T c12_s_is_PRO;
  uint32_T c12_is_DEAY_PT87_PT21_PRO;
  uint32_T c12_t_is_PRO;
  real_T c12_MIN_AI_WG_POSITION_SET;
  real_T c12_MAX_AI_WG_POSITION_SET;
  real_T c12_PAST_LOAD;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c12_sfEvent;
  boolean_T c12_doneDoubleBufferReInit;
  uint8_T c12_is_active_c12_ECU_baseline_S;
  uint8_T c12_is_active_CA_TEMP_ENG_GRU;
  uint8_T c12_is_active_CA_TEMP_ENG_SF;
  uint8_T c12_is_active_PRO;
  uint8_T c12_is_active_CA_TEMP_ENG_H1;
  uint8_T c12_b_is_active_PRO;
  uint8_T c12_is_active_CA_TEMP_ENG_H2;
  uint8_T c12_c_is_active_PRO;
  uint8_T c12_is_active_CA_TEMP_ENG_H3;
  uint8_T c12_d_is_active_PRO;
  uint8_T c12_is_active_CA_TEMP_ENG_H4;
  uint8_T c12_e_is_active_PRO;
  uint8_T c12_is_active_WG_VALVE_POSITION_GRU;
  uint8_T c12_is_active_EXH_WG_VALVE_POSITION_SF;
  uint8_T c12_f_is_active_PRO;
  uint8_T c12_is_active_WG_VALVE_SET_D1;
  uint8_T c12_g_is_active_PRO;
  uint8_T c12_is_active_CHARGE_AIR_PR_GRU;
  uint8_T c12_is_active_CHARGE_AIR_PR_1_SF;
  uint8_T c12_h_is_active_PRO;
  uint8_T c12_is_active_CHARGE_AIR_PR_H1;
  uint8_T c12_i_is_active_PRO;
  uint8_T c12_is_active_CHARGE_AIR_PR_H2;
  uint8_T c12_j_is_active_PRO;
  uint8_T c12_is_active_CHARGE_AIR_PR_D1;
  uint8_T c12_k_is_active_PRO;
  uint8_T c12_is_active_CHARGE_AIR_PR_D2;
  uint8_T c12_l_is_active_PRO;
  uint8_T c12_is_active_CHARGE_AIR_PR_D3;
  uint8_T c12_m_is_active_PRO;
  uint8_T c12_is_active_WG_VALVE_SET_GRU;
  uint8_T c12_is_active_WG_VALVE_SET_SF;
  uint8_T c12_n_is_active_PRO;
  uint8_T c12_is_active_ABP_VALVE_SET_GRU;
  uint8_T c12_is_active_WG_VALVE_SET_B_SF;
  uint8_T c12_o_is_active_PRO;
  uint8_T c12_is_active_WG_VALVE_SET_A_SF;
  uint8_T c12_p_is_active_PRO;
  uint8_T c12_is_active_AIR_TEMP_GRU1;
  uint8_T c12_is_active_AIR_TEMP_SF;
  uint8_T c12_q_is_active_PRO;
  uint8_T c12_is_active_AIR_TEMP_H1;
  uint8_T c12_r_is_active_PRO;
  uint8_T c12_is_active_DEAY_PT87_PT21_PRO;
  uint8_T c12_s_is_active_PRO;
  uint8_T c12_is_active_AFTER_GAS_INJECTION_PRO;
  uint8_T c12_t_is_active_PRO;
  uint8_T c12_JITStateAnimation[164];
  uint8_T c12_JITTransitionAnimation[176];
  int32_T c12_IsDebuggerActive;
  int32_T c12_IsSequenceViewerPresent;
  int32_T c12_SequenceViewerOptimization;
  int32_T c12_IsHeatMapPresent;
  void *c12_RuntimeVar;
  uint32_T c12_temporalCounter_i1;
  uint32_T c12_temporalCounter_i2;
  uint32_T c12_temporalCounter_i3;
  uint32_T c12_temporalCounter_i4;
  uint32_T c12_temporalCounter_i5;
  uint32_T c12_temporalCounter_i6;
  uint32_T c12_temporalCounter_i7;
  uint32_T c12_temporalCounter_i8;
  uint32_T c12_temporalCounter_i9;
  uint32_T c12_temporalCounter_i10;
  uint32_T c12_temporalCounter_i11;
  uint32_T c12_temporalCounter_i12;
  uint32_T c12_temporalCounter_i13;
  uint32_T c12_temporalCounter_i14;
  uint32_T c12_temporalCounter_i15;
  uint32_T c12_temporalCounter_i16;
  uint32_T c12_temporalCounter_i17;
  uint32_T c12_temporalCounter_i18;
  uint32_T c12_temporalCounter_i19;
  uint32_T c12_temporalCounter_i20;
  uint8_T c12_doSetSimStateSideEffects;
  const mxArray *c12_setSimStateSideEffectsInfo;
  uint32_T c12_mlFcnLineNumber;
  int8_T *c12_Timer;
  CovrtStateflowInstance *c12_covrtInstance;
  void *c12_fEmlrtCtx;
  real_T *c12_IN_AO_WG_VALVE_SET;
  real_T (*c12_CMIN)[100];
  real_T (*c12_CMAX)[100];
  boolean_T (*c12_CSF_EN)[600];
  real_T (*c12_CSF_T)[600];
  real_T (*c12_CREF)[600];
  real_T (*c12_CPARA)[5000];
  real_T *c12_CMEM_REF_CHARGE_AIR_PR;
} SFc12_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc12_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c12_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c12_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c12_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

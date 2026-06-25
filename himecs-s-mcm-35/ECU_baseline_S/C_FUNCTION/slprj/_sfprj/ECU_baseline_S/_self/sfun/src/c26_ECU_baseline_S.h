#ifndef __c26_ECU_baseline_S_h__
#define __c26_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc26_ECU_baseline_SInstanceStruct
#define typedef_SFc26_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c26_is_SWITCH_DVT_DO1;
  uint32_T c26_is_STARTING_AIR_PR_SF_AL;
  uint32_T c26_is_PRO;
  uint32_T c26_is_STARTING_AIR_PR_L1_AL;
  uint32_T c26_b_is_PRO;
  uint32_T c26_is_STARTING_AIR_PR_L2_SB;
  uint32_T c26_c_is_PRO;
  uint32_T c26_is_DVT_CON_AIR_PR_SF;
  uint32_T c26_d_is_PRO;
  uint32_T c26_is_DVT_CON_AIR_PR_L1_AL;
  uint32_T c26_e_is_PRO;
  uint32_T c26_is_DVT_CON_AIR_PR1_H1_LL;
  uint32_T c26_f_is_PRO;
  uint32_T c26_is_INS_AIR_PR_SF;
  uint32_T c26_g_is_PRO;
  uint32_T c26_is_INST_AIR_PR_L1;
  uint32_T c26_h_is_PRO;
  uint32_T c26_is_INST_AIR_PR_L2;
  uint32_T c26_i_is_PRO;
  uint32_T c26_is_DVT_CON_AIR_PR_1_SF;
  uint32_T c26_j_is_PRO;
  uint32_T c26_b_is_DVT_CON_AIR_PR_L1_AL;
  uint32_T c26_k_is_PRO;
  uint32_T c26_b_is_DVT_CON_AIR_PR1_H1_LL;
  uint32_T c26_l_is_PRO;
  uint32_T c26_is_SWITCH_DVT_DO;
  boolean_T c26_XFER_MODE_DIESEL_TO_GAS;
  boolean_T c26_bDvtValve;
  boolean_T c26_bDvtValve_2;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c26_sfEvent;
  boolean_T c26_doneDoubleBufferReInit;
  uint8_T c26_is_active_c26_ECU_baseline_S;
  uint8_T c26_is_active_INS_AIR_PR_GRU;
  uint8_T c26_is_active_INS_AIR_PR_SF;
  uint8_T c26_is_active_PRO;
  uint8_T c26_is_active_INST_AIR_PR_L1;
  uint8_T c26_b_is_active_PRO;
  uint8_T c26_is_active_INST_AIR_PR_L2;
  uint8_T c26_c_is_active_PRO;
  uint8_T c26_is_active_STARTING_AIR_PR_GRU;
  uint8_T c26_is_active_STARTING_AIR_PR_SF_AL;
  uint8_T c26_d_is_active_PRO;
  uint8_T c26_is_active_STARTING_AIR_PR_L1_AL;
  uint8_T c26_e_is_active_PRO;
  uint8_T c26_is_active_STARTING_AIR_PR_L2_SB;
  uint8_T c26_f_is_active_PRO;
  uint8_T c26_is_active_SWITCH_DVT_DO;
  uint8_T c26_is_active_DVT_CON_AIR_PR_GRU2;
  uint8_T c26_is_active_DVT_CON_AIR_PR_SF;
  uint8_T c26_g_is_active_PRO;
  uint8_T c26_is_active_DVT_CON_AIR_PR_L1_AL;
  uint8_T c26_h_is_active_PRO;
  uint8_T c26_is_active_DVT_CON_AIR_PR1_H1_LL;
  uint8_T c26_i_is_active_PRO;
  uint8_T c26_is_active_SWITCH_DVT_DO1;
  uint8_T c26_is_active_DVT_CON_AIR_PR_GRU3;
  uint8_T c26_is_active_DVT_CON_AIR_PR_1_GRU;
  uint8_T c26_is_active_DVT_CON_AIR_PR_1_SF;
  uint8_T c26_j_is_active_PRO;
  uint8_T c26_b_is_active_DVT_CON_AIR_PR_L1_AL;
  uint8_T c26_k_is_active_PRO;
  uint8_T c26_b_is_active_DVT_CON_AIR_PR1_H1_LL;
  uint8_T c26_l_is_active_PRO;
  uint8_T c26_JITStateAnimation[105];
  uint8_T c26_JITTransitionAnimation[127];
  int32_T c26_IsDebuggerActive;
  int32_T c26_IsSequenceViewerPresent;
  int32_T c26_SequenceViewerOptimization;
  int32_T c26_IsHeatMapPresent;
  void *c26_RuntimeVar;
  uint8_T c26_temporalCounter_i1;
  uint32_T c26_temporalCounter_i2;
  uint32_T c26_temporalCounter_i3;
  uint32_T c26_temporalCounter_i4;
  uint32_T c26_temporalCounter_i5;
  uint32_T c26_temporalCounter_i6;
  uint32_T c26_temporalCounter_i7;
  uint32_T c26_temporalCounter_i8;
  uint32_T c26_temporalCounter_i9;
  uint32_T c26_temporalCounter_i10;
  uint32_T c26_temporalCounter_i11;
  uint32_T c26_temporalCounter_i12;
  uint32_T c26_temporalCounter_i13;
  uint8_T c26_temporalCounter_i14;
  uint8_T c26_doSetSimStateSideEffects;
  const mxArray *c26_setSimStateSideEffectsInfo;
  uint32_T c26_mlFcnLineNumber;
  boolean_T c26_dsmdiag_ENGINE_CTRL;
  boolean_T *c26_ENGINE_CTRL_address;
  int8_T *c26_Timer;
  CovrtStateflowInstance *c26_covrtInstance;
  void *c26_fEmlrtCtx;
  real_T (*c26_CMIN)[100];
  real_T (*c26_CMAX)[100];
  boolean_T (*c26_CSF_EN)[600];
  real_T (*c26_CSF_T)[600];
  real_T (*c26_CREF)[600];
  real_T (*c26_CPARA)[5000];
} SFc26_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc26_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c26_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c26_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c26_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

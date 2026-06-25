#ifndef __c91_ECU_baseline_S_h__
#define __c91_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc91_ECU_baseline_SInstanceStruct
#define typedef_SFc91_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c91_is_ALTER_MP_TEST_SEL_PRO;
  uint32_T c91_is_ALTER_RESET_PRO;
  uint32_T c91_is_GT_EX_TEMP_1_L1;
  uint32_T c91_is_GRU;
  uint32_T c91_is_PRO_0;
  uint32_T c91_is_GT_EX_TEMP_2_L1;
  uint32_T c91_b_is_GRU;
  uint32_T c91_b_is_PRO_0;
  uint32_T c91_is_GT_EX_TEMP_3_L1;
  uint32_T c91_c_is_GRU;
  uint32_T c91_c_is_PRO_0;
  uint32_T c91_is_GT_EX_TEMP_4_L1;
  uint32_T c91_d_is_GRU;
  uint32_T c91_d_is_PRO_0;
  uint32_T c91_is_GT_EX_TEMP_5_L1;
  uint32_T c91_e_is_GRU;
  uint32_T c91_e_is_PRO_0;
  uint32_T c91_is_GT_EX_TEMP_6_L1;
  uint32_T c91_f_is_GRU;
  uint32_T c91_f_is_PRO_0;
  uint32_T c91_is_GT_EX_TEMP_7_L1;
  uint32_T c91_g_is_GRU;
  uint32_T c91_g_is_PRO_0;
  uint32_T c91_is_GT_EX_TEMP_8_L1;
  uint32_T c91_h_is_GRU;
  uint32_T c91_h_is_PRO_0;
  uint32_T c91_is_GT_EX_TEMP_9_L1;
  uint32_T c91_i_is_GRU;
  uint32_T c91_i_is_PRO_0;
  uint32_T c91_is_GT_EX_TEMP_10_L1;
  uint32_T c91_j_is_GRU;
  uint32_T c91_j_is_PRO_0;
  uint32_T c91_is_ALTER_MP_TEST_GRU;
  uint32_T c91_is_ALTER_MP_TEST_PRO;
  uint16_T c91_TEMP_RESULT;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c91_sfEvent;
  uint8_T c91_is_active_c91_ECU_baseline_S;
  uint8_T c91_is_active_ALTER_MP_TEST_SEL_PRO;
  uint8_T c91_is_active_ALTER_MP_TEST_GRU;
  uint8_T c91_is_active_ALTER_MP_TEST_PRO;
  uint8_T c91_is_active_ALTER_RESET_PRO;
  uint8_T c91_is_active_GT_SOC_EX_TEMP_L1_GRU_;
  uint8_T c91_is_active_GT_EX_TEMP_1_L1;
  uint8_T c91_is_active_PRO_0;
  uint8_T c91_is_active_GT_EX_TEMP_2_L1;
  uint8_T c91_b_is_active_PRO_0;
  uint8_T c91_is_active_GT_EX_TEMP_3_L1;
  uint8_T c91_c_is_active_PRO_0;
  uint8_T c91_is_active_GT_EX_TEMP_4_L1;
  uint8_T c91_d_is_active_PRO_0;
  uint8_T c91_is_active_GT_EX_TEMP_5_L1;
  uint8_T c91_e_is_active_PRO_0;
  uint8_T c91_is_active_GT_EX_TEMP_6_L1;
  uint8_T c91_f_is_active_PRO_0;
  uint8_T c91_is_active_GT_EX_TEMP_7_L1;
  uint8_T c91_g_is_active_PRO_0;
  uint8_T c91_is_active_GT_EX_TEMP_8_L1;
  uint8_T c91_h_is_active_PRO_0;
  uint8_T c91_is_active_GT_EX_TEMP_9_L1;
  uint8_T c91_i_is_active_PRO_0;
  uint8_T c91_is_active_GT_EX_TEMP_10_L1;
  uint8_T c91_j_is_active_PRO_0;
  uint8_T c91_JITStateAnimation[134];
  uint8_T c91_JITTransitionAnimation[194];
  int32_T c91_IsDebuggerActive;
  int32_T c91_IsSequenceViewerPresent;
  int32_T c91_SequenceViewerOptimization;
  int32_T c91_IsHeatMapPresent;
  void *c91_RuntimeVar;
  uint32_T c91_temporalCounter_i1;
  uint8_T c91_temporalCounter_i2;
  uint32_T c91_temporalCounter_i3;
  uint32_T c91_temporalCounter_i4;
  uint32_T c91_temporalCounter_i5;
  uint32_T c91_temporalCounter_i6;
  uint32_T c91_temporalCounter_i7;
  uint32_T c91_temporalCounter_i8;
  uint32_T c91_temporalCounter_i9;
  uint32_T c91_temporalCounter_i10;
  uint32_T c91_temporalCounter_i11;
  uint32_T c91_temporalCounter_i12;
  uint32_T c91_temporalCounter_i13;
  uint8_T c91_doSetSimStateSideEffects;
  const mxArray *c91_setSimStateSideEffectsInfo;
  uint32_T c91_mlFcnLineNumber;
  boolean_T c91_dsmdiag_SOC_DEV;
  real_T *c91_SOC_DEV_address;
  int8_T *c91_Timer;
  CovrtStateflowInstance *c91_covrtInstance;
  void *c91_fEmlrtCtx;
  real_T *c91_AI_MP_DURATION;
  real_T *c91_AI_MP_TIMING;
  real_T *c91_AI_ENGINE_SPEED;
  real_T (*c91_CPARA)[5000];
  boolean_T (*c91_CSF_EN)[600];
  real_T (*c91_MEM_SOC_FILTER)[16];
  real_T (*c91_MEM_PAST_SOC_FILTER)[16];
} SFc91_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc91_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c91_m_const_SELECT_PILOT_INJECTION_CTRL ((uint16_T)11U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c91_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c91_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c91_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

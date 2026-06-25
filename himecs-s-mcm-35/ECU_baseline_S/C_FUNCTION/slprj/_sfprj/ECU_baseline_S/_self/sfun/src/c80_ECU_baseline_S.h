#ifndef __c80_ECU_baseline_S_h__
#define __c80_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc80_ECU_baseline_SInstanceStruct
#define typedef_SFc80_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c80_is_GT_PMAX_H5_PRO;
  uint32_T c80_is_PRO_1;
  uint32_T c80_is_GT_PMAX_H2_PRO;
  uint32_T c80_b_is_PRO_1;
  uint32_T c80_is_GT_MISFIRE_L1_CK;
  uint32_T c80_c_is_PRO_1;
  uint32_T c80_is_MISFIRE_GT_CYCLE_CK;
  uint32_T c80_d_is_PRO_1;
  uint32_T c80_is_AL_PMAX_H3_PRO;
  uint32_T c80_e_is_PRO_1;
  uint32_T c80_is_AL_PMAX_H1_PRO;
  uint32_T c80_f_is_PRO_1;
  uint32_T c80_is_GT_MISFIRE_L3_CK;
  uint32_T c80_g_is_PRO_1;
  uint32_T c80_is_MISFIRE_DETECT_NUM_DETECTION;
  uint32_T c80_is_MISFIRE_DETECT_NUM_PRO;
  uint32_T c80_is_LR_PMAX_H4_PRO;
  uint32_T c80_h_is_PRO_1;
  uint32_T c80_is_STABLE_CA_BLK;
  uint32_T c80_is_PRO;
  uint32_T c80_is_STABLE_CHECK;
  uint32_T c80_is_LOOP_RPO;
  uint32_T c80_is_STATISTICAL_IMEP;
  int16_T c80_MEM_GT_PMAX_H5;
  int16_T c80_MEM_GT_PMAX_H2;
  real_T c80_DETECT_NUM_ALL;
  real_T c80_DETECT_NUM_EACH;
  int16_T c80_MEM_GT_MISFIRE_L1;
  int16_T c80_MEM_GT_MISFIRE_L3;
  real_T c80_fHR;
  int16_T c80_MEM_AL_PMAX_H1;
  int16_T c80_MEM_AL_PMAX_H3;
  int16_T c80_MEM_LR_PMAX_H4;
  real_T c80_STABLE_CHECK;
  real_T c80_LOAD_TEMP;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c80_sfEvent;
  boolean_T c80_doneDoubleBufferReInit;
  uint8_T c80_is_active_c80_ECU_baseline_S;
  uint8_T c80_is_active_GT_PMAX_H2_PRO;
  uint8_T c80_is_active_PRO_1;
  uint8_T c80_is_active_AL_PMAX_H1_PRO;
  uint8_T c80_b_is_active_PRO_1;
  uint8_T c80_is_active_GT_PMAX_H5_PRO;
  uint8_T c80_c_is_active_PRO_1;
  uint8_T c80_is_active_AL_PMAX_H3_PRO;
  uint8_T c80_d_is_active_PRO_1;
  uint8_T c80_is_active_LR_PMAX_H4_PRO;
  uint8_T c80_e_is_active_PRO_1;
  uint8_T c80_is_active_MISFIRE_DETECT_NUM_DETECTION;
  uint8_T c80_is_active_GT_MISFIRE_L1_CK;
  uint8_T c80_f_is_active_PRO_1;
  uint8_T c80_is_active_GT_MISFIRE_L3_CK;
  uint8_T c80_g_is_active_PRO_1;
  uint8_T c80_is_active_MISFIRE_GT_CYCLE_CK;
  uint8_T c80_h_is_active_PRO_1;
  uint8_T c80_is_active_STABLE_CA_BLK;
  uint8_T c80_is_active_STATISTICAL_IMEP;
  uint8_T c80_is_active_LOOP_RPO;
  uint8_T c80_JITStateAnimation[69];
  uint8_T c80_JITTransitionAnimation[96];
  int32_T c80_IsDebuggerActive;
  int32_T c80_IsSequenceViewerPresent;
  int32_T c80_SequenceViewerOptimization;
  int32_T c80_IsHeatMapPresent;
  void *c80_RuntimeVar;
  uint32_T c80_temporalCounter_i1;
  uint32_T c80_temporalCounter_i2;
  uint32_T c80_temporalCounter_i3;
  uint32_T c80_temporalCounter_i4;
  uint32_T c80_temporalCounter_i5;
  uint32_T c80_temporalCounter_i6;
  uint32_T c80_temporalCounter_i7;
  uint32_T c80_temporalCounter_i8;
  uint32_T c80_temporalCounter_i9;
  uint32_T c80_temporalCounter_i10;
  uint8_T c80_temporalCounter_i11;
  uint8_T c80_doSetSimStateSideEffects;
  const mxArray *c80_setSimStateSideEffectsInfo;
  uint32_T c80_mlFcnLineNumber;
  boolean_T c80_dsmdiag_IMEP_MODIFIED;
  boolean_T c80_dsmdiag_bSimMode;
  real_T *c80_IMEP_MODIFIED_address;
  boolean_T *c80_bSimMode_address;
  int8_T *c80_Timer;
  CovrtStateflowInstance *c80_covrtInstance;
  void *c80_fEmlrtCtx;
  real_T *c80_ICP_AO_GAS_IN_DU;
  boolean_T (*c80_SM2_AI_PMAX_SF)[20];
  real_T (*c80_SimHR)[10];
  real_T *c80_STATISTICAL_IMEP_SIG;
  real_T *c80_STATISTICAL_IMEP_SAVE_SIG;
  real_T *c80_OUT_INST_AVR_IMEP;
  real_T (*c80_CREF)[600];
  real_T (*c80_CSF_T)[600];
  real_T (*c80_CPARA)[5000];
  boolean_T (*c80_CSF_EN)[600];
} SFc80_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc80_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c80_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c80_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c80_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

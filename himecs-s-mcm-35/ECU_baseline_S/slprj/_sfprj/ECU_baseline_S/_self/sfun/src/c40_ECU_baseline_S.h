#ifndef __c40_ECU_baseline_S_h__
#define __c40_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc40_ECU_baseline_SInstanceStruct
#define typedef_SFc40_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c40_is_CHECK_EGT_DEVIATION_A;
  uint32_T c40_is_CONVER_GRU;
  uint8_T c40_usiCntA;
  uint8_T c40_MAX_CYL_NO;
  real_T c40_adEgtDev_A[10];
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c40_sfEvent;
  boolean_T c40_doneDoubleBufferReInit;
  uint8_T c40_is_active_c40_ECU_baseline_S;
  uint8_T c40_is_active_CHECK_EGT_DEVIATION_A;
  uint8_T c40_is_active_CONVER_GRU;
  uint8_T c40_JITStateAnimation[4];
  uint8_T c40_JITTransitionAnimation[25];
  int32_T c40_IsDebuggerActive;
  int32_T c40_IsSequenceViewerPresent;
  int32_T c40_SequenceViewerOptimization;
  int32_T c40_IsHeatMapPresent;
  void *c40_RuntimeVar;
  uint8_T c40_temporalCounter_i1;
  uint8_T c40_temporalCounter_i2;
  uint8_T c40_doSetSimStateSideEffects;
  const mxArray *c40_setSimStateSideEffectsInfo;
  uint32_T c40_mlFcnLineNumber;
  int8_T *c40_Timer;
  CovrtStateflowInstance *c40_covrtInstance;
  void *c40_fEmlrtCtx;
  uint8_T *c40_IN_NUM_CYL;
  real_T *c40_SM2_AVR_PMAX;
  real_T *c40_SM2_AVR_INST_PMAX;
  real_T *c40_SM2_AVR_IMEP;
  real_T *c40_SM2_INST_AVR_IMEP;
  real_T *c40_SM2_AVR_SOC;
  real_T *c40_SM2_AVR_HR;
  real_T *c40_SM2_AVR_COC;
  real_T *c40_HiCMM_AVR_PCOMP;
  real_T *c40_ICP_AVR_EX_TEMP;
  real_T *c40_ICP_A_AVR_EX_TEMP;
  boolean_T (*c40_ICP_DI_EX_TEMP_SF)[10];
  boolean_T (*c40_SM2_DI_PMAX_SF)[10];
  real_T (*c40_ICP_DEV_EX_TEMP)[10];
  real_T (*c40_ICP_AI_EX_TEMP)[10];
  real_T (*c40_SM2_AI_PMAX)[10];
  real_T (*c40_SM2_AI_IMEP)[10];
  boolean_T (*c40_KMM_DI_KNOCK_SF)[10];
  real_T *c40_KMM_AVR_KNOCK_INTENSITY;
  real_T *c40_KMM_SUM_KNOCK_INTENSITY;
  real_T *c40_KMM_NUM_KNOCK_INTENSITY;
  uint8_T *c40_IN_REMAIN_CYL;
  real_T (*c40_CPARA)[5000];
} SFc40_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc40_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c40_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c40_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c40_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

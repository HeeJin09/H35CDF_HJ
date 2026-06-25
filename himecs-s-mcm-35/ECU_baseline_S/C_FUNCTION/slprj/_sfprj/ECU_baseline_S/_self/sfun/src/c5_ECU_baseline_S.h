#ifndef __c5_ECU_baseline_S_h__
#define __c5_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc5_ECU_baseline_SInstanceStruct
#define typedef_SFc5_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c5_is_AL_CF_SCR_PRO;
  uint32_T c5_is_PRO;
  uint32_T c5_is_AL_BOTHFAIL_VALVE_SCR_PRO;
  uint32_T c5_b_is_PRO;
  uint32_T c5_is_SB_FROM_SCR_PRO;
  uint32_T c5_c_is_PRO;
  uint32_T c5_is_GT_FROM_SCR_PRO;
  uint32_T c5_d_is_PRO;
  uint32_T c5_is_GT_TIER_3_SCR_PRO;
  uint32_T c5_e_is_PRO;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c5_sfEvent;
  uint8_T c5_is_active_c5_ECU_baseline_S;
  uint8_T c5_is_active_SCR_GRU;
  uint8_T c5_is_active_AL_CF_SCR_PRO;
  uint8_T c5_is_active_PRO;
  uint8_T c5_is_active_AL_BOTHFAIL_VALVE_SCR_PRO;
  uint8_T c5_b_is_active_PRO;
  uint8_T c5_is_active_SB_FROM_SCR_PRO;
  uint8_T c5_c_is_active_PRO;
  uint8_T c5_is_active_GT_FROM_SCR_PRO;
  uint8_T c5_d_is_active_PRO;
  uint8_T c5_is_active_GT_TIER_3_SCR_PRO;
  uint8_T c5_e_is_active_PRO;
  uint8_T c5_JITStateAnimation[41];
  uint8_T c5_JITTransitionAnimation[45];
  int32_T c5_IsDebuggerActive;
  int32_T c5_IsSequenceViewerPresent;
  int32_T c5_SequenceViewerOptimization;
  int32_T c5_IsHeatMapPresent;
  void *c5_RuntimeVar;
  uint32_T c5_temporalCounter_i1;
  uint32_T c5_temporalCounter_i2;
  uint32_T c5_temporalCounter_i3;
  uint32_T c5_temporalCounter_i4;
  uint32_T c5_temporalCounter_i5;
  uint8_T c5_doSetSimStateSideEffects;
  const mxArray *c5_setSimStateSideEffectsInfo;
  uint32_T c5_mlFcnLineNumber;
  int8_T *c5_Timer;
  CovrtStateflowInstance *c5_covrtInstance;
  void *c5_fEmlrtCtx;
  boolean_T (*c5_CSF_EN)[600];
  real_T (*c5_CSF_T)[600];
} SFc5_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc5_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c5_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c5_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c5_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

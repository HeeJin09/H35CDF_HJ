#ifndef __c50_ECU_baseline_S_h__
#define __c50_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc50_ECU_baseline_SInstanceStruct
#define typedef_SFc50_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c50_is_CONVERT_GRU;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c50_sfEvent;
  uint8_T c50_is_active_c50_ECU_baseline_S;
  uint8_T c50_is_active_CONVERT_GRU;
  uint8_T c50_JITStateAnimation[2];
  uint8_T c50_JITTransitionAnimation[3];
  int32_T c50_IsDebuggerActive;
  int32_T c50_IsSequenceViewerPresent;
  int32_T c50_SequenceViewerOptimization;
  int32_T c50_IsHeatMapPresent;
  void *c50_RuntimeVar;
  uint8_T c50_temporalCounter_i1;
  uint8_T c50_doSetSimStateSideEffects;
  const mxArray *c50_setSimStateSideEffectsInfo;
  uint32_T c50_mlFcnLineNumber;
  int8_T *c50_Timer;
  CovrtStateflowInstance *c50_covrtInstance;
  void *c50_fEmlrtCtx;
  real_T *c50_IN_DEF_AL_LO_ENG_PR_1_L2;
  real_T *c50_IN_DEF_LR_LO_ENG_PR_1_L3;
  real_T *c50_IN_DEF_SD_LO_ENG_PR_1_L4;
  real_T *c50_IN_DEF_AL_LO_TC_A_PR_L1;
  real_T *c50_IN_DEF_AL_EX_TEMP_D1;
  real_T *c50_IN_DEF_AL_HT_JACKET_PR_L1;
  real_T *c50_IN_DEF_LR_HT_JACKET_PR_L2;
  real_T *c50_IN_DEF_AL_LT_CAC_PR_L1;
  real_T *c50_IN_IF_LO_PR_ENG_IN_MIN_AL_REF;
  real32_T *c50_IN_IF_LO_PR_ENG_IN_MIN_SD_REF;
  real32_T *c50_IN_IF_LO_PR_TC_IN_MIN_AL_REF;
} SFc50_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc50_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c50_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c50_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c50_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

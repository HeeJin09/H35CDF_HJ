#ifndef __c47_ECU_baseline_S_h__
#define __c47_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc47_ECU_baseline_SInstanceStruct
#define typedef_SFc47_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c47_is_OUTPUT_FOR_DEBUGGING;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c47_sfEvent;
  uint8_T c47_is_active_c47_ECU_baseline_S;
  uint8_T c47_is_active_TEST_GRU;
  uint8_T c47_is_active_OUTPUT_FOR_DEBUGGING;
  uint8_T c47_JITStateAnimation[3];
  uint8_T c47_JITTransitionAnimation[2];
  int32_T c47_IsDebuggerActive;
  int32_T c47_IsSequenceViewerPresent;
  int32_T c47_SequenceViewerOptimization;
  int32_T c47_IsHeatMapPresent;
  void *c47_RuntimeVar;
  uint8_T c47_temporalCounter_i1;
  uint8_T c47_doSetSimStateSideEffects;
  const mxArray *c47_setSimStateSideEffectsInfo;
  uint32_T c47_mlFcnLineNumber;
  int8_T *c47_Timer;
  CovrtStateflowInstance *c47_covrtInstance;
  void *c47_fEmlrtCtx;
  real_T *c47_OUT_CPARA2036;
  real_T (*c47_OUT_IF_PARAMETER_2047_2049)[3];
  real_T (*c47_OUT_CPARA_2047_2049)[3];
  real_T (*c47_CPARA)[5000];
} SFc47_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc47_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c47_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c47_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c47_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

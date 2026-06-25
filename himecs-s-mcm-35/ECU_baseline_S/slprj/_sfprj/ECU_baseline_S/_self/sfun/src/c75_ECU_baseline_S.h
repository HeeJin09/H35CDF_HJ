#ifndef __c75_ECU_baseline_S_h__
#define __c75_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc75_ECU_baseline_SInstanceStruct
#define typedef_SFc75_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c75_is_SIMULATE_DO;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c75_sfEvent;
  uint8_T c75_is_active_c75_ECU_baseline_S;
  uint8_T c75_is_active_SIMULATE_DO;
  uint8_T c75_JITStateAnimation[2];
  uint8_T c75_JITTransitionAnimation[3];
  int32_T c75_IsDebuggerActive;
  int32_T c75_IsSequenceViewerPresent;
  int32_T c75_SequenceViewerOptimization;
  int32_T c75_IsHeatMapPresent;
  void *c75_RuntimeVar;
  uint8_T c75_temporalCounter_i1;
  uint8_T c75_doSetSimStateSideEffects;
  const mxArray *c75_setSimStateSideEffectsInfo;
  uint32_T c75_mlFcnLineNumber;
  int8_T *c75_Timer;
  CovrtStateflowInstance *c75_covrtInstance;
  void *c75_fEmlrtCtx;
  boolean_T (*c75_IN_VALUE)[4];
} SFc75_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc75_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c75_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c75_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c75_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

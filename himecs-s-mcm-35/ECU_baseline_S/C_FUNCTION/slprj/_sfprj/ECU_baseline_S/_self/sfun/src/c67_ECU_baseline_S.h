#ifndef __c67_ECU_baseline_S_h__
#define __c67_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc67_ECU_baseline_SInstanceStruct
#define typedef_SFc67_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c67_is_gen_pulse;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c67_sfEvent;
  uint8_T c67_is_active_c67_ECU_baseline_S;
  uint8_T c67_is_active_gen_pulse;
  uint8_T c67_JITStateAnimation[3];
  uint8_T c67_JITTransitionAnimation[3];
  int32_T c67_IsDebuggerActive;
  int32_T c67_IsSequenceViewerPresent;
  int32_T c67_SequenceViewerOptimization;
  int32_T c67_IsHeatMapPresent;
  void *c67_RuntimeVar;
  uint32_T c67_temporalCounter_i1;
  uint8_T c67_doSetSimStateSideEffects;
  const mxArray *c67_setSimStateSideEffectsInfo;
  uint32_T c67_mlFcnLineNumber;
  int8_T *c67_Timer;
  CovrtStateflowInstance *c67_covrtInstance;
  void *c67_fEmlrtCtx;
  boolean_T *c67_IN_REDGE;
  boolean_T *c67_OUT_PULSE;
  real_T *c67_IN_PULSE_DUR;
  boolean_T *c67_IN_EXCEPTION;
} SFc67_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc67_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c67_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c67_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c67_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

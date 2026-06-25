#ifndef __c64_ECU_baseline_S_h__
#define __c64_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc64_ECU_baseline_SInstanceStruct
#define typedef_SFc64_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c64_is_gen_pulse;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c64_sfEvent;
  uint8_T c64_is_active_c64_ECU_baseline_S;
  uint8_T c64_is_active_gen_pulse;
  uint8_T c64_JITStateAnimation[3];
  uint8_T c64_JITTransitionAnimation[3];
  int32_T c64_IsDebuggerActive;
  int32_T c64_IsSequenceViewerPresent;
  int32_T c64_SequenceViewerOptimization;
  int32_T c64_IsHeatMapPresent;
  void *c64_RuntimeVar;
  uint32_T c64_temporalCounter_i1;
  uint8_T c64_doSetSimStateSideEffects;
  const mxArray *c64_setSimStateSideEffectsInfo;
  uint32_T c64_mlFcnLineNumber;
  int8_T *c64_Timer;
  CovrtStateflowInstance *c64_covrtInstance;
  void *c64_fEmlrtCtx;
  boolean_T *c64_IN_REDGE;
  boolean_T *c64_OUT_PULSE;
  real_T *c64_IN_PULSE_DUR;
  boolean_T *c64_IN_EXCEPTION;
} SFc64_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc64_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c64_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c64_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c64_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

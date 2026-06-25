#ifndef __c68_ECU_baseline_S_h__
#define __c68_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc68_ECU_baseline_SInstanceStruct
#define typedef_SFc68_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c68_is_gen_pulse;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c68_sfEvent;
  uint8_T c68_is_active_c68_ECU_baseline_S;
  uint8_T c68_is_active_gen_pulse;
  uint8_T c68_JITStateAnimation[3];
  uint8_T c68_JITTransitionAnimation[3];
  int32_T c68_IsDebuggerActive;
  int32_T c68_IsSequenceViewerPresent;
  int32_T c68_SequenceViewerOptimization;
  int32_T c68_IsHeatMapPresent;
  void *c68_RuntimeVar;
  uint32_T c68_temporalCounter_i1;
  uint8_T c68_doSetSimStateSideEffects;
  const mxArray *c68_setSimStateSideEffectsInfo;
  uint32_T c68_mlFcnLineNumber;
  int8_T *c68_Timer;
  CovrtStateflowInstance *c68_covrtInstance;
  void *c68_fEmlrtCtx;
  boolean_T *c68_IN_REDGE;
  boolean_T *c68_OUT_PULSE;
  real_T *c68_IN_PULSE_DUR;
  boolean_T *c68_IN_EXCEPTION;
} SFc68_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc68_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c68_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c68_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c68_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

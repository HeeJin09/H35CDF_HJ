#ifndef __c93_ECU_baseline_S_h__
#define __c93_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc93_ECU_baseline_SInstanceStruct
#define typedef_SFc93_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c93_is_gen_pulse;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c93_sfEvent;
  uint8_T c93_is_active_c93_ECU_baseline_S;
  uint8_T c93_is_active_gen_pulse;
  uint8_T c93_JITStateAnimation[3];
  uint8_T c93_JITTransitionAnimation[3];
  int32_T c93_IsDebuggerActive;
  int32_T c93_IsSequenceViewerPresent;
  int32_T c93_SequenceViewerOptimization;
  int32_T c93_IsHeatMapPresent;
  void *c93_RuntimeVar;
  uint32_T c93_temporalCounter_i1;
  uint8_T c93_doSetSimStateSideEffects;
  const mxArray *c93_setSimStateSideEffectsInfo;
  uint32_T c93_mlFcnLineNumber;
  int8_T *c93_Timer;
  CovrtStateflowInstance *c93_covrtInstance;
  void *c93_fEmlrtCtx;
  boolean_T *c93_IN_REDGE;
  boolean_T *c93_OUT_PULSE;
  real_T *c93_IN_PULSE_DUR;
  boolean_T *c93_IN_EXCEPTION;
} SFc93_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc93_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c93_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c93_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c93_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

#ifndef __c66_ECU_baseline_S_h__
#define __c66_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc66_ECU_baseline_SInstanceStruct
#define typedef_SFc66_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c66_is_gen_pulse;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c66_sfEvent;
  uint8_T c66_is_active_c66_ECU_baseline_S;
  uint8_T c66_is_active_gen_pulse;
  uint8_T c66_JITStateAnimation[3];
  uint8_T c66_JITTransitionAnimation[3];
  int32_T c66_IsDebuggerActive;
  int32_T c66_IsSequenceViewerPresent;
  int32_T c66_SequenceViewerOptimization;
  int32_T c66_IsHeatMapPresent;
  void *c66_RuntimeVar;
  uint32_T c66_temporalCounter_i1;
  uint8_T c66_doSetSimStateSideEffects;
  const mxArray *c66_setSimStateSideEffectsInfo;
  uint32_T c66_mlFcnLineNumber;
  int8_T *c66_Timer;
  CovrtStateflowInstance *c66_covrtInstance;
  void *c66_fEmlrtCtx;
  boolean_T *c66_IN_REDGE;
  boolean_T *c66_OUT_PULSE;
  real_T *c66_IN_PULSE_DUR;
  boolean_T *c66_IN_EXCEPTION;
} SFc66_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc66_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c66_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c66_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c66_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

#ifndef __c65_ECU_baseline_S_h__
#define __c65_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc65_ECU_baseline_SInstanceStruct
#define typedef_SFc65_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c65_is_gen_pulse;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c65_sfEvent;
  uint8_T c65_is_active_c65_ECU_baseline_S;
  uint8_T c65_is_active_gen_pulse;
  uint8_T c65_JITStateAnimation[3];
  uint8_T c65_JITTransitionAnimation[3];
  int32_T c65_IsDebuggerActive;
  int32_T c65_IsSequenceViewerPresent;
  int32_T c65_SequenceViewerOptimization;
  int32_T c65_IsHeatMapPresent;
  void *c65_RuntimeVar;
  uint32_T c65_temporalCounter_i1;
  uint8_T c65_doSetSimStateSideEffects;
  const mxArray *c65_setSimStateSideEffectsInfo;
  uint32_T c65_mlFcnLineNumber;
  int8_T *c65_Timer;
  CovrtStateflowInstance *c65_covrtInstance;
  void *c65_fEmlrtCtx;
  boolean_T *c65_IN_REDGE;
  boolean_T *c65_OUT_PULSE;
  real_T *c65_IN_PULSE_DUR;
  boolean_T *c65_IN_EXCEPTION;
} SFc65_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc65_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c65_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c65_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c65_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

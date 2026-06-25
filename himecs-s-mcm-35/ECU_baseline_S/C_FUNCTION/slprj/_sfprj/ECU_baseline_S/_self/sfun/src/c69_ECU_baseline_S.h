#ifndef __c69_ECU_baseline_S_h__
#define __c69_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc69_ECU_baseline_SInstanceStruct
#define typedef_SFc69_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c69_is_gen_pulse;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c69_sfEvent;
  uint8_T c69_is_active_c69_ECU_baseline_S;
  uint8_T c69_is_active_gen_pulse;
  uint8_T c69_JITStateAnimation[3];
  uint8_T c69_JITTransitionAnimation[3];
  int32_T c69_IsDebuggerActive;
  int32_T c69_IsSequenceViewerPresent;
  int32_T c69_SequenceViewerOptimization;
  int32_T c69_IsHeatMapPresent;
  void *c69_RuntimeVar;
  uint32_T c69_temporalCounter_i1;
  uint8_T c69_doSetSimStateSideEffects;
  const mxArray *c69_setSimStateSideEffectsInfo;
  uint32_T c69_mlFcnLineNumber;
  int8_T *c69_Timer;
  CovrtStateflowInstance *c69_covrtInstance;
  void *c69_fEmlrtCtx;
  boolean_T *c69_IN_REDGE;
  boolean_T *c69_OUT_PULSE;
  real_T *c69_IN_PULSE_DUR;
  boolean_T *c69_IN_EXCEPTION;
} SFc69_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc69_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c69_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c69_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c69_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

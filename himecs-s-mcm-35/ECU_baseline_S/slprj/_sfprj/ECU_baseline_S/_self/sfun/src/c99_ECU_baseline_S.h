#ifndef __c99_ECU_baseline_S_h__
#define __c99_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc99_ECU_baseline_SInstanceStruct
#define typedef_SFc99_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c99_is_DURATON_MS;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c99_sfEvent;
  uint8_T c99_is_active_c99_ECU_baseline_S;
  uint8_T c99_is_active_DURATON_MS;
  uint8_T c99_JITStateAnimation[2];
  uint8_T c99_JITTransitionAnimation[3];
  int32_T c99_IsDebuggerActive;
  int32_T c99_IsSequenceViewerPresent;
  int32_T c99_SequenceViewerOptimization;
  int32_T c99_IsHeatMapPresent;
  void *c99_RuntimeVar;
  uint8_T c99_temporalCounter_i1;
  uint8_T c99_doSetSimStateSideEffects;
  const mxArray *c99_setSimStateSideEffectsInfo;
  uint32_T c99_mlFcnLineNumber;
  int8_T *c99_Timer;
  CovrtStateflowInstance *c99_covrtInstance;
  void *c99_fEmlrtCtx;
  real_T *c99_IN_CAD;
  real_T *c99_OUT_MS;
  real_T *c99_IN_SPEED;
  real_T (*c99_CPARA)[5000];
} SFc99_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc99_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c99_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c99_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c99_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

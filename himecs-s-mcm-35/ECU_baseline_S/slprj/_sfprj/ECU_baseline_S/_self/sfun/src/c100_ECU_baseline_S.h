#ifndef __c100_ECU_baseline_S_h__
#define __c100_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc100_ECU_baseline_SInstanceStruct
#define typedef_SFc100_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c100_is_DURATON_MS;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c100_sfEvent;
  uint8_T c100_is_active_c100_ECU_baseline_S;
  uint8_T c100_is_active_DURATON_MS;
  uint8_T c100_JITStateAnimation[2];
  uint8_T c100_JITTransitionAnimation[3];
  int32_T c100_IsDebuggerActive;
  int32_T c100_IsSequenceViewerPresent;
  int32_T c100_SequenceViewerOptimization;
  int32_T c100_IsHeatMapPresent;
  void *c100_RuntimeVar;
  uint8_T c100_temporalCounter_i1;
  uint8_T c100_doSetSimStateSideEffects;
  const mxArray *c100_setSimStateSideEffectsInfo;
  uint32_T c100_mlFcnLineNumber;
  int8_T *c100_Timer;
  CovrtStateflowInstance *c100_covrtInstance;
  void *c100_fEmlrtCtx;
  real_T *c100_IN_CAD;
  real_T *c100_OUT_MS;
  real_T *c100_IN_SPEED;
  real_T (*c100_CPARA)[5000];
} SFc100_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc100_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c100_ECU_baseline_S_get_eml_resolved_functions_info
  (void);

/* Function Definitions */
extern void sf_c100_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c100_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

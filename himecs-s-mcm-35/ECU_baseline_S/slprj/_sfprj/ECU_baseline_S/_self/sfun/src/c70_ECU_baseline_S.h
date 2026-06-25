#ifndef __c70_ECU_baseline_S_h__
#define __c70_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc70_ECU_baseline_SInstanceStruct
#define typedef_SFc70_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c70_is_RUN;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c70_sfEvent;
  uint8_T c70_is_active_c70_ECU_baseline_S;
  uint8_T c70_is_active_CHECK_DEGASING_OUTPUT_GRU;
  uint8_T c70_is_active_RUN;
  uint8_T c70_JITStateAnimation[3];
  uint8_T c70_JITTransitionAnimation[2];
  int32_T c70_IsDebuggerActive;
  int32_T c70_IsSequenceViewerPresent;
  int32_T c70_SequenceViewerOptimization;
  int32_T c70_IsHeatMapPresent;
  void *c70_RuntimeVar;
  uint8_T c70_temporalCounter_i1;
  uint8_T c70_doSetSimStateSideEffects;
  const mxArray *c70_setSimStateSideEffectsInfo;
  uint32_T c70_mlFcnLineNumber;
  int8_T *c70_Timer;
  CovrtStateflowInstance *c70_covrtInstance;
  void *c70_fEmlrtCtx;
  boolean_T *c70_IN_SV88A;
  boolean_T *c70_IN_SV88B;
} SFc70_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc70_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c70_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c70_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c70_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

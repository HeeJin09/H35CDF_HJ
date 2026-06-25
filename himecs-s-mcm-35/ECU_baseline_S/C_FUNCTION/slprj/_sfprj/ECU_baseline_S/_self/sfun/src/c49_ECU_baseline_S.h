#ifndef __c49_ECU_baseline_S_h__
#define __c49_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc49_ECU_baseline_SInstanceStruct
#define typedef_SFc49_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c49_is_CONVERT_GRU;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c49_sfEvent;
  uint8_T c49_is_active_c49_ECU_baseline_S;
  uint8_T c49_is_active_CONVERT_GRU;
  uint8_T c49_JITStateAnimation[2];
  uint8_T c49_JITTransitionAnimation[3];
  int32_T c49_IsDebuggerActive;
  int32_T c49_IsSequenceViewerPresent;
  int32_T c49_SequenceViewerOptimization;
  int32_T c49_IsHeatMapPresent;
  void *c49_RuntimeVar;
  uint8_T c49_temporalCounter_i1;
  uint8_T c49_doSetSimStateSideEffects;
  const mxArray *c49_setSimStateSideEffectsInfo;
  uint32_T c49_mlFcnLineNumber;
  int8_T *c49_Timer;
  CovrtStateflowInstance *c49_covrtInstance;
  void *c49_fEmlrtCtx;
  real_T *c49_OUT_AI_LOAD;
} SFc49_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc49_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c49_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c49_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c49_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

#ifndef __c57_ECU_baseline_S_h__
#define __c57_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc57_ECU_baseline_SInstanceStruct
#define typedef_SFc57_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c57_is_CHECK_DO;
  uint32_T c57_is_CHECK_DO_ENGINE_STOPPED_PMS;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c57_sfEvent;
  uint8_T c57_is_active_c57_ECU_baseline_S;
  uint8_T c57_is_active_EXT_INTERFACE_GRU;
  uint8_T c57_is_active_CHECK_DO;
  uint8_T c57_is_active_CHECK_DO_ENGINE_STOPPED_PMS;
  uint8_T c57_JITStateAnimation[6];
  uint8_T c57_JITTransitionAnimation[8];
  int32_T c57_IsDebuggerActive;
  int32_T c57_IsSequenceViewerPresent;
  int32_T c57_SequenceViewerOptimization;
  int32_T c57_IsHeatMapPresent;
  void *c57_RuntimeVar;
  uint8_T c57_doSetSimStateSideEffects;
  const mxArray *c57_setSimStateSideEffectsInfo;
  uint32_T c57_mlFcnLineNumber;
  int8_T *c57_Timer;
  CovrtStateflowInstance *c57_covrtInstance;
  void *c57_fEmlrtCtx;
  boolean_T (*c57_CSF_EN)[600];
} SFc57_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc57_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c57_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c57_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c57_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

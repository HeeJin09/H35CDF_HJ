#ifndef __c63_ECU_baseline_S_h__
#define __c63_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc63_ECU_baseline_SInstanceStruct
#define typedef_SFc63_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c63_is_MAPPING_FUNC;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c63_sfEvent;
  uint8_T c63_is_active_c63_ECU_baseline_S;
  uint8_T c63_is_active_MAPPING_FUNC;
  uint8_T c63_JITStateAnimation[2];
  uint8_T c63_JITTransitionAnimation[1];
  int32_T c63_IsDebuggerActive;
  int32_T c63_IsSequenceViewerPresent;
  int32_T c63_SequenceViewerOptimization;
  int32_T c63_IsHeatMapPresent;
  void *c63_RuntimeVar;
  uint8_T c63_doSetSimStateSideEffects;
  const mxArray *c63_setSimStateSideEffectsInfo;
  uint32_T c63_mlFcnLineNumber;
  int8_T *c63_Timer;
  CovrtStateflowInstance *c63_covrtInstance;
  void *c63_fEmlrtCtx;
  real32_T *c63_IN_PT03_FILTERED;
} SFc63_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc63_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c63_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c63_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c63_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

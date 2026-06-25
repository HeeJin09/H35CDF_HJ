#ifndef __c52_ECU_baseline_S_h__
#define __c52_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc52_ECU_baseline_SInstanceStruct
#define typedef_SFc52_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c52_is_CONVER_GRU;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c52_sfEvent;
  uint8_T c52_is_active_c52_ECU_baseline_S;
  uint8_T c52_is_active_CONVER_GRU;
  uint8_T c52_JITStateAnimation[2];
  uint8_T c52_JITTransitionAnimation[3];
  int32_T c52_IsDebuggerActive;
  int32_T c52_IsSequenceViewerPresent;
  int32_T c52_SequenceViewerOptimization;
  int32_T c52_IsHeatMapPresent;
  void *c52_RuntimeVar;
  uint8_T c52_temporalCounter_i1;
  uint8_T c52_doSetSimStateSideEffects;
  const mxArray *c52_setSimStateSideEffectsInfo;
  uint32_T c52_mlFcnLineNumber;
  int8_T *c52_Timer;
  CovrtStateflowInstance *c52_covrtInstance;
  void *c52_fEmlrtCtx;
  boolean_T *c52_IN_KMM_COMM_FAIL;
} SFc52_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc52_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c52_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c52_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c52_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

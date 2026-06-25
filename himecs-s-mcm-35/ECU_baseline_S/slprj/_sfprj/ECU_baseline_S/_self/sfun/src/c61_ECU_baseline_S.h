#ifndef __c61_ECU_baseline_S_h__
#define __c61_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc61_ECU_baseline_SInstanceStruct
#define typedef_SFc61_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c61_is_CONVERT_GRU;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c61_sfEvent;
  boolean_T c61_doneDoubleBufferReInit;
  uint8_T c61_is_active_c61_ECU_baseline_S;
  uint8_T c61_is_active_CONVERT_GRU;
  uint8_T c61_JITStateAnimation[2];
  uint8_T c61_JITTransitionAnimation[3];
  int32_T c61_IsDebuggerActive;
  int32_T c61_IsSequenceViewerPresent;
  int32_T c61_SequenceViewerOptimization;
  int32_T c61_IsHeatMapPresent;
  void *c61_RuntimeVar;
  uint8_T c61_temporalCounter_i1;
  uint8_T c61_doSetSimStateSideEffects;
  const mxArray *c61_setSimStateSideEffectsInfo;
  uint32_T c61_mlFcnLineNumber;
  int8_T *c61_Timer;
  CovrtStateflowInstance *c61_covrtInstance;
  void *c61_fEmlrtCtx;
  boolean_T (*c61_ACM_DO_1_FORCED)[16];
  boolean_T (*c61_MCM_DO_0_FORCED)[16];
} SFc61_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc61_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c61_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c61_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c61_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

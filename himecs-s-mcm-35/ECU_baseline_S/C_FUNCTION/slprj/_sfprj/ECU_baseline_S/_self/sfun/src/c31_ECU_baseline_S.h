#ifndef __c31_ECU_baseline_S_h__
#define __c31_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc31_ECU_baseline_SInstanceStruct
#define typedef_SFc31_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c31_is_CONVER_GRU;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c31_sfEvent;
  uint8_T c31_is_active_c31_ECU_baseline_S;
  uint8_T c31_is_active_CONVER_GRU;
  uint8_T c31_JITStateAnimation[2];
  uint8_T c31_JITTransitionAnimation[3];
  int32_T c31_IsDebuggerActive;
  int32_T c31_IsSequenceViewerPresent;
  int32_T c31_SequenceViewerOptimization;
  int32_T c31_IsHeatMapPresent;
  void *c31_RuntimeVar;
  uint8_T c31_temporalCounter_i1;
  uint8_T c31_doSetSimStateSideEffects;
  const mxArray *c31_setSimStateSideEffectsInfo;
  uint32_T c31_mlFcnLineNumber;
  int8_T *c31_Timer;
  CovrtStateflowInstance *c31_covrtInstance;
  void *c31_fEmlrtCtx;
  boolean_T *c31_SPEED_1_SF;
  boolean_T *c31_SPEED_2_SF;
} SFc31_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc31_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c31_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c31_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c31_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

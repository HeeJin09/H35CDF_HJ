#ifndef __c51_ECU_baseline_S_h__
#define __c51_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc51_ECU_baseline_SInstanceStruct
#define typedef_SFc51_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c51_is_AFTER_RATED_SPEED_30S;
  uint32_T c51_is_PRO;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c51_sfEvent;
  uint8_T c51_is_active_c51_ECU_baseline_S;
  uint8_T c51_is_active_AFTER_RATED_SPEED_30S_GRU;
  uint8_T c51_is_active_AFTER_RATED_SPEED_30S;
  uint8_T c51_is_active_PRO;
  uint8_T c51_JITStateAnimation[8];
  uint8_T c51_JITTransitionAnimation[6];
  int32_T c51_IsDebuggerActive;
  int32_T c51_IsSequenceViewerPresent;
  int32_T c51_SequenceViewerOptimization;
  int32_T c51_IsHeatMapPresent;
  void *c51_RuntimeVar;
  uint32_T c51_temporalCounter_i1;
  uint8_T c51_doSetSimStateSideEffects;
  const mxArray *c51_setSimStateSideEffectsInfo;
  uint32_T c51_mlFcnLineNumber;
  int8_T *c51_Timer;
  CovrtStateflowInstance *c51_covrtInstance;
  void *c51_fEmlrtCtx;
  real_T *c51_AI_SPEED;
  real_T (*c51_CPARA)[5000];
} SFc51_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc51_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c51_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c51_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c51_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

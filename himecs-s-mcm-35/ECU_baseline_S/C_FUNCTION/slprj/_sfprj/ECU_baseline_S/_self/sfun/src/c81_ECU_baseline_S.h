#ifndef __c81_ECU_baseline_S_h__
#define __c81_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc81_ECU_baseline_SInstanceStruct
#define typedef_SFc81_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c81_is_CONV_TEMP;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c81_sfEvent;
  uint8_T c81_is_active_c81_ECU_baseline_S;
  uint8_T c81_is_active_CONV_TEMP;
  uint8_T c81_JITStateAnimation[2];
  uint8_T c81_JITTransitionAnimation[3];
  int32_T c81_IsDebuggerActive;
  int32_T c81_IsSequenceViewerPresent;
  int32_T c81_SequenceViewerOptimization;
  int32_T c81_IsHeatMapPresent;
  void *c81_RuntimeVar;
  uint8_T c81_temporalCounter_i1;
  uint8_T c81_doSetSimStateSideEffects;
  const mxArray *c81_setSimStateSideEffectsInfo;
  uint32_T c81_mlFcnLineNumber;
  int8_T *c81_Timer;
  CovrtStateflowInstance *c81_covrtInstance;
  void *c81_fEmlrtCtx;
  real_T *c81_IN_MCM_TEMP;
  real_T *c81_IN_ACM_TEMP;
  real_T *c81_IN_ESM_TEMP;
  boolean_T *c81_IN_FAN_CTRL_CPU_TEMP;
  real_T *c81_IN_MCM_FAN_CTRL_LIM;
  real_T *c81_IN_MCM_FAN_CTRL_HYS;
  real_T *c81_IN_ACM_FAN_CTRL_LIM;
  real_T *c81_IN_ACM_FAN_CTRL_HYS;
} SFc81_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc81_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c81_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c81_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c81_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

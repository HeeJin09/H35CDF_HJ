#ifndef __c86_ECU_baseline_S_h__
#define __c86_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc86_ECU_baseline_SInstanceStruct
#define typedef_SFc86_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c86_is_STOP_SIG;
  uint32_T c86_is_Model_Var;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c86_sfEvent;
  uint8_T c86_is_active_c86_ECU_baseline_S;
  uint8_T c86_is_active_STOP_SIG;
  uint8_T c86_is_active_Model_Var;
  uint8_T c86_JITStateAnimation[5];
  uint8_T c86_JITTransitionAnimation[5];
  int32_T c86_IsDebuggerActive;
  int32_T c86_IsSequenceViewerPresent;
  int32_T c86_SequenceViewerOptimization;
  int32_T c86_IsHeatMapPresent;
  void *c86_RuntimeVar;
  uint8_T c86_temporalCounter_i1;
  uint8_T c86_doSetSimStateSideEffects;
  const mxArray *c86_setSimStateSideEffectsInfo;
  uint32_T c86_mlFcnLineNumber;
  int8_T *c86_Timer;
  CovrtStateflowInstance *c86_covrtInstance;
  void *c86_fEmlrtCtx;
  boolean_T *c86_STOP_SIG;
  real_T *c86_AO_MAIN_GAS_PR_CTRL_SET_2;
  real_T *c86_RATED_POWER;
  real_T *c86_ENGINE_TYPE;
  real_T *c86_CMEM_AI_GAS_PR_REG_OUT;
  real_T (*c86_CPARA)[5000];
} SFc86_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc86_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c86_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c86_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c86_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

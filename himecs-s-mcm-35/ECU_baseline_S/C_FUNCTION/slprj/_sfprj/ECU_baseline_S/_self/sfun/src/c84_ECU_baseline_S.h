#ifndef __c84_ECU_baseline_S_h__
#define __c84_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc84_ECU_baseline_SInstanceStruct
#define typedef_SFc84_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c84_is_MSS_CHARGE_AIR_PR_D1;
  uint32_T c84_is_PRO;
  uint32_T c84_is_STOP_VV_ACTIVATED;
  uint32_T c84_b_is_PRO;
  uint32_T c84_is_SD_RUP_DISC_1;
  uint32_T c84_c_is_PRO;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c84_sfEvent;
  boolean_T c84_doneDoubleBufferReInit;
  uint8_T c84_is_active_c84_ECU_baseline_S;
  uint8_T c84_is_active_STOP_VV_ACTIVATED_GRU;
  uint8_T c84_is_active_STOP_VV_ACTIVATED;
  uint8_T c84_is_active_PRO;
  uint8_T c84_is_active_SD_RUP_DISC_1;
  uint8_T c84_b_is_active_PRO;
  uint8_T c84_is_active_MSS_CHARGE_AIR_PR_D1;
  uint8_T c84_c_is_active_PRO;
  uint8_T c84_JITStateAnimation[24];
  uint8_T c84_JITTransitionAnimation[25];
  int32_T c84_IsDebuggerActive;
  int32_T c84_IsSequenceViewerPresent;
  int32_T c84_SequenceViewerOptimization;
  int32_T c84_IsHeatMapPresent;
  void *c84_RuntimeVar;
  uint32_T c84_temporalCounter_i1;
  uint32_T c84_temporalCounter_i2;
  uint32_T c84_temporalCounter_i3;
  uint8_T c84_doSetSimStateSideEffects;
  const mxArray *c84_setSimStateSideEffectsInfo;
  uint32_T c84_mlFcnLineNumber;
  boolean_T c84_dsmdiag_ENGINE_CTRL;
  boolean_T *c84_ENGINE_CTRL_address;
  int8_T *c84_Timer;
  CovrtStateflowInstance *c84_covrtInstance;
  void *c84_fEmlrtCtx;
  real_T *c84_AI_SPEED;
  real_T (*c84_CPARA)[5000];
  boolean_T (*c84_CSF_EN)[600];
  real_T (*c84_CSF_T)[600];
} SFc84_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc84_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c84_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c84_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c84_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

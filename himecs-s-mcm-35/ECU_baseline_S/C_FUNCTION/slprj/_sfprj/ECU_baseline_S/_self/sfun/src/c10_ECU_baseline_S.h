#ifndef __c10_ECU_baseline_S_h__
#define __c10_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc10_ECU_baseline_SInstanceStruct
#define typedef_SFc10_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c10_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO;
  uint32_T c10_is_CONVER_GRU;
  uint32_T c10_is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO;
  uint32_T c10_is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c10_sfEvent;
  boolean_T c10_doneDoubleBufferReInit;
  uint8_T c10_is_active_c10_ECU_baseline_S;
  uint8_T c10_is_active_CONVER_GRU;
  uint8_T c10_is_active_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO;
  uint8_T c10_is_active_PILOT_DU_RAMP_ADVANCE_MAX_PRO;
  uint8_T c10_is_active_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO;
  uint8_T c10_JITStateAnimation[8];
  uint8_T c10_JITTransitionAnimation[21];
  int32_T c10_IsDebuggerActive;
  int32_T c10_IsSequenceViewerPresent;
  int32_T c10_SequenceViewerOptimization;
  int32_T c10_IsHeatMapPresent;
  void *c10_RuntimeVar;
  uint8_T c10_temporalCounter_i1;
  uint8_T c10_temporalCounter_i2;
  uint8_T c10_temporalCounter_i3;
  uint8_T c10_temporalCounter_i4;
  uint8_T c10_doSetSimStateSideEffects;
  const mxArray *c10_setSimStateSideEffectsInfo;
  uint32_T c10_mlFcnLineNumber;
  int8_T *c10_Timer;
  CovrtStateflowInstance *c10_covrtInstance;
  void *c10_fEmlrtCtx;
  boolean_T (*c10_DO)[79];
  boolean_T (*c10_AL_CODE)[460];
  real_T (*c10_OUT_LIMIT_PILOT_RAMP)[3];
  boolean_T *c10_IN_OUT_GAS_PR_MONITORING;
  boolean_T *c10_IN_LOAD_REJECT;
  real_T (*c10_OUT_LIMIT_ABP_RAMP)[2];
  real_T *c10_IN_FEED_ABP_A;
  real_T *c10_OUT_MAIN_INJECTION_TESTING_MODE;
  real_T *c10_OUT_MAIN_INJECTION_SET_VALUE;
  real_T *c10_OUT_MAIN_INJECTION_RAMP;
  real_T *c10_PILOT_GLO_BAL_RAMP_MIN;
  real_T *c10_PILOT_GLO_BAL_RAMP_MAX;
  real_T *c10_OUT_LIMIT_EFIP_RAMP;
  real_T (*c10_CPARA)[5000];
} SFc10_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc10_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c10_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c10_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c10_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

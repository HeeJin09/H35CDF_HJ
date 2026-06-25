#ifndef __c16_ECU_baseline_S_h__
#define __c16_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc16_ECU_baseline_SInstanceStruct
#define typedef_SFc16_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c16_is_GAS_LEAKAGE_TEST_BLK;
  uint32_T c16_is_GAS_LEAKAGE_TEST_PRO;
  uint32_T c16_is_DELAY1;
  uint32_T c16_is_DELAY3;
  uint32_T c16_is_CHECK_DEGASING_VV_STEP1;
  uint32_T c16_is_RUN;
  uint32_T c16_is_INERT_LEAKTEST_FAIL1_AL;
  uint32_T c16_is_PRO;
  uint32_T c16_is_INERT_LEAKTEST_FAIL2_AL;
  uint32_T c16_b_is_PRO;
  uint32_T c16_is_INERT_LEAKTEST_FAIL3_AL;
  uint32_T c16_c_is_PRO;
  uint32_T c16_is_CONTROL_AIR_VALVE_BLK;
  uint32_T c16_is_CONTROL_AIR_VALVE_PRO;
  uint32_T c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU;
  uint32_T c16_b_is_GAS_LEAKAGE_TEST_PRO;
  uint32_T c16_b_is_DELAY1;
  uint32_T c16_b_is_DELAY3;
  real_T c16_PRE_AI_GAS_PR;
  uint16_T c16_STEP_CTEST_GAS_LEAKAGE_TEST;
  real_T c16_PRE_AI_INERTGAS_PR;
  boolean_T c16_MEM_AL_INERT_LEAKTEST_FAIL1;
  boolean_T c16_MEM_AL_INERT_LEAKTEST_FAIL2;
  boolean_T c16_MEM_AL_INERT_LEAKTEST_FAIL3;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c16_sfEvent;
  boolean_T c16_doneDoubleBufferReInit;
  uint8_T c16_is_active_c16_ECU_baseline_S;
  uint8_T c16_is_active_CHECK_DEGASING_VV_STEP1;
  uint8_T c16_is_active_INERT_LEAKTEST_FAIL_GRU;
  uint8_T c16_is_active_INERT_LEAKTEST_FAIL1_AL;
  uint8_T c16_is_active_PRO;
  uint8_T c16_is_active_INERT_LEAKTEST_FAIL2_AL;
  uint8_T c16_b_is_active_PRO;
  uint8_T c16_is_active_INERT_LEAKTEST_FAIL3_AL;
  uint8_T c16_c_is_active_PRO;
  uint8_T c16_is_active_GAS_LEAKAGE_TEST_BLK;
  uint8_T c16_is_active_CONTROL_AIR_VALVE_BLK;
  uint8_T c16_is_active_TEST_MODE_GAS_LEAKAGE_TEST_GRU;
  uint8_T c16_JITStateAnimation[66];
  uint8_T c16_JITTransitionAnimation[128];
  int32_T c16_IsDebuggerActive;
  int32_T c16_IsSequenceViewerPresent;
  int32_T c16_SequenceViewerOptimization;
  int32_T c16_IsHeatMapPresent;
  void *c16_RuntimeVar;
  uint32_T c16_temporalCounter_i1;
  uint32_T c16_temporalCounter_i2;
  uint32_T c16_temporalCounter_i3;
  uint32_T c16_temporalCounter_i4;
  uint32_T c16_temporalCounter_i5;
  uint32_T c16_temporalCounter_i6;
  uint32_T c16_temporalCounter_i7;
  uint8_T c16_doSetSimStateSideEffects;
  const mxArray *c16_setSimStateSideEffectsInfo;
  uint32_T c16_mlFcnLineNumber;
  boolean_T c16_dsmdiag_ENGINE_CTRL;
  boolean_T *c16_ENGINE_CTRL_address;
  int8_T *c16_Timer;
  CovrtStateflowInstance *c16_covrtInstance;
  void *c16_fEmlrtCtx;
  real_T *c16_AI_ENGINE_SPEED;
  real_T (*c16_CPARA)[5000];
  boolean_T (*c16_CSF_EN)[600];
} SFc16_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc16_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c16_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c16_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c16_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

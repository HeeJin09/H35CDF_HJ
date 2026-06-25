#ifndef __c58_ECU_baseline_S_h__
#define __c58_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc58_ECU_baseline_SInstanceStruct
#define typedef_SFc58_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c58_is_SET_MON_TEST_ENABLE;
  uint32_T c58_is_SET_OPMODE_FUELMODE;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c58_sfEvent;
  uint8_T c58_is_active_c58_ECU_baseline_S;
  uint8_T c58_is_active_MONITORING_TEST_MODE_BLK;
  uint8_T c58_is_active_SET_MON_TEST_ENABLE;
  uint8_T c58_is_active_SET_OPMODE_FUELMODE;
  uint8_T c58_JITStateAnimation[6];
  uint8_T c58_JITTransitionAnimation[14];
  int32_T c58_IsDebuggerActive;
  int32_T c58_IsSequenceViewerPresent;
  int32_T c58_SequenceViewerOptimization;
  int32_T c58_IsHeatMapPresent;
  void *c58_RuntimeVar;
  uint8_T c58_temporalCounter_i1;
  uint8_T c58_doSetSimStateSideEffects;
  const mxArray *c58_setSimStateSideEffectsInfo;
  uint32_T c58_mlFcnLineNumber;
  boolean_T c58_dsmdiag_ENGINE_CTRL;
  boolean_T *c58_ENGINE_CTRL_address;
  int8_T *c58_Timer;
  CovrtStateflowInstance *c58_covrtInstance;
  void *c58_fEmlrtCtx;
  boolean_T *c58_IN_ENABLE;
  uint8_T *c58_IN_OPMODE;
  uint8_T *c58_IN_FUELMODE;
  boolean_T *c58_OUT_MON_TEST_ENABLE;
  real_T *c58_IN_LOAD;
  real_T *c58_IN_SPEED;
} SFc58_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc58_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c58_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c58_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c58_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

#ifndef __c22_ECU_baseline_S_h__
#define __c22_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc22_ECU_baseline_SInstanceStruct
#define typedef_SFc22_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c22_is_GAS_PRESSURE_DIFF_MONITORING;
  uint32_T c22_is_CHECK_DIFF;
  uint32_T c22_is_GAS_PR_CTRL_GRU;
  uint32_T c22_is_GAS_PR_CTRL_BK;
  uint32_T c22_is_GAS_PR_OFFSET_PRO;
  uint32_T c22_is_GAS_PR_OFFSET_BLK;
  uint32_T c22_is_MASTER_GAS_PURGING_GRU;
  uint32_T c22_is_PURGING;
  uint32_T c22_is_RUN;
  uint32_T c22_is_CHECK_MASTER_GAS_PURGING_DI;
  uint32_T c22_b_is_RUN;
  uint32_T c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY;
  uint32_T c22_c_is_RUN;
  boolean_T c22_MEM_MASTER_PURGING_TIMEOUT;
  boolean_T c22_STEP_MPURG_ACTIVE;
  boolean_T c22_MEM_MPURG_REDGE;
  real_T c22_MASTER_PURGING_AF_GAS_STOP_DELAY;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c22_sfEvent;
  boolean_T c22_doneDoubleBufferReInit;
  uint8_T c22_is_active_c22_ECU_baseline_S;
  uint8_T c22_is_active_GAS_PR_CTRL_GRU;
  uint8_T c22_is_active_GAS_PRESSURE_DIFF_MONITORING;
  uint8_T c22_is_active_CHECK_MASTER_GAS_PURGING_DI;
  uint8_T c22_is_active_MASTER_GAS_PURGING_GRU;
  uint8_T c22_is_active_GAS_PR_OFFSET_PRO;
  uint8_T c22_is_active_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY;
  uint8_T c22_JITStateAnimation[35];
  uint8_T c22_JITTransitionAnimation[47];
  int32_T c22_IsDebuggerActive;
  int32_T c22_IsSequenceViewerPresent;
  int32_T c22_SequenceViewerOptimization;
  int32_T c22_IsHeatMapPresent;
  void *c22_RuntimeVar;
  uint32_T c22_temporalCounter_i1;
  uint8_T c22_temporalCounter_i2;
  uint32_T c22_temporalCounter_i3;
  uint32_T c22_temporalCounter_i4;
  uint32_T c22_temporalCounter_i5;
  uint8_T c22_doSetSimStateSideEffects;
  const mxArray *c22_setSimStateSideEffectsInfo;
  uint32_T c22_mlFcnLineNumber;
  int8_T *c22_Timer;
  CovrtStateflowInstance *c22_covrtInstance;
  void *c22_fEmlrtCtx;
  boolean_T *c22_OUT_GAS_PR_MONITORING;
  real_T *c22_OUT_GAS_PR_OFFSET;
  real_T *c22_OUT_GAS_PR_OFFSET_RAMP;
  real_T *c22_IN_GAS_PR_OFFSET;
  real_T (*c22_CPARA)[5000];
  real_T *c22_GAS_PR_CTRL_SET;
  real_T *c22_CMEM_GAS_PR_OFFSET;
} SFc22_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc22_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c22_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c22_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c22_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

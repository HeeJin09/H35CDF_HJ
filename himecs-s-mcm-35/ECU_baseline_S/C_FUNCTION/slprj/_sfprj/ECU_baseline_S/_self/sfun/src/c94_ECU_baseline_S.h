#ifndef __c94_ECU_baseline_S_h__
#define __c94_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc94_ECU_baseline_SInstanceStruct
#define typedef_SFc94_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c94_is_IN_VVT_CTRL_RPO;
  uint32_T c94_is_VVT_VAL_TARGET_BLK;
  uint32_T c94_is_IVC_DU_MIN_BLK;
  uint32_T c94_is_EVC_DU_MIN_BLK;
  uint32_T c94_is_EX_VVT_CTRL_RPO;
  real_T c94_IVC_DELAY;
  real_T c94_EVC_DELAY;
  real_T c94_IVC_bal_target;
  real_T c94_VVT_ENGINE_SPEED;
  real_T c94_bal_change_index;
  real_T c94_IVC_DUR;
  real_T c94_EVC_DUR;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c94_sfEvent;
  boolean_T c94_doneDoubleBufferReInit;
  uint8_T c94_is_active_c94_ECU_baseline_S;
  uint8_T c94_is_active_VVT_VAL_TARGET_BLK;
  uint8_T c94_is_active_IN_VVT_CTRL_RPO;
  uint8_T c94_is_active_EX_VVT_CTRL_RPO;
  uint8_T c94_is_active_IVC_DU_MIN_BLK;
  uint8_T c94_is_active_EVC_DU_MIN_BLK;
  uint8_T c94_JITStateAnimation[16];
  uint8_T c94_JITTransitionAnimation[42];
  int32_T c94_IsDebuggerActive;
  int32_T c94_IsSequenceViewerPresent;
  int32_T c94_SequenceViewerOptimization;
  int32_T c94_IsHeatMapPresent;
  void *c94_RuntimeVar;
  uint8_T c94_temporalCounter_i1;
  uint8_T c94_temporalCounter_i2;
  uint8_T c94_doSetSimStateSideEffects;
  const mxArray *c94_setSimStateSideEffectsInfo;
  uint32_T c94_mlFcnLineNumber;
  void *c94_fcnDataPtrs[11];
  char_T *c94_dataNames[11];
  uint32_T c94_numFcnVars;
  uint32_T c94_ssIds[11];
  uint32_T c94_statuses[11];
  void *c94_outMexFcns[11];
  void *c94_inMexFcns[11];
  boolean_T c94_dsmdiag_EVA_SET;
  boolean_T c94_dsmdiag_EVC_DELAY_BY_CLOSE;
  boolean_T c94_dsmdiag_EVC_DELAY_BY_LO;
  boolean_T c94_dsmdiag_EVC_SET;
  boolean_T c94_dsmdiag_IVA_SET;
  boolean_T c94_dsmdiag_IVC_BAL_KI;
  boolean_T c94_dsmdiag_IVC_BAL_KP;
  boolean_T c94_dsmdiag_IVC_BAL_MAX;
  boolean_T c94_dsmdiag_IVC_BAL_MIN;
  boolean_T c94_dsmdiag_IVC_BAL_P_TARGET;
  boolean_T c94_dsmdiag_IVC_DELAY_BY_CLOSE;
  boolean_T c94_dsmdiag_IVC_DELAY_BY_LO;
  boolean_T c94_dsmdiag_IVC_SET;
  boolean_T c94_dsmdiag_VVT_RAMP_RATE;
  real_T *c94_EVA_SET_address;
  real_T *c94_EVC_DELAY_BY_CLOSE_address;
  real_T *c94_EVC_DELAY_BY_LO_address;
  real_T *c94_EVC_SET_address;
  real_T *c94_IVA_SET_address;
  real_T *c94_IVC_BAL_KI_address;
  real_T *c94_IVC_BAL_KP_address;
  real_T *c94_IVC_BAL_MAX_address;
  real_T *c94_IVC_BAL_MIN_address;
  real_T *c94_IVC_BAL_P_TARGET_address;
  real_T *c94_IVC_DELAY_BY_CLOSE_address;
  real_T *c94_IVC_DELAY_BY_LO_address;
  real_T *c94_IVC_SET_address;
  real_T *c94_VVT_RAMP_RATE_address;
  int8_T *c94_Timer;
  CovrtStateflowInstance *c94_covrtInstance;
  void *c94_fEmlrtCtx;
  real_T *c94_AI_ENGINE_SPEED;
  boolean_T (*c94_VVT_CYL_BAL_SF)[10];
  real_T (*c94_IVC_BAL_P_MEAS)[10];
  real_T (*c94_CYL_BAL_AY)[7];
  real_T (*c94_VVT_LECMB_WRITE)[4];
  real_T (*c94_VVT_LECMB_WRITE_DU_OFF)[10];
  real_T (*c94_VVT_LECMB_WRITE_DU_OFF_MS)[10];
  real_T (*c94_VVT_LECMC_WRITE)[4];
  real_T (*c94_VVT_LECMC_WRITE_DU_OFF)[10];
  real_T (*c94_VVT_LECMC_WRITE_DU_OFF_MS)[10];
  real_T *c94_IVA_SET;
  real_T *c94_IVC_SET;
  real_T (*c94_IVC_MANU)[10];
  real_T (*c94_IVC_BAL)[10];
  real_T *c94_IVC_MAX;
  real_T *c94_IVC_RATE_LIMIT;
  real_T *c94_b_IVC_DELAY;
  real_T *c94_IVC_GLOBAL;
  real_T (*c94_IVC_OFFSET)[10];
  real_T (*c94_IVC_TOTAL)[10];
  real_T *c94_IVC_GLO_DUR;
  real_T *c94_EVC_GLOBAL;
  real_T *c94_EVA_SET;
  real_T *c94_EVC_SET;
  real_T (*c94_EVC_MANU)[10];
  real_T (*c94_EVC_BAL)[10];
  real_T *c94_EVC_MAX;
  real_T *c94_EVC_RATE_LIMIT;
  real_T *c94_b_EVC_DELAY;
  real_T (*c94_EVC_OFFSET)[10];
  real_T (*c94_EVC_TOTAL)[10];
  real_T *c94_EVC_GLO_DUR;
  real_T (*c94_CPARA)[5000];
} SFc94_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc94_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c94_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c94_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c94_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

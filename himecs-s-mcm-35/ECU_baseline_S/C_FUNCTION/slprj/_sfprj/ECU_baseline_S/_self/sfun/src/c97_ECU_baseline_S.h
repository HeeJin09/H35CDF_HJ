#ifndef __c97_ECU_baseline_S_h__
#define __c97_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc97_ECU_baseline_SInstanceStruct
#define typedef_SFc97_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c97_is_DVT_GRU_M4;
  uint32_T c97_is_DVT_DIESEL;
  uint32_T c97_is_DVT_GAS;
  uint32_T c97_is_DVT_MSS;
  uint32_T c97_is_DVT_GRU;
  uint32_T c97_is_MSS_GAS_SEL;
  uint32_T c97_is_PRE_LUB_PUMP_START_PRO;
  uint32_T c97_is_PREHEATER_GRU;
  uint32_T c97_is_PREHEATER_PRO;
  uint32_T c97_is_LOAD_DVT_OFF_PRO;
  uint32_T c97_is_START_LOAD_DVT_OFF;
  uint32_T c97_is_DVT_3_GRU;
  uint32_T c97_is_DVT_3_DIESEL_PRO;
  uint32_T c97_is_DVT_3_GAS_PRO;
  real_T c97_MEM_DVT_LOAD;
  real_T c97_MEM_DVT_HYS;
  real_T c97_DVT_MODE;
  uint16_T c97_U_TICK50;
  real_T c97_DVT_DELAY;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c97_sfEvent;
  boolean_T c97_doneDoubleBufferReInit;
  uint8_T c97_is_active_c97_ECU_baseline_S;
  uint8_T c97_is_active_PRE_LUB_PUMP_START_PRO;
  uint8_T c97_is_active_PREHEATER_GRU;
  uint8_T c97_is_active_PREHEATER_PRO;
  uint8_T c97_is_active_DVT_GRU;
  uint8_T c97_is_active_DVT_GRU_M4;
  uint8_T c97_is_active_DVT_DIESEL;
  uint8_T c97_is_active_DVT_GAS;
  uint8_T c97_is_active_DVT_MSS;
  uint8_T c97_is_active_LOAD_DVT_OFF_PRO;
  uint8_T c97_is_active_DVT_3_GRU;
  uint8_T c97_is_active_DVT_3_GAS_PRO;
  uint8_T c97_is_active_DVT_3_DIESEL_PRO;
  uint8_T c97_JITStateAnimation[226];
  uint8_T c97_JITTransitionAnimation[1050];
  int32_T c97_IsDebuggerActive;
  int32_T c97_IsSequenceViewerPresent;
  int32_T c97_SequenceViewerOptimization;
  int32_T c97_IsHeatMapPresent;
  void *c97_RuntimeVar;
  uint32_T c97_temporalCounter_i1;
  uint32_T c97_temporalCounter_i2;
  uint32_T c97_temporalCounter_i3;
  uint8_T c97_temporalCounter_i4;
  uint8_T c97_temporalCounter_i5;
  uint8_T c97_temporalCounter_i6;
  uint8_T c97_temporalCounter_i7;
  uint32_T c97_temporalCounter_i8;
  uint32_T c97_temporalCounter_i9;
  uint8_T c97_doSetSimStateSideEffects;
  const mxArray *c97_setSimStateSideEffectsInfo;
  uint32_T c97_mlFcnLineNumber;
  void *c97_fcnDataPtrs[1];
  char_T *c97_dataNames[1];
  uint32_T c97_numFcnVars;
  uint32_T c97_ssIds[1];
  uint32_T c97_statuses[1];
  void *c97_outMexFcns[1];
  void *c97_inMexFcns[1];
  boolean_T c97_dsmdiag_ENGINE_CTRL;
  boolean_T *c97_ENGINE_CTRL_address;
  int8_T *c97_Timer;
  CovrtStateflowInstance *c97_covrtInstance;
  void *c97_fEmlrtCtx;
  real_T *c97_AI_ENGINE_SPEED;
  real_T *c97_IN_DVT;
  real_T (*c97_CPARA)[5000];
} SFc97_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc97_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c97_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c97_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c97_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

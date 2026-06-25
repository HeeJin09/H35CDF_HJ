#ifndef __c19_ECU_baseline_S_h__
#define __c19_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc19_ECU_baseline_SInstanceStruct
#define typedef_SFc19_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c19_is_AIR_FUEL_RATIO_CTRL_PRO;
  uint32_T c19_is_PID_AFR_CTRL_BK;
  uint32_T c19_is_PID_AFR_CTRL_PRO;
  uint32_T c19_is_SET_CHARGE_AIR_PR;
  uint32_T c19_is_EGT_TC_SPEED_PRO;
  uint32_T c19_is_EGT_TC_SPEED_LOAD_HYS;
  uint32_T c19_is_EGT_TC_SPEED_LOAD_HYS_PRO;
  uint32_T c19_is_INIT;
  uint32_T c19_is_GAS;
  uint32_T c19_is_TC_SPEED_LOAD_HYS;
  uint32_T c19_is_TC_SPEED_LOAD_HYS_PRO;
  uint32_T c19_is_TC_SPEED_HYS;
  uint32_T c19_is_TC_SPEED_HYS_PRO;
  uint32_T c19_is_CA_OFFSET_DVT_PRO;
  uint32_T c19_is_START_CA_OFFSET_DVT;
  uint32_T c19_is_STABLE_CA_BLK;
  uint32_T c19_is_PRO;
  uint32_T c19_is_LOAD_STEP_SAVED;
  uint32_T c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO;
  uint32_T c19_is_START_XFER_DIESEL_TO_GAS;
  uint32_T c19_is_CA_PR_OFFSET_EGT_BLK;
  uint32_T c19_is_START_CA_PR_OFFSET_EGT;
  uint32_T c19_is_ABP_CTRL_PRO;
  uint32_T c19_is_ABP_GRU;
  uint32_T c19_is_STEP_ABP_3_BLK;
  uint32_T c19_is_STEP_ABP_3_PRO;
  uint32_T c19_is_STEP_ABP_1_BLK;
  uint32_T c19_is_STEP_ABP_1_PRO;
  uint32_T c19_is_STEP_ABP_2_BLK;
  uint32_T c19_is_STEP_ABP_2_PRO;
  uint8_T c19_EGT_TC_SPEED_FLAG;
  uint32_T c19_STEP_ABP_CTRL;
  uint32_T c19_STEP_ABP[3];
  uint32_T c19_STEP_GO_ABP_1;
  real_T c19_IN_TEMP;
  boolean_T c19_TC_SPEED_LOAD_HYS_FLAG;
  uint8_T c19_EGT_TC_SPEED_LOAD_HYS_FLAG;
  real_T c19_TC_SPEED_HYS_FLAG;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c19_sfEvent;
  boolean_T c19_doneDoubleBufferReInit;
  uint8_T c19_is_active_c19_ECU_baseline_S;
  uint8_T c19_is_active_AIR_FUEL_RATIO_CTRL_GRU;
  uint8_T c19_is_active_AIR_FUEL_RATIO_CTRL_PRO;
  uint8_T c19_is_active_EGT_TC_SPEED_LOAD_HYS;
  uint8_T c19_is_active_TC_SPEED_LOAD_HYS;
  uint8_T c19_is_active_TC_SPEED_HYS;
  uint8_T c19_is_active_EGT_TC_SPEED_PRO;
  uint8_T c19_is_active_SET_CHARGE_AIR_PR;
  uint8_T c19_is_active_PID_AFR_CTRL_BK;
  uint8_T c19_is_active_ABP_CTRL_PRO;
  uint8_T c19_is_active_ABP_GRU;
  uint8_T c19_is_active_STEP_ABP_3_BLK;
  uint8_T c19_is_active_STEP_ABP_1_BLK;
  uint8_T c19_is_active_STEP_ABP_2_BLK;
  uint8_T c19_is_active_LOAD_STEP_SAVED;
  uint8_T c19_is_active_STABLE_CA_BLK;
  uint8_T c19_is_active_PRO;
  uint8_T c19_is_active_CA_OFFSET_DVT_PRO;
  uint8_T c19_is_active_CA_PR_OFFSET_EGT_BLK;
  uint8_T c19_is_active_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO;
  uint8_T c19_JITStateAnimation[93];
  uint8_T c19_JITTransitionAnimation[223];
  int32_T c19_IsDebuggerActive;
  int32_T c19_IsSequenceViewerPresent;
  int32_T c19_SequenceViewerOptimization;
  int32_T c19_IsHeatMapPresent;
  void *c19_RuntimeVar;
  uint8_T c19_temporalCounter_i1;
  uint8_T c19_temporalCounter_i2;
  uint8_T c19_temporalCounter_i3;
  uint8_T c19_temporalCounter_i4;
  uint8_T c19_temporalCounter_i5;
  uint32_T c19_temporalCounter_i6;
  uint8_T c19_temporalCounter_i7;
  uint8_T c19_temporalCounter_i8;
  uint32_T c19_temporalCounter_i9;
  uint32_T c19_temporalCounter_i10;
  uint32_T c19_temporalCounter_i11;
  uint8_T c19_doSetSimStateSideEffects;
  const mxArray *c19_setSimStateSideEffectsInfo;
  uint32_T c19_mlFcnLineNumber;
  boolean_T c19_dsmdiag_ABP_SET;
  real_T *c19_ABP_SET_address;
  int8_T *c19_Timer;
  CovrtStateflowInstance *c19_covrtInstance;
  void *c19_fEmlrtCtx;
  real_T *c19_AI_ENGINE_SPEED;
  boolean_T *c19_LOAD_STEP_SIG;
  boolean_T *c19_LOAD_STEP_SIG_SAVE;
  real_T (*c19_CPARA)[5000];
  real_T *c19_CMEM_CCO_CURR;
  real_T *c19_CMEM_CCO_MIN_N;
  real_T *c19_Waste_Gate_Valve;
  real_T *c19_CMEM_REF_CHARGE_AIR_PR;
  real_T *c19_FSM_MODE;
  real_T *c19_MEM_SPEED_ERR;
} SFc19_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc19_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c19_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c19_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c19_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

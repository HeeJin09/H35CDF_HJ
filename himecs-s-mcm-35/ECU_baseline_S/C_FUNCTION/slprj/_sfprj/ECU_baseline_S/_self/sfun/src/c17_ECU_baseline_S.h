#ifndef __c17_ECU_baseline_S_h__
#define __c17_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc17_ECU_baseline_SInstanceStruct
#define typedef_SFc17_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c17_is_XFER_FSM_TO_GAS_CK_PRO;
  uint32_T c17_is_XFER_GAS_TO_FSM_CK_PRO;
  uint32_T c17_is_XFER_DIESEL_TO_GAS_CK_PRO;
  uint32_T c17_is_XFER_FSM_TO_DIESEL_CK_PRO;
  uint32_T c17_is_XFER_FSM_TO_GAS_GRU;
  uint32_T c17_is_XFER_FSM_TO_GAS_PRO;
  uint32_T c17_is_XFER_FSM_GAS_RAMP_RUN_PRO;
  uint32_T c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO;
  uint32_T c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK;
  uint32_T c17_is_XFER_GAS_TO_FSM_GRU;
  uint32_T c17_is_XFER_GAS_TO_FSM_PRO;
  uint32_T c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO;
  uint32_T c17_is_XFER_GAS_TO_FSM_RUN_PRO;
  uint32_T c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO;
  uint32_T c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK;
  uint32_T c17_is_XFER_DIESEL_TO_GAS_GRU;
  uint32_T c17_is_XFER_DIESEL_TO_GAS_PRO;
  uint32_T c17_is_BUILD_UP_GAS_VALVE_1_CLOSE_BLK;
  uint32_T c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO;
  uint32_T c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO;
  uint32_T c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK;
  uint32_T c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO;
  uint32_T c17_is_XFER_FSM_TO_DIESEL_GRU;
  uint32_T c17_is_XFER_FSM_TO_DIESEL_PRO;
  uint32_T c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU;
  uint32_T c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO;
  uint32_T c17_is_FUEL_SHARING_GRU2;
  uint32_T c17_is_FUEL_SHARING_PRO;
  uint32_T c17_is_STEP_XFER_GAS_VENTING_GRU;
  uint32_T c17_is_STEP_XFER_GAS_VENTING_PRO;
  uint32_T c17_is_FUEL_MODE_G_GRU;
  uint32_T c17_is_FUEL_MODE_G_PRO;
  uint32_T c17_is_LDIFF_MONITORING_GRU;
  uint32_T c17_is_GAS_VENTING_3_GRU;
  uint32_T c17_is_GAS_VENTING_3_PRO;
  uint32_T c17_is_GAS_VENTING_1_GRU;
  uint32_T c17_is_GAS_VENTING_1_PRO;
  uint32_T c17_is_INERT_GAS_PURGING_1_GRU;
  uint32_T c17_is_INERT_GAS_PURGING_1_PRO;
  uint32_T c17_is_GAS_VENTING_2_PRO;
  uint32_T c17_b_is_GAS_VENTING_2_PRO;
  uint32_T c17_is_INERT_GAS_PURGING_2_GRU;
  uint32_T c17_is_INERT_GAS_PURGING_2_PRO;
  uint32_T c17_is_FUEL_GAS_PURGING_GRU;
  uint32_T c17_is_FUEL_GAS_PURGING_PRO;
  uint32_T c17_is_GAS_VALVE_2_CLOSE_PRO;
  uint32_T c17_is_PRO;
  uint32_T c17_is_GAS_PR_MIN_PRO;
  uint32_T c17_b_is_PRO;
  real_T c17_MSG_DI_MDO_SELECTION;
  real_T c17_MEM_AO_MAIN_FUEL_ACTUATOR;
  uint16_T c17_CNT_GAS_VALVE_2_CLOSE;
  uint16_T c17_EV_MIN_GAS_RATIO;
  uint8_T c17_MEM_XFER_FUEL_RACK;
  real_T c17_MEM_ACTUATOR[100];
  uint8_T c17_AVR_NUM;
  real_T c17_UiDIESEL_OVERLAP;
  real_T c17_iDIESEL_OVERLAP;
  real_T c17_MEM_GAC_DU[100];
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c17_sfEvent;
  boolean_T c17_doneDoubleBufferReInit;
  uint8_T c17_is_active_c17_ECU_baseline_S;
  uint8_T c17_is_active_GAS_PR_MIN_PRO;
  uint8_T c17_is_active_PRO;
  uint8_T c17_is_active_GAS_VALVE_2_CLOSE_PRO;
  uint8_T c17_b_is_active_PRO;
  uint8_T c17_is_active_XFER_DIESEL_TO_GAS_GRU;
  uint8_T c17_is_active_XFER_DIESEL_TO_GAS_PRO;
  uint8_T c17_is_active_XFER_DIESEL_TO_GAS_FUEL_PID_PRO;
  uint8_T c17_is_active_XFER_FSM_GAS_RAMP_RUN_PRO;
  uint8_T c17_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK;
  uint8_T c17_is_active_BUILD_UP_GAS_VALVE_1_CLOSE_BLK;
  uint8_T c17_is_active_FUEL_MODE_G_GRU;
  uint8_T c17_is_active_STEP_XFER_GAS_VENTING_GRU;
  uint8_T c17_is_active_LDIFF_MONITORING_GRU;
  uint8_T c17_is_active_XFER_DIESEL_TO_GAS_CK_BLK1;
  uint8_T c17_is_active_XFER_DIESEL_TO_GAS_CK_PRO;
  uint8_T c17_is_active_XFER_FSM_TO_DIESEL_GRU;
  uint8_T c17_is_active_XFER_FSM_TO_DIESEL_PRO;
  uint8_T c17_is_active_XFER_FSM_TO_DIESEL_FUEL_GRU;
  uint8_T c17_is_active_XFER_GAS_TO_FSM_CK_BLK;
  uint8_T c17_is_active_XFER_GAS_TO_FSM_CK_PRO;
  uint8_T c17_is_active_XFER_FSM_TO_DIESEL_CK_BLK;
  uint8_T c17_is_active_XFER_FSM_TO_DIESEL_CK_PRO;
  uint8_T c17_is_active_XFER_GAS_TO_FSM_GRU;
  uint8_T c17_is_active_XFER_GAS_TO_FSM_PRO;
  uint8_T c17_is_active_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO;
  uint8_T c17_is_active_XFER_GAS_TO_FSM_FUEL_PID_PRO;
  uint8_T c17_is_active_XFER_GAS_TO_FSM_RUN_PRO;
  uint8_T c17_b_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK;
  uint8_T c17_is_active_FUEL_SHARING_GRU2;
  uint8_T c17_is_active_FUEL_SHARING_PRO;
  uint8_T c17_is_active_XFER_FSM_TO_GAS_CK_BLK;
  uint8_T c17_is_active_XFER_FSM_TO_GAS_CK_PRO;
  uint8_T c17_is_active_XFER_FSM_TO_GAS_GRU;
  uint8_T c17_is_active_XFER_FSM_TO_GAS_PRO;
  uint8_T c17_is_active_XFER_FSM_TO_GAS_FUEL_PID_PRO;
  uint8_T c17_c_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK;
  uint8_T c17_b_is_active_XFER_FSM_GAS_RAMP_RUN_PRO;
  uint8_T c17_is_active_GAS_VLAVE_GRU;
  uint8_T c17_is_active_FUEL_GAS_PURGING_GRU;
  uint8_T c17_is_active_GAS_VENTING_3_GRU;
  uint8_T c17_is_active_GAS_VENTING_2_PRO;
  uint8_T c17_is_active_INERT_GAS_PURGING_1_GRU;
  uint8_T c17_is_active_INERT_GAS_PURGING_2_GRU;
  uint8_T c17_is_active_GAS_VENTING_1_GRU;
  uint8_T c17_JITStateAnimation[182];
  uint8_T c17_JITTransitionAnimation[348];
  int32_T c17_IsDebuggerActive;
  int32_T c17_IsSequenceViewerPresent;
  int32_T c17_SequenceViewerOptimization;
  int32_T c17_IsHeatMapPresent;
  void *c17_RuntimeVar;
  uint8_T c17_temporalCounter_i1;
  uint8_T c17_temporalCounter_i2;
  uint32_T c17_temporalCounter_i3;
  uint8_T c17_temporalCounter_i4;
  uint8_T c17_temporalCounter_i5;
  uint32_T c17_temporalCounter_i6;
  uint8_T c17_temporalCounter_i7;
  uint8_T c17_temporalCounter_i8;
  uint32_T c17_temporalCounter_i9;
  uint8_T c17_temporalCounter_i10;
  uint8_T c17_temporalCounter_i11;
  uint8_T c17_temporalCounter_i12;
  uint8_T c17_temporalCounter_i13;
  uint8_T c17_temporalCounter_i14;
  uint32_T c17_temporalCounter_i15;
  uint32_T c17_temporalCounter_i16;
  uint32_T c17_temporalCounter_i17;
  uint32_T c17_temporalCounter_i18;
  uint32_T c17_temporalCounter_i19;
  uint32_T c17_temporalCounter_i20;
  uint32_T c17_temporalCounter_i21;
  uint32_T c17_temporalCounter_i22;
  uint8_T c17_doSetSimStateSideEffects;
  const mxArray *c17_setSimStateSideEffectsInfo;
  uint32_T c17_mlFcnLineNumber;
  boolean_T c17_dsmdiag_dPT82BeforeVenting;
  real_T *c17_dPT82BeforeVenting_address;
  int8_T *c17_Timer;
  CovrtStateflowInstance *c17_covrtInstance;
  void *c17_fEmlrtCtx;
  real_T *c17_AI_AO_MAIN_FUEL_ACTUATOR;
  uint16_T *c17_OUT_GAS_PR_MIN;
  real_T *c17_AI_AO_GAS_DURATION;
  real_T *c17_AI_AO_MP_DURATION;
  real_T *c17_AI_ENGINE_SPEED;
  real_T *c17_FSM_MODE;
  real_T (*c17_CPARA)[5000];
  real_T *c17_MEM_AI_FSR;
  real_T *c17_MEM_GAS_PR_BUILD_UP;
  uint8_T *c17_CMEM_PF_MP_RAMP;
  real_T *c17_EN_GAS_VALVE_2_CLOSE;
  real_T *c17_GAS_VALVE_2_CLOSE_TIME;
  real_T *c17_CMEM_AI_GAS_PR_REG_OUT;
  real_T *c17_REF_GAS_VALVE_2_CLOSE;
  real_T *c17_REF_CNT_GAS_VALVE_2_CLOSE;
  real_T *c17_GAS_VALVE_2_OPEN_TIME;
  real_T *c17_GAS_VALVE_2_STOP_TIME;
  real_T *c17_EN_GAS_PR_MIN;
  real_T *c17_GAS_PR_MIN_TIME;
  real_T *c17_REF_GAS_PR_MIN;
  real_T *c17_GAS_PR_NORMAL_TIME;
  real_T *c17_GAS_PR_STOP_TIME;
} SFc17_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc17_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c17_m_const_SELECT_PILOT_INJECTION_CTRL ((uint16_T)11U)
#define c17_m_const_STEP_PILOT_INJECTION_CTRL ((uint16_T)10U)
#define c17_m_const_PID_DIESEL_SPEED_RATE ((uint16_T)3U)
#define c17_m_const_PID_DIESEL_SPEED_SET ((uint16_T)2U)
#define c17_m_const_SELECT_DIESEL_SPEED_CTRL ((uint16_T)1U)
#define c17_m_const_STEP_DIESEL_SPEED_CTRL ((uint16_T)0U)
#define c17_m_const_PID_GAS_SPEED_RATE ((uint16_T)8U)
#define c17_m_const_PID_GAS_SPEED_SET  ((uint16_T)7U)
#define c17_m_const_SELECT_GAS_SPEED_CTRL ((uint16_T)6U)
#define c17_m_const_STEP_GAS_SPEED_CTRL ((uint16_T)5U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c17_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c17_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c17_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

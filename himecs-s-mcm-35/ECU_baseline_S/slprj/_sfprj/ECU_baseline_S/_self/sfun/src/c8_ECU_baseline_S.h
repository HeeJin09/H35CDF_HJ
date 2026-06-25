#ifndef __c8_ECU_baseline_S_h__
#define __c8_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc8_ECU_baseline_SInstanceStruct
#define typedef_SFc8_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c8_is_ACTUATOR_STARTER_GRU;
  uint32_T c8_is_RUN;
  uint32_T c8_is_ACT;
  uint32_T c8_is_INIT_PRO;
  uint32_T c8_is_LOOP_RPO;
  uint32_T c8_is_PILOT_DURATION_INIT_RUN;
  uint32_T c8_is_SPEED_BO_SF;
  uint32_T c8_is_PRO;
  uint32_T c8_is_DIESEL_CTRL_PRO;
  uint32_T c8_is_START_DIESEL_CTRL_PRO;
  uint32_T c8_is_GAS_CTRL_PRO;
  uint32_T c8_is_START_GAS_CTRL_PRO;
  uint32_T c8_is_STEP_PILOT_INJECTION_CTRL_GRU;
  uint32_T c8_is_START_PILOT_INJECTION_CTRL_PRO;
  uint32_T c8_is_WG_CLOSE;
  uint32_T c8_is_CHECK1;
  uint32_T c8_is_CHECK;
  uint32_T c8_is_LOAD_STEP_SPEED_I_PRO;
  uint32_T c8_b_is_CHECK;
  uint32_T c8_is_PILOT_DURATION;
  uint32_T c8_c_is_CHECK;
  uint32_T c8_is_PILOT_RETARD;
  uint32_T c8_d_is_CHECK;
  uint32_T c8_is_STABLE_CA_BLK;
  uint32_T c8_b_is_PRO;
  uint32_T c8_is_STABLE_CHECK;
  uint32_T c8_is_AFTER_OUT_RESET_SPEED_START;
  uint32_T c8_c_is_PRO;
  uint32_T c8_is_SPEED_CB_OPEN;
  uint32_T c8_e_is_CHECK;
  uint32_T c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO;
  uint32_T c8_is_DIESEL_GLOBAL_TIMING_HFO;
  uint32_T c8_is_CB_STATUS_1;
  uint32_T c8_is_CB_STATUS_2;
  uint32_T c8_is_SPEED_DEV_H_PRO;
  uint32_T c8_f_is_CHECK;
  uint32_T c8_is_DIESEL_PRESET;
  uint32_T c8_is_MAPPING_4;
  uint8_T c8_MEM_GAS_OUT_LIMIT;
  uint16_T c8_AO_GAS_IN_DURATION;
  uint16_T c8_AO_PILOT_IN_DURATION;
  real_T c8_MIN_AI_SPEED_BO;
  uint16_T c8_AO_GAS_IN_START_ANGLE;
  uint16_T c8_AO_PILOT_IN_START_ANGLE;
  real_T c8_OUT_LOAD_STEP_SPEED_I;
  real_T c8_SPD_DEV_CB_OPEN;
  real_T c8_TIME_SPD_CTRL_RESET;
  real_T c8_LOAD_TEMP;
  real_T c8_STABLE_CHECK;
  real_T c8_XFER_GAS_TO_DIESEL_CHECK;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c8_sfEvent;
  boolean_T c8_doneDoubleBufferReInit;
  uint8_T c8_is_active_c8_ECU_baseline_S;
  uint8_T c8_is_active_INIT_PRO;
  uint8_T c8_is_active_LOOP_RPO;
  uint8_T c8_is_active_STEP_PILOT_INJECTION_CTRL_GRU;
  uint8_T c8_is_active_SPEED_BO_SF;
  uint8_T c8_is_active_PRO;
  uint8_T c8_is_active_DIESEL_CTRL_PRO;
  uint8_T c8_is_active_PILOT_DURATION_INIT_RUN;
  uint8_T c8_is_active_MAPPING_4;
  uint8_T c8_is_active_AFTER_OUT_RESET_SPEED_START;
  uint8_T c8_b_is_active_PRO;
  uint8_T c8_is_active_CB_STATUS_1;
  uint8_T c8_is_active_CB_STATUS_2;
  uint8_T c8_is_active_SPEED_CB_OPEN;
  uint8_T c8_is_active_SPEED_DEV_H_PRO;
  uint8_T c8_is_active_GAS_CTRL_PRO;
  uint8_T c8_is_active_LOAD_STEP;
  uint8_T c8_is_active_WG_CLOSE;
  uint8_T c8_is_active_PILOT_RETARD;
  uint8_T c8_is_active_PILOT_DURATION;
  uint8_T c8_is_active_LOAD_STEP_SPEED_I_PRO;
  uint8_T c8_is_active_STABLE_CA_BLK;
  uint8_T c8_is_active_DIESEL_PRESET;
  uint8_T c8_is_active_ACTUATOR_STARTER_GRU;
  uint8_T c8_is_active_DIESEL_GLOBAL_TIMING_HFO_PRO;
  uint8_T c8_is_active_DIESEL_GLOBAL_TIMING_HFO;
  uint8_T c8_JITStateAnimation[111];
  uint8_T c8_JITTransitionAnimation[175];
  int32_T c8_IsDebuggerActive;
  int32_T c8_IsSequenceViewerPresent;
  int32_T c8_SequenceViewerOptimization;
  int32_T c8_IsHeatMapPresent;
  void *c8_RuntimeVar;
  uint32_T c8_temporalCounter_i1;
  uint8_T c8_temporalCounter_i2;
  uint8_T c8_temporalCounter_i3;
  uint32_T c8_temporalCounter_i4;
  uint8_T c8_temporalCounter_i5;
  uint8_T c8_temporalCounter_i6;
  uint8_T c8_temporalCounter_i7;
  uint32_T c8_temporalCounter_i8;
  uint32_T c8_temporalCounter_i9;
  uint32_T c8_temporalCounter_i10;
  uint32_T c8_temporalCounter_i11;
  uint32_T c8_temporalCounter_i12;
  uint32_T c8_temporalCounter_i13;
  uint32_T c8_temporalCounter_i14;
  uint8_T c8_temporalCounter_i15;
  uint8_T c8_temporalCounter_i16;
  uint32_T c8_temporalCounter_i17;
  uint32_T c8_temporalCounter_i18;
  uint8_T c8_temporalCounter_i19;
  uint8_T c8_doSetSimStateSideEffects;
  const mxArray *c8_setSimStateSideEffectsInfo;
  uint32_T c8_mlFcnLineNumber;
  boolean_T c8_dsmdiag_AFR_LOAD_STEP_CA_ON;
  boolean_T c8_dsmdiag_DIESEL_ACTUATOR_START;
  boolean_T c8_dsmdiag_Ki_cor_fac;
  real_T *c8_AFR_LOAD_STEP_CA_ON_address;
  real_T *c8_DIESEL_ACTUATOR_START_address;
  real_T *c8_Ki_cor_fac_address;
  int8_T *c8_Timer;
  CovrtStateflowInstance *c8_covrtInstance;
  void *c8_fEmlrtCtx;
  real_T *c8_OUT_STEP_PID_CYL_BAL;
  boolean_T *c8_OUT_STEP_PID_SOC_CYL_BAL;
  real_T *c8_OUT_STEP_PID_COC_CYL_BAL;
  real_T (*c8_ICP_DO_PILOT_SOGAV_START)[2];
  real_T (*c8_ICP_AO)[4];
  real_T *c8_OUT_SELECT_DIESEL_SPEED_CTRL;
  real_T *c8_AI_ENGINE_SPEED;
  real_T *c8_DERIVATIVE_ENGINE_SPEED;
  real_T *c8_AO_MAIN_FUEL_ACTUATOR;
  real_T *c8_OUT_STEP_PF_TEST_CTRL;
  real_T *c8_OUT_STEP_PILOT_INJECTION_CTRL;
  real_T *c8_OUT_STEP_GAS_SPEED_CTRL;
  real_T (*c8_MEM_DDEBUG)[20];
  real_T (*c8_MEM_DEBUG)[20];
  real_T *c8_RACKPOS;
  boolean_T (*c8_OUT_RESET_SPEED)[3];
  boolean_T *c8_OUT_SELECT_LOAD_WG;
  real_T (*c8_OUT_PILOT_OFFSET)[2];
  real_T *c8_AI_SPEED_1;
  real_T *c8_AI_SPEED_2;
  real_T *c8_OUT_PILOTINDU;
  real_T *c8_OUT_GAC_DU_RAMP_UP_RATE_MAX;
  real_T *c8_OUT_TARGET_DOI;
  boolean_T *c8_IN_DI_GEN_BREAKER_CLOSE;
  real_T *c8_IN_TARGET_DOI_RAMP_UP;
  real_T *c8_DIESEL_PRESET_SIG;
  real_T *c8_DIESEL_PRESET_SAVE_SIG;
  real_T *c8_OUT_LOAD_RDUCK_CK;
  boolean_T *c8_OUT_STEP_DIESEL_SPEED_CTRL;
  boolean_T *c8_OUT_STEP_EFIP_TIMING_HFO_OFF;
  real_T (*c8_DDEBUG)[30];
  real_T (*c8_Debug)[20];
  real_T *c8_GAS_Injection_Timing;
  real_T (*c8_CMEM_LINEAR)[20];
  real_T *c8_control_value;
  real_T (*c8_CPARA)[5000];
  real_T (*c8_CREF)[600];
  real_T *c8_MEM_TARGET_FSR;
  real_T *c8_MEM_TARGET_DOI;
  real_T *c8_MEM_SET_GAS_DOI;
  real_T *c8_MEM_ACTUAL_FSR;
  real_T *c8_MEM_TARGET_RAMP_FSR;
  real_T *c8_GAS_Injection_Duration;
  real_T *c8_MEM_TARGET_DOI_RAMP_UP;
  real_T *c8_MEM_SPEED_ERR;
  real_T *c8_MEM_AVR_AO_MAIN_FUEL_ACTUATOR;
  real_T *c8_MP_Injection_Timing;
  real_T *c8_CMEM_CCO_CURR;
  real_T *c8_CMEM_CCO_MIN_N;
  real_T *c8_MP_Injection_Duration;
  boolean_T (*c8_CSF_EN)[600];
  real_T (*c8_CSF_T)[600];
  real_T *c8_CMEM_REF_CHARGE_AIR_PR;
  uint16_T *c8_CREF_CB;
} SFc8_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc8_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c8_m_const_STEP_DIESEL_SPEED_CTRL ((uint16_T)0U)
#define c8_m_const_STEP_PID_CYL_BAL    ((uint16_T)21U)
#define c8_m_const_STEP_PILOT_INJECTION_CTRL ((uint16_T)10U)
#define c8_m_const_STEP_GAS_SPEED_CTRL ((uint16_T)5U)
#define c8_m_const_SELECT_PILOT_INJECTION_CTRL ((uint16_T)11U)
#define c8_m_const_PID_PILOT_INJECTION_SET ((uint16_T)12U)
#define c8_m_const_PID_DIESEL_SPEED_SET ((uint16_T)2U)
#define c8_m_const_SELECT_DIESEL_SPEED_CTRL ((uint16_T)1U)
#define c8_m_const_PID_DIESEL_SPEED_RATE ((uint16_T)3U)
#define c8_m_const_SELECT_PMS_MODE     ((uint16_T)22U)
#define c8_m_const_SELECT_GAS_SPEED_CTRL ((uint16_T)6U)
#define c8_m_const_PID_GAS_SPEED_SET   ((uint16_T)7U)
#define c8_m_const_PID_GAS_SPEED_RATE  ((uint16_T)8U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c8_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c8_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c8_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

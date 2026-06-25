#ifndef __c36_ECU_baseline_S_h__
#define __c36_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc36_ECU_baseline_SInstanceStruct
#define typedef_SFc36_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU;
  uint32_T c36_is_PRO;
  uint32_T c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU;
  uint32_T c36_b_is_PRO;
  uint32_T c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU;
  uint32_T c36_c_is_PRO;
  uint32_T c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU;
  uint32_T c36_d_is_PRO;
  uint32_T c36_is_PRE_LO_PUMP_ALARM_BU_GRU;
  uint32_T c36_e_is_PRO;
  uint32_T c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU;
  uint32_T c36_f_is_PRO;
  uint32_T c36_is_JACKET_COOL_PRE_ALARM_BU_GRU;
  uint32_T c36_g_is_PRO;
  uint32_T c36_is_TURNING_GEAR_ALARM_BU_GRU;
  uint32_T c36_h_is_PRO;
  uint32_T c36_is_PILOT_FO_PUMP_ALARM_BU_GRU;
  uint32_T c36_i_is_PRO;
  uint32_T c36_is_LOAD_L1_GRU;
  uint32_T c36_j_is_PRO;
  uint32_T c36_is_LOAD_L2_GRU;
  uint32_T c36_k_is_PRO;
  uint32_T c36_is_LOAD_L3_GRU;
  uint32_T c36_l_is_PRO;
  uint32_T c36_is_LOAD_H1_GRU;
  uint32_T c36_m_is_PRO;
  uint32_T c36_is_LOAD_L4_GRU;
  uint32_T c36_n_is_PRO;
  uint32_T c36_is_LOAD_O1_GRU;
  uint32_T c36_o_is_PRO;
  uint32_T c36_is_LOAD_O2_GRU;
  uint32_T c36_p_is_PRO;
  uint32_T c36_is_LOAD_L5_GRU;
  uint32_T c36_q_is_PRO;
  uint32_T c36_is_GT_DEVIATION_FR_REF_LL1_GRU;
  uint32_T c36_r_is_PRO;
  uint32_T c36_is_AL_DEVIATION_FR_REF_LL1_GRU1;
  uint32_T c36_s_is_PRO;
  uint32_T c36_is_SD_DEVIATION_FR_REF_LL1_GRU;
  uint32_T c36_t_is_PRO;
  uint32_T c36_is_SD_DEVIATION_FR_REF_LL2;
  uint32_T c36_u_is_PRO;
  uint32_T c36_is_VENT_VALVE_SF;
  uint32_T c36_v_is_PRO;
  uint32_T c36_is_VENT_FAN_SF;
  uint32_T c36_w_is_PRO;
  uint32_T c36_is_VENT_FAN_VV_FAIL;
  uint32_T c36_x_is_PRO;
  uint32_T c36_is_VENT_FAN_MISMAT;
  uint32_T c36_y_is_PRO;
  uint32_T c36_is_VENT_VV_MISMAT;
  uint32_T c36_ab_is_PRO;
  uint32_T c36_is_VENT_FAIL_OVERALL;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c36_sfEvent;
  boolean_T c36_doneDoubleBufferReInit;
  uint8_T c36_is_active_c36_ECU_baseline_S;
  uint8_T c36_is_active_EXH_VENTILATION_GRU;
  uint8_T c36_is_active_VENT_VALVE_SF;
  uint8_T c36_is_active_PRO;
  uint8_T c36_is_active_VENT_FAN_SF;
  uint8_T c36_b_is_active_PRO;
  uint8_T c36_is_active_VENT_FAN_VV_FAIL;
  uint8_T c36_c_is_active_PRO;
  uint8_T c36_is_active_VENT_FAN_MISMAT;
  uint8_T c36_d_is_active_PRO;
  uint8_T c36_is_active_VENT_VV_MISMAT;
  uint8_T c36_e_is_active_PRO;
  uint8_T c36_is_active_VENT_FAIL_OVERALL;
  uint8_T c36_is_active_INTERFACE_MOTOR_GRU;
  uint8_T c36_is_active_PILOT_FO_PUMP_ALARM_BU_GRU;
  uint8_T c36_f_is_active_PRO;
  uint8_T c36_is_active_PRE_LO_PUMP_ALARM_BU_GRU;
  uint8_T c36_g_is_active_PRO;
  uint8_T c36_is_active_JACKET_COOL_PRE_ALARM_BU_GRU;
  uint8_T c36_h_is_active_PRO;
  uint8_T c36_is_active_TURNING_GEAR_ALARM_BU_GRU;
  uint8_T c36_i_is_active_PRO;
  uint8_T c36_is_active_PILOT_FO_PUMP_NOT_RUNNING_GRU;
  uint8_T c36_j_is_active_PRO;
  uint8_T c36_is_active_ADDED_LOAD_GRU;
  uint8_T c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU;
  uint8_T c36_k_is_active_PRO;
  uint8_T c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU;
  uint8_T c36_l_is_active_PRO;
  uint8_T c36_is_active_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU;
  uint8_T c36_m_is_active_PRO;
  uint8_T c36_is_active_LOAD_DEMAND_SIGNAL_FAIL_GRU;
  uint8_T c36_n_is_active_PRO;
  uint8_T c36_is_active_LOAD_DEVIATION_FROM_REFERENCE_GRU;
  uint8_T c36_is_active_GT_DEVIATION_FR_REF_LL1_GRU;
  uint8_T c36_o_is_active_PRO;
  uint8_T c36_is_active_AL_DEVIATION_FR_REF_LL1_GRU1;
  uint8_T c36_p_is_active_PRO;
  uint8_T c36_is_active_SD_DEVIATION_FR_REF_LL2;
  uint8_T c36_q_is_active_PRO;
  uint8_T c36_is_active_SD_DEVIATION_FR_REF_LL1_GRU;
  uint8_T c36_r_is_active_PRO;
  uint8_T c36_is_active_LOAD_GRU1;
  uint8_T c36_is_active_LOAD_L2_GRU;
  uint8_T c36_s_is_active_PRO;
  uint8_T c36_is_active_LOAD_L3_GRU;
  uint8_T c36_t_is_active_PRO;
  uint8_T c36_is_active_LOAD_L1_GRU;
  uint8_T c36_u_is_active_PRO;
  uint8_T c36_is_active_LOAD_L5_GRU;
  uint8_T c36_v_is_active_PRO;
  uint8_T c36_is_active_LOAD_O2_GRU;
  uint8_T c36_w_is_active_PRO;
  uint8_T c36_is_active_LOAD_L4_GRU;
  uint8_T c36_x_is_active_PRO;
  uint8_T c36_is_active_LOAD_O1_GRU;
  uint8_T c36_y_is_active_PRO;
  uint8_T c36_is_active_LOAD_H1_GRU;
  uint8_T c36_ab_is_active_PRO;
  uint8_T c36_JITStateAnimation[215];
  uint8_T c36_JITTransitionAnimation[236];
  int32_T c36_IsDebuggerActive;
  int32_T c36_IsSequenceViewerPresent;
  int32_T c36_SequenceViewerOptimization;
  int32_T c36_IsHeatMapPresent;
  void *c36_RuntimeVar;
  uint32_T c36_temporalCounter_i1;
  uint32_T c36_temporalCounter_i2;
  uint32_T c36_temporalCounter_i3;
  uint32_T c36_temporalCounter_i4;
  uint32_T c36_temporalCounter_i5;
  uint32_T c36_temporalCounter_i6;
  uint32_T c36_temporalCounter_i7;
  uint32_T c36_temporalCounter_i8;
  uint32_T c36_temporalCounter_i9;
  uint32_T c36_temporalCounter_i10;
  uint32_T c36_temporalCounter_i11;
  uint32_T c36_temporalCounter_i12;
  uint32_T c36_temporalCounter_i13;
  uint32_T c36_temporalCounter_i14;
  uint32_T c36_temporalCounter_i15;
  uint32_T c36_temporalCounter_i16;
  uint32_T c36_temporalCounter_i17;
  uint32_T c36_temporalCounter_i18;
  uint32_T c36_temporalCounter_i19;
  uint32_T c36_temporalCounter_i20;
  uint32_T c36_temporalCounter_i21;
  uint32_T c36_temporalCounter_i22;
  uint32_T c36_temporalCounter_i23;
  uint32_T c36_temporalCounter_i24;
  uint32_T c36_temporalCounter_i25;
  uint32_T c36_temporalCounter_i26;
  uint8_T c36_doSetSimStateSideEffects;
  const mxArray *c36_setSimStateSideEffectsInfo;
  uint32_T c36_mlFcnLineNumber;
  int8_T *c36_Timer;
  CovrtStateflowInstance *c36_covrtInstance;
  void *c36_fEmlrtCtx;
  real_T *c36_AI_SPEED;
  real_T (*c36_CMAX)[100];
  boolean_T (*c36_CSF_EN)[600];
  real_T (*c36_CSF_T)[600];
  real_T (*c36_CREF)[600];
  real_T (*c36_CPARA)[5000];
} SFc36_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc36_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c36_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c36_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c36_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

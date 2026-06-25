/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c36_ECU_baseline_S.h"
#define _SF_MEX_LISTEN_FOR_CTRL_C(S)   sf_mex_listen_for_ctrl_c(S);
#ifdef utFree
#undef utFree
#endif

#ifdef utMalloc
#undef utMalloc
#endif

#ifdef __cplusplus

extern "C" void *utMalloc(size_t size);
extern "C" void utFree(void*);

#else

extern void *utMalloc(size_t size);
extern void utFree(void*);

#endif

/* Forward Declarations */

/* Type Definitions */

/* Named Constants */
#define c36_IN_CKECK                   (1U)
#define c36_IN_DELAY_SET               (2U)
#define c36_IN_INIT                    (3U)
#define c36_IN_ACTION_1                (1U)
#define c36_IN_DELAY                   (2U)
#define c36_IN_READY                   (3U)
#define c36_IN_DELAY_02                (2U)
#define c36_b_IN_READY                 (2U)
#define c36_b_IN_INIT                  (2U)
#define CALL_EVENT                     (-1)
#define c36_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c36_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_set_sim_state_side_effects_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c36_update_jit_animation_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_do_animation_call_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c36_st);
static void c36_initialize_debuginfo_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c36_enter_internal_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_EXH_VENTILATION_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_VENT_VALVE_SF(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_VENT_FAN_SF(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_VENT_FAN_VV_FAIL(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_INTERFACE_MOTOR_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_PRE_LO_PUMP_ALARM_BU_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_TURNING_GEAR_ALARM_BU_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_PILOT_FO_PUMP_NOT_RUNNING_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_LOAD_DEMAND_SIGNAL_FAIL_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_LOAD_DEVIATION_FROM_REFERENCE_GRU
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_GT_DEVIATION_FR_REF_LL1_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_AL_DEVIATION_FR_REF_LL1_GRU1(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c36_PRO(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_SD_DEVIATION_FR_REF_LL1_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c36_LOAD_GRU1(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_LOAD_L2_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_LOAD_L3_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_LOAD_L1_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_LOAD_L5_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_LOAD_O2_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_LOAD_L4_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_LOAD_O1_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_b_PRO(SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_broadcast_Timer_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *c36_emlrt_marshallOut(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c36_u);
static void c36_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u);
static uint8_T c36_b_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_b_is_active_c36_ECU_baseline_S, const
  char_T *c36_identifier);
static uint8_T c36_c_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId);
static uint32_T c36_d_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_b_is_VENT_VALVE_SF, const char_T
  *c36_identifier);
static uint32_T c36_e_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId);
static const mxArray *c36_f_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c36_b_setSimStateSideEffectsInfo, const char_T
  *c36_identifier);
static const mxArray *c36_g_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId);
static void c36_slStringInitializeDynamicBuffers
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance);
static void c36_init_sf_message_store_memory(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c36_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c36_inData);
static void c36_h_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId,
  real_T c36_y[100]);
static void c36_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c36_mxArrayInData, const char_T *c36_varName, void *c36_outData);
static const mxArray *c36_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c36_inData);
static void c36_i_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId,
  boolean_T c36_y[600]);
static void c36_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c36_mxArrayInData, const char_T *c36_varName, void *c36_outData);
static const mxArray *c36_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c36_inData);
static void c36_j_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId,
  real_T c36_y[600]);
static void c36_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c36_mxArrayInData, const char_T *c36_varName, void *c36_outData);
static const mxArray *c36_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c36_inData);
static void c36_k_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId,
  real_T c36_y[5000]);
static void c36_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c36_mxArrayInData, const char_T *c36_varName, void *c36_outData);
static void c36_chart_data_browse_helper(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c36_ssIdNumber, const mxArray **c36_mxData, uint8_T
  *c36_isValueTooBig);
static void init_dsm_address_info(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c36_doSetSimStateSideEffects = 0U;
  chartInstance->c36_setSimStateSideEffectsInfo = NULL;
  chartInstance->c36_is_active_ADDED_LOAD_GRU = 0U;
  chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU = 0U;
  chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_k_is_active_PRO = 0U;
  chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i2 = 0U;
  chartInstance->c36_temporalCounter_i2 = 0U;
  chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU = 0U;
  chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_l_is_active_PRO = 0U;
  chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i3 = 0U;
  chartInstance->c36_temporalCounter_i3 = 0U;
  chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU = 0U;
  chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU =
    c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_m_is_active_PRO = 0U;
  chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i4 = 0U;
  chartInstance->c36_temporalCounter_i4 = 0U;
  chartInstance->c36_is_active_LOAD_DEMAND_SIGNAL_FAIL_GRU = 0U;
  chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_n_is_active_PRO = 0U;
  chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i1 = 0U;
  chartInstance->c36_temporalCounter_i1 = 0U;
  chartInstance->c36_is_active_EXH_VENTILATION_GRU = 0U;
  chartInstance->c36_is_active_VENT_FAIL_OVERALL = 0U;
  chartInstance->c36_is_VENT_FAIL_OVERALL = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_is_active_VENT_FAN_MISMAT = 0U;
  chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_d_is_active_PRO = 0U;
  chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i25 = 0U;
  chartInstance->c36_is_active_VENT_FAN_SF = 0U;
  chartInstance->c36_is_VENT_FAN_SF = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_b_is_active_PRO = 0U;
  chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i23 = 0U;
  chartInstance->c36_temporalCounter_i23 = 0U;
  chartInstance->c36_is_active_VENT_FAN_VV_FAIL = 0U;
  chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_c_is_active_PRO = 0U;
  chartInstance->c36_x_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i24 = 0U;
  chartInstance->c36_is_active_VENT_VALVE_SF = 0U;
  chartInstance->c36_is_VENT_VALVE_SF = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_is_active_PRO = 0U;
  chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i22 = 0U;
  chartInstance->c36_temporalCounter_i22 = 0U;
  chartInstance->c36_is_active_VENT_VV_MISMAT = 0U;
  chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_e_is_active_PRO = 0U;
  chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i26 = 0U;
  chartInstance->c36_is_active_INTERFACE_MOTOR_GRU = 0U;
  chartInstance->c36_is_active_JACKET_COOL_PRE_ALARM_BU_GRU = 0U;
  chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_h_is_active_PRO = 0U;
  chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i7 = 0U;
  chartInstance->c36_is_active_PILOT_FO_PUMP_ALARM_BU_GRU = 0U;
  chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_f_is_active_PRO = 0U;
  chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i9 = 0U;
  chartInstance->c36_temporalCounter_i9 = 0U;
  chartInstance->c36_is_active_PILOT_FO_PUMP_NOT_RUNNING_GRU = 0U;
  chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_j_is_active_PRO = 0U;
  chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i6 = 0U;
  chartInstance->c36_temporalCounter_i6 = 0U;
  chartInstance->c36_is_active_PRE_LO_PUMP_ALARM_BU_GRU = 0U;
  chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_g_is_active_PRO = 0U;
  chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i5 = 0U;
  chartInstance->c36_temporalCounter_i5 = 0U;
  chartInstance->c36_is_active_TURNING_GEAR_ALARM_BU_GRU = 0U;
  chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_i_is_active_PRO = 0U;
  chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i8 = 0U;
  chartInstance->c36_temporalCounter_i8 = 0U;
  chartInstance->c36_is_active_LOAD_DEVIATION_FROM_REFERENCE_GRU = 0U;
  chartInstance->c36_is_active_AL_DEVIATION_FR_REF_LL1_GRU1 = 0U;
  chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_p_is_active_PRO = 0U;
  chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i19 = 0U;
  chartInstance->c36_temporalCounter_i19 = 0U;
  chartInstance->c36_is_active_GT_DEVIATION_FR_REF_LL1_GRU = 0U;
  chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_o_is_active_PRO = 0U;
  chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i18 = 0U;
  chartInstance->c36_temporalCounter_i18 = 0U;
  chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL1_GRU = 0U;
  chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_r_is_active_PRO = 0U;
  chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i20 = 0U;
  chartInstance->c36_temporalCounter_i20 = 0U;
  chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL2 = 0U;
  chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_q_is_active_PRO = 0U;
  chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i21 = 0U;
  chartInstance->c36_temporalCounter_i21 = 0U;
  chartInstance->c36_is_active_LOAD_GRU1 = 0U;
  chartInstance->c36_is_active_LOAD_H1_GRU = 0U;
  chartInstance->c36_is_LOAD_H1_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_ab_is_active_PRO = 0U;
  chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i13 = 0U;
  chartInstance->c36_temporalCounter_i13 = 0U;
  chartInstance->c36_is_active_LOAD_L1_GRU = 0U;
  chartInstance->c36_is_LOAD_L1_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_u_is_active_PRO = 0U;
  chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i10 = 0U;
  chartInstance->c36_temporalCounter_i10 = 0U;
  chartInstance->c36_is_active_LOAD_L2_GRU = 0U;
  chartInstance->c36_is_LOAD_L2_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_s_is_active_PRO = 0U;
  chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i11 = 0U;
  chartInstance->c36_temporalCounter_i11 = 0U;
  chartInstance->c36_is_active_LOAD_L3_GRU = 0U;
  chartInstance->c36_is_LOAD_L3_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_t_is_active_PRO = 0U;
  chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i12 = 0U;
  chartInstance->c36_temporalCounter_i12 = 0U;
  chartInstance->c36_is_active_LOAD_L4_GRU = 0U;
  chartInstance->c36_is_LOAD_L4_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_x_is_active_PRO = 0U;
  chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i14 = 0U;
  chartInstance->c36_temporalCounter_i14 = 0U;
  chartInstance->c36_is_active_LOAD_L5_GRU = 0U;
  chartInstance->c36_is_LOAD_L5_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_v_is_active_PRO = 0U;
  chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i17 = 0U;
  chartInstance->c36_temporalCounter_i17 = 0U;
  chartInstance->c36_is_active_LOAD_O1_GRU = 0U;
  chartInstance->c36_is_LOAD_O1_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_y_is_active_PRO = 0U;
  chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i15 = 0U;
  chartInstance->c36_temporalCounter_i15 = 0U;
  chartInstance->c36_is_active_LOAD_O2_GRU = 0U;
  chartInstance->c36_is_LOAD_O2_GRU = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_w_is_active_PRO = 0U;
  chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
  chartInstance->c36_temporalCounter_i16 = 0U;
  chartInstance->c36_temporalCounter_i16 = 0U;
  chartInstance->c36_is_active_c36_ECU_baseline_S = 0U;
  c36_initialize_debuginfo_c36_ECU_baseline_S(chartInstance);
}

static void initialize_params_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c36_rf_postfixPredicateTree[46] = { 0, 1, 2, -3, 3, 4, -2,
    -3, 5, -3, 6, 7, -2, 8, -2, 9, -2, 10, -2, 11, -2, 12, -2, 13, -2, 14, -2,
    15, -2, 16, -2, 17, -2, 18, -2, 19, -2, 20, -2, 21, -2, -3, 22, -3, -1, -3 };

  static const int32_T c36_tf_postfixPredicateTree[44] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, 6, -2, 7, -2, 8, -2, 9, -2, 10, -2, 11, -2, 12, -2, 13, -2, 14,
    -2, 15, -2, 16, -2, 17, -2, 18, -2, 19, -2, 20, -2, -3, 21, -3, -1 };

  static const int32_T c36_uf_postfixPredicateTree[43] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, 6, -2, 7, -2, 8, -2, 9, -2, 10, -2, 11, -2, 12, -2, 13, -2, 14,
    -2, 15, -2, 16, -2, 17, -2, 18, -2, 19, -2, 20, -2, -3, 21, -3 };

  static const int32_T c36_ld_postfixPredicateTree[30] = { 0, 1, 2, -3, 3, -3, 4,
    -3, 5, -3, 6, -3, 7, -3, 8, 9, -3, 10, 11, -3, 12, -3, 13, -3, 14, -3, -2,
    -3, -1, -3 };

  static const int32_T c36_nd_postfixPredicateTree[28] = { 0, 1, -3, 2, -3, 3,
    -3, 4, -3, 5, -3, 6, -3, 7, 8, -3, 9, 10, -3, 11, -3, 12, -3, 13, -3, -2, -3,
    -1 };

  static const int32_T c36_od_postfixPredicateTree[27] = { 0, 1, -3, 2, -3, 3,
    -3, 4, -3, 5, -3, 6, -3, 7, 8, -3, 9, 10, -3, 11, -3, 12, -3, 13, -3, -2, -3
  };

  static const int32_T c36_ce_relationalopEps[20] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1 };

  static const int32_T c36_ce_relationalopType[20] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4 };

  static const int32_T c36_ce_relopTxtEndIdx[20] = { 44, 81, 116, 215, 253, 291,
    329, 370, 408, 446, 484, 525, 564, 603, 642, 684, 723, 762, 801, 875 };

  static const int32_T c36_ce_relopTxtStartIdx[20] = { 2, 52, 87, 181, 219, 257,
    295, 336, 374, 412, 450, 491, 529, 568, 607, 649, 688, 727, 766, 811 };

  static const int32_T c36_de_relationalopEps[19] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, -1 };

  static const int32_T c36_de_relationalopType[19] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 4 };

  static const int32_T c36_de_relopTxtEndIdx[19] = { 33, 68, 167, 205, 243, 281,
    322, 360, 398, 436, 477, 516, 555, 594, 636, 675, 714, 753, 825 };

  static const int32_T c36_de_relopTxtStartIdx[19] = { 4, 39, 133, 171, 209, 247,
    288, 326, 364, 402, 443, 481, 520, 559, 601, 640, 679, 718, 762 };

  static const int32_T c36_ee_relationalopEps[19] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, -1 };

  static const int32_T c36_ee_relationalopType[19] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 4 };

  static const int32_T c36_ee_relopTxtEndIdx[19] = { 32, 67, 166, 204, 242, 280,
    321, 359, 397, 435, 476, 515, 554, 593, 635, 674, 713, 752, 826 };

  static const int32_T c36_ee_relopTxtStartIdx[19] = { 3, 38, 132, 170, 208, 246,
    287, 325, 363, 401, 442, 480, 519, 558, 600, 639, 678, 717, 762 };

  static const int32_T c36_df_postfixPredicateTree[16] = { 0, 1, 2, -3, 3, -3, 4,
    5, -2, -3, 6, -3, 7, -3, -1, -3 };

  static const int32_T c36_kf_postfixPredicateTree[16] = { 0, 1, 2, -3, 3, -3, 4,
    5, -2, -3, 6, -3, 7, -3, -1, -3 };

  static const int32_T c36_ve_postfixPredicateTree[16] = { 0, 1, 2, -3, 3, -3, 4,
    5, -2, -3, 6, -3, 7, -3, -1, -3 };

  static const int32_T c36_ae_postfixPredicateTree[14] = { 0, 1, 2, -3, 3, 4, -2,
    -3, 5, -3, 6, -3, -1, -3 };

  static const int32_T c36_ed_postfixPredicateTree[14] = { 0, 1, 2, -3, 3, 4, -2,
    -3, 5, -3, 6, -3, -1, -3 };

  static const int32_T c36_ff_postfixPredicateTree[14] = { 0, 1, -3, 2, -3, 3, 4,
    -2, -3, 5, -3, 6, -3, -1 };

  static const int32_T c36_he_postfixPredicateTree[14] = { 0, 1, 2, -3, 3, 4, -2,
    -3, 5, -3, 6, -3, -1, -3 };

  static const int32_T c36_mf_postfixPredicateTree[14] = { 0, 1, -3, 2, -3, 3, 4,
    -2, -3, 5, -3, 6, -3, -1 };

  static const int32_T c36_pc_postfixPredicateTree[14] = { 0, 1, 2, -3, 3, 4, -2,
    -3, 5, -3, 6, -3, -1, -3 };

  static const int32_T c36_wc_postfixPredicateTree[14] = { 0, 1, 2, -3, 3, 4, -2,
    -3, 5, -3, 6, -3, -1, -3 };

  static const int32_T c36_xe_postfixPredicateTree[14] = { 0, 1, -3, 2, -3, 3, 4,
    -2, -3, 5, -3, 6, -3, -1 };

  static const int32_T c36_gf_postfixPredicateTree[13] = { 0, 1, -3, 2, -3, 3, 4,
    -2, -3, 5, -3, 6, -3 };

  static const int32_T c36_nf_postfixPredicateTree[13] = { 0, 1, -3, 2, -3, 3, 4,
    -2, -3, 5, -3, 6, -3 };

  static const int32_T c36_ng_postfixPredicateTree[13] = { 0, 1, 2, -3, 3, 4, -3,
    5, -3, -1, -3, -1, -3 };

  static const int32_T c36_ye_postfixPredicateTree[13] = { 0, 1, -3, 2, -3, 3, 4,
    -2, -3, 5, -3, 6, -3 };

  static const int32_T c36_ce_postfixPredicateTree[12] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3, -1 };

  static const int32_T c36_gd_postfixPredicateTree[12] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3, -1 };

  static const int32_T c36_je_postfixPredicateTree[12] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3, -1 };

  static const int32_T c36_mc_relationalopEps[12] = { 0, 0, 0, 0, -1, 0, 0, 0, 0,
    0, 0, 0 };

  static const int32_T c36_mc_relationalopType[12] = { 0, 0, 0, 0, 5, 0, 0, 0, 0,
    0, 0, 0 };

  static const int32_T c36_mc_relopTxtEndIdx[12] = { 39, 75, 108, 180, 254, 289,
    318, 352, 380, 410, 440, 467 };

  static const int32_T c36_mc_relopTxtStartIdx[12] = { 1, 46, 79, 152, 208, 261,
    293, 324, 356, 384, 414, 444 };

  static const int32_T c36_oe_postfixPredicateTree[12] = { 0, 1, 2, -3, 3, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c36_rc_postfixPredicateTree[12] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3, -1 };

  static const int32_T c36_sd_postfixPredicateTree[12] = { 0, 1, 2, -3, 3, 4, -2,
    -3, 5, -3, -1, -3 };

  static const int32_T c36_yc_postfixPredicateTree[12] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3, -1 };

  static const int32_T c36_ad_postfixPredicateTree[11] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3 };

  static const int32_T c36_de_postfixPredicateTree[11] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3 };

  static const int32_T c36_hd_postfixPredicateTree[11] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3 };

  static const int32_T c36_ke_postfixPredicateTree[11] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3 };

  static const int32_T c36_nc_relationalopEps[11] = { 0, 0, 0, -1, 0, 0, 0, 0, 0,
    0, 0 };

  static const int32_T c36_nc_relationalopType[11] = { 0, 0, 0, 5, 0, 0, 0, 0, 0,
    0, 0 };

  static const int32_T c36_nc_relopTxtEndIdx[11] = { 33, 66, 138, 212, 247, 276,
    310, 338, 368, 398, 425 };

  static const int32_T c36_nc_relopTxtStartIdx[11] = { 4, 37, 110, 166, 219, 251,
    282, 314, 342, 372, 402 };

  static const int32_T c36_oc_relationalopEps[11] = { 0, 0, 0, -1, 0, 0, 0, 0, 0,
    0, 0 };

  static const int32_T c36_oc_relationalopType[11] = { 0, 0, 0, 5, 0, 0, 0, 0, 0,
    0, 0 };

  static const int32_T c36_oc_relopTxtEndIdx[11] = { 32, 65, 137, 211, 246, 275,
    309, 337, 367, 397, 424 };

  static const int32_T c36_oc_relopTxtStartIdx[11] = { 3, 36, 109, 165, 218, 250,
    281, 313, 341, 371, 401 };

  static const int32_T c36_sc_postfixPredicateTree[11] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3 };

  static const int32_T c36_og_postfixPredicateTree[10] = { 0, 1, -3, 2, 3, -3, 4,
    -3, -1, -3 };

  static const int32_T c36_qe_postfixPredicateTree[10] = { 0, 1, -3, 2, -3, 3,
    -3, 4, -3, -1 };

  static const int32_T c36_sAssignmentPPTConcat[10] = { 0, 1, -2, 2, -2, 0, 1,
    -2, 2, -2 };

  static const int32_T c36_ud_postfixPredicateTree[10] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, -1 };

  static const int32_T c36_re_postfixPredicateTree[9] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3 };

  static const int32_T c36_vd_postfixPredicateTree[9] = { 0, 1, -3, 2, 3, -2, -3,
    4, -3 };

  static const int32_T c36_d_postfixPredicateTree[6] = { 0, 1, 2, -2, -1, -3 };

  static const int32_T c36_k_postfixPredicateTree[6] = { 0, 1, 2, -2, -1, -3 };

  static const int32_T c36_md_relationalopEps[6] = { 0, 0, 0, 0, 0, -1 };

  static const int32_T c36_md_relationalopType[6] = { 0, 0, 0, 0, 0, 5 };

  static const int32_T c36_md_relopTxtEndIdx[6] = { 43, 72, 107, 142, 187, 286 };

  static const int32_T c36_md_relopTxtStartIdx[6] = { 2, 51, 78, 113, 161, 211 };

  static const int32_T c36_nb_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c36_r_postfixPredicateTree[6] = { 0, 1, 2, -2, -1, -3 };

  static const int32_T c36_re_relationalopEps[6] = { 0, 0, 0, 0, 0, 0 };

  static const int32_T c36_re_relationalopType[6] = { 0, 0, 0, 0, 0, 0 };

  static const int32_T c36_re_relopTxtEndIdx[6] = { 39, 73, 104, 143, 176, 211 };

  static const int32_T c36_re_relopTxtStartIdx[6] = { 1, 46, 79, 112, 149, 182 };

  static const int32_T c36_sAssignmentConditionKeys[6] = { 0, 1, 2, 3, 4, 5 };

  static const int32_T c36_y_postfixPredicateTree[6] = { 0, 1, 2, -2, -1, -3 };

  static const int32_T c36_cc_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c36_cc_relationalopType[5] = { 0, 0, 0, 0, 3 };

  static const int32_T c36_cc_relopTxtEndIdx[5] = { 30, 66, 99, 144, 197 };

  static const int32_T c36_cc_relopTxtStartIdx[5] = { 1, 37, 70, 118, 168 };

  static const int32_T c36_cd_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c36_cd_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c36_cd_relopTxtEndIdx[5] = { 30, 66, 99, 144, 198 };

  static const int32_T c36_cd_relopTxtStartIdx[5] = { 1, 37, 70, 118, 168 };

  static const int32_T c36_hd_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c36_hd_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c36_hd_relopTxtEndIdx[5] = { 33, 69, 102, 157, 196 };

  static const int32_T c36_hd_relopTxtStartIdx[5] = { 1, 40, 73, 126, 163 };

  static const int32_T c36_nd_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c36_nd_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c36_nd_relopTxtEndIdx[5] = { 25, 60, 95, 140, 239 };

  static const int32_T c36_nd_relopTxtStartIdx[5] = { 4, 31, 66, 114, 164 };

  static const int32_T c36_od_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c36_od_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c36_od_relopTxtEndIdx[5] = { 24, 59, 94, 139, 238 };

  static const int32_T c36_od_relopTxtStartIdx[5] = { 3, 30, 65, 113, 163 };

  static const int32_T c36_rd_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c36_rd_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c36_rd_relopTxtEndIdx[5] = { 43, 72, 107, 142, 279 };

  static const int32_T c36_rd_relopTxtStartIdx[5] = { 2, 51, 78, 113, 204 };

  static const int32_T c36_se_relationalopEps[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c36_se_relationalopType[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c36_se_relopTxtEndIdx[5] = { 30, 61, 100, 133, 168 };

  static const int32_T c36_se_relopTxtStartIdx[5] = { 3, 36, 69, 106, 139 };

  static const int32_T c36_wb_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c36_wb_relationalopType[5] = { 0, 0, 0, 0, 3 };

  static const int32_T c36_wb_relopTxtEndIdx[5] = { 30, 66, 99, 144, 197 };

  static const int32_T c36_wb_relopTxtStartIdx[5] = { 1, 37, 70, 118, 168 };

  static const int32_T c36_wc_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c36_wc_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c36_wc_relopTxtEndIdx[5] = { 30, 66, 99, 144, 198 };

  static const int32_T c36_wc_relopTxtStartIdx[5] = { 1, 37, 70, 118, 168 };

  static const int32_T c36_wd_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c36_wd_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c36_wd_relopTxtEndIdx[5] = { 43, 72, 107, 142, 279 };

  static const int32_T c36_wd_relopTxtStartIdx[5] = { 2, 51, 78, 113, 204 };

  static const int32_T c36_bb_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c36_bc_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c36_dc_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_dc_relationalopType[4] = { 0, 0, 0, 3 };

  static const int32_T c36_dc_relopTxtEndIdx[4] = { 33, 66, 111, 164 };

  static const int32_T c36_dc_relopTxtStartIdx[4] = { 4, 37, 85, 135 };

  static const int32_T c36_dd_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_dd_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_dd_relopTxtEndIdx[4] = { 33, 66, 111, 165 };

  static const int32_T c36_dd_relopTxtStartIdx[4] = { 4, 37, 85, 135 };

  static const int32_T c36_ec_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_ec_relationalopType[4] = { 0, 0, 0, 3 };

  static const int32_T c36_ec_relopTxtEndIdx[4] = { 32, 65, 110, 163 };

  static const int32_T c36_ec_relopTxtStartIdx[4] = { 3, 36, 84, 134 };

  static const int32_T c36_ed_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_ed_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_ed_relopTxtEndIdx[4] = { 32, 65, 110, 164 };

  static const int32_T c36_ed_relopTxtStartIdx[4] = { 3, 36, 84, 134 };

  static const int32_T c36_f_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c36_gb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c36_gg_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c36_hc_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_hc_relationalopType[4] = { 0, 0, 0, 3 };

  static const int32_T c36_hc_relopTxtEndIdx[4] = { 30, 66, 99, 190 };

  static const int32_T c36_hc_relopTxtStartIdx[4] = { 1, 37, 70, 161 };

  static const int32_T c36_ic_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c36_id_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_id_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_id_relopTxtEndIdx[4] = { 33, 66, 121, 160 };

  static const int32_T c36_id_relopTxtStartIdx[4] = { 4, 37, 90, 127 };

  static const int32_T c36_jd_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_jd_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_jd_relopTxtEndIdx[4] = { 32, 65, 120, 159 };

  static const int32_T c36_jd_relopTxtStartIdx[4] = { 3, 36, 89, 126 };

  static const int32_T c36_m_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c36_pb_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c36_sd_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_sd_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_sd_relopTxtEndIdx[4] = { 25, 60, 95, 232 };

  static const int32_T c36_sd_relopTxtStartIdx[4] = { 4, 31, 66, 157 };

  static const int32_T c36_sg_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c36_t_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c36_td_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_td_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_td_relopTxtEndIdx[4] = { 24, 59, 94, 231 };

  static const int32_T c36_td_relopTxtStartIdx[4] = { 3, 30, 65, 156 };

  static const int32_T c36_ub_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c36_xb_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_xb_relationalopType[4] = { 0, 0, 0, 3 };

  static const int32_T c36_xb_relopTxtEndIdx[4] = { 33, 66, 111, 164 };

  static const int32_T c36_xb_relopTxtStartIdx[4] = { 4, 37, 85, 135 };

  static const int32_T c36_xc_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_xc_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_xc_relopTxtEndIdx[4] = { 33, 66, 111, 165 };

  static const int32_T c36_xc_relopTxtStartIdx[4] = { 4, 37, 85, 135 };

  static const int32_T c36_xd_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_xd_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_xd_relopTxtEndIdx[4] = { 25, 60, 95, 232 };

  static const int32_T c36_xd_relopTxtStartIdx[4] = { 4, 31, 66, 157 };

  static const int32_T c36_yb_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_yb_relationalopType[4] = { 0, 0, 0, 3 };

  static const int32_T c36_yb_relopTxtEndIdx[4] = { 32, 65, 110, 163 };

  static const int32_T c36_yb_relopTxtStartIdx[4] = { 3, 36, 84, 134 };

  static const int32_T c36_yc_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_yc_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_yc_relopTxtEndIdx[4] = { 32, 65, 110, 164 };

  static const int32_T c36_yc_relopTxtStartIdx[4] = { 3, 36, 84, 134 };

  static const int32_T c36_yd_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c36_yd_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c36_yd_relopTxtEndIdx[4] = { 24, 59, 94, 231 };

  static const int32_T c36_yd_relopTxtStartIdx[4] = { 3, 30, 65, 156 };

  static const int32_T c36_yf_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c36_yg_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c36_ab_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_ac_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_ag_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_be_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_c_relationalopEps[3] = { 0, -1, 0 };

  static const int32_T c36_c_relationalopType[3] = { 0, 5, 0 };

  static const int32_T c36_c_relopTxtEndIdx[3] = { 37, 87, 120 };

  static const int32_T c36_c_relopTxtStartIdx[3] = { 1, 44, 93 };

  static const int32_T c36_cb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_cb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c36_cb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c36_cb_relopTxtEndIdx[3] = { 52, 91, 129 };

  static const int32_T c36_cb_relopTxtStartIdx[3] = { 1, 58, 95 };

  static const int32_T c36_cc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_cf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_dd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_dg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_eb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_ef_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_eg_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_fb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_fc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_fd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_fg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_g_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_gc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_ge_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_h_relationalopEps[3] = { 0, -1, 0 };

  static const int32_T c36_h_relationalopType[3] = { 0, 5, 0 };

  static const int32_T c36_h_relopTxtEndIdx[3] = { 30, 74, 107 };

  static const int32_T c36_h_relopTxtStartIdx[3] = { 1, 37, 80 };

  static const int32_T c36_hb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_hc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_hg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_ic_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c36_ic_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c36_ic_relopTxtEndIdx[3] = { 33, 66, 157 };

  static const int32_T c36_ic_relopTxtStartIdx[3] = { 4, 37, 128 };

  static const int32_T c36_ie_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_jc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_jc_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c36_jc_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c36_jc_relopTxtEndIdx[3] = { 32, 65, 156 };

  static const int32_T c36_jc_relopTxtStartIdx[3] = { 3, 36, 127 };

  static const int32_T c36_jf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_kd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_lf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_m_relationalopEps[3] = { 0, -1, 0 };

  static const int32_T c36_m_relationalopType[3] = { 0, 5, 0 };

  static const int32_T c36_m_relopTxtEndIdx[3] = { 30, 74, 107 };

  static const int32_T c36_m_relopTxtStartIdx[3] = { 1, 37, 80 };

  static const int32_T c36_mb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_md_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_mg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_n_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_ne_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_ob_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_oc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_pe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_qb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_qc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_qf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_r_relationalopEps[3] = { 0, -1, 0 };

  static const int32_T c36_r_relationalopType[3] = { 0, 5, 0 };

  static const int32_T c36_r_relopTxtEndIdx[3] = { 44, 88, 121 };

  static const int32_T c36_r_relopTxtStartIdx[3] = { 1, 51, 94 };

  static const int32_T c36_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_rc_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c36_rc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c36_rc_relopTxtEndIdx[3] = { 30, 66, 99 };

  static const int32_T c36_rc_relopTxtStartIdx[3] = { 1, 37, 70 };

  static const int32_T c36_rd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_rg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_s_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_sb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_sf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_tb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_td_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_u_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_ue_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_vc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_vf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_we_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_wf_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_x_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_xb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_xc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_xf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_xg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_yb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c36_yd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c36_ah_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c36_bf_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_bf_relationalopType[2] = { 0, 0 };

  static const int32_T c36_bf_relopTxtEndIdx[2] = { 37, 67 };

  static const int32_T c36_bf_relopTxtStartIdx[2] = { 1, 43 };

  static const int32_T c36_bg_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c36_d_relationalopEps[2] = { -1, 0 };

  static const int32_T c36_d_relationalopType[2] = { 5, 0 };

  static const int32_T c36_d_relopTxtEndIdx[2] = { 47, 80 };

  static const int32_T c36_d_relopTxtStartIdx[2] = { 4, 53 };

  static const int32_T c36_db_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_db_relationalopType[2] = { 0, 0 };

  static const int32_T c36_db_relopTxtEndIdx[2] = { 36, 74 };

  static const int32_T c36_db_relopTxtStartIdx[2] = { 3, 40 };

  static const int32_T c36_dc_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c36_e_relationalopEps[2] = { -1, 0 };

  static const int32_T c36_e_relationalopType[2] = { 5, 0 };

  static const int32_T c36_e_relopTxtEndIdx[2] = { 46, 79 };

  static const int32_T c36_e_relopTxtStartIdx[2] = { 3, 52 };

  static const int32_T c36_eb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_eb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_eb_relopTxtEndIdx[2] = { 34, 72 };

  static const int32_T c36_eb_relopTxtStartIdx[2] = { 1, 38 };

  static const int32_T c36_fb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_fb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_fb_relopTxtEndIdx[2] = { 43, 85 };

  static const int32_T c36_fb_relopTxtStartIdx[2] = { 2, 49 };

  static const int32_T c36_fe_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_fe_relationalopType[2] = { 0, 0 };

  static const int32_T c36_fe_relopTxtEndIdx[2] = { 31, 73 };

  static const int32_T c36_fe_relopTxtStartIdx[2] = { 2, 37 };

  static const int32_T c36_gb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_gb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_gb_relopTxtEndIdx[2] = { 43, 85 };

  static const int32_T c36_gb_relopTxtStartIdx[2] = { 2, 49 };

  static const int32_T c36_ge_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_ge_relationalopType[2] = { 0, 0 };

  static const int32_T c36_ge_relopTxtEndIdx[2] = { 31, 73 };

  static const int32_T c36_ge_relopTxtStartIdx[2] = { 2, 37 };

  static const int32_T c36_hb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_hb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_hb_relopTxtEndIdx[2] = { 48, 88 };

  static const int32_T c36_hb_relopTxtStartIdx[2] = { 1, 54 };

  static const int32_T c36_he_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_he_relationalopType[2] = { 0, 0 };

  static const int32_T c36_he_relopTxtEndIdx[2] = { 36, 71 };

  static const int32_T c36_he_relopTxtStartIdx[2] = { 1, 42 };

  static const int32_T c36_i_relationalopEps[2] = { -1, 0 };

  static const int32_T c36_i_relationalopType[2] = { 5, 0 };

  static const int32_T c36_i_relopTxtEndIdx[2] = { 41, 74 };

  static const int32_T c36_i_relopTxtStartIdx[2] = { 4, 47 };

  static const int32_T c36_ib_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c36_ig_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c36_j_relationalopEps[2] = { -1, 0 };

  static const int32_T c36_j_relationalopType[2] = { 5, 0 };

  static const int32_T c36_j_relopTxtEndIdx[2] = { 40, 73 };

  static const int32_T c36_j_relopTxtStartIdx[2] = { 3, 46 };

  static const int32_T c36_kb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_kb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_kb_relopTxtEndIdx[2] = { 40, 82 };

  static const int32_T c36_kb_relopTxtStartIdx[2] = { 2, 46 };

  static const int32_T c36_kc_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c36_ke_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_ke_relationalopType[2] = { 0, 0 };

  static const int32_T c36_ke_relopTxtEndIdx[2] = { 29, 71 };

  static const int32_T c36_ke_relopTxtStartIdx[2] = { 2, 35 };

  static const int32_T c36_lb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_lb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_lb_relopTxtEndIdx[2] = { 40, 82 };

  static const int32_T c36_lb_relopTxtStartIdx[2] = { 2, 46 };

  static const int32_T c36_le_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_le_relationalopType[2] = { 0, 0 };

  static const int32_T c36_le_relopTxtEndIdx[2] = { 29, 71 };

  static const int32_T c36_le_relopTxtStartIdx[2] = { 2, 35 };

  static const int32_T c36_mb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_mb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_mb_relopTxtEndIdx[2] = { 45, 82 };

  static const int32_T c36_mb_relopTxtStartIdx[2] = { 1, 51 };

  static const int32_T c36_me_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_me_relationalopType[2] = { 0, 0 };

  static const int32_T c36_me_relopTxtEndIdx[2] = { 34, 67 };

  static const int32_T c36_me_relopTxtStartIdx[2] = { 1, 40 };

  static const int32_T c36_n_relationalopEps[2] = { -1, 0 };

  static const int32_T c36_n_relationalopType[2] = { 5, 0 };

  static const int32_T c36_n_relopTxtEndIdx[2] = { 41, 74 };

  static const int32_T c36_n_relopTxtStartIdx[2] = { 4, 47 };

  static const int32_T c36_o_relationalopEps[2] = { -1, 0 };

  static const int32_T c36_o_relationalopType[2] = { 5, 0 };

  static const int32_T c36_o_relopTxtEndIdx[2] = { 40, 73 };

  static const int32_T c36_o_relopTxtStartIdx[2] = { 3, 46 };

  static const int32_T c36_pb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_pb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_pb_relopTxtEndIdx[2] = { 41, 83 };

  static const int32_T c36_pb_relopTxtStartIdx[2] = { 2, 47 };

  static const int32_T c36_qb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_qb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_qb_relopTxtEndIdx[2] = { 41, 83 };

  static const int32_T c36_qb_relopTxtStartIdx[2] = { 2, 47 };

  static const int32_T c36_rb_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_rb_relationalopType[2] = { 0, 0 };

  static const int32_T c36_rb_relopTxtEndIdx[2] = { 46, 84 };

  static const int32_T c36_rb_relopTxtStartIdx[2] = { 1, 52 };

  static const int32_T c36_sAssignmentAssignmentKeys[2] = { 1, 2 };

  static const int32_T c36_s_relationalopEps[2] = { -1, 0 };

  static const int32_T c36_s_relationalopType[2] = { 5, 0 };

  static const int32_T c36_s_relopTxtEndIdx[2] = { 41, 74 };

  static const int32_T c36_s_relopTxtStartIdx[2] = { 4, 47 };

  static const int32_T c36_sc_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_sc_relationalopType[2] = { 0, 0 };

  static const int32_T c36_sc_relopTxtEndIdx[2] = { 33, 66 };

  static const int32_T c36_sc_relopTxtStartIdx[2] = { 4, 37 };

  static const int32_T c36_t_relationalopEps[2] = { -1, 0 };

  static const int32_T c36_t_relationalopType[2] = { 5, 0 };

  static const int32_T c36_t_relopTxtEndIdx[2] = { 40, 73 };

  static const int32_T c36_t_relopTxtStartIdx[2] = { 3, 46 };

  static const int32_T c36_tc_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_tc_relationalopType[2] = { 0, 0 };

  static const int32_T c36_tc_relopTxtEndIdx[2] = { 32, 65 };

  static const int32_T c36_tc_relopTxtStartIdx[2] = { 3, 36 };

  static const int32_T c36_tg_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c36_u_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_u_relationalopType[2] = { 0, 0 };

  static const int32_T c36_u_relopTxtEndIdx[2] = { 39, 81 };

  static const int32_T c36_u_relopTxtStartIdx[2] = { 2, 45 };

  static const int32_T c36_v_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_v_relationalopType[2] = { 0, 0 };

  static const int32_T c36_v_relopTxtEndIdx[2] = { 39, 81 };

  static const int32_T c36_v_relopTxtStartIdx[2] = { 2, 45 };

  static const int32_T c36_vb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c36_ve_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_ve_relationalopType[2] = { 0, 0 };

  static const int32_T c36_ve_relopTxtEndIdx[2] = { 38, 67 };

  static const int32_T c36_ve_relopTxtStartIdx[2] = { 1, 43 };

  static const int32_T c36_w_relationalopEps[2] = { 0, 0 };

  static const int32_T c36_w_relationalopType[2] = { 0, 0 };

  static const int32_T c36_w_relopTxtEndIdx[2] = { 44, 80 };

  static const int32_T c36_w_relopTxtStartIdx[2] = { 1, 50 };

  static const int32_T c36_ab_relationalopEps[1] = { 0 };

  static const int32_T c36_ab_relationalopType[1] = { 0 };

  static const int32_T c36_ab_relopTxtEndIdx[1] = { 46 };

  static const int32_T c36_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_ac_relationalopEps[1] = { 0 };

  static const int32_T c36_ac_relationalopType[1] = { 0 };

  static const int32_T c36_ac_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_ac_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_ad_relationalopEps[1] = { 0 };

  static const int32_T c36_ad_relationalopType[1] = { 0 };

  static const int32_T c36_ad_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_ad_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_ae_relationalopEps[1] = { 0 };

  static const int32_T c36_ae_relationalopType[1] = { 0 };

  static const int32_T c36_ae_relopTxtEndIdx[1] = { 37 };

  static const int32_T c36_ae_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_af_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_af_relationalopEps[1] = { 0 };

  static const int32_T c36_af_relationalopType[1] = { 0 };

  static const int32_T c36_af_relopTxtEndIdx[1] = { 31 };

  static const int32_T c36_af_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_b_relationalopEps[1] = { 0 };

  static const int32_T c36_b_relationalopType[1] = { 0 };

  static const int32_T c36_b_relopTxtEndIdx[1] = { 31 };

  static const int32_T c36_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_bb_relationalopEps[1] = { 0 };

  static const int32_T c36_bb_relationalopType[1] = { 0 };

  static const int32_T c36_bb_relopTxtEndIdx[1] = { 46 };

  static const int32_T c36_bb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_bc_relationalopEps[1] = { 0 };

  static const int32_T c36_bc_relationalopType[1] = { 0 };

  static const int32_T c36_bc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_bc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_bd_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_bd_relationalopEps[1] = { 0 };

  static const int32_T c36_bd_relationalopType[1] = { 0 };

  static const int32_T c36_bd_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_bd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_be_relationalopEps[1] = { 0 };

  static const int32_T c36_be_relationalopType[1] = { 0 };

  static const int32_T c36_be_relopTxtEndIdx[1] = { 37 };

  static const int32_T c36_be_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_bf_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_bh_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_cd_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_cf_relationalopEps[1] = { 0 };

  static const int32_T c36_cf_relationalopType[1] = { 0 };

  static const int32_T c36_cf_relopTxtEndIdx[1] = { 27 };

  static const int32_T c36_cf_relopTxtStartIdx[1] = { 3 };

  static const int32_T c36_cg_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_ch_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_df_relationalopEps[1] = { 0 };

  static const int32_T c36_df_relationalopType[1] = { 0 };

  static const int32_T c36_df_relopTxtEndIdx[1] = { 26 };

  static const int32_T c36_df_relopTxtStartIdx[1] = { 2 };

  static const int32_T c36_dh_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_ec_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_ee_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_ef_relationalopEps[1] = { 0 };

  static const int32_T c36_ef_relationalopType[1] = { 0 };

  static const int32_T c36_ef_relopTxtEndIdx[1] = { 34 };

  static const int32_T c36_ef_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_f_relationalopEps[1] = { 0 };

  static const int32_T c36_f_relationalopType[1] = { 0 };

  static const int32_T c36_f_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_fc_relationalopEps[1] = { 0 };

  static const int32_T c36_fc_relationalopType[1] = { 0 };

  static const int32_T c36_fc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_fc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_fd_relationalopEps[1] = { 0 };

  static const int32_T c36_fd_relationalopType[1] = { 0 };

  static const int32_T c36_fd_relopTxtEndIdx[1] = { 27 };

  static const int32_T c36_fd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_fe_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_ff_relationalopEps[1] = { 0 };

  static const int32_T c36_ff_relationalopType[1] = { 0 };

  static const int32_T c36_ff_relopTxtEndIdx[1] = { 34 };

  static const int32_T c36_ff_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_g_relationalopEps[1] = { 0 };

  static const int32_T c36_g_relationalopType[1] = { 0 };

  static const int32_T c36_g_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_gc_relationalopEps[1] = { 0 };

  static const int32_T c36_gc_relationalopType[1] = { 0 };

  static const int32_T c36_gc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_gc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_gd_relationalopEps[1] = { 0 };

  static const int32_T c36_gd_relationalopType[1] = { 0 };

  static const int32_T c36_gd_relopTxtEndIdx[1] = { 27 };

  static const int32_T c36_gd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_hf_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_ib_relationalopEps[1] = { 0 };

  static const int32_T c36_ib_relationalopType[1] = { 0 };

  static const int32_T c36_ib_relopTxtEndIdx[1] = { 37 };

  static const int32_T c36_ib_relopTxtStartIdx[1] = { 3 };

  static const int32_T c36_id_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_ie_relationalopEps[1] = { 0 };

  static const int32_T c36_ie_relationalopType[1] = { 0 };

  static const int32_T c36_ie_relopTxtEndIdx[1] = { 32 };

  static const int32_T c36_ie_relopTxtStartIdx[1] = { 3 };

  static const int32_T c36_if_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_jb_relationalopEps[1] = { 0 };

  static const int32_T c36_jb_relationalopType[1] = { 0 };

  static const int32_T c36_jb_relopTxtEndIdx[1] = { 36 };

  static const int32_T c36_jb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c36_jd_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_je_relationalopEps[1] = { 0 };

  static const int32_T c36_je_relationalopType[1] = { 0 };

  static const int32_T c36_je_relopTxtEndIdx[1] = { 31 };

  static const int32_T c36_je_relopTxtStartIdx[1] = { 2 };

  static const int32_T c36_jg_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_k_relationalopEps[1] = { 0 };

  static const int32_T c36_k_relationalopType[1] = { 0 };

  static const int32_T c36_k_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_k_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_kc_relationalopEps[1] = { 0 };

  static const int32_T c36_kc_relationalopType[1] = { 0 };

  static const int32_T c36_kc_relopTxtEndIdx[1] = { 33 };

  static const int32_T c36_kc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_kd_relationalopEps[1] = { 0 };

  static const int32_T c36_kd_relationalopType[1] = { 0 };

  static const int32_T c36_kd_relopTxtEndIdx[1] = { 37 };

  static const int32_T c36_kd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_kg_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_l_relationalopEps[1] = { 0 };

  static const int32_T c36_l_relationalopType[1] = { 0 };

  static const int32_T c36_l_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_lb_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_lc_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_lc_relationalopEps[1] = { 0 };

  static const int32_T c36_lc_relationalopType[1] = { 0 };

  static const int32_T c36_lc_relopTxtEndIdx[1] = { 33 };

  static const int32_T c36_lc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_ld_relationalopEps[1] = { 0 };

  static const int32_T c36_ld_relationalopType[1] = { 0 };

  static const int32_T c36_ld_relopTxtEndIdx[1] = { 37 };

  static const int32_T c36_ld_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_le_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_lg_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_mc_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_me_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_nb_relationalopEps[1] = { 0 };

  static const int32_T c36_nb_relationalopType[1] = { 0 };

  static const int32_T c36_nb_relopTxtEndIdx[1] = { 34 };

  static const int32_T c36_nb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c36_nc_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_ne_relationalopEps[1] = { 0 };

  static const int32_T c36_ne_relationalopType[1] = { 0 };

  static const int32_T c36_ne_relopTxtEndIdx[1] = { 30 };

  static const int32_T c36_ne_relopTxtStartIdx[1] = { 3 };

  static const int32_T c36_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_ob_relationalopEps[1] = { 0 };

  static const int32_T c36_ob_relationalopType[1] = { 0 };

  static const int32_T c36_ob_relopTxtEndIdx[1] = { 33 };

  static const int32_T c36_ob_relopTxtStartIdx[1] = { 2 };

  static const int32_T c36_oe_relationalopEps[1] = { 0 };

  static const int32_T c36_oe_relationalopType[1] = { 0 };

  static const int32_T c36_oe_relopTxtEndIdx[1] = { 29 };

  static const int32_T c36_oe_relopTxtStartIdx[1] = { 2 };

  static const int32_T c36_of_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_p_relationalopEps[1] = { 0 };

  static const int32_T c36_p_relationalopType[1] = { 0 };

  static const int32_T c36_p_relopTxtEndIdx[1] = { 38 };

  static const int32_T c36_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_pc_relationalopEps[1] = { 0 };

  static const int32_T c36_pc_relationalopType[1] = { 0 };

  static const int32_T c36_pc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_pc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_pd_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_pd_relationalopEps[1] = { 0 };

  static const int32_T c36_pd_relationalopType[1] = { 0 };

  static const int32_T c36_pd_relopTxtEndIdx[1] = { 37 };

  static const int32_T c36_pd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_pe_relationalopEps[1] = { 0 };

  static const int32_T c36_pe_relationalopType[1] = { 0 };

  static const int32_T c36_pe_relopTxtEndIdx[1] = { 33 };

  static const int32_T c36_pe_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_pf_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_pg_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_q_relationalopEps[1] = { 0 };

  static const int32_T c36_q_relationalopType[1] = { 0 };

  static const int32_T c36_q_relopTxtEndIdx[1] = { 38 };

  static const int32_T c36_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_qc_relationalopEps[1] = { 0 };

  static const int32_T c36_qc_relationalopType[1] = { 0 };

  static const int32_T c36_qc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_qc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_qd_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_qd_relationalopEps[1] = { 0 };

  static const int32_T c36_qd_relationalopType[1] = { 0 };

  static const int32_T c36_qd_relopTxtEndIdx[1] = { 37 };

  static const int32_T c36_qd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_qe_relationalopEps[1] = { 0 };

  static const int32_T c36_qe_relationalopType[1] = { 0 };

  static const int32_T c36_qe_relopTxtEndIdx[1] = { 33 };

  static const int32_T c36_qe_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_qg_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_relationalopEps[1] = { 0 };

  static const int32_T c36_relationalopType[1] = { 0 };

  static const int32_T c36_relopTxtEndIdx[1] = { 31 };

  static const int32_T c36_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_sb_relationalopEps[1] = { 0 };

  static const int32_T c36_sb_relationalopType[1] = { 0 };

  static const int32_T c36_sb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c36_sb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c36_se_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_tb_relationalopEps[1] = { 0 };

  static const int32_T c36_tb_relationalopType[1] = { 0 };

  static const int32_T c36_tb_relopTxtEndIdx[1] = { 34 };

  static const int32_T c36_tb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c36_tc_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_te_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_te_relationalopEps[1] = { 0 };

  static const int32_T c36_te_relationalopType[1] = { 0 };

  static const int32_T c36_te_relopTxtEndIdx[1] = { 32 };

  static const int32_T c36_te_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_ub_relationalopEps[1] = { 0 };

  static const int32_T c36_ub_relationalopType[1] = { 0 };

  static const int32_T c36_ub_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_ub_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_uc_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_uc_relationalopEps[1] = { 0 };

  static const int32_T c36_uc_relationalopType[1] = { 0 };

  static const int32_T c36_uc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_uc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_ud_relationalopEps[1] = { 0 };

  static const int32_T c36_ud_relationalopType[1] = { 0 };

  static const int32_T c36_ud_relopTxtEndIdx[1] = { 37 };

  static const int32_T c36_ud_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_ue_relationalopEps[1] = { 0 };

  static const int32_T c36_ue_relationalopType[1] = { 0 };

  static const int32_T c36_ue_relopTxtEndIdx[1] = { 32 };

  static const int32_T c36_ue_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_ug_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_v_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_vb_relationalopEps[1] = { 0 };

  static const int32_T c36_vb_relationalopType[1] = { 0 };

  static const int32_T c36_vb_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_vb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_vc_relationalopEps[1] = { 0 };

  static const int32_T c36_vc_relationalopType[1] = { 0 };

  static const int32_T c36_vc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c36_vc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_vd_relationalopEps[1] = { 0 };

  static const int32_T c36_vd_relationalopType[1] = { 0 };

  static const int32_T c36_vd_relopTxtEndIdx[1] = { 37 };

  static const int32_T c36_vd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c36_vg_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_wb_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_wd_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_we_relationalopEps[1] = { 0 };

  static const int32_T c36_we_relationalopType[1] = { 0 };

  static const int32_T c36_we_relopTxtEndIdx[1] = { 27 };

  static const int32_T c36_we_relopTxtStartIdx[1] = { 3 };

  static const int32_T c36_wg_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_x_relationalopEps[1] = { 0 };

  static const int32_T c36_x_relationalopType[1] = { 0 };

  static const int32_T c36_x_relopTxtEndIdx[1] = { 33 };

  static const int32_T c36_x_relopTxtStartIdx[1] = { 3 };

  static const int32_T c36_xd_postfixPredicateTree[1] = { 0 };

  static const int32_T c36_xe_relationalopEps[1] = { 0 };

  static const int32_T c36_xe_relationalopType[1] = { 0 };

  static const int32_T c36_xe_relopTxtEndIdx[1] = { 26 };

  static const int32_T c36_xe_relopTxtStartIdx[1] = { 2 };

  static const int32_T c36_y_relationalopEps[1] = { 0 };

  static const int32_T c36_y_relationalopType[1] = { 0 };

  static const int32_T c36_y_relopTxtEndIdx[1] = { 32 };

  static const int32_T c36_y_relopTxtStartIdx[1] = { 2 };

  static const int32_T c36_ye_relationalopEps[1] = { 0 };

  static const int32_T c36_ye_relationalopType[1] = { 0 };

  static const int32_T c36_ye_relopTxtEndIdx[1] = { 31 };

  static const int32_T c36_ye_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c36_rf_transitionTxtEndIdx[23] = { 44U, 81U, 116U, 136U,
    154U, 172U, 215U, 253U, 291U, 329U, 370U, 408U, 446U, 484U, 525U, 564U, 603U,
    642U, 684U, 723U, 762U, 801U, 875U };

  static const uint32_T c36_rf_transitionTxtStartIdx[23] = { 2U, 52U, 87U, 122U,
    140U, 160U, 181U, 219U, 257U, 295U, 336U, 374U, 412U, 450U, 491U, 529U, 568U,
    607U, 649U, 688U, 727U, 766U, 811U };

  static const uint32_T c36_tf_transitionTxtEndIdx[22] = { 33U, 68U, 88U, 106U,
    124U, 167U, 205U, 243U, 281U, 322U, 360U, 398U, 436U, 477U, 516U, 555U, 594U,
    636U, 675U, 714U, 753U, 825U };

  static const uint32_T c36_tf_transitionTxtStartIdx[22] = { 4U, 39U, 74U, 92U,
    112U, 133U, 171U, 209U, 247U, 288U, 326U, 364U, 402U, 443U, 481U, 520U, 559U,
    601U, 640U, 679U, 718U, 762U };

  static const uint32_T c36_uf_transitionTxtEndIdx[22] = { 32U, 67U, 87U, 105U,
    123U, 166U, 204U, 242U, 280U, 321U, 359U, 397U, 435U, 476U, 515U, 554U, 593U,
    635U, 674U, 713U, 752U, 826U };

  static const uint32_T c36_uf_transitionTxtStartIdx[22] = { 3U, 38U, 73U, 91U,
    111U, 132U, 170U, 208U, 246U, 287U, 325U, 363U, 401U, 442U, 480U, 519U, 558U,
    600U, 639U, 678U, 717U, 762U };

  static const uint32_T c36_ld_transitionTxtEndIdx[15] = { 39U, 75U, 108U, 128U,
    146U, 180U, 202U, 254U, 289U, 318U, 352U, 380U, 410U, 440U, 467U };

  static const uint32_T c36_ld_transitionTxtStartIdx[15] = { 1U, 46U, 79U, 114U,
    134U, 152U, 186U, 208U, 261U, 293U, 324U, 356U, 384U, 414U, 444U };

  static const uint32_T c36_nd_transitionTxtEndIdx[14] = { 33U, 66U, 86U, 104U,
    138U, 160U, 212U, 247U, 276U, 310U, 338U, 368U, 398U, 425U };

  static const uint32_T c36_nd_transitionTxtStartIdx[14] = { 4U, 37U, 72U, 92U,
    110U, 144U, 166U, 219U, 251U, 282U, 314U, 342U, 372U, 402U };

  static const uint32_T c36_od_transitionTxtEndIdx[14] = { 32U, 65U, 85U, 103U,
    137U, 159U, 211U, 246U, 275U, 309U, 337U, 367U, 397U, 424U };

  static const uint32_T c36_od_transitionTxtStartIdx[14] = { 3U, 36U, 71U, 91U,
    109U, 143U, 165U, 218U, 250U, 281U, 313U, 341U, 371U, 401U };

  static const uint32_T c36_df_transitionTxtEndIdx[8] = { 43U, 72U, 107U, 142U,
    162U, 180U, 198U, 279U };

  static const uint32_T c36_df_transitionTxtStartIdx[8] = { 2U, 51U, 78U, 113U,
    148U, 166U, 186U, 204U };

  static const uint32_T c36_kf_transitionTxtEndIdx[8] = { 43U, 72U, 107U, 142U,
    162U, 180U, 198U, 279U };

  static const uint32_T c36_kf_transitionTxtStartIdx[8] = { 2U, 51U, 78U, 113U,
    148U, 166U, 186U, 204U };

  static const uint32_T c36_ve_transitionTxtEndIdx[8] = { 43U, 72U, 107U, 142U,
    157U, 187U, 205U, 286U };

  static const uint32_T c36_ve_transitionTxtStartIdx[8] = { 2U, 51U, 78U, 113U,
    148U, 161U, 193U, 211U };

  static const uint32_T c36_ae_transitionTxtEndIdx[7] = { 30U, 66U, 99U, 114U,
    144U, 162U, 198U };

  static const uint32_T c36_ae_transitionTxtStartIdx[7] = { 1U, 37U, 70U, 105U,
    118U, 150U, 168U };

  static const uint32_T c36_ed_transitionTxtEndIdx[7] = { 30U, 66U, 99U, 119U,
    137U, 155U, 190U };

  static const uint32_T c36_ed_transitionTxtStartIdx[7] = { 1U, 37U, 70U, 105U,
    123U, 143U, 161U };

  static const uint32_T c36_ff_transitionTxtEndIdx[7] = { 25U, 60U, 95U, 115U,
    133U, 151U, 232U };

  static const uint32_T c36_ff_transitionTxtStartIdx[7] = { 4U, 31U, 66U, 101U,
    119U, 139U, 157U };

  static const uint32_T c36_gf_transitionTxtEndIdx[7] = { 24U, 59U, 94U, 114U,
    132U, 150U, 231U };

  static const uint32_T c36_gf_transitionTxtStartIdx[7] = { 3U, 30U, 65U, 100U,
    118U, 138U, 156U };

  static const uint32_T c36_he_transitionTxtEndIdx[7] = { 30U, 66U, 99U, 114U,
    144U, 162U, 198U };

  static const uint32_T c36_he_transitionTxtStartIdx[7] = { 1U, 37U, 70U, 105U,
    118U, 150U, 168U };

  static const uint32_T c36_mf_transitionTxtEndIdx[7] = { 25U, 60U, 95U, 115U,
    133U, 151U, 232U };

  static const uint32_T c36_mf_transitionTxtStartIdx[7] = { 4U, 31U, 66U, 101U,
    119U, 139U, 157U };

  static const uint32_T c36_nf_transitionTxtEndIdx[7] = { 24U, 59U, 94U, 114U,
    132U, 150U, 231U };

  static const uint32_T c36_nf_transitionTxtStartIdx[7] = { 3U, 30U, 65U, 100U,
    118U, 138U, 156U };

  static const uint32_T c36_pc_transitionTxtEndIdx[7] = { 30U, 66U, 99U, 114U,
    144U, 162U, 197U };

  static const uint32_T c36_pc_transitionTxtStartIdx[7] = { 1U, 37U, 70U, 105U,
    118U, 150U, 168U };

  static const uint32_T c36_wc_transitionTxtEndIdx[7] = { 30U, 66U, 99U, 114U,
    144U, 162U, 197U };

  static const uint32_T c36_wc_transitionTxtStartIdx[7] = { 1U, 37U, 70U, 105U,
    118U, 150U, 168U };

  static const uint32_T c36_xe_transitionTxtEndIdx[7] = { 25U, 60U, 95U, 110U,
    140U, 158U, 239U };

  static const uint32_T c36_xe_transitionTxtStartIdx[7] = { 4U, 31U, 66U, 101U,
    114U, 146U, 164U };

  static const uint32_T c36_ye_transitionTxtEndIdx[7] = { 24U, 59U, 94U, 109U,
    139U, 157U, 238U };

  static const uint32_T c36_ye_transitionTxtStartIdx[7] = { 3U, 30U, 65U, 100U,
    113U, 145U, 163U };

  static const uint32_T c36_ad_transitionTxtEndIdx[6] = { 32U, 65U, 80U, 110U,
    128U, 163U };

  static const uint32_T c36_ad_transitionTxtStartIdx[6] = { 3U, 36U, 71U, 84U,
    116U, 134U };

  static const uint32_T c36_ce_transitionTxtEndIdx[6] = { 33U, 66U, 81U, 111U,
    129U, 165U };

  static const uint32_T c36_ce_transitionTxtStartIdx[6] = { 4U, 37U, 72U, 85U,
    117U, 135U };

  static const uint32_T c36_de_transitionTxtEndIdx[6] = { 32U, 65U, 80U, 110U,
    128U, 164U };

  static const uint32_T c36_de_transitionTxtStartIdx[6] = { 3U, 36U, 71U, 84U,
    116U, 134U };

  static const uint32_T c36_gd_transitionTxtEndIdx[6] = { 33U, 66U, 86U, 104U,
    122U, 157U };

  static const uint32_T c36_gd_transitionTxtStartIdx[6] = { 4U, 37U, 72U, 90U,
    110U, 128U };

  static const uint32_T c36_hd_transitionTxtEndIdx[6] = { 32U, 65U, 85U, 103U,
    121U, 156U };

  static const uint32_T c36_hd_transitionTxtStartIdx[6] = { 3U, 36U, 71U, 89U,
    109U, 127U };

  static const uint32_T c36_je_transitionTxtEndIdx[6] = { 33U, 66U, 81U, 111U,
    129U, 165U };

  static const uint32_T c36_je_transitionTxtStartIdx[6] = { 4U, 37U, 72U, 85U,
    117U, 135U };

  static const uint32_T c36_ke_transitionTxtEndIdx[6] = { 32U, 65U, 80U, 110U,
    128U, 164U };

  static const uint32_T c36_ke_transitionTxtStartIdx[6] = { 3U, 36U, 71U, 84U,
    116U, 134U };

  static const uint32_T c36_ng_transitionTxtEndIdx[6] = { 39U, 73U, 104U, 143U,
    176U, 211U };

  static const uint32_T c36_ng_transitionTxtStartIdx[6] = { 1U, 46U, 79U, 112U,
    149U, 182U };

  static const uint32_T c36_oe_transitionTxtEndIdx[6] = { 33U, 69U, 102U, 120U,
    157U, 196U };

  static const uint32_T c36_oe_transitionTxtStartIdx[6] = { 1U, 40U, 73U, 108U,
    126U, 163U };

  static const uint32_T c36_rc_transitionTxtEndIdx[6] = { 33U, 66U, 81U, 111U,
    129U, 164U };

  static const uint32_T c36_rc_transitionTxtStartIdx[6] = { 4U, 37U, 72U, 85U,
    117U, 135U };

  static const uint32_T c36_sAssignmentEndCondMap[6] = { 85U, 120U, 154U, 85U,
    120U, 154U };

  static const uint32_T c36_sAssignmentStartCondMap[6] = { 52U, 88U, 123U, 52U,
    88U, 123U };

  static const uint32_T c36_sc_transitionTxtEndIdx[6] = { 32U, 65U, 80U, 110U,
    128U, 163U };

  static const uint32_T c36_sc_transitionTxtStartIdx[6] = { 3U, 36U, 71U, 84U,
    116U, 134U };

  static const uint32_T c36_sd_transitionTxtEndIdx[6] = { 30U, 66U, 99U, 118U,
    137U, 155U };

  static const uint32_T c36_sd_transitionTxtStartIdx[6] = { 1U, 37U, 70U, 105U,
    122U, 143U };

  static const uint32_T c36_yc_transitionTxtEndIdx[6] = { 33U, 66U, 81U, 111U,
    129U, 164U };

  static const uint32_T c36_yc_transitionTxtStartIdx[6] = { 4U, 37U, 72U, 85U,
    117U, 135U };

  static const uint32_T c36_og_transitionTxtEndIdx[5] = { 30U, 61U, 100U, 133U,
    168U };

  static const uint32_T c36_og_transitionTxtStartIdx[5] = { 3U, 36U, 69U, 106U,
    139U };

  static const uint32_T c36_qe_transitionTxtEndIdx[5] = { 33U, 66U, 84U, 121U,
    160U };

  static const uint32_T c36_qe_transitionTxtStartIdx[5] = { 4U, 37U, 72U, 90U,
    127U };

  static const uint32_T c36_re_transitionTxtEndIdx[5] = { 32U, 65U, 83U, 120U,
    159U };

  static const uint32_T c36_re_transitionTxtStartIdx[5] = { 3U, 36U, 71U, 89U,
    126U };

  static const uint32_T c36_ud_transitionTxtEndIdx[5] = { 33U, 66U, 85U, 104U,
    122U };

  static const uint32_T c36_ud_transitionTxtStartIdx[5] = { 4U, 37U, 72U, 89U,
    110U };

  static const uint32_T c36_vd_transitionTxtEndIdx[5] = { 32U, 65U, 84U, 103U,
    121U };

  static const uint32_T c36_vd_transitionTxtStartIdx[5] = { 3U, 36U, 71U, 88U,
    109U };

  static const uint32_T c36_d_transitionTxtEndIdx[3] = { 37U, 87U, 120U };

  static const uint32_T c36_d_transitionTxtStartIdx[3] = { 1U, 44U, 93U };

  static const uint32_T c36_k_transitionTxtEndIdx[3] = { 30U, 74U, 107U };

  static const uint32_T c36_k_transitionTxtStartIdx[3] = { 1U, 37U, 80U };

  static const uint32_T c36_nb_transitionTxtEndIdx[3] = { 52U, 91U, 129U };

  static const uint32_T c36_nb_transitionTxtStartIdx[3] = { 1U, 58U, 95U };

  static const uint32_T c36_r_transitionTxtEndIdx[3] = { 30U, 74U, 107U };

  static const uint32_T c36_r_transitionTxtStartIdx[3] = { 1U, 37U, 80U };

  static const uint32_T c36_y_transitionTxtEndIdx[3] = { 44U, 88U, 121U };

  static const uint32_T c36_y_transitionTxtStartIdx[3] = { 1U, 51U, 94U };

  static const uint32_T c36_ab_transitionTxtEndIdx[2] = { 55U, 56U };

  static const uint32_T c36_ab_transitionTxtStartIdx[2] = { 50U, 0U };

  static const uint32_T c36_ac_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_ac_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_ag_transitionTxtEndIdx[2] = { 47U, 48U };

  static const uint32_T c36_ag_transitionTxtStartIdx[2] = { 42U, 0U };

  static const uint32_T c36_bb_transitionTxtEndIdx[2] = { 41U, 74U };

  static const uint32_T c36_bb_transitionTxtStartIdx[2] = { 4U, 47U };

  static const uint32_T c36_bc_transitionTxtEndIdx[2] = { 45U, 82U };

  static const uint32_T c36_bc_transitionTxtStartIdx[2] = { 1U, 51U };

  static const uint32_T c36_be_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c36_be_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c36_c_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_c_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_cb_transitionTxtEndIdx[2] = { 40U, 73U };

  static const uint32_T c36_cb_transitionTxtStartIdx[2] = { 3U, 46U };

  static const uint32_T c36_cc_transitionTxtEndIdx[2] = { 56U, 57U };

  static const uint32_T c36_cc_transitionTxtStartIdx[2] = { 51U, 0U };

  static const uint32_T c36_cf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_cf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_db_transitionTxtEndIdx[2] = { 39U, 81U };

  static const uint32_T c36_db_transitionTxtStartIdx[2] = { 2U, 45U };

  static const uint32_T c36_dd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_dd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_dg_transitionTxtEndIdx[2] = { 29U, 71U };

  static const uint32_T c36_dg_transitionTxtStartIdx[2] = { 2U, 35U };

  static const uint32_T c36_e_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c36_e_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c36_eb_transitionTxtEndIdx[2] = { 39U, 81U };

  static const uint32_T c36_eb_transitionTxtStartIdx[2] = { 2U, 45U };

  static const uint32_T c36_ef_transitionTxtEndIdx[2] = { 54U, 55U };

  static const uint32_T c36_ef_transitionTxtStartIdx[2] = { 49U, 0U };

  static const uint32_T c36_eg_transitionTxtEndIdx[2] = { 29U, 71U };

  static const uint32_T c36_eg_transitionTxtStartIdx[2] = { 2U, 35U };

  static const uint32_T c36_f_transitionTxtEndIdx[2] = { 47U, 80U };

  static const uint32_T c36_f_transitionTxtStartIdx[2] = { 4U, 53U };

  static const uint32_T c36_fb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_fb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_fc_transitionTxtEndIdx[2] = { 41U, 83U };

  static const uint32_T c36_fc_transitionTxtStartIdx[2] = { 2U, 47U };

  static const uint32_T c36_fd_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c36_fd_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c36_fg_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_fg_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_g_transitionTxtEndIdx[2] = { 46U, 79U };

  static const uint32_T c36_g_transitionTxtStartIdx[2] = { 3U, 52U };

  static const uint32_T c36_gb_transitionTxtEndIdx[2] = { 44U, 80U };

  static const uint32_T c36_gb_transitionTxtStartIdx[2] = { 1U, 50U };

  static const uint32_T c36_gc_transitionTxtEndIdx[2] = { 41U, 83U };

  static const uint32_T c36_gc_transitionTxtStartIdx[2] = { 2U, 47U };

  static const uint32_T c36_ge_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_ge_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_gg_transitionTxtEndIdx[2] = { 34U, 67U };

  static const uint32_T c36_gg_transitionTxtStartIdx[2] = { 1U, 40U };

  static const uint32_T c36_hb_transitionTxtEndIdx[2] = { 55U, 56U };

  static const uint32_T c36_hb_transitionTxtStartIdx[2] = { 50U, 0U };

  static const uint32_T c36_hc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_hc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_hg_transitionTxtEndIdx[2] = { 45U, 46U };

  static const uint32_T c36_hg_transitionTxtStartIdx[2] = { 40U, 0U };

  static const uint32_T c36_ic_transitionTxtEndIdx[2] = { 46U, 84U };

  static const uint32_T c36_ic_transitionTxtStartIdx[2] = { 1U, 52U };

  static const uint32_T c36_ie_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c36_ie_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c36_j_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_j_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_jc_transitionTxtEndIdx[2] = { 57U, 58U };

  static const uint32_T c36_jc_transitionTxtStartIdx[2] = { 52U, 0U };

  static const uint32_T c36_jf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_jf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_kd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_kd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_l_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c36_l_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c36_lf_transitionTxtEndIdx[2] = { 54U, 55U };

  static const uint32_T c36_lf_transitionTxtStartIdx[2] = { 49U, 0U };

  static const uint32_T c36_m_transitionTxtEndIdx[2] = { 41U, 74U };

  static const uint32_T c36_m_transitionTxtStartIdx[2] = { 4U, 47U };

  static const uint32_T c36_mb_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c36_mb_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c36_md_transitionTxtEndIdx[2] = { 50U, 51U };

  static const uint32_T c36_md_transitionTxtStartIdx[2] = { 45U, 0U };

  static const uint32_T c36_mg_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_mg_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_n_transitionTxtEndIdx[2] = { 40U, 73U };

  static const uint32_T c36_n_transitionTxtStartIdx[2] = { 3U, 46U };

  static const uint32_T c36_ne_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_ne_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_ob_transitionTxtEndIdx[2] = { 63U, 64U };

  static const uint32_T c36_ob_transitionTxtStartIdx[2] = { 58U, 0U };

  static const uint32_T c36_oc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_oc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_pb_transitionTxtEndIdx[2] = { 36U, 74U };

  static const uint32_T c36_pb_transitionTxtStartIdx[2] = { 3U, 40U };

  static const uint32_T c36_pe_transitionTxtEndIdx[2] = { 95U, 96U };

  static const uint32_T c36_pe_transitionTxtStartIdx[2] = { 90U, 51U };

  static const uint32_T c36_q_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_q_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_qb_transitionTxtEndIdx[2] = { 34U, 72U };

  static const uint32_T c36_qb_transitionTxtStartIdx[2] = { 1U, 38U };

  static const uint32_T c36_qc_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c36_qc_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c36_qf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_qf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_rb_transitionTxtEndIdx[2] = { 43U, 85U };

  static const uint32_T c36_rb_transitionTxtStartIdx[2] = { 2U, 49U };

  static const uint32_T c36_rd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_rd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_rg_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_rg_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_sAssignmentEndStatementMap[2] = { 155U, 155U };

  static const uint32_T c36_sAssignmentIdxOffsetsCondMap[2] = { 0U, 3U };

  static const uint32_T c36_sAssignmentIdxOffsetsPPT[2] = { 0U, 5U };

  static const uint32_T c36_sAssignmentStartStatementMap[2] = { 15U, 15U };

  static const uint32_T c36_s_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c36_s_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c36_sb_transitionTxtEndIdx[2] = { 43U, 85U };

  static const uint32_T c36_sb_transitionTxtStartIdx[2] = { 2U, 49U };

  static const uint32_T c36_sf_transitionTxtEndIdx[2] = { 54U, 55U };

  static const uint32_T c36_sf_transitionTxtStartIdx[2] = { 49U, 0U };

  static const uint32_T c36_sg_transitionTxtEndIdx[2] = { 38U, 67U };

  static const uint32_T c36_sg_transitionTxtStartIdx[2] = { 1U, 43U };

  static const uint32_T c36_t_transitionTxtEndIdx[2] = { 41U, 74U };

  static const uint32_T c36_t_transitionTxtStartIdx[2] = { 4U, 47U };

  static const uint32_T c36_tb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_tb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_td_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c36_td_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c36_u_transitionTxtEndIdx[2] = { 40U, 73U };

  static const uint32_T c36_u_transitionTxtStartIdx[2] = { 3U, 46U };

  static const uint32_T c36_ub_transitionTxtEndIdx[2] = { 48U, 88U };

  static const uint32_T c36_ub_transitionTxtStartIdx[2] = { 1U, 54U };

  static const uint32_T c36_ue_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_ue_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_vc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_vc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_vf_transitionTxtEndIdx[2] = { 31U, 73U };

  static const uint32_T c36_vf_transitionTxtStartIdx[2] = { 2U, 37U };

  static const uint32_T c36_we_transitionTxtEndIdx[2] = { 54U, 55U };

  static const uint32_T c36_we_transitionTxtStartIdx[2] = { 49U, 0U };

  static const uint32_T c36_wf_transitionTxtEndIdx[2] = { 31U, 73U };

  static const uint32_T c36_wf_transitionTxtStartIdx[2] = { 2U, 37U };

  static const uint32_T c36_x_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_x_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_xb_transitionTxtEndIdx[2] = { 40U, 82U };

  static const uint32_T c36_xb_transitionTxtStartIdx[2] = { 2U, 46U };

  static const uint32_T c36_xc_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c36_xc_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c36_xf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_xf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_xg_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_xg_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_yb_transitionTxtEndIdx[2] = { 40U, 82U };

  static const uint32_T c36_yb_transitionTxtStartIdx[2] = { 2U, 46U };

  static const uint32_T c36_yd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c36_yd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c36_yf_transitionTxtEndIdx[2] = { 36U, 71U };

  static const uint32_T c36_yf_transitionTxtStartIdx[2] = { 1U, 42U };

  static const uint32_T c36_yg_transitionTxtEndIdx[2] = { 37U, 67U };

  static const uint32_T c36_yg_transitionTxtStartIdx[2] = { 1U, 43U };

  static const uint32_T c36_af_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c36_af_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_ah_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c36_ah_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c36_b_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c36_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_bd_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_bd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_bf_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c36_bf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_bg_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c36_bg_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c36_bh_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c36_bh_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c36_cd_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_cd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_cg_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c36_cg_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c36_ch_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c36_ch_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_dc_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c36_dc_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c36_dh_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c36_dh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_ec_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c36_ec_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c36_ee_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_ee_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_fe_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_fe_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_h_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_hf_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c36_hf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_i_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_ib_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c36_ib_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c36_id_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c36_id_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_if_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c36_if_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_ig_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c36_ig_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c36_jb_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c36_jb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c36_jd_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c36_jd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_jg_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c36_jg_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c36_kb_transitionTxtEndIdx[1] = { 46U };

  static const uint32_T c36_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_kc_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c36_kc_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c36_kg_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c36_kg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_lb_transitionTxtEndIdx[1] = { 46U };

  static const uint32_T c36_lb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_lc_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c36_lc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c36_le_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c36_le_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_lg_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c36_lg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_mc_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_mc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_me_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c36_me_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_nc_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_nc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_o_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_o_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_of_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c36_of_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_p_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_p_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_pd_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_pd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_pf_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c36_pf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_pg_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c36_pg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_qd_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_qd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_qg_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c36_qg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_se_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c36_se_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_tc_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_tc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_te_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c36_te_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_tg_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c36_tg_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c36_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c36_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_uc_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_uc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_ug_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c36_ug_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c36_v_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c36_v_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_vb_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c36_vb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c36_vg_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c36_vg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_w_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c36_w_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_wb_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c36_wb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c36_wd_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_wd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_wg_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c36_wg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_xd_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c36_xd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c36_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c36_af_decisionTxtEndIdx = 0U;
  static const uint32_T c36_af_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ag_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ag_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ah_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ah_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ai_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ai_decisionTxtStartIdx = 0U;
  static const uint32_T c36_b_decisionTxtEndIdx = 0U;
  static const uint32_T c36_b_decisionTxtStartIdx = 0U;
  static const uint32_T c36_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_be_decisionTxtEndIdx = 0U;
  static const uint32_T c36_be_decisionTxtStartIdx = 0U;
  static const uint32_T c36_bf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_bf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_bg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_bg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_bh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_bh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_bi_decisionTxtEndIdx = 0U;
  static const uint32_T c36_bi_decisionTxtStartIdx = 0U;
  static const uint32_T c36_c_decisionTxtEndIdx = 0U;
  static const uint32_T c36_c_decisionTxtStartIdx = 0U;
  static const uint32_T c36_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c36_cf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_cf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_cg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_cg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ch_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ch_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ci_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ci_decisionTxtStartIdx = 0U;
  static const uint32_T c36_d_decisionTxtEndIdx = 0U;
  static const uint32_T c36_d_decisionTxtStartIdx = 0U;
  static const uint32_T c36_db_decisionTxtEndIdx = 0U;
  static const uint32_T c36_db_decisionTxtStartIdx = 0U;
  static const uint32_T c36_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_de_decisionTxtEndIdx = 0U;
  static const uint32_T c36_de_decisionTxtStartIdx = 0U;
  static const uint32_T c36_decisionTxtEndIdx = 0U;
  static const uint32_T c36_decisionTxtStartIdx = 0U;
  static const uint32_T c36_df_decisionTxtEndIdx = 0U;
  static const uint32_T c36_df_decisionTxtStartIdx = 0U;
  static const uint32_T c36_dg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_dg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_dh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_dh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_di_decisionTxtEndIdx = 0U;
  static const uint32_T c36_di_decisionTxtStartIdx = 0U;
  static const uint32_T c36_e_decisionTxtEndIdx = 0U;
  static const uint32_T c36_e_decisionTxtStartIdx = 0U;
  static const uint32_T c36_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ef_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ef_decisionTxtStartIdx = 0U;
  static const uint32_T c36_eg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_eg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_eh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_eh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ei_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ei_decisionTxtStartIdx = 0U;
  static const uint32_T c36_f_decisionTxtEndIdx = 0U;
  static const uint32_T c36_f_decisionTxtStartIdx = 0U;
  static const uint32_T c36_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_fe_decisionTxtEndIdx = 0U;
  static const uint32_T c36_fe_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ff_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ff_decisionTxtStartIdx = 0U;
  static const uint32_T c36_fg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_fg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_fh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_fh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_fi_decisionTxtEndIdx = 0U;
  static const uint32_T c36_fi_decisionTxtStartIdx = 0U;
  static const uint32_T c36_g_decisionTxtEndIdx = 0U;
  static const uint32_T c36_g_decisionTxtStartIdx = 0U;
  static const uint32_T c36_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ge_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ge_decisionTxtStartIdx = 0U;
  static const uint32_T c36_gf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_gf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_gg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_gg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_gh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_gh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_gi_decisionTxtEndIdx = 0U;
  static const uint32_T c36_gi_decisionTxtStartIdx = 0U;
  static const uint32_T c36_h_decisionTxtEndIdx = 0U;
  static const uint32_T c36_h_decisionTxtStartIdx = 0U;
  static const uint32_T c36_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_he_decisionTxtEndIdx = 0U;
  static const uint32_T c36_he_decisionTxtStartIdx = 0U;
  static const uint32_T c36_hf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_hf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_hg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_hg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_hh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_hh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_hi_decisionTxtEndIdx = 0U;
  static const uint32_T c36_hi_decisionTxtStartIdx = 0U;
  static const uint32_T c36_i_decisionTxtEndIdx = 0U;
  static const uint32_T c36_i_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c36_id_decisionTxtEndIdx = 0U;
  static const uint32_T c36_id_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ie_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ie_decisionTxtStartIdx = 0U;
  static const uint32_T c36_if_decisionTxtEndIdx = 0U;
  static const uint32_T c36_if_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ig_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ig_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ih_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ih_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ii_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ii_decisionTxtStartIdx = 0U;
  static const uint32_T c36_j_decisionTxtEndIdx = 0U;
  static const uint32_T c36_j_decisionTxtStartIdx = 0U;
  static const uint32_T c36_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_je_decisionTxtEndIdx = 0U;
  static const uint32_T c36_je_decisionTxtStartIdx = 0U;
  static const uint32_T c36_jf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_jf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_jg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_jg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_jh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_jh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ji_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ji_decisionTxtStartIdx = 0U;
  static const uint32_T c36_k_decisionTxtEndIdx = 0U;
  static const uint32_T c36_k_decisionTxtStartIdx = 0U;
  static const uint32_T c36_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ke_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ke_decisionTxtStartIdx = 0U;
  static const uint32_T c36_kf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_kf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_kg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_kg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_kh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_kh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ki_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ki_decisionTxtStartIdx = 0U;
  static const uint32_T c36_l_decisionTxtEndIdx = 0U;
  static const uint32_T c36_l_decisionTxtStartIdx = 0U;
  static const uint32_T c36_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c36_le_decisionTxtEndIdx = 0U;
  static const uint32_T c36_le_decisionTxtStartIdx = 0U;
  static const uint32_T c36_lf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_lf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_lg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_lg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_lh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_lh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_li_decisionTxtEndIdx = 0U;
  static const uint32_T c36_li_decisionTxtStartIdx = 0U;
  static const uint32_T c36_m_decisionTxtEndIdx = 0U;
  static const uint32_T c36_m_decisionTxtStartIdx = 0U;
  static const uint32_T c36_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_md_decisionTxtEndIdx = 0U;
  static const uint32_T c36_md_decisionTxtStartIdx = 0U;
  static const uint32_T c36_me_decisionTxtEndIdx = 0U;
  static const uint32_T c36_me_decisionTxtStartIdx = 0U;
  static const uint32_T c36_mf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_mf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_mg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_mg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_mh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_mh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_mi_decisionTxtEndIdx = 0U;
  static const uint32_T c36_mi_decisionTxtStartIdx = 0U;
  static const uint32_T c36_n_decisionTxtEndIdx = 0U;
  static const uint32_T c36_n_decisionTxtStartIdx = 0U;
  static const uint32_T c36_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ne_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ne_decisionTxtStartIdx = 0U;
  static const uint32_T c36_nf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_nf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ng_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ng_decisionTxtStartIdx = 0U;
  static const uint32_T c36_nh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_nh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ni_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ni_decisionTxtStartIdx = 0U;
  static const uint32_T c36_o_decisionTxtEndIdx = 0U;
  static const uint32_T c36_o_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c36_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_od_decisionTxtEndIdx = 0U;
  static const uint32_T c36_od_decisionTxtStartIdx = 0U;
  static const uint32_T c36_oe_decisionTxtEndIdx = 0U;
  static const uint32_T c36_oe_decisionTxtStartIdx = 0U;
  static const uint32_T c36_of_decisionTxtEndIdx = 0U;
  static const uint32_T c36_of_decisionTxtStartIdx = 0U;
  static const uint32_T c36_og_decisionTxtEndIdx = 0U;
  static const uint32_T c36_og_decisionTxtStartIdx = 0U;
  static const uint32_T c36_oh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_oh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_oi_decisionTxtEndIdx = 0U;
  static const uint32_T c36_oi_decisionTxtStartIdx = 0U;
  static const uint32_T c36_p_decisionTxtEndIdx = 0U;
  static const uint32_T c36_p_decisionTxtStartIdx = 0U;
  static const uint32_T c36_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_pe_decisionTxtEndIdx = 0U;
  static const uint32_T c36_pe_decisionTxtStartIdx = 0U;
  static const uint32_T c36_pf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_pf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_pg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_pg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ph_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ph_decisionTxtStartIdx = 0U;
  static const uint32_T c36_q_decisionTxtEndIdx = 0U;
  static const uint32_T c36_q_decisionTxtStartIdx = 0U;
  static const uint32_T c36_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_qe_decisionTxtEndIdx = 0U;
  static const uint32_T c36_qe_decisionTxtStartIdx = 0U;
  static const uint32_T c36_qf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_qf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_qg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_qg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_qh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_qh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_r_decisionTxtEndIdx = 0U;
  static const uint32_T c36_r_decisionTxtStartIdx = 0U;
  static const uint32_T c36_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_re_decisionTxtEndIdx = 0U;
  static const uint32_T c36_re_decisionTxtStartIdx = 0U;
  static const uint32_T c36_rf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_rf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_rg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_rg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_rh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_rh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_s_decisionTxtEndIdx = 0U;
  static const uint32_T c36_s_decisionTxtStartIdx = 0U;
  static const uint32_T c36_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_se_decisionTxtEndIdx = 0U;
  static const uint32_T c36_se_decisionTxtStartIdx = 0U;
  static const uint32_T c36_sf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_sf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_sg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_sg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_sh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_sh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_t_decisionTxtEndIdx = 0U;
  static const uint32_T c36_t_decisionTxtStartIdx = 0U;
  static const uint32_T c36_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_td_decisionTxtEndIdx = 0U;
  static const uint32_T c36_td_decisionTxtStartIdx = 0U;
  static const uint32_T c36_te_decisionTxtEndIdx = 0U;
  static const uint32_T c36_te_decisionTxtStartIdx = 0U;
  static const uint32_T c36_tf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_tf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_tg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_tg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_th_decisionTxtEndIdx = 0U;
  static const uint32_T c36_th_decisionTxtStartIdx = 0U;
  static const uint32_T c36_u_decisionTxtEndIdx = 0U;
  static const uint32_T c36_u_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c36_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ue_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ue_decisionTxtStartIdx = 0U;
  static const uint32_T c36_uf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_uf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ug_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ug_decisionTxtStartIdx = 0U;
  static const uint32_T c36_uh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_uh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_v_decisionTxtEndIdx = 0U;
  static const uint32_T c36_v_decisionTxtStartIdx = 0U;
  static const uint32_T c36_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ve_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ve_decisionTxtStartIdx = 0U;
  static const uint32_T c36_vf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_vf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_vg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_vg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_vh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_vh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_w_decisionTxtEndIdx = 0U;
  static const uint32_T c36_w_decisionTxtStartIdx = 0U;
  static const uint32_T c36_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_we_decisionTxtEndIdx = 0U;
  static const uint32_T c36_we_decisionTxtStartIdx = 0U;
  static const uint32_T c36_wf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_wf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_wg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_wg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_wh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_wh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_x_decisionTxtEndIdx = 0U;
  static const uint32_T c36_x_decisionTxtStartIdx = 0U;
  static const uint32_T c36_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_xe_decisionTxtEndIdx = 0U;
  static const uint32_T c36_xe_decisionTxtStartIdx = 0U;
  static const uint32_T c36_xf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_xf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_xg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_xg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_xh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_xh_decisionTxtStartIdx = 0U;
  static const uint32_T c36_y_decisionTxtEndIdx = 0U;
  static const uint32_T c36_y_decisionTxtStartIdx = 0U;
  static const uint32_T c36_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c36_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c36_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c36_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c36_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c36_yd_decisionTxtStartIdx = 0U;
  static const uint32_T c36_ye_decisionTxtEndIdx = 0U;
  static const uint32_T c36_ye_decisionTxtStartIdx = 0U;
  static const uint32_T c36_yf_decisionTxtEndIdx = 0U;
  static const uint32_T c36_yf_decisionTxtStartIdx = 0U;
  static const uint32_T c36_yg_decisionTxtEndIdx = 0U;
  static const uint32_T c36_yg_decisionTxtStartIdx = 0U;
  static const uint32_T c36_yh_decisionTxtEndIdx = 0U;
  static const uint32_T c36_yh_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c36_chart_data_browse_helper);
  chartInstance->c36_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c36_RuntimeVar,
    &chartInstance->c36_IsDebuggerActive,
    &chartInstance->c36_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c36_mlFcnLineNumber, &chartInstance->c36_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c36_covrtInstance, 215U, 1U,
    236U, 1933U);
  covrtChartInitFcn(chartInstance->c36_covrtInstance, 5U, false, false, false);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 0U, 4U, false, false,
                    false, 0U, &c36_decisionTxtStartIdx, &c36_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 1U, 3U, true, false, false,
                    0U, &c36_b_decisionTxtStartIdx, &c36_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c36_c_decisionTxtStartIdx,
                    &c36_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c36_d_decisionTxtStartIdx, &c36_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c36_e_decisionTxtStartIdx,
                    &c36_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c36_f_decisionTxtStartIdx,
                    &c36_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c36_g_decisionTxtStartIdx,
                    &c36_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c36_h_decisionTxtStartIdx,
                    &c36_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c36_i_decisionTxtStartIdx,
                    &c36_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 9U, 3U, true, false, false,
                    0U, &c36_j_decisionTxtStartIdx, &c36_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c36_k_decisionTxtStartIdx,
                    &c36_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 11U, 3U, true, true, false,
                    0U, &c36_l_decisionTxtStartIdx, &c36_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c36_m_decisionTxtStartIdx,
                    &c36_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c36_n_decisionTxtStartIdx,
                    &c36_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c36_o_decisionTxtStartIdx,
                    &c36_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c36_p_decisionTxtStartIdx,
                    &c36_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c36_q_decisionTxtStartIdx,
                    &c36_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 17U, 3U, true, false,
                    false, 0U, &c36_r_decisionTxtStartIdx,
                    &c36_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 18U, 1U, false, false,
                    false, 0U, &c36_s_decisionTxtStartIdx,
                    &c36_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 19U, 3U, true, true, false,
                    0U, &c36_t_decisionTxtStartIdx, &c36_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c36_u_decisionTxtStartIdx,
                    &c36_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c36_v_decisionTxtStartIdx,
                    &c36_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c36_w_decisionTxtStartIdx,
                    &c36_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c36_x_decisionTxtStartIdx,
                    &c36_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c36_y_decisionTxtStartIdx,
                    &c36_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 25U, 3U, true, false,
                    false, 0U, &c36_ab_decisionTxtStartIdx,
                    &c36_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 26U, 1U, false, false,
                    false, 0U, &c36_bb_decisionTxtStartIdx,
                    &c36_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 27U, 3U, true, true, false,
                    0U, &c36_cb_decisionTxtStartIdx, &c36_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c36_db_decisionTxtStartIdx,
                    &c36_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c36_eb_decisionTxtStartIdx,
                    &c36_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c36_fb_decisionTxtStartIdx,
                    &c36_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c36_gb_decisionTxtStartIdx,
                    &c36_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c36_hb_decisionTxtStartIdx,
                    &c36_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 33U, 6U, false, false,
                    false, 0U, &c36_ib_decisionTxtStartIdx,
                    &c36_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 34U, 2U, true, false,
                    false, 0U, &c36_jb_decisionTxtStartIdx,
                    &c36_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c36_kb_decisionTxtStartIdx,
                    &c36_kb_decisionTxtEndIdx);
  covrtAssignmentInitFcn(chartInstance->c36_covrtInstance, 4U, 35U, 2U,
    c36_sAssignmentAssignmentKeys, c36_sAssignmentStartStatementMap,
    c36_sAssignmentEndStatementMap, 6U, c36_sAssignmentConditionKeys,
    c36_sAssignmentStartCondMap, c36_sAssignmentEndCondMap, 10U,
    c36_sAssignmentPPTConcat, c36_sAssignmentIdxOffsetsCondMap,
    c36_sAssignmentIdxOffsetsPPT);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c36_lb_decisionTxtStartIdx,
                    &c36_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 37U, 3U, true, false,
                    false, 0U, &c36_mb_decisionTxtStartIdx,
                    &c36_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 38U, 1U, false, false,
                    false, 0U, &c36_nb_decisionTxtStartIdx,
                    &c36_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 39U, 3U, true, true, false,
                    0U, &c36_ob_decisionTxtStartIdx, &c36_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c36_pb_decisionTxtStartIdx,
                    &c36_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c36_qb_decisionTxtStartIdx,
                    &c36_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c36_rb_decisionTxtStartIdx,
                    &c36_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c36_sb_decisionTxtStartIdx,
                    &c36_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 44U, 0U, false, false,
                    false, 0U, &c36_tb_decisionTxtStartIdx,
                    &c36_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 45U, 3U, true, false,
                    false, 0U, &c36_ub_decisionTxtStartIdx,
                    &c36_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 46U, 1U, false, false,
                    false, 0U, &c36_vb_decisionTxtStartIdx,
                    &c36_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 47U, 3U, true, true, false,
                    0U, &c36_wb_decisionTxtStartIdx, &c36_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c36_xb_decisionTxtStartIdx,
                    &c36_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c36_yb_decisionTxtStartIdx,
                    &c36_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 50U, 0U, false, false,
                    false, 0U, &c36_ac_decisionTxtStartIdx,
                    &c36_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c36_bc_decisionTxtStartIdx,
                    &c36_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c36_cc_decisionTxtStartIdx,
                    &c36_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 53U, 3U, true, false,
                    false, 0U, &c36_dc_decisionTxtStartIdx,
                    &c36_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 54U, 1U, false, false,
                    false, 0U, &c36_ec_decisionTxtStartIdx,
                    &c36_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 55U, 2U, true, true, false,
                    0U, &c36_fc_decisionTxtStartIdx, &c36_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c36_gc_decisionTxtStartIdx,
                    &c36_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c36_hc_decisionTxtStartIdx,
                    &c36_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c36_ic_decisionTxtStartIdx,
                    &c36_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 59U, 0U, false, false,
                    false, 0U, &c36_jc_decisionTxtStartIdx,
                    &c36_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 60U, 3U, true, false,
                    false, 0U, &c36_kc_decisionTxtStartIdx,
                    &c36_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 61U, 1U, false, false,
                    false, 0U, &c36_lc_decisionTxtStartIdx,
                    &c36_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 62U, 3U, true, true, false,
                    0U, &c36_mc_decisionTxtStartIdx, &c36_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c36_nc_decisionTxtStartIdx,
                    &c36_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c36_oc_decisionTxtStartIdx,
                    &c36_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c36_pc_decisionTxtStartIdx,
                    &c36_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c36_qc_decisionTxtStartIdx,
                    &c36_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c36_rc_decisionTxtStartIdx,
                    &c36_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 68U, 3U, true, false,
                    false, 0U, &c36_sc_decisionTxtStartIdx,
                    &c36_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 69U, 1U, false, false,
                    false, 0U, &c36_tc_decisionTxtStartIdx,
                    &c36_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 70U, 3U, true, true, false,
                    0U, &c36_uc_decisionTxtStartIdx, &c36_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 71U, 0U, false, false,
                    false, 0U, &c36_vc_decisionTxtStartIdx,
                    &c36_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c36_wc_decisionTxtStartIdx,
                    &c36_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c36_xc_decisionTxtStartIdx,
                    &c36_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 74U, 0U, false, false,
                    false, 0U, &c36_yc_decisionTxtStartIdx,
                    &c36_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 75U, 0U, false, false,
                    false, 0U, &c36_ad_decisionTxtStartIdx,
                    &c36_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 76U, 5U, false, false,
                    false, 0U, &c36_bd_decisionTxtStartIdx,
                    &c36_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 77U, 3U, true, false,
                    false, 0U, &c36_cd_decisionTxtStartIdx,
                    &c36_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 78U, 1U, false, false,
                    false, 0U, &c36_dd_decisionTxtStartIdx,
                    &c36_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 79U, 3U, true, true, false,
                    0U, &c36_ed_decisionTxtStartIdx, &c36_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c36_fd_decisionTxtStartIdx,
                    &c36_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 81U, 0U, false, false,
                    false, 0U, &c36_gd_decisionTxtStartIdx,
                    &c36_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 82U, 0U, false, false,
                    false, 0U, &c36_hd_decisionTxtStartIdx,
                    &c36_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 83U, 0U, false, false,
                    false, 0U, &c36_id_decisionTxtStartIdx,
                    &c36_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 84U, 0U, false, false,
                    false, 0U, &c36_jd_decisionTxtStartIdx,
                    &c36_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 85U, 3U, true, false,
                    false, 0U, &c36_kd_decisionTxtStartIdx,
                    &c36_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 86U, 1U, false, false,
                    false, 0U, &c36_ld_decisionTxtStartIdx,
                    &c36_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 87U, 3U, true, true, false,
                    0U, &c36_md_decisionTxtStartIdx, &c36_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 88U, 0U, false, false,
                    false, 0U, &c36_nd_decisionTxtStartIdx,
                    &c36_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c36_od_decisionTxtStartIdx,
                    &c36_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c36_pd_decisionTxtStartIdx,
                    &c36_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 91U, 0U, false, false,
                    false, 0U, &c36_qd_decisionTxtStartIdx,
                    &c36_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 92U, 0U, false, false,
                    false, 0U, &c36_rd_decisionTxtStartIdx,
                    &c36_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 93U, 3U, true, false,
                    false, 0U, &c36_sd_decisionTxtStartIdx,
                    &c36_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 94U, 1U, false, false,
                    false, 0U, &c36_td_decisionTxtStartIdx,
                    &c36_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 95U, 3U, true, true, false,
                    0U, &c36_ud_decisionTxtStartIdx, &c36_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 96U, 0U, false, false,
                    false, 0U, &c36_vd_decisionTxtStartIdx,
                    &c36_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 97U, 0U, false, false,
                    false, 0U, &c36_wd_decisionTxtStartIdx,
                    &c36_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c36_xd_decisionTxtStartIdx,
                    &c36_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 99U, 0U, false, false,
                    false, 0U, &c36_yd_decisionTxtStartIdx,
                    &c36_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 100U, 0U, false, false,
                    false, 0U, &c36_ae_decisionTxtStartIdx,
                    &c36_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 101U, 3U, true, false,
                    false, 0U, &c36_be_decisionTxtStartIdx,
                    &c36_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 102U, 1U, false, false,
                    false, 0U, &c36_ce_decisionTxtStartIdx,
                    &c36_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 103U, 3U, true, true,
                    false, 0U, &c36_de_decisionTxtStartIdx,
                    &c36_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 104U, 0U, false, false,
                    false, 0U, &c36_ee_decisionTxtStartIdx,
                    &c36_ee_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 105U, 0U, false, false,
                    false, 0U, &c36_fe_decisionTxtStartIdx,
                    &c36_fe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 106U, 0U, false, false,
                    false, 0U, &c36_ge_decisionTxtStartIdx,
                    &c36_ge_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 107U, 0U, false, false,
                    false, 0U, &c36_he_decisionTxtStartIdx,
                    &c36_he_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 108U, 0U, false, false,
                    false, 0U, &c36_ie_decisionTxtStartIdx,
                    &c36_ie_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 109U, 3U, true, false,
                    false, 0U, &c36_je_decisionTxtStartIdx,
                    &c36_je_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 110U, 1U, false, false,
                    false, 0U, &c36_ke_decisionTxtStartIdx,
                    &c36_ke_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 111U, 3U, true, true,
                    false, 0U, &c36_le_decisionTxtStartIdx,
                    &c36_le_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 112U, 0U, false, false,
                    false, 0U, &c36_me_decisionTxtStartIdx,
                    &c36_me_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 113U, 0U, false, false,
                    false, 0U, &c36_ne_decisionTxtStartIdx,
                    &c36_ne_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 114U, 0U, false, false,
                    false, 0U, &c36_oe_decisionTxtStartIdx,
                    &c36_oe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 115U, 0U, false, false,
                    false, 0U, &c36_pe_decisionTxtStartIdx,
                    &c36_pe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 116U, 0U, false, false,
                    false, 0U, &c36_qe_decisionTxtStartIdx,
                    &c36_qe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 117U, 4U, false, false,
                    false, 0U, &c36_re_decisionTxtStartIdx,
                    &c36_re_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 118U, 3U, true, false,
                    false, 0U, &c36_se_decisionTxtStartIdx,
                    &c36_se_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 119U, 1U, false, false,
                    false, 0U, &c36_te_decisionTxtStartIdx,
                    &c36_te_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 120U, 3U, true, true,
                    false, 0U, &c36_ue_decisionTxtStartIdx,
                    &c36_ue_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 121U, 0U, false, false,
                    false, 0U, &c36_ve_decisionTxtStartIdx,
                    &c36_ve_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 122U, 0U, false, false,
                    false, 0U, &c36_we_decisionTxtStartIdx,
                    &c36_we_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 123U, 0U, false, false,
                    false, 0U, &c36_xe_decisionTxtStartIdx,
                    &c36_xe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 124U, 0U, false, false,
                    false, 0U, &c36_ye_decisionTxtStartIdx,
                    &c36_ye_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 125U, 0U, false, false,
                    false, 0U, &c36_af_decisionTxtStartIdx,
                    &c36_af_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 126U, 3U, true, false,
                    false, 0U, &c36_bf_decisionTxtStartIdx,
                    &c36_bf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 127U, 1U, false, false,
                    false, 0U, &c36_cf_decisionTxtStartIdx,
                    &c36_cf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 128U, 3U, true, true,
                    false, 0U, &c36_df_decisionTxtStartIdx,
                    &c36_df_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 129U, 0U, false, false,
                    false, 0U, &c36_ef_decisionTxtStartIdx,
                    &c36_ef_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 130U, 0U, false, false,
                    false, 0U, &c36_ff_decisionTxtStartIdx,
                    &c36_ff_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 131U, 0U, false, false,
                    false, 0U, &c36_gf_decisionTxtStartIdx,
                    &c36_gf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 132U, 0U, false, false,
                    false, 0U, &c36_hf_decisionTxtStartIdx,
                    &c36_hf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 133U, 0U, false, false,
                    false, 0U, &c36_if_decisionTxtStartIdx,
                    &c36_if_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 134U, 3U, true, false,
                    false, 0U, &c36_jf_decisionTxtStartIdx,
                    &c36_jf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 135U, 1U, false, false,
                    false, 0U, &c36_kf_decisionTxtStartIdx,
                    &c36_kf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 136U, 3U, true, true,
                    false, 0U, &c36_lf_decisionTxtStartIdx,
                    &c36_lf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 137U, 0U, false, false,
                    false, 0U, &c36_mf_decisionTxtStartIdx,
                    &c36_mf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 138U, 0U, false, false,
                    false, 0U, &c36_nf_decisionTxtStartIdx,
                    &c36_nf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 139U, 0U, false, false,
                    false, 0U, &c36_of_decisionTxtStartIdx,
                    &c36_of_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 140U, 0U, false, false,
                    false, 0U, &c36_pf_decisionTxtStartIdx,
                    &c36_pf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 141U, 0U, false, false,
                    false, 0U, &c36_qf_decisionTxtStartIdx,
                    &c36_qf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 142U, 3U, true, false,
                    false, 0U, &c36_rf_decisionTxtStartIdx,
                    &c36_rf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 143U, 1U, false, false,
                    false, 0U, &c36_sf_decisionTxtStartIdx,
                    &c36_sf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 144U, 3U, true, true,
                    false, 0U, &c36_tf_decisionTxtStartIdx,
                    &c36_tf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 145U, 0U, false, false,
                    false, 0U, &c36_uf_decisionTxtStartIdx,
                    &c36_uf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 146U, 0U, false, false,
                    false, 0U, &c36_vf_decisionTxtStartIdx,
                    &c36_vf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 147U, 0U, false, false,
                    false, 0U, &c36_wf_decisionTxtStartIdx,
                    &c36_wf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 148U, 0U, false, false,
                    false, 0U, &c36_xf_decisionTxtStartIdx,
                    &c36_xf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 149U, 0U, false, false,
                    false, 0U, &c36_yf_decisionTxtStartIdx,
                    &c36_yf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 150U, 8U, false, false,
                    false, 0U, &c36_ag_decisionTxtStartIdx,
                    &c36_ag_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 151U, 3U, true, false,
                    false, 0U, &c36_bg_decisionTxtStartIdx,
                    &c36_bg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 152U, 1U, false, false,
                    false, 0U, &c36_cg_decisionTxtStartIdx,
                    &c36_cg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 153U, 3U, true, true,
                    false, 0U, &c36_dg_decisionTxtStartIdx,
                    &c36_dg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 154U, 0U, false, false,
                    false, 0U, &c36_eg_decisionTxtStartIdx,
                    &c36_eg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 155U, 0U, false, false,
                    false, 0U, &c36_fg_decisionTxtStartIdx,
                    &c36_fg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 156U, 0U, false, false,
                    false, 0U, &c36_gg_decisionTxtStartIdx,
                    &c36_gg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 157U, 0U, false, false,
                    false, 0U, &c36_hg_decisionTxtStartIdx,
                    &c36_hg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 158U, 0U, false, false,
                    false, 0U, &c36_ig_decisionTxtStartIdx,
                    &c36_ig_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 159U, 3U, true, false,
                    false, 0U, &c36_jg_decisionTxtStartIdx,
                    &c36_jg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 160U, 1U, false, false,
                    false, 0U, &c36_kg_decisionTxtStartIdx,
                    &c36_kg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 161U, 3U, true, true,
                    false, 0U, &c36_lg_decisionTxtStartIdx,
                    &c36_lg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 162U, 0U, false, false,
                    false, 0U, &c36_mg_decisionTxtStartIdx,
                    &c36_mg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 163U, 0U, false, false,
                    false, 0U, &c36_ng_decisionTxtStartIdx,
                    &c36_ng_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 164U, 0U, false, false,
                    false, 0U, &c36_og_decisionTxtStartIdx,
                    &c36_og_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 165U, 0U, false, false,
                    false, 0U, &c36_pg_decisionTxtStartIdx,
                    &c36_pg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 166U, 0U, false, false,
                    false, 0U, &c36_qg_decisionTxtStartIdx,
                    &c36_qg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 167U, 3U, true, false,
                    false, 0U, &c36_rg_decisionTxtStartIdx,
                    &c36_rg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 168U, 1U, false, false,
                    false, 0U, &c36_sg_decisionTxtStartIdx,
                    &c36_sg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 169U, 3U, true, true,
                    false, 0U, &c36_tg_decisionTxtStartIdx,
                    &c36_tg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 170U, 0U, false, false,
                    false, 0U, &c36_ug_decisionTxtStartIdx,
                    &c36_ug_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 171U, 0U, false, false,
                    false, 0U, &c36_vg_decisionTxtStartIdx,
                    &c36_vg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 172U, 0U, false, false,
                    false, 0U, &c36_wg_decisionTxtStartIdx,
                    &c36_wg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 173U, 0U, false, false,
                    false, 0U, &c36_xg_decisionTxtStartIdx,
                    &c36_xg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 174U, 0U, false, false,
                    false, 0U, &c36_yg_decisionTxtStartIdx,
                    &c36_yg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 175U, 3U, true, false,
                    false, 0U, &c36_ah_decisionTxtStartIdx,
                    &c36_ah_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 176U, 1U, false, false,
                    false, 0U, &c36_bh_decisionTxtStartIdx,
                    &c36_bh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 177U, 3U, true, true,
                    false, 0U, &c36_ch_decisionTxtStartIdx,
                    &c36_ch_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 178U, 0U, false, false,
                    false, 0U, &c36_dh_decisionTxtStartIdx,
                    &c36_dh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 179U, 0U, false, false,
                    false, 0U, &c36_eh_decisionTxtStartIdx,
                    &c36_eh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 180U, 0U, false, false,
                    false, 0U, &c36_fh_decisionTxtStartIdx,
                    &c36_fh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 181U, 0U, false, false,
                    false, 0U, &c36_gh_decisionTxtStartIdx,
                    &c36_gh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 182U, 0U, false, false,
                    false, 0U, &c36_hh_decisionTxtStartIdx,
                    &c36_hh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 183U, 3U, true, false,
                    false, 0U, &c36_ih_decisionTxtStartIdx,
                    &c36_ih_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 184U, 1U, false, false,
                    false, 0U, &c36_jh_decisionTxtStartIdx,
                    &c36_jh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 185U, 3U, true, true,
                    false, 0U, &c36_kh_decisionTxtStartIdx,
                    &c36_kh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 186U, 0U, false, false,
                    false, 0U, &c36_lh_decisionTxtStartIdx,
                    &c36_lh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 187U, 0U, false, false,
                    false, 0U, &c36_mh_decisionTxtStartIdx,
                    &c36_mh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 188U, 0U, false, false,
                    false, 0U, &c36_nh_decisionTxtStartIdx,
                    &c36_nh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 189U, 0U, false, false,
                    false, 0U, &c36_oh_decisionTxtStartIdx,
                    &c36_oh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 190U, 0U, false, false,
                    false, 0U, &c36_ph_decisionTxtStartIdx,
                    &c36_ph_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 191U, 3U, true, false,
                    false, 0U, &c36_qh_decisionTxtStartIdx,
                    &c36_qh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 192U, 1U, false, false,
                    false, 0U, &c36_rh_decisionTxtStartIdx,
                    &c36_rh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 193U, 3U, true, true,
                    false, 0U, &c36_sh_decisionTxtStartIdx,
                    &c36_sh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 194U, 0U, false, false,
                    false, 0U, &c36_th_decisionTxtStartIdx,
                    &c36_th_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 195U, 0U, false, false,
                    false, 0U, &c36_uh_decisionTxtStartIdx,
                    &c36_uh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 196U, 0U, false, false,
                    false, 0U, &c36_vh_decisionTxtStartIdx,
                    &c36_vh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 197U, 0U, false, false,
                    false, 0U, &c36_wh_decisionTxtStartIdx,
                    &c36_wh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 198U, 0U, false, false,
                    false, 0U, &c36_xh_decisionTxtStartIdx,
                    &c36_xh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 199U, 3U, true, false,
                    false, 0U, &c36_yh_decisionTxtStartIdx,
                    &c36_yh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 200U, 1U, false, false,
                    false, 0U, &c36_ai_decisionTxtStartIdx,
                    &c36_ai_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 201U, 3U, true, true,
                    false, 0U, &c36_bi_decisionTxtStartIdx,
                    &c36_bi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 202U, 0U, false, false,
                    false, 0U, &c36_ci_decisionTxtStartIdx,
                    &c36_ci_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 203U, 0U, false, false,
                    false, 0U, &c36_di_decisionTxtStartIdx,
                    &c36_di_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 204U, 0U, false, false,
                    false, 0U, &c36_ei_decisionTxtStartIdx,
                    &c36_ei_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 205U, 0U, false, false,
                    false, 0U, &c36_fi_decisionTxtStartIdx,
                    &c36_fi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 206U, 0U, false, false,
                    false, 0U, &c36_gi_decisionTxtStartIdx,
                    &c36_gi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 207U, 3U, true, false,
                    false, 0U, &c36_hi_decisionTxtStartIdx,
                    &c36_hi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 208U, 1U, false, false,
                    false, 0U, &c36_ii_decisionTxtStartIdx,
                    &c36_ii_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 209U, 3U, true, true,
                    false, 0U, &c36_ji_decisionTxtStartIdx,
                    &c36_ji_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 210U, 0U, false, false,
                    false, 0U, &c36_ki_decisionTxtStartIdx,
                    &c36_ki_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 211U, 0U, false, false,
                    false, 0U, &c36_li_decisionTxtStartIdx,
                    &c36_li_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 212U, 0U, false, false,
                    false, 0U, &c36_mi_decisionTxtStartIdx,
                    &c36_mi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 213U, 0U, false, false,
                    false, 0U, &c36_ni_decisionTxtStartIdx,
                    &c36_ni_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c36_covrtInstance, 214U, 0U, false, false,
                    false, 0U, &c36_oi_decisionTxtStartIdx,
                    &c36_oi_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 94U, 1,
                    c36_transitionTxtStartIdx, c36_transitionTxtEndIdx, 1U,
                    c36_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 94U, 1,
    c36_relopTxtStartIdx, c36_relopTxtEndIdx, c36_relationalopEps,
    c36_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 98U, 1,
                    c36_b_transitionTxtStartIdx, c36_b_transitionTxtEndIdx, 1U,
                    c36_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 98U, 1,
    c36_b_relopTxtStartIdx, c36_b_relopTxtEndIdx, c36_b_relationalopEps,
    c36_b_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 132U, 2,
                    c36_c_transitionTxtStartIdx, c36_c_transitionTxtEndIdx, 3U,
                    c36_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 96U, 3,
                    c36_d_transitionTxtStartIdx, c36_d_transitionTxtEndIdx, 6U,
                    c36_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 96U, 3,
    c36_c_relopTxtStartIdx, c36_c_relopTxtEndIdx, c36_c_relationalopEps,
    c36_c_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 97U, 2,
                    c36_e_transitionTxtStartIdx, c36_e_transitionTxtEndIdx, 3U,
                    c36_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 92U, 2,
                    c36_f_transitionTxtStartIdx, c36_f_transitionTxtEndIdx, 4U,
                    c36_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 92U, 2,
    c36_d_relopTxtStartIdx, c36_d_relopTxtEndIdx, c36_d_relationalopEps,
    c36_d_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 95U, 2,
                    c36_g_transitionTxtStartIdx, c36_g_transitionTxtEndIdx, 3U,
                    c36_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 95U, 2,
    c36_e_relopTxtStartIdx, c36_e_relopTxtEndIdx, c36_e_relationalopEps,
    c36_e_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 93U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 36U, 1,
                    c36_h_transitionTxtStartIdx, c36_h_transitionTxtEndIdx, 1U,
                    c36_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 36U, 1,
    c36_f_relopTxtStartIdx, c36_f_relopTxtEndIdx, c36_f_relationalopEps,
    c36_f_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 83U, 1,
                    c36_i_transitionTxtStartIdx, c36_i_transitionTxtEndIdx, 1U,
                    c36_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 83U, 1,
    c36_g_relopTxtStartIdx, c36_g_relopTxtEndIdx, c36_g_relationalopEps,
    c36_g_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 133U, 2,
                    c36_j_transitionTxtStartIdx, c36_j_transitionTxtEndIdx, 3U,
                    c36_j_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 35U, 3,
                    c36_k_transitionTxtStartIdx, c36_k_transitionTxtEndIdx, 6U,
                    c36_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 35U, 3,
    c36_h_relopTxtStartIdx, c36_h_relopTxtEndIdx, c36_h_relationalopEps,
    c36_h_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 42U, 2,
                    c36_l_transitionTxtStartIdx, c36_l_transitionTxtEndIdx, 3U,
                    c36_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 51U, 2,
                    c36_m_transitionTxtStartIdx, c36_m_transitionTxtEndIdx, 4U,
                    c36_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 51U, 2,
    c36_i_relopTxtStartIdx, c36_i_relopTxtEndIdx, c36_i_relationalopEps,
    c36_i_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 39U, 2,
                    c36_n_transitionTxtStartIdx, c36_n_transitionTxtEndIdx, 3U,
                    c36_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 39U, 2,
    c36_j_relopTxtStartIdx, c36_j_relopTxtEndIdx, c36_j_relationalopEps,
    c36_j_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 41U, 1,
                    c36_o_transitionTxtStartIdx, c36_o_transitionTxtEndIdx, 1U,
                    c36_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 41U, 1,
    c36_k_relopTxtStartIdx, c36_k_relopTxtEndIdx, c36_k_relationalopEps,
    c36_k_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 43U, 1,
                    c36_p_transitionTxtStartIdx, c36_p_transitionTxtEndIdx, 1U,
                    c36_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 43U, 1,
    c36_l_relopTxtStartIdx, c36_l_relopTxtEndIdx, c36_l_relationalopEps,
    c36_l_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 91U, 2,
                    c36_q_transitionTxtStartIdx, c36_q_transitionTxtEndIdx, 3U,
                    c36_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 73U, 3,
                    c36_r_transitionTxtStartIdx, c36_r_transitionTxtEndIdx, 6U,
                    c36_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 73U, 3,
    c36_m_relopTxtStartIdx, c36_m_relopTxtEndIdx, c36_m_relationalopEps,
    c36_m_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 69U, 2,
                    c36_s_transitionTxtStartIdx, c36_s_transitionTxtEndIdx, 3U,
                    c36_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 44U, 2,
                    c36_t_transitionTxtStartIdx, c36_t_transitionTxtEndIdx, 4U,
                    c36_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 44U, 2,
    c36_n_relopTxtStartIdx, c36_n_relopTxtEndIdx, c36_n_relationalopEps,
    c36_n_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 80U, 2,
                    c36_u_transitionTxtStartIdx, c36_u_transitionTxtEndIdx, 3U,
                    c36_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 80U, 2,
    c36_o_relopTxtStartIdx, c36_o_relopTxtEndIdx, c36_o_relationalopEps,
    c36_o_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 45U, 1,
                    c36_v_transitionTxtStartIdx, c36_v_transitionTxtEndIdx, 1U,
                    c36_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 45U, 1,
    c36_p_relopTxtStartIdx, c36_p_relopTxtEndIdx, c36_p_relationalopEps,
    c36_p_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 88U, 1,
                    c36_w_transitionTxtStartIdx, c36_w_transitionTxtEndIdx, 1U,
                    c36_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 88U, 1,
    c36_q_relopTxtStartIdx, c36_q_relopTxtEndIdx, c36_q_relationalopEps,
    c36_q_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 134U, 2,
                    c36_x_transitionTxtStartIdx, c36_x_transitionTxtEndIdx, 3U,
                    c36_x_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 55U, 3,
                    c36_y_transitionTxtStartIdx, c36_y_transitionTxtEndIdx, 6U,
                    c36_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 55U, 3,
    c36_r_relopTxtStartIdx, c36_r_relopTxtEndIdx, c36_r_relationalopEps,
    c36_r_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 79U, 2,
                    c36_ab_transitionTxtStartIdx, c36_ab_transitionTxtEndIdx, 3U,
                    c36_ab_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 52U, 2,
                    c36_bb_transitionTxtStartIdx, c36_bb_transitionTxtEndIdx, 4U,
                    c36_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 52U, 2,
    c36_s_relopTxtStartIdx, c36_s_relopTxtEndIdx, c36_s_relationalopEps,
    c36_s_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 54U, 2,
                    c36_cb_transitionTxtStartIdx, c36_cb_transitionTxtEndIdx, 3U,
                    c36_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 54U, 2,
    c36_t_relopTxtStartIdx, c36_t_relopTxtEndIdx, c36_t_relationalopEps,
    c36_t_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 50U, 2,
                    c36_db_transitionTxtStartIdx, c36_db_transitionTxtEndIdx, 3U,
                    c36_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 50U, 2,
    c36_u_relopTxtStartIdx, c36_u_relopTxtEndIdx, c36_u_relationalopEps,
    c36_u_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 71U, 2,
                    c36_eb_transitionTxtStartIdx, c36_eb_transitionTxtEndIdx, 3U,
                    c36_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 71U, 2,
    c36_v_relopTxtStartIdx, c36_v_relopTxtEndIdx, c36_v_relationalopEps,
    c36_v_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 139U, 2,
                    c36_fb_transitionTxtStartIdx, c36_fb_transitionTxtEndIdx, 3U,
                    c36_fb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 59U, 2,
                    c36_gb_transitionTxtStartIdx, c36_gb_transitionTxtEndIdx, 4U,
                    c36_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 59U, 2,
    c36_w_relopTxtStartIdx, c36_w_relopTxtEndIdx, c36_w_relationalopEps,
    c36_w_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 46U, 2,
                    c36_hb_transitionTxtStartIdx, c36_hb_transitionTxtEndIdx, 3U,
                    c36_hb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 49U, 1,
                    c36_ib_transitionTxtStartIdx, c36_ib_transitionTxtEndIdx, 2U,
                    c36_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 49U, 1,
    c36_x_relopTxtStartIdx, c36_x_relopTxtEndIdx, c36_x_relationalopEps,
    c36_x_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 85U, 1,
                    c36_jb_transitionTxtStartIdx, c36_jb_transitionTxtEndIdx, 1U,
                    c36_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 85U, 1,
    c36_y_relopTxtStartIdx, c36_y_relopTxtEndIdx, c36_y_relationalopEps,
    c36_y_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 227U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 228U, 1,
                    c36_kb_transitionTxtStartIdx, c36_kb_transitionTxtEndIdx, 1U,
                    c36_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 228U, 1,
    c36_ab_relopTxtStartIdx, c36_ab_relopTxtEndIdx, c36_ab_relationalopEps,
    c36_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 229U, 1,
                    c36_lb_transitionTxtStartIdx, c36_lb_transitionTxtEndIdx, 1U,
                    c36_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 229U, 1,
    c36_bb_relopTxtStartIdx, c36_bb_relopTxtEndIdx, c36_bb_relationalopEps,
    c36_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 230U, 2,
                    c36_mb_transitionTxtStartIdx, c36_mb_transitionTxtEndIdx, 3U,
                    c36_mb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 231U, 3,
                    c36_nb_transitionTxtStartIdx, c36_nb_transitionTxtEndIdx, 6U,
                    c36_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 231U, 3,
    c36_cb_relopTxtStartIdx, c36_cb_relopTxtEndIdx, c36_cb_relationalopEps,
    c36_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 232U, 2,
                    c36_ob_transitionTxtStartIdx, c36_ob_transitionTxtEndIdx, 3U,
                    c36_ob_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 233U, 2,
                    c36_pb_transitionTxtStartIdx, c36_pb_transitionTxtEndIdx, 4U,
                    c36_pb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 233U, 2,
    c36_db_relopTxtStartIdx, c36_db_relopTxtEndIdx, c36_db_relationalopEps,
    c36_db_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 234U, 2,
                    c36_qb_transitionTxtStartIdx, c36_qb_transitionTxtEndIdx, 3U,
                    c36_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 234U, 2,
    c36_eb_relopTxtStartIdx, c36_eb_relopTxtEndIdx, c36_eb_relationalopEps,
    c36_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 235U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 37U, 2,
                    c36_rb_transitionTxtStartIdx, c36_rb_transitionTxtEndIdx, 3U,
                    c36_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 37U, 2,
    c36_fb_relopTxtStartIdx, c36_fb_relopTxtEndIdx, c36_fb_relationalopEps,
    c36_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 57U, 2,
                    c36_sb_transitionTxtStartIdx, c36_sb_transitionTxtEndIdx, 3U,
                    c36_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 57U, 2,
    c36_gb_relopTxtStartIdx, c36_gb_relopTxtEndIdx, c36_gb_relationalopEps,
    c36_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 140U, 2,
                    c36_tb_transitionTxtStartIdx, c36_tb_transitionTxtEndIdx, 3U,
                    c36_tb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 70U, 2,
                    c36_ub_transitionTxtStartIdx, c36_ub_transitionTxtEndIdx, 4U,
                    c36_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 70U, 2,
    c36_hb_relopTxtStartIdx, c36_hb_relopTxtEndIdx, c36_hb_relationalopEps,
    c36_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 75U, 1,
                    c36_vb_transitionTxtStartIdx, c36_vb_transitionTxtEndIdx, 2U,
                    c36_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 75U, 1,
    c36_ib_relopTxtStartIdx, c36_ib_relopTxtEndIdx, c36_ib_relationalopEps,
    c36_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 60U, 1,
                    c36_wb_transitionTxtStartIdx, c36_wb_transitionTxtEndIdx, 1U,
                    c36_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 60U, 1,
    c36_jb_relopTxtStartIdx, c36_jb_relopTxtEndIdx, c36_jb_relationalopEps,
    c36_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 58U, 2,
                    c36_xb_transitionTxtStartIdx, c36_xb_transitionTxtEndIdx, 3U,
                    c36_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 58U, 2,
    c36_kb_relopTxtStartIdx, c36_kb_relopTxtEndIdx, c36_kb_relationalopEps,
    c36_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 72U, 2,
                    c36_yb_transitionTxtStartIdx, c36_yb_transitionTxtEndIdx, 3U,
                    c36_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 72U, 2,
    c36_lb_relopTxtStartIdx, c36_lb_relopTxtEndIdx, c36_lb_relationalopEps,
    c36_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 142U, 2,
                    c36_ac_transitionTxtStartIdx, c36_ac_transitionTxtEndIdx, 3U,
                    c36_ac_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 62U, 2,
                    c36_bc_transitionTxtStartIdx, c36_bc_transitionTxtEndIdx, 4U,
                    c36_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 62U, 2,
    c36_mb_relopTxtStartIdx, c36_mb_relopTxtEndIdx, c36_mb_relationalopEps,
    c36_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 68U, 2,
                    c36_cc_transitionTxtStartIdx, c36_cc_transitionTxtEndIdx, 3U,
                    c36_cc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 61U, 1,
                    c36_dc_transitionTxtStartIdx, c36_dc_transitionTxtEndIdx, 2U,
                    c36_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 61U, 1,
    c36_nb_relopTxtStartIdx, c36_nb_relopTxtEndIdx, c36_nb_relationalopEps,
    c36_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 90U, 1,
                    c36_ec_transitionTxtStartIdx, c36_ec_transitionTxtEndIdx, 1U,
                    c36_ec_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 90U, 1,
    c36_ob_relopTxtStartIdx, c36_ob_relopTxtEndIdx, c36_ob_relationalopEps,
    c36_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 84U, 2,
                    c36_fc_transitionTxtStartIdx, c36_fc_transitionTxtEndIdx, 3U,
                    c36_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 84U, 2,
    c36_pb_relopTxtStartIdx, c36_pb_relopTxtEndIdx, c36_pb_relationalopEps,
    c36_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 82U, 2,
                    c36_gc_transitionTxtStartIdx, c36_gc_transitionTxtEndIdx, 3U,
                    c36_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 82U, 2,
    c36_qb_relopTxtStartIdx, c36_qb_relopTxtEndIdx, c36_qb_relationalopEps,
    c36_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 141U, 2,
                    c36_hc_transitionTxtStartIdx, c36_hc_transitionTxtEndIdx, 3U,
                    c36_hc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 65U, 2,
                    c36_ic_transitionTxtStartIdx, c36_ic_transitionTxtEndIdx, 4U,
                    c36_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 65U, 2,
    c36_rb_relopTxtStartIdx, c36_rb_relopTxtEndIdx, c36_rb_relationalopEps,
    c36_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 67U, 2,
                    c36_jc_transitionTxtStartIdx, c36_jc_transitionTxtEndIdx, 3U,
                    c36_jc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 87U, 1,
                    c36_kc_transitionTxtStartIdx, c36_kc_transitionTxtEndIdx, 2U,
                    c36_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 87U, 1,
    c36_sb_relopTxtStartIdx, c36_sb_relopTxtEndIdx, c36_sb_relationalopEps,
    c36_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 64U, 1,
                    c36_lc_transitionTxtStartIdx, c36_lc_transitionTxtEndIdx, 1U,
                    c36_lc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 64U, 1,
    c36_tb_relopTxtStartIdx, c36_tb_relopTxtEndIdx, c36_tb_relationalopEps,
    c36_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 155U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 156U, 1,
                    c36_mc_transitionTxtStartIdx, c36_mc_transitionTxtEndIdx, 1U,
                    c36_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 156U, 1,
    c36_ub_relopTxtStartIdx, c36_ub_relopTxtEndIdx, c36_ub_relationalopEps,
    c36_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 157U, 1,
                    c36_nc_transitionTxtStartIdx, c36_nc_transitionTxtEndIdx, 1U,
                    c36_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 157U, 1,
    c36_vb_relopTxtStartIdx, c36_vb_relopTxtEndIdx, c36_vb_relationalopEps,
    c36_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 158U, 2,
                    c36_oc_transitionTxtStartIdx, c36_oc_transitionTxtEndIdx, 3U,
                    c36_oc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 159U, 7,
                    c36_pc_transitionTxtStartIdx, c36_pc_transitionTxtEndIdx,
                    14U, c36_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 159U, 5,
    c36_wb_relopTxtStartIdx, c36_wb_relopTxtEndIdx, c36_wb_relationalopEps,
    c36_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 160U, 2,
                    c36_qc_transitionTxtStartIdx, c36_qc_transitionTxtEndIdx, 3U,
                    c36_qc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 161U, 6,
                    c36_rc_transitionTxtStartIdx, c36_rc_transitionTxtEndIdx,
                    12U, c36_rc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 161U, 4,
    c36_xb_relopTxtStartIdx, c36_xb_relopTxtEndIdx, c36_xb_relationalopEps,
    c36_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 162U, 6,
                    c36_sc_transitionTxtStartIdx, c36_sc_transitionTxtEndIdx,
                    11U, c36_sc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 162U, 4,
    c36_yb_relopTxtStartIdx, c36_yb_relopTxtEndIdx, c36_yb_relationalopEps,
    c36_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 163U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 164U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 165U, 1,
                    c36_tc_transitionTxtStartIdx, c36_tc_transitionTxtEndIdx, 1U,
                    c36_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 165U, 1,
    c36_ac_relopTxtStartIdx, c36_ac_relopTxtEndIdx, c36_ac_relationalopEps,
    c36_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 166U, 1,
                    c36_uc_transitionTxtStartIdx, c36_uc_transitionTxtEndIdx, 1U,
                    c36_uc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 166U, 1,
    c36_bc_relopTxtStartIdx, c36_bc_relopTxtEndIdx, c36_bc_relationalopEps,
    c36_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 167U, 2,
                    c36_vc_transitionTxtStartIdx, c36_vc_transitionTxtEndIdx, 3U,
                    c36_vc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 168U, 7,
                    c36_wc_transitionTxtStartIdx, c36_wc_transitionTxtEndIdx,
                    14U, c36_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 168U, 5,
    c36_cc_relopTxtStartIdx, c36_cc_relopTxtEndIdx, c36_cc_relationalopEps,
    c36_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 169U, 2,
                    c36_xc_transitionTxtStartIdx, c36_xc_transitionTxtEndIdx, 3U,
                    c36_xc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 170U, 6,
                    c36_yc_transitionTxtStartIdx, c36_yc_transitionTxtEndIdx,
                    12U, c36_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 170U, 4,
    c36_dc_relopTxtStartIdx, c36_dc_relopTxtEndIdx, c36_dc_relationalopEps,
    c36_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 171U, 6,
                    c36_ad_transitionTxtStartIdx, c36_ad_transitionTxtEndIdx,
                    11U, c36_ad_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 171U, 4,
    c36_ec_relopTxtStartIdx, c36_ec_relopTxtEndIdx, c36_ec_relationalopEps,
    c36_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 172U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 173U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 174U, 1,
                    c36_bd_transitionTxtStartIdx, c36_bd_transitionTxtEndIdx, 1U,
                    c36_bd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 174U, 1,
    c36_fc_relopTxtStartIdx, c36_fc_relopTxtEndIdx, c36_fc_relationalopEps,
    c36_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 175U, 1,
                    c36_cd_transitionTxtStartIdx, c36_cd_transitionTxtEndIdx, 1U,
                    c36_cd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 175U, 1,
    c36_gc_relopTxtStartIdx, c36_gc_relopTxtEndIdx, c36_gc_relationalopEps,
    c36_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 176U, 2,
                    c36_dd_transitionTxtStartIdx, c36_dd_transitionTxtEndIdx, 3U,
                    c36_dd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 177U, 7,
                    c36_ed_transitionTxtStartIdx, c36_ed_transitionTxtEndIdx,
                    14U, c36_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 177U, 4,
    c36_hc_relopTxtStartIdx, c36_hc_relopTxtEndIdx, c36_hc_relationalopEps,
    c36_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 178U, 2,
                    c36_fd_transitionTxtStartIdx, c36_fd_transitionTxtEndIdx, 3U,
                    c36_fd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 179U, 6,
                    c36_gd_transitionTxtStartIdx, c36_gd_transitionTxtEndIdx,
                    12U, c36_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 179U, 3,
    c36_ic_relopTxtStartIdx, c36_ic_relopTxtEndIdx, c36_ic_relationalopEps,
    c36_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 180U, 6,
                    c36_hd_transitionTxtStartIdx, c36_hd_transitionTxtEndIdx,
                    11U, c36_hd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 180U, 3,
    c36_jc_relopTxtStartIdx, c36_jc_relopTxtEndIdx, c36_jc_relationalopEps,
    c36_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 181U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 182U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 183U, 1,
                    c36_id_transitionTxtStartIdx, c36_id_transitionTxtEndIdx, 1U,
                    c36_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 183U, 1,
    c36_kc_relopTxtStartIdx, c36_kc_relopTxtEndIdx, c36_kc_relationalopEps,
    c36_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 184U, 1,
                    c36_jd_transitionTxtStartIdx, c36_jd_transitionTxtEndIdx, 1U,
                    c36_jd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 184U, 1,
    c36_lc_relopTxtStartIdx, c36_lc_relopTxtEndIdx, c36_lc_relationalopEps,
    c36_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 185U, 2,
                    c36_kd_transitionTxtStartIdx, c36_kd_transitionTxtEndIdx, 3U,
                    c36_kd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 186U, 15,
                    c36_ld_transitionTxtStartIdx, c36_ld_transitionTxtEndIdx,
                    30U, c36_ld_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 186U, 12,
    c36_mc_relopTxtStartIdx, c36_mc_relopTxtEndIdx, c36_mc_relationalopEps,
    c36_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 187U, 2,
                    c36_md_transitionTxtStartIdx, c36_md_transitionTxtEndIdx, 3U,
                    c36_md_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 188U, 14,
                    c36_nd_transitionTxtStartIdx, c36_nd_transitionTxtEndIdx,
                    28U, c36_nd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 188U, 11,
    c36_nc_relopTxtStartIdx, c36_nc_relopTxtEndIdx, c36_nc_relationalopEps,
    c36_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 189U, 14,
                    c36_od_transitionTxtStartIdx, c36_od_transitionTxtEndIdx,
                    27U, c36_od_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 189U, 11,
    c36_oc_relopTxtStartIdx, c36_oc_relopTxtEndIdx, c36_oc_relationalopEps,
    c36_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 190U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 191U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 192U, 1,
                    c36_pd_transitionTxtStartIdx, c36_pd_transitionTxtEndIdx, 1U,
                    c36_pd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 192U, 1,
    c36_pc_relopTxtStartIdx, c36_pc_relopTxtEndIdx, c36_pc_relationalopEps,
    c36_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 193U, 1,
                    c36_qd_transitionTxtStartIdx, c36_qd_transitionTxtEndIdx, 1U,
                    c36_qd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 193U, 1,
    c36_qc_relopTxtStartIdx, c36_qc_relopTxtEndIdx, c36_qc_relationalopEps,
    c36_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 194U, 2,
                    c36_rd_transitionTxtStartIdx, c36_rd_transitionTxtEndIdx, 3U,
                    c36_rd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 195U, 6,
                    c36_sd_transitionTxtStartIdx, c36_sd_transitionTxtEndIdx,
                    12U, c36_sd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 195U, 3,
    c36_rc_relopTxtStartIdx, c36_rc_relopTxtEndIdx, c36_rc_relationalopEps,
    c36_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 196U, 2,
                    c36_td_transitionTxtStartIdx, c36_td_transitionTxtEndIdx, 3U,
                    c36_td_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 197U, 5,
                    c36_ud_transitionTxtStartIdx, c36_ud_transitionTxtEndIdx,
                    10U, c36_ud_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 197U, 2,
    c36_sc_relopTxtStartIdx, c36_sc_relopTxtEndIdx, c36_sc_relationalopEps,
    c36_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 198U, 5,
                    c36_vd_transitionTxtStartIdx, c36_vd_transitionTxtEndIdx, 9U,
                    c36_vd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 198U, 2,
    c36_tc_relopTxtStartIdx, c36_tc_relopTxtEndIdx, c36_tc_relationalopEps,
    c36_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 199U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 200U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 201U, 1,
                    c36_wd_transitionTxtStartIdx, c36_wd_transitionTxtEndIdx, 1U,
                    c36_wd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 201U, 1,
    c36_uc_relopTxtStartIdx, c36_uc_relopTxtEndIdx, c36_uc_relationalopEps,
    c36_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 202U, 1,
                    c36_xd_transitionTxtStartIdx, c36_xd_transitionTxtEndIdx, 1U,
                    c36_xd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 202U, 1,
    c36_vc_relopTxtStartIdx, c36_vc_relopTxtEndIdx, c36_vc_relationalopEps,
    c36_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 154U, 2,
                    c36_yd_transitionTxtStartIdx, c36_yd_transitionTxtEndIdx, 3U,
                    c36_yd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 203U, 7,
                    c36_ae_transitionTxtStartIdx, c36_ae_transitionTxtEndIdx,
                    14U, c36_ae_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 203U, 5,
    c36_wc_relopTxtStartIdx, c36_wc_relopTxtEndIdx, c36_wc_relationalopEps,
    c36_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 204U, 2,
                    c36_be_transitionTxtStartIdx, c36_be_transitionTxtEndIdx, 3U,
                    c36_be_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 205U, 6,
                    c36_ce_transitionTxtStartIdx, c36_ce_transitionTxtEndIdx,
                    12U, c36_ce_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 205U, 4,
    c36_xc_relopTxtStartIdx, c36_xc_relopTxtEndIdx, c36_xc_relationalopEps,
    c36_xc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 153U, 6,
                    c36_de_transitionTxtStartIdx, c36_de_transitionTxtEndIdx,
                    11U, c36_de_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 153U, 4,
    c36_yc_relopTxtStartIdx, c36_yc_relopTxtEndIdx, c36_yc_relationalopEps,
    c36_yc_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 206U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 207U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 208U, 1,
                    c36_ee_transitionTxtStartIdx, c36_ee_transitionTxtEndIdx, 1U,
                    c36_ee_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 208U, 1,
    c36_ad_relopTxtStartIdx, c36_ad_relopTxtEndIdx, c36_ad_relationalopEps,
    c36_ad_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 209U, 1,
                    c36_fe_transitionTxtStartIdx, c36_fe_transitionTxtEndIdx, 1U,
                    c36_fe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 209U, 1,
    c36_bd_relopTxtStartIdx, c36_bd_relopTxtEndIdx, c36_bd_relationalopEps,
    c36_bd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 210U, 2,
                    c36_ge_transitionTxtStartIdx, c36_ge_transitionTxtEndIdx, 3U,
                    c36_ge_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 211U, 7,
                    c36_he_transitionTxtStartIdx, c36_he_transitionTxtEndIdx,
                    14U, c36_he_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 211U, 5,
    c36_cd_relopTxtStartIdx, c36_cd_relopTxtEndIdx, c36_cd_relationalopEps,
    c36_cd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 212U, 2,
                    c36_ie_transitionTxtStartIdx, c36_ie_transitionTxtEndIdx, 3U,
                    c36_ie_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 213U, 6,
                    c36_je_transitionTxtStartIdx, c36_je_transitionTxtEndIdx,
                    12U, c36_je_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 213U, 4,
    c36_dd_relopTxtStartIdx, c36_dd_relopTxtEndIdx, c36_dd_relationalopEps,
    c36_dd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 214U, 6,
                    c36_ke_transitionTxtStartIdx, c36_ke_transitionTxtEndIdx,
                    11U, c36_ke_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 214U, 4,
    c36_ed_relopTxtStartIdx, c36_ed_relopTxtEndIdx, c36_ed_relationalopEps,
    c36_ed_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 215U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 216U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 217U, 1,
                    c36_le_transitionTxtStartIdx, c36_le_transitionTxtEndIdx, 1U,
                    c36_le_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 217U, 1,
    c36_fd_relopTxtStartIdx, c36_fd_relopTxtEndIdx, c36_fd_relationalopEps,
    c36_fd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 218U, 1,
                    c36_me_transitionTxtStartIdx, c36_me_transitionTxtEndIdx, 1U,
                    c36_me_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 218U, 1,
    c36_gd_relopTxtStartIdx, c36_gd_relopTxtEndIdx, c36_gd_relationalopEps,
    c36_gd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 219U, 2,
                    c36_ne_transitionTxtStartIdx, c36_ne_transitionTxtEndIdx, 3U,
                    c36_ne_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 220U, 6,
                    c36_oe_transitionTxtStartIdx, c36_oe_transitionTxtEndIdx,
                    12U, c36_oe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 220U, 5,
    c36_hd_relopTxtStartIdx, c36_hd_relopTxtEndIdx, c36_hd_relationalopEps,
    c36_hd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 221U, 2,
                    c36_pe_transitionTxtStartIdx, c36_pe_transitionTxtEndIdx, 3U,
                    c36_pe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 222U, 5,
                    c36_qe_transitionTxtStartIdx, c36_qe_transitionTxtEndIdx,
                    10U, c36_qe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 222U, 4,
    c36_id_relopTxtStartIdx, c36_id_relopTxtEndIdx, c36_id_relationalopEps,
    c36_id_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 223U, 5,
                    c36_re_transitionTxtStartIdx, c36_re_transitionTxtEndIdx, 9U,
                    c36_re_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 223U, 4,
    c36_jd_relopTxtStartIdx, c36_jd_relopTxtEndIdx, c36_jd_relationalopEps,
    c36_jd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 224U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 101U, 1,
                    c36_se_transitionTxtStartIdx, c36_se_transitionTxtEndIdx, 1U,
                    c36_se_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 101U, 1,
    c36_kd_relopTxtStartIdx, c36_kd_relopTxtEndIdx, c36_kd_relationalopEps,
    c36_kd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 102U, 1,
                    c36_te_transitionTxtStartIdx, c36_te_transitionTxtEndIdx, 1U,
                    c36_te_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 102U, 1,
    c36_ld_relopTxtStartIdx, c36_ld_relopTxtEndIdx, c36_ld_relationalopEps,
    c36_ld_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 135U, 2,
                    c36_ue_transitionTxtStartIdx, c36_ue_transitionTxtEndIdx, 3U,
                    c36_ue_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 103U, 8,
                    c36_ve_transitionTxtStartIdx, c36_ve_transitionTxtEndIdx,
                    16U, c36_ve_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 103U, 6,
    c36_md_relopTxtStartIdx, c36_md_relopTxtEndIdx, c36_md_relationalopEps,
    c36_md_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 104U, 2,
                    c36_we_transitionTxtStartIdx, c36_we_transitionTxtEndIdx, 3U,
                    c36_we_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 105U, 7,
                    c36_xe_transitionTxtStartIdx, c36_xe_transitionTxtEndIdx,
                    14U, c36_xe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 105U, 5,
    c36_nd_relopTxtStartIdx, c36_nd_relopTxtEndIdx, c36_nd_relationalopEps,
    c36_nd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 106U, 7,
                    c36_ye_transitionTxtStartIdx, c36_ye_transitionTxtEndIdx,
                    13U, c36_ye_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 106U, 5,
    c36_od_relopTxtStartIdx, c36_od_relopTxtEndIdx, c36_od_relationalopEps,
    c36_od_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 107U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 109U, 1,
                    c36_af_transitionTxtStartIdx, c36_af_transitionTxtEndIdx, 1U,
                    c36_af_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 109U, 1,
    c36_pd_relopTxtStartIdx, c36_pd_relopTxtEndIdx, c36_pd_relationalopEps,
    c36_pd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 110U, 1,
                    c36_bf_transitionTxtStartIdx, c36_bf_transitionTxtEndIdx, 1U,
                    c36_bf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 110U, 1,
    c36_qd_relopTxtStartIdx, c36_qd_relopTxtEndIdx, c36_qd_relationalopEps,
    c36_qd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 136U, 2,
                    c36_cf_transitionTxtStartIdx, c36_cf_transitionTxtEndIdx, 3U,
                    c36_cf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 111U, 8,
                    c36_df_transitionTxtStartIdx, c36_df_transitionTxtEndIdx,
                    16U, c36_df_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 111U, 5,
    c36_rd_relopTxtStartIdx, c36_rd_relopTxtEndIdx, c36_rd_relationalopEps,
    c36_rd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 112U, 2,
                    c36_ef_transitionTxtStartIdx, c36_ef_transitionTxtEndIdx, 3U,
                    c36_ef_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 113U, 7,
                    c36_ff_transitionTxtStartIdx, c36_ff_transitionTxtEndIdx,
                    14U, c36_ff_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 113U, 4,
    c36_sd_relopTxtStartIdx, c36_sd_relopTxtEndIdx, c36_sd_relationalopEps,
    c36_sd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 114U, 7,
                    c36_gf_transitionTxtStartIdx, c36_gf_transitionTxtEndIdx,
                    13U, c36_gf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 114U, 4,
    c36_td_relopTxtStartIdx, c36_td_relopTxtEndIdx, c36_td_relationalopEps,
    c36_td_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 115U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 116U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 117U, 1,
                    c36_hf_transitionTxtStartIdx, c36_hf_transitionTxtEndIdx, 1U,
                    c36_hf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 117U, 1,
    c36_ud_relopTxtStartIdx, c36_ud_relopTxtEndIdx, c36_ud_relationalopEps,
    c36_ud_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 118U, 1,
                    c36_if_transitionTxtStartIdx, c36_if_transitionTxtEndIdx, 1U,
                    c36_if_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 118U, 1,
    c36_vd_relopTxtStartIdx, c36_vd_relopTxtEndIdx, c36_vd_relationalopEps,
    c36_vd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 137U, 2,
                    c36_jf_transitionTxtStartIdx, c36_jf_transitionTxtEndIdx, 3U,
                    c36_jf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 119U, 8,
                    c36_kf_transitionTxtStartIdx, c36_kf_transitionTxtEndIdx,
                    16U, c36_kf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 119U, 5,
    c36_wd_relopTxtStartIdx, c36_wd_relopTxtEndIdx, c36_wd_relationalopEps,
    c36_wd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 120U, 2,
                    c36_lf_transitionTxtStartIdx, c36_lf_transitionTxtEndIdx, 3U,
                    c36_lf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 121U, 7,
                    c36_mf_transitionTxtStartIdx, c36_mf_transitionTxtEndIdx,
                    14U, c36_mf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 121U, 4,
    c36_xd_relopTxtStartIdx, c36_xd_relopTxtEndIdx, c36_xd_relationalopEps,
    c36_xd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 122U, 7,
                    c36_nf_transitionTxtStartIdx, c36_nf_transitionTxtEndIdx,
                    13U, c36_nf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 122U, 4,
    c36_yd_relopTxtStartIdx, c36_yd_relopTxtEndIdx, c36_yd_relationalopEps,
    c36_yd_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 123U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 124U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 125U, 1,
                    c36_of_transitionTxtStartIdx, c36_of_transitionTxtEndIdx, 1U,
                    c36_of_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 125U, 1,
    c36_ae_relopTxtStartIdx, c36_ae_relopTxtEndIdx, c36_ae_relationalopEps,
    c36_ae_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 126U, 1,
                    c36_pf_transitionTxtStartIdx, c36_pf_transitionTxtEndIdx, 1U,
                    c36_pf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 126U, 1,
    c36_be_relopTxtStartIdx, c36_be_relopTxtEndIdx, c36_be_relationalopEps,
    c36_be_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 138U, 2,
                    c36_qf_transitionTxtStartIdx, c36_qf_transitionTxtEndIdx, 3U,
                    c36_qf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 127U, 23,
                    c36_rf_transitionTxtStartIdx, c36_rf_transitionTxtEndIdx,
                    46U, c36_rf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 127U, 20,
    c36_ce_relopTxtStartIdx, c36_ce_relopTxtEndIdx, c36_ce_relationalopEps,
    c36_ce_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 128U, 2,
                    c36_sf_transitionTxtStartIdx, c36_sf_transitionTxtEndIdx, 3U,
                    c36_sf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 129U, 22,
                    c36_tf_transitionTxtStartIdx, c36_tf_transitionTxtEndIdx,
                    44U, c36_tf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 129U, 19,
    c36_de_relopTxtStartIdx, c36_de_relopTxtEndIdx, c36_de_relationalopEps,
    c36_de_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 130U, 22,
                    c36_uf_transitionTxtStartIdx, c36_uf_transitionTxtEndIdx,
                    43U, c36_uf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 130U, 19,
    c36_ee_relopTxtStartIdx, c36_ee_relopTxtEndIdx, c36_ee_relationalopEps,
    c36_ee_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 131U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 2U, 2,
                    c36_vf_transitionTxtStartIdx, c36_vf_transitionTxtEndIdx, 3U,
                    c36_vf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 2U, 2,
    c36_fe_relopTxtStartIdx, c36_fe_relopTxtEndIdx, c36_fe_relationalopEps,
    c36_fe_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 7U, 2,
                    c36_wf_transitionTxtStartIdx, c36_wf_transitionTxtEndIdx, 3U,
                    c36_wf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 7U, 2,
    c36_ge_relopTxtStartIdx, c36_ge_relopTxtEndIdx, c36_ge_relationalopEps,
    c36_ge_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 143U, 2,
                    c36_xf_transitionTxtStartIdx, c36_xf_transitionTxtEndIdx, 3U,
                    c36_xf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 0U, 2,
                    c36_yf_transitionTxtStartIdx, c36_yf_transitionTxtEndIdx, 4U,
                    c36_yf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 0U, 2,
    c36_he_relopTxtStartIdx, c36_he_relopTxtEndIdx, c36_he_relationalopEps,
    c36_he_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 3U, 2,
                    c36_ag_transitionTxtStartIdx, c36_ag_transitionTxtEndIdx, 3U,
                    c36_ag_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 4U, 1,
                    c36_bg_transitionTxtStartIdx, c36_bg_transitionTxtEndIdx, 2U,
                    c36_bg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 4U, 1,
    c36_ie_relopTxtStartIdx, c36_ie_relopTxtEndIdx, c36_ie_relationalopEps,
    c36_ie_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 5U, 1,
                    c36_cg_transitionTxtStartIdx, c36_cg_transitionTxtEndIdx, 1U,
                    c36_cg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 5U, 1,
    c36_je_relopTxtStartIdx, c36_je_relopTxtEndIdx, c36_je_relationalopEps,
    c36_je_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 9U, 2,
                    c36_dg_transitionTxtStartIdx, c36_dg_transitionTxtEndIdx, 3U,
                    c36_dg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 9U, 2,
    c36_ke_relopTxtStartIdx, c36_ke_relopTxtEndIdx, c36_ke_relationalopEps,
    c36_ke_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 33U, 2,
                    c36_eg_transitionTxtStartIdx, c36_eg_transitionTxtEndIdx, 3U,
                    c36_eg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 33U, 2,
    c36_le_relopTxtStartIdx, c36_le_relopTxtEndIdx, c36_le_relationalopEps,
    c36_le_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 144U, 2,
                    c36_fg_transitionTxtStartIdx, c36_fg_transitionTxtEndIdx, 3U,
                    c36_fg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 26U, 2,
                    c36_gg_transitionTxtStartIdx, c36_gg_transitionTxtEndIdx, 4U,
                    c36_gg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 26U, 2,
    c36_me_relopTxtStartIdx, c36_me_relopTxtEndIdx, c36_me_relationalopEps,
    c36_me_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 28U, 2,
                    c36_hg_transitionTxtStartIdx, c36_hg_transitionTxtEndIdx, 3U,
                    c36_hg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 10U, 1,
                    c36_ig_transitionTxtStartIdx, c36_ig_transitionTxtEndIdx, 2U,
                    c36_ig_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 10U, 1,
    c36_ne_relopTxtStartIdx, c36_ne_relopTxtEndIdx, c36_ne_relationalopEps,
    c36_ne_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 11U, 1,
                    c36_jg_transitionTxtStartIdx, c36_jg_transitionTxtEndIdx, 1U,
                    c36_jg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 11U, 1,
    c36_oe_relopTxtStartIdx, c36_oe_relopTxtEndIdx, c36_oe_relationalopEps,
    c36_oe_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 21U, 1,
                    c36_kg_transitionTxtStartIdx, c36_kg_transitionTxtEndIdx, 1U,
                    c36_kg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 21U, 1,
    c36_pe_relopTxtStartIdx, c36_pe_relopTxtEndIdx, c36_pe_relationalopEps,
    c36_pe_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 12U, 1,
                    c36_lg_transitionTxtStartIdx, c36_lg_transitionTxtEndIdx, 1U,
                    c36_lg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 12U, 1,
    c36_qe_relopTxtStartIdx, c36_qe_relopTxtEndIdx, c36_qe_relationalopEps,
    c36_qe_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 145U, 2,
                    c36_mg_transitionTxtStartIdx, c36_mg_transitionTxtEndIdx, 3U,
                    c36_mg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 29U, 6,
                    c36_ng_transitionTxtStartIdx, c36_ng_transitionTxtEndIdx,
                    13U, c36_ng_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 29U, 6,
    c36_re_relopTxtStartIdx, c36_re_relopTxtEndIdx, c36_re_relationalopEps,
    c36_re_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 23U, 5,
                    c36_og_transitionTxtStartIdx, c36_og_transitionTxtEndIdx,
                    10U, c36_og_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 23U, 5,
    c36_se_relopTxtStartIdx, c36_se_relopTxtEndIdx, c36_se_relationalopEps,
    c36_se_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 30U, 1,
                    c36_pg_transitionTxtStartIdx, c36_pg_transitionTxtEndIdx, 1U,
                    c36_pg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 30U, 1,
    c36_te_relopTxtStartIdx, c36_te_relopTxtEndIdx, c36_te_relationalopEps,
    c36_te_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 20U, 1,
                    c36_qg_transitionTxtStartIdx, c36_qg_transitionTxtEndIdx, 1U,
                    c36_qg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 20U, 1,
    c36_ue_relopTxtStartIdx, c36_ue_relopTxtEndIdx, c36_ue_relationalopEps,
    c36_ue_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 146U, 2,
                    c36_rg_transitionTxtStartIdx, c36_rg_transitionTxtEndIdx, 3U,
                    c36_rg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 24U, 2,
                    c36_sg_transitionTxtStartIdx, c36_sg_transitionTxtEndIdx, 4U,
                    c36_sg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 24U, 2,
    c36_ve_relopTxtStartIdx, c36_ve_relopTxtEndIdx, c36_ve_relationalopEps,
    c36_ve_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 149U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 151U, 1,
                    c36_tg_transitionTxtStartIdx, c36_tg_transitionTxtEndIdx, 2U,
                    c36_tg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 151U, 1,
    c36_we_relopTxtStartIdx, c36_we_relopTxtEndIdx, c36_we_relationalopEps,
    c36_we_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 148U, 1,
                    c36_ug_transitionTxtStartIdx, c36_ug_transitionTxtEndIdx, 1U,
                    c36_ug_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 148U, 1,
    c36_xe_relopTxtStartIdx, c36_xe_relopTxtEndIdx, c36_xe_relationalopEps,
    c36_xe_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 150U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 25U, 1,
                    c36_vg_transitionTxtStartIdx, c36_vg_transitionTxtEndIdx, 1U,
                    c36_vg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 25U, 1,
    c36_ye_relopTxtStartIdx, c36_ye_relopTxtEndIdx, c36_ye_relationalopEps,
    c36_ye_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 19U, 1,
                    c36_wg_transitionTxtStartIdx, c36_wg_transitionTxtEndIdx, 1U,
                    c36_wg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 19U, 1,
    c36_af_relopTxtStartIdx, c36_af_relopTxtEndIdx, c36_af_relationalopEps,
    c36_af_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 147U, 2,
                    c36_xg_transitionTxtStartIdx, c36_xg_transitionTxtEndIdx, 3U,
                    c36_xg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 14U, 2,
                    c36_yg_transitionTxtStartIdx, c36_yg_transitionTxtEndIdx, 4U,
                    c36_yg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 14U, 2,
    c36_bf_relopTxtStartIdx, c36_bf_relopTxtEndIdx, c36_bf_relationalopEps,
    c36_bf_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 152U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 225U, 1,
                    c36_ah_transitionTxtStartIdx, c36_ah_transitionTxtEndIdx, 2U,
                    c36_ah_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 225U, 1,
    c36_cf_relopTxtStartIdx, c36_cf_relopTxtEndIdx, c36_cf_relationalopEps,
    c36_cf_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 226U, 1,
                    c36_bh_transitionTxtStartIdx, c36_bh_transitionTxtEndIdx, 1U,
                    c36_bh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 226U, 1,
    c36_df_relopTxtStartIdx, c36_df_relopTxtEndIdx, c36_df_relationalopEps,
    c36_df_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 17U, 1,
                    c36_ch_transitionTxtStartIdx, c36_ch_transitionTxtEndIdx, 1U,
                    c36_ch_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 17U, 1,
    c36_ef_relopTxtStartIdx, c36_ef_relopTxtEndIdx, c36_ef_relationalopEps,
    c36_ef_relationalopType);
  covrtTransInitFcn(chartInstance->c36_covrtInstance, 27U, 1,
                    c36_dh_transitionTxtStartIdx, c36_dh_transitionTxtEndIdx, 1U,
                    c36_dh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c36_covrtInstance, 27U, 1,
    c36_ff_relopTxtStartIdx, c36_ff_relopTxtEndIdx, c36_ff_relationalopEps,
    c36_ff_relationalopType);
}

static void mdl_cleanup_runtime_resources_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c36_RuntimeVar);
  sf_mex_destroy(&chartInstance->c36_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c36_covrtInstance);
}

static void enable_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c36_set_sim_state_side_effects_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c36_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c36_v_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c36_temporalCounter_i22 = 0U;
    }

    if ((chartInstance->c36_is_VENT_VALVE_SF == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c36_temporalCounter_i22 = 0U;
    }

    if ((chartInstance->c36_w_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 15) == 0.0)) {
      chartInstance->c36_temporalCounter_i23 = 0U;
    }

    if ((chartInstance->c36_is_VENT_FAN_SF == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c36_temporalCounter_i23 = 0U;
    }

    if ((chartInstance->c36_is_VENT_FAN_VV_FAIL == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c36_temporalCounter_i24 = 0U;
    }

    if ((chartInstance->c36_is_VENT_FAN_MISMAT == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 32) == 0.0)) {
      chartInstance->c36_temporalCounter_i25 = 0U;
    }

    if ((chartInstance->c36_is_VENT_VV_MISMAT == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 40) == 0.0)) {
      chartInstance->c36_temporalCounter_i26 = 0U;
    }

    if ((chartInstance->c36_i_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 50) == 0.0)) {
      chartInstance->c36_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 52) == 0.0)) {
      chartInstance->c36_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c36_e_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 58) == 0.0)) {
      chartInstance->c36_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 60) == 0.0)) {
      chartInstance->c36_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU == c36_IN_DELAY_SET)
        && (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                       "setSimStateSideEffectsInfo", 1, 68) == 0.0)) {
      chartInstance->c36_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c36_h_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 74) == 0.0)) {
      chartInstance->c36_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 76) == 0.0)) {
      chartInstance->c36_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c36_f_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 82) == 0.0)) {
      chartInstance->c36_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU == c36_IN_DELAY) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 84) == 0.0)) {
      chartInstance->c36_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c36_b_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 91) == 0.0)) {
      chartInstance->c36_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU ==
         c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 93) == 0.0)) {
      chartInstance->c36_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c36_c_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 99) == 0.0)) {
      chartInstance->c36_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU == c36_IN_DELAY_02)
        && (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                       "setSimStateSideEffectsInfo", 1, 101) == 0.0)) {
      chartInstance->c36_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c36_d_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 107) == 0.0)) {
      chartInstance->c36_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU ==
         c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 109) == 0.0)) {
      chartInstance->c36_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c36_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 115) == 0.0)) {
      chartInstance->c36_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 117) == 0.0)) {
      chartInstance->c36_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c36_r_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 124) == 0.0)) {
      chartInstance->c36_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 126) == 0.0)) {
      chartInstance->c36_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c36_s_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 132) == 0.0)) {
      chartInstance->c36_temporalCounter_i19 = 0U;
    }

    if ((chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 == c36_IN_DELAY_SET)
        && (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                       "setSimStateSideEffectsInfo", 1, 134) == 0.0)) {
      chartInstance->c36_temporalCounter_i19 = 0U;
    }

    if ((chartInstance->c36_u_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 140) == 0.0)) {
      chartInstance->c36_temporalCounter_i21 = 0U;
    }

    if ((chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 142) == 0.0)) {
      chartInstance->c36_temporalCounter_i21 = 0U;
    }

    if ((chartInstance->c36_t_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 148) == 0.0)) {
      chartInstance->c36_temporalCounter_i20 = 0U;
    }

    if ((chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU == c36_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c36_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 150) == 0.0)) {
      chartInstance->c36_temporalCounter_i20 = 0U;
    }

    if ((chartInstance->c36_k_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 157) == 0.0)) {
      chartInstance->c36_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c36_is_LOAD_L2_GRU == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 159) == 0.0)) {
      chartInstance->c36_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c36_l_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 165) == 0.0)) {
      chartInstance->c36_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c36_is_LOAD_L3_GRU == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 167) == 0.0)) {
      chartInstance->c36_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c36_j_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 173) == 0.0)) {
      chartInstance->c36_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c36_is_LOAD_L1_GRU == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 175) == 0.0)) {
      chartInstance->c36_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c36_q_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 181) == 0.0)) {
      chartInstance->c36_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c36_is_LOAD_L5_GRU == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 183) == 0.0)) {
      chartInstance->c36_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c36_p_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 189) == 0.0)) {
      chartInstance->c36_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c36_is_LOAD_O2_GRU == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 191) == 0.0)) {
      chartInstance->c36_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c36_n_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 197) == 0.0)) {
      chartInstance->c36_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c36_is_LOAD_L4_GRU == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 199) == 0.0)) {
      chartInstance->c36_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c36_o_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 205) == 0.0)) {
      chartInstance->c36_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c36_is_LOAD_O1_GRU == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 207) == 0.0)) {
      chartInstance->c36_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c36_m_is_PRO == c36_IN_DELAY) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 213) == 0.0)) {
      chartInstance->c36_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c36_is_LOAD_H1_GRU == c36_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c36_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 215) == 0.0)) {
      chartInstance->c36_temporalCounter_i13 = 0U;
    }

    chartInstance->c36_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c36_set_sim_state_side_effects_c36_ECU_baseline_S(chartInstance);
  chartInstance->c36_JITTransitionAnimation[0] = 0U;
  chartInstance->c36_JITTransitionAnimation[1] = 0U;
  chartInstance->c36_JITTransitionAnimation[2] = 0U;
  chartInstance->c36_JITTransitionAnimation[3] = 0U;
  chartInstance->c36_JITTransitionAnimation[4] = 0U;
  chartInstance->c36_JITTransitionAnimation[5] = 0U;
  chartInstance->c36_JITTransitionAnimation[6] = 0U;
  chartInstance->c36_JITTransitionAnimation[7] = 0U;
  chartInstance->c36_JITTransitionAnimation[8] = 0U;
  chartInstance->c36_JITTransitionAnimation[9] = 0U;
  chartInstance->c36_JITTransitionAnimation[10] = 0U;
  chartInstance->c36_JITTransitionAnimation[11] = 0U;
  chartInstance->c36_JITTransitionAnimation[12] = 0U;
  chartInstance->c36_JITTransitionAnimation[13] = 0U;
  chartInstance->c36_JITTransitionAnimation[14] = 0U;
  chartInstance->c36_JITTransitionAnimation[15] = 0U;
  chartInstance->c36_JITTransitionAnimation[16] = 0U;
  chartInstance->c36_JITTransitionAnimation[17] = 0U;
  chartInstance->c36_JITTransitionAnimation[18] = 0U;
  chartInstance->c36_JITTransitionAnimation[19] = 0U;
  chartInstance->c36_JITTransitionAnimation[20] = 0U;
  chartInstance->c36_JITTransitionAnimation[21] = 0U;
  chartInstance->c36_JITTransitionAnimation[22] = 0U;
  chartInstance->c36_JITTransitionAnimation[23] = 0U;
  chartInstance->c36_JITTransitionAnimation[24] = 0U;
  chartInstance->c36_JITTransitionAnimation[25] = 0U;
  chartInstance->c36_JITTransitionAnimation[26] = 0U;
  chartInstance->c36_JITTransitionAnimation[27] = 0U;
  chartInstance->c36_JITTransitionAnimation[28] = 0U;
  chartInstance->c36_JITTransitionAnimation[29] = 0U;
  chartInstance->c36_JITTransitionAnimation[30] = 0U;
  chartInstance->c36_JITTransitionAnimation[31] = 0U;
  chartInstance->c36_JITTransitionAnimation[32] = 0U;
  chartInstance->c36_JITTransitionAnimation[33] = 0U;
  chartInstance->c36_JITTransitionAnimation[34] = 0U;
  chartInstance->c36_JITTransitionAnimation[35] = 0U;
  chartInstance->c36_JITTransitionAnimation[36] = 0U;
  chartInstance->c36_JITTransitionAnimation[37] = 0U;
  chartInstance->c36_JITTransitionAnimation[38] = 0U;
  chartInstance->c36_JITTransitionAnimation[39] = 0U;
  chartInstance->c36_JITTransitionAnimation[40] = 0U;
  chartInstance->c36_JITTransitionAnimation[41] = 0U;
  chartInstance->c36_JITTransitionAnimation[42] = 0U;
  chartInstance->c36_JITTransitionAnimation[43] = 0U;
  chartInstance->c36_JITTransitionAnimation[44] = 0U;
  chartInstance->c36_JITTransitionAnimation[45] = 0U;
  chartInstance->c36_JITTransitionAnimation[46] = 0U;
  chartInstance->c36_JITTransitionAnimation[47] = 0U;
  chartInstance->c36_JITTransitionAnimation[48] = 0U;
  chartInstance->c36_JITTransitionAnimation[49] = 0U;
  chartInstance->c36_JITTransitionAnimation[50] = 0U;
  chartInstance->c36_JITTransitionAnimation[51] = 0U;
  chartInstance->c36_JITTransitionAnimation[52] = 0U;
  chartInstance->c36_JITTransitionAnimation[53] = 0U;
  chartInstance->c36_JITTransitionAnimation[54] = 0U;
  chartInstance->c36_JITTransitionAnimation[55] = 0U;
  chartInstance->c36_JITTransitionAnimation[56] = 0U;
  chartInstance->c36_JITTransitionAnimation[57] = 0U;
  chartInstance->c36_JITTransitionAnimation[58] = 0U;
  chartInstance->c36_JITTransitionAnimation[59] = 0U;
  chartInstance->c36_JITTransitionAnimation[60] = 0U;
  chartInstance->c36_JITTransitionAnimation[61] = 0U;
  chartInstance->c36_JITTransitionAnimation[62] = 0U;
  chartInstance->c36_JITTransitionAnimation[63] = 0U;
  chartInstance->c36_JITTransitionAnimation[64] = 0U;
  chartInstance->c36_JITTransitionAnimation[65] = 0U;
  chartInstance->c36_JITTransitionAnimation[66] = 0U;
  chartInstance->c36_JITTransitionAnimation[67] = 0U;
  chartInstance->c36_JITTransitionAnimation[68] = 0U;
  chartInstance->c36_JITTransitionAnimation[69] = 0U;
  chartInstance->c36_JITTransitionAnimation[70] = 0U;
  chartInstance->c36_JITTransitionAnimation[71] = 0U;
  chartInstance->c36_JITTransitionAnimation[72] = 0U;
  chartInstance->c36_JITTransitionAnimation[73] = 0U;
  chartInstance->c36_JITTransitionAnimation[74] = 0U;
  chartInstance->c36_JITTransitionAnimation[75] = 0U;
  chartInstance->c36_JITTransitionAnimation[76] = 0U;
  chartInstance->c36_JITTransitionAnimation[77] = 0U;
  chartInstance->c36_JITTransitionAnimation[78] = 0U;
  chartInstance->c36_JITTransitionAnimation[79] = 0U;
  chartInstance->c36_JITTransitionAnimation[80] = 0U;
  chartInstance->c36_JITTransitionAnimation[81] = 0U;
  chartInstance->c36_JITTransitionAnimation[82] = 0U;
  chartInstance->c36_JITTransitionAnimation[83] = 0U;
  chartInstance->c36_JITTransitionAnimation[84] = 0U;
  chartInstance->c36_JITTransitionAnimation[85] = 0U;
  chartInstance->c36_JITTransitionAnimation[86] = 0U;
  chartInstance->c36_JITTransitionAnimation[87] = 0U;
  chartInstance->c36_JITTransitionAnimation[88] = 0U;
  chartInstance->c36_JITTransitionAnimation[89] = 0U;
  chartInstance->c36_JITTransitionAnimation[90] = 0U;
  chartInstance->c36_JITTransitionAnimation[91] = 0U;
  chartInstance->c36_JITTransitionAnimation[92] = 0U;
  chartInstance->c36_JITTransitionAnimation[93] = 0U;
  chartInstance->c36_JITTransitionAnimation[94] = 0U;
  chartInstance->c36_JITTransitionAnimation[95] = 0U;
  chartInstance->c36_JITTransitionAnimation[96] = 0U;
  chartInstance->c36_JITTransitionAnimation[97] = 0U;
  chartInstance->c36_JITTransitionAnimation[98] = 0U;
  chartInstance->c36_JITTransitionAnimation[99] = 0U;
  chartInstance->c36_JITTransitionAnimation[100] = 0U;
  chartInstance->c36_JITTransitionAnimation[101] = 0U;
  chartInstance->c36_JITTransitionAnimation[102] = 0U;
  chartInstance->c36_JITTransitionAnimation[103] = 0U;
  chartInstance->c36_JITTransitionAnimation[104] = 0U;
  chartInstance->c36_JITTransitionAnimation[105] = 0U;
  chartInstance->c36_JITTransitionAnimation[106] = 0U;
  chartInstance->c36_JITTransitionAnimation[107] = 0U;
  chartInstance->c36_JITTransitionAnimation[108] = 0U;
  chartInstance->c36_JITTransitionAnimation[109] = 0U;
  chartInstance->c36_JITTransitionAnimation[110] = 0U;
  chartInstance->c36_JITTransitionAnimation[111] = 0U;
  chartInstance->c36_JITTransitionAnimation[112] = 0U;
  chartInstance->c36_JITTransitionAnimation[113] = 0U;
  chartInstance->c36_JITTransitionAnimation[114] = 0U;
  chartInstance->c36_JITTransitionAnimation[115] = 0U;
  chartInstance->c36_JITTransitionAnimation[116] = 0U;
  chartInstance->c36_JITTransitionAnimation[117] = 0U;
  chartInstance->c36_JITTransitionAnimation[118] = 0U;
  chartInstance->c36_JITTransitionAnimation[119] = 0U;
  chartInstance->c36_JITTransitionAnimation[120] = 0U;
  chartInstance->c36_JITTransitionAnimation[121] = 0U;
  chartInstance->c36_JITTransitionAnimation[122] = 0U;
  chartInstance->c36_JITTransitionAnimation[123] = 0U;
  chartInstance->c36_JITTransitionAnimation[124] = 0U;
  chartInstance->c36_JITTransitionAnimation[125] = 0U;
  chartInstance->c36_JITTransitionAnimation[126] = 0U;
  chartInstance->c36_JITTransitionAnimation[127] = 0U;
  chartInstance->c36_JITTransitionAnimation[128] = 0U;
  chartInstance->c36_JITTransitionAnimation[129] = 0U;
  chartInstance->c36_JITTransitionAnimation[130] = 0U;
  chartInstance->c36_JITTransitionAnimation[131] = 0U;
  chartInstance->c36_JITTransitionAnimation[132] = 0U;
  chartInstance->c36_JITTransitionAnimation[133] = 0U;
  chartInstance->c36_JITTransitionAnimation[134] = 0U;
  chartInstance->c36_JITTransitionAnimation[135] = 0U;
  chartInstance->c36_JITTransitionAnimation[136] = 0U;
  chartInstance->c36_JITTransitionAnimation[137] = 0U;
  chartInstance->c36_JITTransitionAnimation[138] = 0U;
  chartInstance->c36_JITTransitionAnimation[139] = 0U;
  chartInstance->c36_JITTransitionAnimation[140] = 0U;
  chartInstance->c36_JITTransitionAnimation[141] = 0U;
  chartInstance->c36_JITTransitionAnimation[142] = 0U;
  chartInstance->c36_JITTransitionAnimation[143] = 0U;
  chartInstance->c36_JITTransitionAnimation[144] = 0U;
  chartInstance->c36_JITTransitionAnimation[145] = 0U;
  chartInstance->c36_JITTransitionAnimation[146] = 0U;
  chartInstance->c36_JITTransitionAnimation[147] = 0U;
  chartInstance->c36_JITTransitionAnimation[148] = 0U;
  chartInstance->c36_JITTransitionAnimation[149] = 0U;
  chartInstance->c36_JITTransitionAnimation[150] = 0U;
  chartInstance->c36_JITTransitionAnimation[151] = 0U;
  chartInstance->c36_JITTransitionAnimation[152] = 0U;
  chartInstance->c36_JITTransitionAnimation[153] = 0U;
  chartInstance->c36_JITTransitionAnimation[154] = 0U;
  chartInstance->c36_JITTransitionAnimation[155] = 0U;
  chartInstance->c36_JITTransitionAnimation[156] = 0U;
  chartInstance->c36_JITTransitionAnimation[157] = 0U;
  chartInstance->c36_JITTransitionAnimation[158] = 0U;
  chartInstance->c36_JITTransitionAnimation[159] = 0U;
  chartInstance->c36_JITTransitionAnimation[160] = 0U;
  chartInstance->c36_JITTransitionAnimation[161] = 0U;
  chartInstance->c36_JITTransitionAnimation[162] = 0U;
  chartInstance->c36_JITTransitionAnimation[163] = 0U;
  chartInstance->c36_JITTransitionAnimation[164] = 0U;
  chartInstance->c36_JITTransitionAnimation[165] = 0U;
  chartInstance->c36_JITTransitionAnimation[166] = 0U;
  chartInstance->c36_JITTransitionAnimation[167] = 0U;
  chartInstance->c36_JITTransitionAnimation[168] = 0U;
  chartInstance->c36_JITTransitionAnimation[169] = 0U;
  chartInstance->c36_JITTransitionAnimation[170] = 0U;
  chartInstance->c36_JITTransitionAnimation[171] = 0U;
  chartInstance->c36_JITTransitionAnimation[172] = 0U;
  chartInstance->c36_JITTransitionAnimation[173] = 0U;
  chartInstance->c36_JITTransitionAnimation[174] = 0U;
  chartInstance->c36_JITTransitionAnimation[175] = 0U;
  chartInstance->c36_JITTransitionAnimation[176] = 0U;
  chartInstance->c36_JITTransitionAnimation[177] = 0U;
  chartInstance->c36_JITTransitionAnimation[178] = 0U;
  chartInstance->c36_JITTransitionAnimation[179] = 0U;
  chartInstance->c36_JITTransitionAnimation[180] = 0U;
  chartInstance->c36_JITTransitionAnimation[181] = 0U;
  chartInstance->c36_JITTransitionAnimation[182] = 0U;
  chartInstance->c36_JITTransitionAnimation[183] = 0U;
  chartInstance->c36_JITTransitionAnimation[184] = 0U;
  chartInstance->c36_JITTransitionAnimation[185] = 0U;
  chartInstance->c36_JITTransitionAnimation[186] = 0U;
  chartInstance->c36_JITTransitionAnimation[187] = 0U;
  chartInstance->c36_JITTransitionAnimation[188] = 0U;
  chartInstance->c36_JITTransitionAnimation[189] = 0U;
  chartInstance->c36_JITTransitionAnimation[190] = 0U;
  chartInstance->c36_JITTransitionAnimation[191] = 0U;
  chartInstance->c36_JITTransitionAnimation[192] = 0U;
  chartInstance->c36_JITTransitionAnimation[193] = 0U;
  chartInstance->c36_JITTransitionAnimation[194] = 0U;
  chartInstance->c36_JITTransitionAnimation[195] = 0U;
  chartInstance->c36_JITTransitionAnimation[196] = 0U;
  chartInstance->c36_JITTransitionAnimation[197] = 0U;
  chartInstance->c36_JITTransitionAnimation[198] = 0U;
  chartInstance->c36_JITTransitionAnimation[199] = 0U;
  chartInstance->c36_JITTransitionAnimation[200] = 0U;
  chartInstance->c36_JITTransitionAnimation[201] = 0U;
  chartInstance->c36_JITTransitionAnimation[202] = 0U;
  chartInstance->c36_JITTransitionAnimation[203] = 0U;
  chartInstance->c36_JITTransitionAnimation[204] = 0U;
  chartInstance->c36_JITTransitionAnimation[205] = 0U;
  chartInstance->c36_JITTransitionAnimation[206] = 0U;
  chartInstance->c36_JITTransitionAnimation[207] = 0U;
  chartInstance->c36_JITTransitionAnimation[208] = 0U;
  chartInstance->c36_JITTransitionAnimation[209] = 0U;
  chartInstance->c36_JITTransitionAnimation[210] = 0U;
  chartInstance->c36_JITTransitionAnimation[211] = 0U;
  chartInstance->c36_JITTransitionAnimation[212] = 0U;
  chartInstance->c36_JITTransitionAnimation[213] = 0U;
  chartInstance->c36_JITTransitionAnimation[214] = 0U;
  chartInstance->c36_JITTransitionAnimation[215] = 0U;
  chartInstance->c36_JITTransitionAnimation[216] = 0U;
  chartInstance->c36_JITTransitionAnimation[217] = 0U;
  chartInstance->c36_JITTransitionAnimation[218] = 0U;
  chartInstance->c36_JITTransitionAnimation[219] = 0U;
  chartInstance->c36_JITTransitionAnimation[220] = 0U;
  chartInstance->c36_JITTransitionAnimation[221] = 0U;
  chartInstance->c36_JITTransitionAnimation[222] = 0U;
  chartInstance->c36_JITTransitionAnimation[223] = 0U;
  chartInstance->c36_JITTransitionAnimation[224] = 0U;
  chartInstance->c36_JITTransitionAnimation[225] = 0U;
  chartInstance->c36_JITTransitionAnimation[226] = 0U;
  chartInstance->c36_JITTransitionAnimation[227] = 0U;
  chartInstance->c36_JITTransitionAnimation[228] = 0U;
  chartInstance->c36_JITTransitionAnimation[229] = 0U;
  chartInstance->c36_JITTransitionAnimation[230] = 0U;
  chartInstance->c36_JITTransitionAnimation[231] = 0U;
  chartInstance->c36_JITTransitionAnimation[232] = 0U;
  chartInstance->c36_JITTransitionAnimation[233] = 0U;
  chartInstance->c36_JITTransitionAnimation[234] = 0U;
  chartInstance->c36_JITTransitionAnimation[235] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c36_covrtInstance, 651U,
                    *chartInstance->c36_AI_SPEED);
  if (chartInstance->c36_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i1++;
  }

  if (chartInstance->c36_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i2++;
  }

  if (chartInstance->c36_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i3++;
  }

  if (chartInstance->c36_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i4++;
  }

  if (chartInstance->c36_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i5++;
  }

  if (chartInstance->c36_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i6++;
  }

  if (chartInstance->c36_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i7++;
  }

  if (chartInstance->c36_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i8++;
  }

  if (chartInstance->c36_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i9++;
  }

  if (chartInstance->c36_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i10++;
  }

  if (chartInstance->c36_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i11++;
  }

  if (chartInstance->c36_temporalCounter_i12 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i12++;
  }

  if (chartInstance->c36_temporalCounter_i13 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i13++;
  }

  if (chartInstance->c36_temporalCounter_i14 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i14++;
  }

  if (chartInstance->c36_temporalCounter_i15 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i15++;
  }

  if (chartInstance->c36_temporalCounter_i16 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i16++;
  }

  if (chartInstance->c36_temporalCounter_i17 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i17++;
  }

  if (chartInstance->c36_temporalCounter_i18 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i18++;
  }

  if (chartInstance->c36_temporalCounter_i19 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i19++;
  }

  if (chartInstance->c36_temporalCounter_i20 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i20++;
  }

  if (chartInstance->c36_temporalCounter_i21 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i21++;
  }

  if (chartInstance->c36_temporalCounter_i22 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i22++;
  }

  if (chartInstance->c36_temporalCounter_i23 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i23++;
  }

  if (chartInstance->c36_temporalCounter_i24 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i24++;
  }

  if (chartInstance->c36_temporalCounter_i25 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i25++;
  }

  if (chartInstance->c36_temporalCounter_i26 < MAX_uint32_T) {
    chartInstance->c36_temporalCounter_i26++;
  }

  c36_broadcast_Timer_c36_ECU_baseline_S(chartInstance);
  c36_update_jit_animation_c36_ECU_baseline_S(chartInstance);
  c36_do_animation_call_c36_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c36_update_jit_animation_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c36_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c36_w_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c36_w_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c36_is_VENT_VALVE_SF == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c36_is_active_EXH_VENTILATION_GRU == 1U);
  chartInstance->c36_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c36_is_active_VENT_VALVE_SF == 1U);
  chartInstance->c36_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c36_is_VENT_VALVE_SF == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAN_SF == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c36_v_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c36_v_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c36_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c36_is_active_VENT_FAN_SF == 1U);
  chartInstance->c36_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAN_SF == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c36_v_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c36_is_active_VENT_FAN_VV_FAIL == 1U);
  chartInstance->c36_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c36_b_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c36_y_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c36_is_active_VENT_FAIL_OVERALL == 1U);
  chartInstance->c36_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c36_is_active_VENT_FAN_MISMAT == 1U);
  chartInstance->c36_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c36_is_VENT_VV_MISMAT == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c36_x_is_PRO == c36_b_IN_READY);
  chartInstance->c36_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c36_c_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAN_MISMAT == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c36_is_active_VENT_VV_MISMAT == 1U);
  chartInstance->c36_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c36_e_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAN_VV_FAIL == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c36_x_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAIL_OVERALL == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c36_d_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c36_is_VENT_VV_MISMAT == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAN_VV_FAIL == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c36_ab_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c36_w_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAN_MISMAT == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAIL_OVERALL == c36_b_IN_INIT);
  chartInstance->c36_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c36_ab_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU == 1U);
  chartInstance->c36_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c36_b_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c36_b_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c36_l_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c36_b_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c36_d_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c36_c_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c36_e_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c36_e_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c36_e_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c36_is_active_JACKET_COOL_PRE_ALARM_BU_GRU == 1U);
  chartInstance->c36_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU == 1U);
  chartInstance->c36_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c36_c_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c36_m_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c36_g_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c36_is_active_TURNING_GEAR_ALARM_BU_GRU == 1U);
  chartInstance->c36_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c36_d_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c36_h_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c36_is_active_PRE_LO_PUMP_ALARM_BU_GRU == 1U);
  chartInstance->c36_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c36_g_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c36_k_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c36_i_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c36_h_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c36_c_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c36_i_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c36_f_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c36_is_active_PILOT_FO_PUMP_ALARM_BU_GRU == 1U);
  chartInstance->c36_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c36_i_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU == 1U);
  chartInstance->c36_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c36_h_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c36_g_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c36_g_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c36_d_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c36_h_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c36_i_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c36_is_active_INTERFACE_MOTOR_GRU == 1U);
  chartInstance->c36_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c36_is_active_ADDED_LOAD_GRU == 1U);
  chartInstance->c36_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU == c36_IN_DELAY_02);
  chartInstance->c36_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c36_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_DEMAND_SIGNAL_FAIL_GRU == 1U);
  chartInstance->c36_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c36_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c36_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c36_n_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_DEVIATION_FROM_REFERENCE_GRU == 1U);
  chartInstance->c36_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c36_is_active_GT_DEVIATION_FR_REF_LL1_GRU == 1U);
  chartInstance->c36_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[98U] = (uint8_T)
    (chartInstance->c36_o_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[99U] = (uint8_T)
    (chartInstance->c36_r_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[100U] = (uint8_T)
    (chartInstance->c36_r_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c36_r_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c36_is_active_AL_DEVIATION_FR_REF_LL1_GRU1 == 1U);
  chartInstance->c36_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[105U] = (uint8_T)
    (chartInstance->c36_p_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[106U] = (uint8_T)
    (chartInstance->c36_s_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[107U] = (uint8_T)
    (chartInstance->c36_s_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[108U] = (uint8_T)
    (chartInstance->c36_s_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[109U] = (uint8_T)
    (chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL1_GRU == 1U);
  chartInstance->c36_JITStateAnimation[110U] = (uint8_T)
    (chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[111U] = (uint8_T)
    (chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[112U] = (uint8_T)
    (chartInstance->c36_r_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[113U] = (uint8_T)
    (chartInstance->c36_t_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[114U] = (uint8_T)
    (chartInstance->c36_t_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[115U] = (uint8_T)
    (chartInstance->c36_t_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[116U] = (uint8_T)
    (chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL2 == 1U);
  chartInstance->c36_JITStateAnimation[117U] = (uint8_T)
    (chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[118U] = (uint8_T)
    (chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[119U] = (uint8_T)
    (chartInstance->c36_q_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[120U] = (uint8_T)
    (chartInstance->c36_u_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[121U] = (uint8_T)
    (chartInstance->c36_u_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[122U] = (uint8_T)
    (chartInstance->c36_u_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[123U] = (uint8_T)
    (chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[124U] = (uint8_T)
    (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[125U] = (uint8_T)
    (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU ==
     c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[126U] = (uint8_T)
    (chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[127U] = (uint8_T)
    (chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[128U] = (uint8_T)
    (chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[129U] = (uint8_T)
    (chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[130U] = (uint8_T)
    (chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[131U] = (uint8_T)
    (chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[132U] = (uint8_T)
    (chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[133U] = (uint8_T)
    (chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[134U] = (uint8_T)
    (chartInstance->c36_is_VENT_VALVE_SF == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[135U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAN_SF == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[136U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAN_VV_FAIL == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[137U] = (uint8_T)
    (chartInstance->c36_is_VENT_FAN_MISMAT == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[138U] = (uint8_T)
    (chartInstance->c36_is_VENT_VV_MISMAT == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[139U] = (uint8_T)
    (chartInstance->c36_y_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[140U] = (uint8_T)
    (chartInstance->c36_y_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[141U] = (uint8_T)
    (chartInstance->c36_ab_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[142U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_L2_GRU == 1U);
  chartInstance->c36_JITStateAnimation[143U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_GRU1 == 1U);
  chartInstance->c36_JITStateAnimation[144U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_L1_GRU == 1U);
  chartInstance->c36_JITStateAnimation[145U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L1_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[146U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L1_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[147U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L1_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[148U] = (uint8_T)
    (chartInstance->c36_u_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[149U] = (uint8_T)
    (chartInstance->c36_j_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[150U] = (uint8_T)
    (chartInstance->c36_j_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[151U] = (uint8_T)
    (chartInstance->c36_j_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[152U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L2_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[153U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L2_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[154U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L2_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[155U] = (uint8_T)
    (chartInstance->c36_s_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[156U] = (uint8_T)
    (chartInstance->c36_k_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[157U] = (uint8_T)
    (chartInstance->c36_k_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[158U] = (uint8_T)
    (chartInstance->c36_k_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[159U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_L3_GRU == 1U);
  chartInstance->c36_JITStateAnimation[160U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L3_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[161U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L3_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[162U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L3_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[163U] = (uint8_T)
    (chartInstance->c36_t_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[164U] = (uint8_T)
    (chartInstance->c36_l_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[165U] = (uint8_T)
    (chartInstance->c36_l_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[166U] = (uint8_T)
    (chartInstance->c36_l_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[167U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_H1_GRU == 1U);
  chartInstance->c36_JITStateAnimation[168U] = (uint8_T)
    (chartInstance->c36_is_LOAD_H1_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[169U] = (uint8_T)
    (chartInstance->c36_is_LOAD_H1_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[170U] = (uint8_T)
    (chartInstance->c36_is_LOAD_H1_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[171U] = (uint8_T)
    (chartInstance->c36_ab_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[172U] = (uint8_T)
    (chartInstance->c36_m_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[173U] = (uint8_T)
    (chartInstance->c36_m_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[174U] = (uint8_T)
    (chartInstance->c36_m_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[175U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_L4_GRU == 1U);
  chartInstance->c36_JITStateAnimation[176U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L4_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[177U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L4_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[178U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L4_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[179U] = (uint8_T)
    (chartInstance->c36_x_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[180U] = (uint8_T)
    (chartInstance->c36_n_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[181U] = (uint8_T)
    (chartInstance->c36_n_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[182U] = (uint8_T)
    (chartInstance->c36_n_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[183U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_O1_GRU == 1U);
  chartInstance->c36_JITStateAnimation[184U] = (uint8_T)
    (chartInstance->c36_is_LOAD_O1_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[185U] = (uint8_T)
    (chartInstance->c36_is_LOAD_O1_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[186U] = (uint8_T)
    (chartInstance->c36_is_LOAD_O1_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[187U] = (uint8_T)
    (chartInstance->c36_y_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[188U] = (uint8_T)
    (chartInstance->c36_o_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[189U] = (uint8_T)
    (chartInstance->c36_o_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[190U] = (uint8_T)
    (chartInstance->c36_o_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[191U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_O2_GRU == 1U);
  chartInstance->c36_JITStateAnimation[192U] = (uint8_T)
    (chartInstance->c36_is_LOAD_O2_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[193U] = (uint8_T)
    (chartInstance->c36_is_LOAD_O2_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[194U] = (uint8_T)
    (chartInstance->c36_is_LOAD_O2_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[195U] = (uint8_T)
    (chartInstance->c36_w_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[196U] = (uint8_T)
    (chartInstance->c36_p_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[197U] = (uint8_T)
    (chartInstance->c36_p_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[198U] = (uint8_T)
    (chartInstance->c36_p_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[199U] = (uint8_T)
    (chartInstance->c36_is_active_LOAD_L5_GRU == 1U);
  chartInstance->c36_JITStateAnimation[200U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L5_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[201U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L5_GRU == c36_IN_DELAY_SET);
  chartInstance->c36_JITStateAnimation[202U] = (uint8_T)
    (chartInstance->c36_is_LOAD_L5_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[203U] = (uint8_T)
    (chartInstance->c36_v_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[204U] = (uint8_T)
    (chartInstance->c36_q_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[205U] = (uint8_T)
    (chartInstance->c36_q_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[206U] = (uint8_T)
    (chartInstance->c36_q_is_PRO == c36_IN_READY);
  chartInstance->c36_JITStateAnimation[207U] = (uint8_T)
    (chartInstance->c36_is_active_PILOT_FO_PUMP_NOT_RUNNING_GRU == 1U);
  chartInstance->c36_JITStateAnimation[208U] = (uint8_T)
    (chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU == c36_IN_INIT);
  chartInstance->c36_JITStateAnimation[209U] = (uint8_T)
    (chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[210U] = (uint8_T)
    (chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU == c36_IN_CKECK);
  chartInstance->c36_JITStateAnimation[211U] = (uint8_T)
    (chartInstance->c36_j_is_active_PRO == 1U);
  chartInstance->c36_JITStateAnimation[212U] = (uint8_T)
    (chartInstance->c36_f_is_PRO == c36_IN_ACTION_1);
  chartInstance->c36_JITStateAnimation[213U] = (uint8_T)
    (chartInstance->c36_f_is_PRO == c36_IN_DELAY);
  chartInstance->c36_JITStateAnimation[214U] = (uint8_T)
    (chartInstance->c36_f_is_PRO == c36_IN_READY);
}

static void c36_do_animation_call_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c36_ab_y = NULL;
  const mxArray *c36_ac_y = NULL;
  const mxArray *c36_b_y = NULL;
  const mxArray *c36_bb_y = NULL;
  const mxArray *c36_bc_y = NULL;
  const mxArray *c36_c_y = NULL;
  const mxArray *c36_cb_y = NULL;
  const mxArray *c36_cc_y = NULL;
  const mxArray *c36_d_y = NULL;
  const mxArray *c36_db_y = NULL;
  const mxArray *c36_dc_y = NULL;
  const mxArray *c36_e_y = NULL;
  const mxArray *c36_eb_y = NULL;
  const mxArray *c36_ec_y = NULL;
  const mxArray *c36_f_y = NULL;
  const mxArray *c36_fb_y = NULL;
  const mxArray *c36_fc_y = NULL;
  const mxArray *c36_g_y = NULL;
  const mxArray *c36_gb_y = NULL;
  const mxArray *c36_gc_y = NULL;
  const mxArray *c36_h_y = NULL;
  const mxArray *c36_hb_y = NULL;
  const mxArray *c36_hc_y = NULL;
  const mxArray *c36_i_y = NULL;
  const mxArray *c36_ib_y = NULL;
  const mxArray *c36_ic_y = NULL;
  const mxArray *c36_j_y = NULL;
  const mxArray *c36_jb_y = NULL;
  const mxArray *c36_jc_y = NULL;
  const mxArray *c36_k_y = NULL;
  const mxArray *c36_kb_y = NULL;
  const mxArray *c36_l_y = NULL;
  const mxArray *c36_lb_y = NULL;
  const mxArray *c36_m_y = NULL;
  const mxArray *c36_mb_y = NULL;
  const mxArray *c36_n_y = NULL;
  const mxArray *c36_nb_y = NULL;
  const mxArray *c36_o_y = NULL;
  const mxArray *c36_ob_y = NULL;
  const mxArray *c36_p_y = NULL;
  const mxArray *c36_pb_y = NULL;
  const mxArray *c36_q_y = NULL;
  const mxArray *c36_qb_y = NULL;
  const mxArray *c36_r_y = NULL;
  const mxArray *c36_rb_y = NULL;
  const mxArray *c36_s_y = NULL;
  const mxArray *c36_sb_y = NULL;
  const mxArray *c36_st;
  const mxArray *c36_t_y = NULL;
  const mxArray *c36_tb_y = NULL;
  const mxArray *c36_u_y = NULL;
  const mxArray *c36_ub_y = NULL;
  const mxArray *c36_v_y = NULL;
  const mxArray *c36_vb_y = NULL;
  const mxArray *c36_w_y = NULL;
  const mxArray *c36_wb_y = NULL;
  const mxArray *c36_x_y = NULL;
  const mxArray *c36_xb_y = NULL;
  const mxArray *c36_y = NULL;
  const mxArray *c36_y_y = NULL;
  const mxArray *c36_yb_y = NULL;
  c36_st = NULL;
  c36_st = NULL;
  c36_y = NULL;
  sf_mex_assign(&c36_y, sf_mex_createcellmatrix(138, 1), false);
  c36_b_y = NULL;
  sf_mex_assign(&c36_b_y, sf_mex_create("y",
    &chartInstance->c36_is_active_c36_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 0, c36_b_y);
  c36_c_y = NULL;
  sf_mex_assign(&c36_c_y, sf_mex_create("y",
    &chartInstance->c36_is_active_EXH_VENTILATION_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 1, c36_c_y);
  c36_d_y = NULL;
  sf_mex_assign(&c36_d_y, sf_mex_create("y",
    &chartInstance->c36_is_active_VENT_VALVE_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 2, c36_d_y);
  c36_e_y = NULL;
  sf_mex_assign(&c36_e_y, sf_mex_create("y", &chartInstance->c36_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 3, c36_e_y);
  c36_f_y = NULL;
  sf_mex_assign(&c36_f_y, sf_mex_create("y",
    &chartInstance->c36_is_active_VENT_FAN_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 4, c36_f_y);
  c36_g_y = NULL;
  sf_mex_assign(&c36_g_y, sf_mex_create("y",
    &chartInstance->c36_is_active_VENT_FAN_VV_FAIL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 5, c36_g_y);
  c36_h_y = NULL;
  sf_mex_assign(&c36_h_y, sf_mex_create("y", &chartInstance->c36_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 6, c36_h_y);
  c36_i_y = NULL;
  sf_mex_assign(&c36_i_y, sf_mex_create("y",
    &chartInstance->c36_is_active_VENT_FAIL_OVERALL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 7, c36_i_y);
  c36_j_y = NULL;
  sf_mex_assign(&c36_j_y, sf_mex_create("y",
    &chartInstance->c36_is_active_VENT_FAN_MISMAT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 8, c36_j_y);
  c36_k_y = NULL;
  sf_mex_assign(&c36_k_y, sf_mex_create("y", &chartInstance->c36_c_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 9, c36_k_y);
  c36_l_y = NULL;
  sf_mex_assign(&c36_l_y, sf_mex_create("y",
    &chartInstance->c36_is_active_VENT_VV_MISMAT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 10, c36_l_y);
  c36_m_y = NULL;
  sf_mex_assign(&c36_m_y, sf_mex_create("y", &chartInstance->c36_e_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 11, c36_m_y);
  c36_n_y = NULL;
  sf_mex_assign(&c36_n_y, sf_mex_create("y", &chartInstance->c36_d_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 12, c36_n_y);
  c36_o_y = NULL;
  sf_mex_assign(&c36_o_y, sf_mex_create("y",
    &chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c36_y, 13, c36_o_y);
  c36_p_y = NULL;
  sf_mex_assign(&c36_p_y, sf_mex_create("y", &chartInstance->c36_l_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 14, c36_p_y);
  c36_q_y = NULL;
  sf_mex_assign(&c36_q_y, sf_mex_create("y",
    &chartInstance->c36_is_active_JACKET_COOL_PRE_ALARM_BU_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c36_y, 15, c36_q_y);
  c36_r_y = NULL;
  sf_mex_assign(&c36_r_y, sf_mex_create("y",
    &chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU, 3, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c36_y, 16, c36_r_y);
  c36_s_y = NULL;
  sf_mex_assign(&c36_s_y, sf_mex_create("y", &chartInstance->c36_m_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 17, c36_s_y);
  c36_t_y = NULL;
  sf_mex_assign(&c36_t_y, sf_mex_create("y",
    &chartInstance->c36_is_active_TURNING_GEAR_ALARM_BU_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c36_y, 18, c36_t_y);
  c36_u_y = NULL;
  sf_mex_assign(&c36_u_y, sf_mex_create("y",
    &chartInstance->c36_is_active_PRE_LO_PUMP_ALARM_BU_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c36_y, 19, c36_u_y);
  c36_v_y = NULL;
  sf_mex_assign(&c36_v_y, sf_mex_create("y", &chartInstance->c36_g_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 20, c36_v_y);
  c36_w_y = NULL;
  sf_mex_assign(&c36_w_y, sf_mex_create("y", &chartInstance->c36_k_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 21, c36_w_y);
  c36_x_y = NULL;
  sf_mex_assign(&c36_x_y, sf_mex_create("y", &chartInstance->c36_i_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 22, c36_x_y);
  c36_y_y = NULL;
  sf_mex_assign(&c36_y_y, sf_mex_create("y", &chartInstance->c36_f_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 23, c36_y_y);
  c36_ab_y = NULL;
  sf_mex_assign(&c36_ab_y, sf_mex_create("y",
    &chartInstance->c36_is_active_PILOT_FO_PUMP_ALARM_BU_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c36_y, 24, c36_ab_y);
  c36_bb_y = NULL;
  sf_mex_assign(&c36_bb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c36_y, 25, c36_bb_y);
  c36_cb_y = NULL;
  sf_mex_assign(&c36_cb_y, sf_mex_create("y",
    &chartInstance->c36_h_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 26, c36_cb_y);
  c36_db_y = NULL;
  sf_mex_assign(&c36_db_y, sf_mex_create("y",
    &chartInstance->c36_is_active_INTERFACE_MOTOR_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 27, c36_db_y);
  c36_eb_y = NULL;
  sf_mex_assign(&c36_eb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_ADDED_LOAD_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 28, c36_eb_y);
  c36_fb_y = NULL;
  sf_mex_assign(&c36_fb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_DEMAND_SIGNAL_FAIL_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c36_y, 29, c36_fb_y);
  c36_gb_y = NULL;
  sf_mex_assign(&c36_gb_y, sf_mex_create("y",
    &chartInstance->c36_n_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 30, c36_gb_y);
  c36_hb_y = NULL;
  sf_mex_assign(&c36_hb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_DEVIATION_FROM_REFERENCE_GRU, 3, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c36_y, 31, c36_hb_y);
  c36_ib_y = NULL;
  sf_mex_assign(&c36_ib_y, sf_mex_create("y",
    &chartInstance->c36_is_active_GT_DEVIATION_FR_REF_LL1_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c36_y, 32, c36_ib_y);
  c36_jb_y = NULL;
  sf_mex_assign(&c36_jb_y, sf_mex_create("y",
    &chartInstance->c36_o_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 33, c36_jb_y);
  c36_kb_y = NULL;
  sf_mex_assign(&c36_kb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_AL_DEVIATION_FR_REF_LL1_GRU1, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c36_y, 34, c36_kb_y);
  c36_lb_y = NULL;
  sf_mex_assign(&c36_lb_y, sf_mex_create("y",
    &chartInstance->c36_p_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 35, c36_lb_y);
  c36_mb_y = NULL;
  sf_mex_assign(&c36_mb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL1_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c36_y, 36, c36_mb_y);
  c36_nb_y = NULL;
  sf_mex_assign(&c36_nb_y, sf_mex_create("y",
    &chartInstance->c36_r_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 37, c36_nb_y);
  c36_ob_y = NULL;
  sf_mex_assign(&c36_ob_y, sf_mex_create("y",
    &chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL2, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c36_y, 38, c36_ob_y);
  c36_pb_y = NULL;
  sf_mex_assign(&c36_pb_y, sf_mex_create("y",
    &chartInstance->c36_q_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 39, c36_pb_y);
  c36_qb_y = NULL;
  sf_mex_assign(&c36_qb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_L2_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 40, c36_qb_y);
  c36_rb_y = NULL;
  sf_mex_assign(&c36_rb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_GRU1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 41, c36_rb_y);
  c36_sb_y = NULL;
  sf_mex_assign(&c36_sb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_L1_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 42, c36_sb_y);
  c36_tb_y = NULL;
  sf_mex_assign(&c36_tb_y, sf_mex_create("y",
    &chartInstance->c36_u_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 43, c36_tb_y);
  c36_ub_y = NULL;
  sf_mex_assign(&c36_ub_y, sf_mex_create("y",
    &chartInstance->c36_s_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 44, c36_ub_y);
  c36_vb_y = NULL;
  sf_mex_assign(&c36_vb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_L3_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 45, c36_vb_y);
  c36_wb_y = NULL;
  sf_mex_assign(&c36_wb_y, sf_mex_create("y",
    &chartInstance->c36_t_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 46, c36_wb_y);
  c36_xb_y = NULL;
  sf_mex_assign(&c36_xb_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_H1_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 47, c36_xb_y);
  c36_yb_y = NULL;
  sf_mex_assign(&c36_yb_y, sf_mex_create("y",
    &chartInstance->c36_ab_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 48, c36_yb_y);
  c36_ac_y = NULL;
  sf_mex_assign(&c36_ac_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_L4_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 49, c36_ac_y);
  c36_bc_y = NULL;
  sf_mex_assign(&c36_bc_y, sf_mex_create("y",
    &chartInstance->c36_x_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 50, c36_bc_y);
  c36_cc_y = NULL;
  sf_mex_assign(&c36_cc_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_O1_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 51, c36_cc_y);
  c36_dc_y = NULL;
  sf_mex_assign(&c36_dc_y, sf_mex_create("y",
    &chartInstance->c36_y_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 52, c36_dc_y);
  c36_ec_y = NULL;
  sf_mex_assign(&c36_ec_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_O2_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 53, c36_ec_y);
  c36_fc_y = NULL;
  sf_mex_assign(&c36_fc_y, sf_mex_create("y",
    &chartInstance->c36_w_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 54, c36_fc_y);
  c36_gc_y = NULL;
  sf_mex_assign(&c36_gc_y, sf_mex_create("y",
    &chartInstance->c36_is_active_LOAD_L5_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 55, c36_gc_y);
  c36_hc_y = NULL;
  sf_mex_assign(&c36_hc_y, sf_mex_create("y",
    &chartInstance->c36_v_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 56, c36_hc_y);
  c36_ic_y = NULL;
  sf_mex_assign(&c36_ic_y, sf_mex_create("y",
    &chartInstance->c36_is_active_PILOT_FO_PUMP_NOT_RUNNING_GRU, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c36_y, 57, c36_ic_y);
  c36_jc_y = NULL;
  sf_mex_assign(&c36_jc_y, sf_mex_create("y",
    &chartInstance->c36_j_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c36_y, 58, c36_jc_y);
  sf_mex_setcell(c36_y, 59, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_VENT_VALVE_SF));
  sf_mex_setcell(c36_y, 60, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_v_is_PRO));
  sf_mex_setcell(c36_y, 61, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_VENT_FAN_SF));
  sf_mex_setcell(c36_y, 62, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_VENT_FAN_VV_FAIL));
  sf_mex_setcell(c36_y, 63, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_w_is_PRO));
  sf_mex_setcell(c36_y, 64, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_VENT_FAIL_OVERALL));
  sf_mex_setcell(c36_y, 65, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_VENT_FAN_MISMAT));
  sf_mex_setcell(c36_y, 66, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_x_is_PRO));
  sf_mex_setcell(c36_y, 67, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_VENT_VV_MISMAT));
  sf_mex_setcell(c36_y, 68, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_ab_is_PRO));
  sf_mex_setcell(c36_y, 69, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_y_is_PRO));
  sf_mex_setcell(c36_y, 70, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU));
  sf_mex_setcell(c36_y, 71, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_c_is_PRO));
  sf_mex_setcell(c36_y, 72, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU));
  sf_mex_setcell(c36_y, 73, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU));
  sf_mex_setcell(c36_y, 74, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_d_is_PRO));
  sf_mex_setcell(c36_y, 75, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU));
  sf_mex_setcell(c36_y, 76, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU));
  sf_mex_setcell(c36_y, 77, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_e_is_PRO));
  sf_mex_setcell(c36_y, 78, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_b_is_PRO));
  sf_mex_setcell(c36_y, 79, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_h_is_PRO));
  sf_mex_setcell(c36_y, 80, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_i_is_PRO));
  sf_mex_setcell(c36_y, 81, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU));
  sf_mex_setcell(c36_y, 82, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU));
  sf_mex_setcell(c36_y, 83, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_g_is_PRO));
  sf_mex_setcell(c36_y, 84, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU));
  sf_mex_setcell(c36_y, 85, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_PRO));
  sf_mex_setcell(c36_y, 86, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU));
  sf_mex_setcell(c36_y, 87, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_r_is_PRO));
  sf_mex_setcell(c36_y, 88, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1));
  sf_mex_setcell(c36_y, 89, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_s_is_PRO));
  sf_mex_setcell(c36_y, 90, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU));
  sf_mex_setcell(c36_y, 91, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_t_is_PRO));
  sf_mex_setcell(c36_y, 92, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2));
  sf_mex_setcell(c36_y, 93, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_u_is_PRO));
  sf_mex_setcell(c36_y, 94, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_LOAD_L2_GRU));
  sf_mex_setcell(c36_y, 95, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_LOAD_L1_GRU));
  sf_mex_setcell(c36_y, 96, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_j_is_PRO));
  sf_mex_setcell(c36_y, 97, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_k_is_PRO));
  sf_mex_setcell(c36_y, 98, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_LOAD_L3_GRU));
  sf_mex_setcell(c36_y, 99, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_l_is_PRO));
  sf_mex_setcell(c36_y, 100, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_LOAD_H1_GRU));
  sf_mex_setcell(c36_y, 101, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_m_is_PRO));
  sf_mex_setcell(c36_y, 102, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_LOAD_L4_GRU));
  sf_mex_setcell(c36_y, 103, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_n_is_PRO));
  sf_mex_setcell(c36_y, 104, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_LOAD_O1_GRU));
  sf_mex_setcell(c36_y, 105, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_o_is_PRO));
  sf_mex_setcell(c36_y, 106, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_LOAD_O2_GRU));
  sf_mex_setcell(c36_y, 107, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_p_is_PRO));
  sf_mex_setcell(c36_y, 108, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_LOAD_L5_GRU));
  sf_mex_setcell(c36_y, 109, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_q_is_PRO));
  sf_mex_setcell(c36_y, 110, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU));
  sf_mex_setcell(c36_y, 111, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_f_is_PRO));
  sf_mex_setcell(c36_y, 112, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i7));
  sf_mex_setcell(c36_y, 113, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i24));
  sf_mex_setcell(c36_y, 114, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i25));
  sf_mex_setcell(c36_y, 115, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i26));
  sf_mex_setcell(c36_y, 116, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i23));
  sf_mex_setcell(c36_y, 117, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i22));
  sf_mex_setcell(c36_y, 118, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i2));
  sf_mex_setcell(c36_y, 119, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i3));
  sf_mex_setcell(c36_y, 120, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i5));
  sf_mex_setcell(c36_y, 121, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i9));
  sf_mex_setcell(c36_y, 122, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i4));
  sf_mex_setcell(c36_y, 123, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i8));
  sf_mex_setcell(c36_y, 124, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i1));
  sf_mex_setcell(c36_y, 125, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i18));
  sf_mex_setcell(c36_y, 126, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i19));
  sf_mex_setcell(c36_y, 127, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i20));
  sf_mex_setcell(c36_y, 128, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i21));
  sf_mex_setcell(c36_y, 129, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i10));
  sf_mex_setcell(c36_y, 130, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i11));
  sf_mex_setcell(c36_y, 131, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i12));
  sf_mex_setcell(c36_y, 132, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i13));
  sf_mex_setcell(c36_y, 133, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i14));
  sf_mex_setcell(c36_y, 134, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i15));
  sf_mex_setcell(c36_y, 135, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i16));
  sf_mex_setcell(c36_y, 136, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i17));
  sf_mex_setcell(c36_y, 137, c36_emlrt_marshallOut(chartInstance,
    chartInstance->c36_temporalCounter_i6));
  sf_mex_assign(&c36_st, c36_y, false);
  return c36_st;
}

static void set_sim_state_c36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c36_st)
{
  chartInstance->c36_doneDoubleBufferReInit = true;
  c36_emlrt_marshallIn(chartInstance, sf_mex_dup(c36_st));
  chartInstance->c36_doSetSimStateSideEffects = 1U;
  c36_update_jit_animation_c36_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c36_st);
}

static void c36_initialize_debuginfo_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c36_sv[5] = { "CMAX", "CSF_EN", "CSF_T", "CREF", "CPARA"
  };

  int32_T c36_i;
  int32_T c36_i1;
  uint32_T c36_uv[5];
  uint32_T c36_uv1[5];
  void *c36_rv[5];
  void *c36_rv1[5];
  void *c36_rv2[5];
  c36_rv[0] = (void *)&c36_sf_marshallIn_matrix100_real_T;
  c36_rv[1] = (void *)&c36_sf_marshallIn_matrix600_boolean_T;
  c36_rv[2] = (void *)&c36_sf_marshallIn_matrix600_real_T;
  c36_rv[3] = (void *)&c36_sf_marshallIn_matrix600_real_T;
  c36_rv[4] = (void *)&c36_sf_marshallIn_matrix5000_real_T;
  c36_rv1[0] = (void *)&c36_sf_marshallOut_matrix100_real_T;
  c36_rv1[1] = (void *)&c36_sf_marshallOut_matrix600_boolean_T;
  c36_rv1[2] = (void *)&c36_sf_marshallOut_matrix600_real_T;
  c36_rv1[3] = (void *)&c36_sf_marshallOut_matrix600_real_T;
  c36_rv1[4] = (void *)&c36_sf_marshallOut_matrix5000_real_T;
  c36_rv2[0] = (void *)chartInstance->c36_CMAX;
  c36_rv2[1] = (void *)chartInstance->c36_CSF_EN;
  c36_rv2[2] = (void *)chartInstance->c36_CSF_T;
  c36_rv2[3] = (void *)chartInstance->c36_CREF;
  c36_rv2[4] = (void *)chartInstance->c36_CPARA;
  for (c36_i = 0; c36_i < 5; c36_i++) {
    c36_uv[c36_i] = 0U;
  }

  for (c36_i1 = 0; c36_i1 < 5; c36_i1++) {
    c36_uv1[c36_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c36_RuntimeVar, 0U, 5U,
    c36_sv, c36_uv, &c36_rv2[0U], &c36_rv1[0U], &c36_rv[0U], c36_uv1);
}

static void initSimStructsc36_ECU_baseline_S(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c36_enter_internal_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c36_is_active_EXH_VENTILATION_GRU = 1U;
  chartInstance->c36_is_active_VENT_VALVE_SF = 1U;
  chartInstance->c36_JITTransitionAnimation[6U] = 1U;
  chartInstance->c36_is_VENT_VALVE_SF = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 14712U, 10, 12, 284U, (int32_T)AL_VENT_VALVE_SF, 0, 699)]
    = false;
  chartInstance->c36_is_active_VENT_FAN_SF = 1U;
  chartInstance->c36_JITTransitionAnimation[8U] = 1U;
  chartInstance->c36_is_VENT_FAN_SF = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 14719U, 10, 12, 284U, (int32_T)AL_VENT_FAN_SF, 0, 699)] =
    false;
  chartInstance->c36_is_active_VENT_FAN_VV_FAIL = 1U;
  chartInstance->c36_JITTransitionAnimation[34U] = 1U;
  chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 14784U, 10, 12, 284U, (int32_T)AL_VENT_FAN_VV_FAIL, 0,
     699)] = false;
  chartInstance->c36_is_active_VENT_FAN_MISMAT = 1U;
  chartInstance->c36_JITTransitionAnimation[16U] = 1U;
  chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 14766U, 10, 12, 284U, (int32_T)AL_VENT_FAN_MISMAT, 0, 699)]
    = false;
  chartInstance->c36_is_active_VENT_VV_MISMAT = 1U;
  chartInstance->c36_JITTransitionAnimation[22U] = 1U;
  chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 14783U, 10, 12, 284U, (int32_T)AL_VENT_VV_MISMAT, 0, 699)]
    = false;
  chartInstance->c36_is_active_VENT_FAIL_OVERALL = 1U;
  chartInstance->c36_JITTransitionAnimation[31U] = 1U;
  chartInstance->c36_is_VENT_FAIL_OVERALL = c36_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 14797U, 10, 12, 284U, (int32_T)AL_VENT_FAIL_OVERALL, 0,
     699)] = false;
  chartInstance->c36_is_active_INTERFACE_MOTOR_GRU = 1U;
  chartInstance->c36_is_active_PILOT_FO_PUMP_ALARM_BU_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[63U] = 1U;
  chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15208U, 10, 12, 284U, (int32_T)AL_PILOT_FO_PUMP_ALARM_ACT,
     0, 699)] = false;
  chartInstance->c36_is_active_PRE_LO_PUMP_ALARM_BU_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[81U] = 1U;
  chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15310U, 10, 12, 284U, (int32_T)AL_PRE_LO_PUMP_ALARM_ACT,
     0, 699)] = false;
  chartInstance->c36_is_active_JACKET_COOL_PRE_ALARM_BU_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[56U] = 1U;
  chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15184U, 10, 12, 284U, (int32_T)
     AL_JACKET_COOL_PRE_ALARM_ACT, 0, 699)] = false;
  chartInstance->c36_is_active_TURNING_GEAR_ALARM_BU_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[77U] = 1U;
  chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15297U, 10, 12, 284U, (int32_T)AL_TURNING_GEAR_ALARM_ACT,
     0, 699)] = false;
  chartInstance->c36_is_active_PILOT_FO_PUMP_NOT_RUNNING_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[227U] = 1U;
  chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
    (chartInstance->S, 15937U, 10, 12, 341U, (int32_T)
     PT_PILOT_FO_PUMP_NOT_RUNNING_ACT, 0, 129)] = false;
  chartInstance->c36_is_active_ADDED_LOAD_GRU = 1U;
  chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[38U] = 1U;
  chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15200U, 10, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)] =
    false;
  (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 15200U,
    38, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)] = 120.0;
  chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[40U] = 1U;
  chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 15132U, 10, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)] =
    false;
  (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 15132U,
    38, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)] = 120.0;
  chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[48U] = 1U;
  chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15318U, 10, 12, 284U, (int32_T)AL_ACTUAL_LOAD_TORQUE_SF,
     0, 699)] = false;
  (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 15318U,
    52, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)] = 120.0;
  chartInstance->c36_is_active_LOAD_DEMAND_SIGNAL_FAIL_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[99U] = 1U;
  chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15456U, 10, 12, 284U, (int32_T)AL_LOAD_DEMAND_SF, 0, 699)]
    = false;
  (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 15456U,
    45, 4, 0U, (int32_T)AI_LOAD_DEMAND, 0, 99)] = 120.0;
  chartInstance->c36_is_active_LOAD_DEVIATION_FROM_REFERENCE_GRU = 1U;
  chartInstance->c36_is_active_GT_DEVIATION_FR_REF_LL1_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[100U] = 1U;
  chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 15573U, 10, 12, 308U, (int32_T)GT_DEVIATION_FR_REF_LL1, 0,
     499)] = false;
  chartInstance->c36_is_active_AL_DEVIATION_FR_REF_LL1_GRU1 = 1U;
  chartInstance->c36_JITTransitionAnimation[108U] = 1U;
  chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15588U, 10, 12, 284U, (int32_T)AL_DEVIATION_FR_REF_LL1, 0,
     699)] = false;
  chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL2 = 1U;
  chartInstance->c36_JITTransitionAnimation[124U] = 1U;
  chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
    (chartInstance->S, 15663U, 10, 12, 345U, (int32_T)SD_DEVIATION_FR_REF_LL2, 0,
     139)] = false;
  chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL1_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[116U] = 1U;
  chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
    (chartInstance->S, 15648U, 10, 12, 345U, (int32_T)SD_DEVIATION_FR_REF_LL1, 0,
     139)] = false;
  chartInstance->c36_is_active_LOAD_GRU1 = 1U;
  chartInstance->c36_is_active_LOAD_L2_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[164U] = 1U;
  chartInstance->c36_is_LOAD_L2_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 15815U, 10, 12, 308U, (int32_T)GT_LOAD_L2, 0, 499)] =
    false;
  chartInstance->c36_is_active_LOAD_L3_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[173U] = 1U;
  chartInstance->c36_is_LOAD_L3_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15833U, 10, 12, 284U, (int32_T)AL_LOAD_L3, 0, 699)] =
    false;
  chartInstance->c36_is_active_LOAD_L1_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[155U] = 1U;
  chartInstance->c36_is_LOAD_L1_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15799U, 10, 12, 284U, (int32_T)AL_LOAD_L1, 0, 699)] =
    false;
  chartInstance->c36_is_active_LOAD_L5_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[216U] = 1U;
  chartInstance->c36_is_LOAD_L5_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15918U, 10, 12, 284U, (int32_T)AL_LOAD_CB_SF, 0, 699)] =
    false;
  chartInstance->c36_is_active_LOAD_O2_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[207U] = 1U;
  chartInstance->c36_is_LOAD_O2_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 15900U, 10, 12, 308U, (int32_T)GT_LOAD_O2, 0, 499)] =
    false;
  chartInstance->c36_is_active_LOAD_L4_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[191U] = 1U;
  chartInstance->c36_is_LOAD_L4_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15868U, 10, 12, 284U, (int32_T)AL_LOAD_L4, 0, 699)] =
    false;
  chartInstance->c36_is_active_LOAD_O1_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[200U] = 1U;
  chartInstance->c36_is_LOAD_O1_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15884U, 10, 12, 284U, (int32_T)AL_LOAD_O1, 0, 699)] =
    false;
  chartInstance->c36_is_active_LOAD_H1_GRU = 1U;
  chartInstance->c36_JITTransitionAnimation[182U] = 1U;
  chartInstance->c36_is_LOAD_H1_GRU = c36_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 15850U, 10, 12, 284U, (int32_T)AL_LOAD_GAS_XFER_H1, 0,
     699)] = false;
}

static void c36_EXH_VENTILATION_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_out;
  boolean_T c36_h_temp;
  boolean_T c36_i_out;
  boolean_T c36_j_out;
  boolean_T c36_k_out;
  boolean_T c36_l_out;
  boolean_T c36_m_out;
  boolean_T c36_n_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  c36_VENT_VALVE_SF(chartInstance);
  c36_VENT_FAN_SF(chartInstance);
  c36_VENT_FAN_VV_FAIL(chartInstance);
  switch (chartInstance->c36_is_VENT_FAN_MISMAT) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 37, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 14763U, 1, 12, 284U, (int32_T)AL_VENT_FAN_MISMAT, 0,
       699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 24U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      24U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_temp = !covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 24U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 24U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2) != 0U);
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      24U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[24U] = 1U;
      switch (chartInstance->c36_y_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 1,
                          c36_IN_DELAY);
        chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 1,
                          c36_IN_READY);
        chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 1, 0);
        chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_d_is_active_PRO = 0U;
      chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i25 = 0U;
    } else {
      c36_i4 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14755U, 1, 6, 0U, (int32_T)P_AL_VENT_FAN_MISMAT, 0,
         599)];
      c36_e_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 20U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        20U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 20U, 0U, (real_T)c36_i4, 0.0, 0,
         0U, c36_i4 == 0) != 0U) != 0U);
      if (c36_e_out) {
        chartInstance->c36_JITTransitionAnimation[20U] = 1U;
        switch (chartInstance->c36_y_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 1,
                            c36_IN_DELAY);
          chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 1,
                            c36_IN_READY);
          chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 1, 0);
          chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_d_is_active_PRO = 0U;
        chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14766U, 10, 12, 284U, (int32_T)AL_VENT_FAN_MISMAT,
           0, 699)] = false;
      } else {
        switch (chartInstance->c36_y_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 0,
                            c36_IN_DELAY);
          c36_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 151U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 151U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c36_covrtInstance, 5U, 151U, 0U, (real_T)
                sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2, 1.0, 0, 0U,
                (int32_T)sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2) !=
               0U)) != 0U);
          if (c36_j_out) {
            chartInstance->c36_JITTransitionAnimation[151U] = 1U;
            chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_y_is_PRO = c36_IN_READY;
          } else {
            chartInstance->c36_JITTransitionAnimation[149U] = 1U;
            chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_y_is_PRO = c36_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 14740U, 14, 12, 284U, (int32_T)
               AL_VENT_FAN_MISMAT, 0, 699)] = true;
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 0,
                            c36_IN_READY);
          c36_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 148U, 0U, covrtCondUpdateFcn
             (chartInstance->c36_covrtInstance, 5U, 148U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
               148U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2) != 0U)
             != 0U);
          if (c36_k_out) {
            chartInstance->c36_JITTransitionAnimation[148U] = 1U;
            chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_y_is_PRO = c36_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 39, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_y_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 37, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15730U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 146U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 146U,
        1, (chartInstance->c36_temporalCounter_i25 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      146U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[146U] = 1U;
      chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14766U, 10, 12, 284U, (int32_T)AL_VENT_FAN_MISMAT, 0,
         699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 37, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14788U, 1, 6, 0U, (int32_T)P_AL_VENT_FAN_MISMAT, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      30U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 30U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      30U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[30U] = 1U;
      chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_CKECK;
      chartInstance->c36_d_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[150U] = 1U;
      chartInstance->c36_y_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 37, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_VENT_FAN_MISMAT = c36_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c36_is_VENT_VV_MISMAT) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 68, 0, c36_IN_CKECK);
    c36_i2 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 14742U, 1, 12, 284U, (int32_T)AL_VENT_VV_MISMAT, 0, 699)];
    c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 14U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      14U, 0U, (real_T)c36_i2, 1.0, 0, 0U, c36_i2 == 1) != 0U);
    if (c36_c_temp) {
      c36_c_temp = !covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 14U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 14U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3) != 0U);
    }

    c36_f_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      14U, 0U, c36_c_temp != 0U);
    if (c36_f_out) {
      chartInstance->c36_JITTransitionAnimation[14U] = 1U;
      switch (chartInstance->c36_ab_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 1,
                          c36_IN_DELAY);
        chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 1,
                          c36_IN_READY);
        chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 1, 0);
        chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_e_is_active_PRO = 0U;
      chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i26 = 0U;
    } else {
      c36_i7 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14753U, 1, 6, 0U, (int32_T)P_AL_VENT_VV_MISMAT, 0,
         599)];
      c36_l_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 19U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        19U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 19U, 0U, (real_T)c36_i7, 0.0, 0,
         0U, c36_i7 == 0) != 0U) != 0U);
      if (c36_l_out) {
        chartInstance->c36_JITTransitionAnimation[19U] = 1U;
        switch (chartInstance->c36_ab_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 1,
                            c36_IN_DELAY);
          chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 1,
                            c36_IN_READY);
          chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 1, 0);
          chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_e_is_active_PRO = 0U;
        chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14783U, 10, 12, 284U, (int32_T)AL_VENT_VV_MISMAT, 0,
           699)] = false;
      } else {
        switch (chartInstance->c36_ab_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 0,
                            c36_IN_DELAY);
          c36_m_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 225U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 225U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c36_covrtInstance, 5U, 225U, 0U, (real_T)
                sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3, 1.0, 0, 0U,
                (int32_T)sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3) !=
               0U)) != 0U);
          if (c36_m_out) {
            chartInstance->c36_JITTransitionAnimation[225U] = 1U;
            chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_ab_is_PRO = c36_IN_READY;
          } else {
            chartInstance->c36_JITTransitionAnimation[152U] = 1U;
            chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_ab_is_PRO = c36_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 14799U, 14, 12, 284U, (int32_T)
               AL_VENT_VV_MISMAT, 0, 699)] = true;
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 0,
                            c36_IN_READY);
          c36_n_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 226U, 0U, covrtCondUpdateFcn
             (chartInstance->c36_covrtInstance, 5U, 226U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
               226U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3) != 0U)
             != 0U);
          if (c36_n_out) {
            chartInstance->c36_JITTransitionAnimation[226U] = 1U;
            chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_ab_is_PRO = c36_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 70, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_ab_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 68, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15732U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 147U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_d_temp) {
      c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 147U,
        1, (chartInstance->c36_temporalCounter_i26 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_g_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      147U, 0U, c36_d_temp != 0U);
    if (c36_g_out) {
      chartInstance->c36_JITTransitionAnimation[147U] = 1U;
      chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14783U, 10, 12, 284U, (int32_T)AL_VENT_VV_MISMAT, 0,
         699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 68, 0, c36_IN_INIT);
    c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14771U, 1, 6, 0U, (int32_T)P_AL_VENT_VV_MISMAT, 0, 599)];
    c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      25U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 25U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      25U, 0U, (real_T)c36_i3, 1.0, 0, 0U, c36_i3 == 1) != 0U) != 0U);
    if (c36_d_out) {
      chartInstance->c36_JITTransitionAnimation[25U] = 1U;
      chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_CKECK;
      chartInstance->c36_e_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[13U] = 1U;
      chartInstance->c36_ab_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 68, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_VENT_VV_MISMAT = c36_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c36_is_VENT_FAIL_OVERALL) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 34, 0, c36_IN_CKECK);
    c36_i5 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14773U, 1, 6, 0U, (int32_T)P_AL_VENT_FAIL_OVERALL, 0,
       599)];
    c36_h_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      27U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 27U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      27U, 0U, (real_T)c36_i5, 0.0, 0, 0U, c36_i5 == 0) != 0U) != 0U);
    if (c36_h_out) {
      chartInstance->c36_JITTransitionAnimation[27U] = 1U;
      chartInstance->c36_is_VENT_FAIL_OVERALL = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAIL_OVERALL = c36_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14797U, 10, 12, 284U, (int32_T)AL_VENT_FAIL_OVERALL,
         0, 699)] = false;
    } else {
      c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 4U, 35U,
        3, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14778U, 52, 12, 284U, (int32_T)AL_VENT_FAN_VV_FAIL, 0,
         699)] != 0U);
      if (!c36_e_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 4U,
          35U, 4,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14778U, 88, 12, 284U, (int32_T)AL_VENT_FAN_MISMAT,
           0, 699)] != 0U);
      }

      c36_f_temp = c36_e_temp;
      if (!c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 4U,
          35U, 5,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14778U, 123, 12, 284U, (int32_T)AL_VENT_VV_MISMAT,
           0, 699)] != 0U);
      }

      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14778U, 15, 12, 284U, (int32_T)AL_VENT_FAIL_OVERALL,
         0, 699)] = covrtAssignmentUpdateFcn(chartInstance->c36_covrtInstance, 4,
        35, 2, c36_f_temp);
    }
    break;

   case c36_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 34, 0, c36_b_IN_INIT);
    c36_i6 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14747U, 1, 6, 0U, (int32_T)P_AL_VENT_FAIL_OVERALL, 0,
       599)];
    c36_i_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      17U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 17U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      17U, 0U, (real_T)c36_i6, 1.0, 0, 0U, c36_i6 == 1) != 0U) != 0U);
    if (c36_i_out) {
      chartInstance->c36_JITTransitionAnimation[17U] = 1U;
      chartInstance->c36_is_VENT_FAIL_OVERALL = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAIL_OVERALL = c36_IN_CKECK;
      c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 4U, 35U,
        0, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14778U, 52, 12, 284U, (int32_T)AL_VENT_FAN_VV_FAIL, 0,
         699)] != 0U);
      if (!c36_g_temp) {
        c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 4U,
          35U, 1,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14778U, 88, 12, 284U, (int32_T)AL_VENT_FAN_MISMAT,
           0, 699)] != 0U);
      }

      c36_h_temp = c36_g_temp;
      if (!c36_h_temp) {
        c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 4U,
          35U, 2,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14778U, 123, 12, 284U, (int32_T)AL_VENT_VV_MISMAT,
           0, 699)] != 0U);
      }

      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14778U, 15, 12, 284U, (int32_T)AL_VENT_FAIL_OVERALL,
         0, 699)] = covrtAssignmentUpdateFcn(chartInstance->c36_covrtInstance, 4,
        35, 1, c36_h_temp);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 34, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_VENT_FAIL_OVERALL = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_VENT_VALVE_SF(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_g_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_VENT_VALVE_SF) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 60, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 14709U, 1, 12, 284U, (int32_T)AL_VENT_VALVE_SF, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 0U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      0U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 14709U, 42, 3, 137U, (int32_T)DI_VENT_VALVE_FAULT, 0,
         139)];
      c36_temp = !covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 0U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 0U, 1U, (real_T)c36_i2, 0.0, 0, 0U, c36_i2 == 0) != 0U);
    }

    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      0U, 0U, c36_temp != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[0U] = 1U;
      switch (chartInstance->c36_v_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 1,
                          c36_IN_DELAY);
        chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 1,
                          c36_IN_READY);
        chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 1, 0);
        chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_is_active_PRO = 0U;
      chartInstance->c36_is_VENT_VALVE_SF = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_VALVE_SF = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i22 = 0U;
    } else {
      c36_i4 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14729U, 2, 6, 0U, (int32_T)P_AL_VENT_VALVE_SF, 0, 599)];
      c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 7U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 7U, 0U, (real_T)c36_i4, 0.0, 0,
         0U, c36_i4 == 0) != 0U);
      if (!c36_d_temp) {
        c36_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14729U, 37, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
           699)];
        c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 7U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 7U, 1U, (real_T)c36_i5, 1.0, 0,
           0U, c36_i5 == 1) != 0U);
      }

      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 7U, 0U, c36_d_temp != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[7U] = 1U;
        switch (chartInstance->c36_v_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 1,
                            c36_IN_DELAY);
          chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 1,
                            c36_IN_READY);
          chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 1, 0);
          chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_is_active_PRO = 0U;
        chartInstance->c36_is_VENT_VALVE_SF = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_VENT_VALVE_SF = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14712U, 10, 12, 284U, (int32_T)AL_VENT_VALVE_SF, 0,
           699)] = false;
      } else {
        switch (chartInstance->c36_v_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 0,
                            c36_IN_DELAY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 14722U, 3, 3, 137U, (int32_T)DI_VENT_VALVE_FAULT,
             0, 139)];
          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 4U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 4U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
                4U, 0U, (real_T)c36_i6, 0.0, 0, 0U, c36_i6 == 0) != 0U)) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[4U] = 1U;
            chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_v_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 14721U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 14721U, 0, 5, 0U, (int32_T)
                          P_AL_VENT_VALVE_SF, 0, 599)] * TICK_100), 0.0);
            c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              3U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_e_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                14721U, 6, 5, 0U, (int32_T)P_AL_VENT_VALVE_SF, 0, 599)] *
                                 TICK_100);
              c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 3U, 1, (chartInstance->c36_temporalCounter_i22 >= c36_u) !=
                0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 3U, 0U, c36_e_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[3U] = 1U;
              chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_v_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 14720U, 14, 12, 284U, (int32_T)
                 AL_VENT_VALVE_SF, 0, 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 0,
                            c36_IN_READY);
          c36_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 14726U, 2, 3, 137U, (int32_T)DI_VENT_VALVE_FAULT,
             0, 139)];
          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 5U, 0U, covrtCondUpdateFcn
             (chartInstance->c36_covrtInstance, 5U, 5U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
               5U, 0U, (real_T)c36_i7, 0.0, 0, 0U, c36_i7 == 0) != 0U) != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[5U] = 1U;
            chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_v_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i22 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 62, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_v_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 60, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15724U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 143U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 143U,
        1, (chartInstance->c36_temporalCounter_i22 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      143U, 0U, c36_b_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[143U] = 1U;
      chartInstance->c36_is_VENT_VALVE_SF = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_VALVE_SF = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14712U, 10, 12, 284U, (int32_T)AL_VENT_VALVE_SF, 0,
         699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 60, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14718U, 2, 6, 0U, (int32_T)P_AL_VENT_VALVE_SF, 0, 599)];
    c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 2U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      2U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U);
    if (c36_c_temp) {
      c36_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14718U, 37, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
         699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 2U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 2U, 1U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      2U, 0U, c36_c_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[2U] = 1U;
      chartInstance->c36_is_VENT_VALVE_SF = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_VALVE_SF = c36_IN_CKECK;
      chartInstance->c36_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[1U] = 1U;
      chartInstance->c36_v_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 60, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_VENT_VALVE_SF = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_VENT_FAN_SF(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_g_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_VENT_FAN_SF) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 45, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 14772U, 1, 12, 284U, (int32_T)AL_VENT_FAN_SF, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 26U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      26U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 14772U, 40, 3, 137U, (int32_T)DI_VENT_FAN_ALARM, 0,
         139)];
      c36_temp = !covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 26U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 26U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
    }

    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      26U, 0U, c36_temp != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[26U] = 1U;
      switch (chartInstance->c36_w_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 1,
                          c36_IN_DELAY);
        chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 1,
                          c36_IN_READY);
        chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 1, 0);
        chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_b_is_active_PRO = 0U;
      chartInstance->c36_is_VENT_FAN_SF = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAN_SF = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i23 = 0U;
    } else {
      c36_i4 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14794U, 2, 6, 0U, (int32_T)P_AL_VENT_FAN_SF, 0, 599)];
      c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 33U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 33U, 0U, (real_T)c36_i4, 0.0, 0,
         0U, c36_i4 == 0) != 0U);
      if (!c36_d_temp) {
        c36_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14794U, 35, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
           699)];
        c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          33U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 33U, 1U, (real_T)c36_i5, 1.0, 0,
           0U, c36_i5 == 1) != 0U);
      }

      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 33U, 0U, c36_d_temp != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[33U] = 1U;
        switch (chartInstance->c36_w_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 1,
                            c36_IN_DELAY);
          chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 1,
                            c36_IN_READY);
          chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 1, 0);
          chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_b_is_active_PRO = 0U;
        chartInstance->c36_is_VENT_FAN_SF = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_VENT_FAN_SF = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14719U, 10, 12, 284U, (int32_T)AL_VENT_FAN_SF, 0,
           699)] = false;
      } else {
        switch (chartInstance->c36_w_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 0,
                            c36_IN_DELAY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 14737U, 3, 3, 137U, (int32_T)DI_VENT_FAN_ALARM, 0,
             139)];
          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 10U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 10U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
                10U, 0U, (real_T)c36_i6, 0.0, 0, 0U, c36_i6 == 0) != 0U)) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[10U] = 1U;
            chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_w_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 14779U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 14779U, 0, 5, 0U, (int32_T)
                          P_AL_VENT_FAN_SF, 0, 599)] * TICK_100), 0.0);
            c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              28U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_e_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                14779U, 6, 5, 0U, (int32_T)P_AL_VENT_FAN_SF, 0, 599)] * TICK_100);
              c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 28U, 1, (chartInstance->c36_temporalCounter_i23 >= c36_u) !=
                0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 28U, 0U, c36_e_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[28U] = 1U;
              chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_w_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 14708U, 14, 12, 284U, (int32_T)AL_VENT_FAN_SF,
                 0, 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 0,
                            c36_IN_READY);
          c36_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 14738U, 2, 3, 137U, (int32_T)DI_VENT_FAN_ALARM, 0,
             139)];
          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 11U, 0U, covrtCondUpdateFcn
             (chartInstance->c36_covrtInstance, 5U, 11U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
               11U, 0U, (real_T)c36_i7, 0.0, 0, 0U, c36_i7 == 0) != 0U) != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[11U] = 1U;
            chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_w_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i23 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 47, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_w_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 45, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15726U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 144U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 144U,
        1, (chartInstance->c36_temporalCounter_i23 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      144U, 0U, c36_b_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[144U] = 1U;
      chartInstance->c36_is_VENT_FAN_SF = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAN_SF = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14719U, 10, 12, 284U, (int32_T)AL_VENT_FAN_SF, 0, 699)]
        = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 45, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14736U, 2, 6, 0U, (int32_T)P_AL_VENT_FAN_SF, 0, 599)];
    c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 9U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      9U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U);
    if (c36_c_temp) {
      c36_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14736U, 35, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
         699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 9U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 9U, 1U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      9U, 0U, c36_c_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[9U] = 1U;
      chartInstance->c36_is_VENT_FAN_SF = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAN_SF = c36_IN_CKECK;
      chartInstance->c36_b_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[18U] = 1U;
      chartInstance->c36_w_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 45, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_VENT_FAN_SF = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_VENT_FAN_VV_FAIL(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_temp;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_VENT_FAN_VV_FAIL) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 53, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 14782U, 1, 12, 284U, (int32_T)AL_VENT_FAN_VV_FAIL, 0,
       699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 29U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      29U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 29U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 29U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING) != 0U);
      if (c36_c_temp) {
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          29U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 29U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE1) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 14782U, 112, 3, 137U, (int32_T)
           DI_VENT_FAN_AVAILABLE, 0, 139)];
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          29U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 29U, 3U, (real_T)c36_i3, 1.0, 0,
           0U, c36_i3 == 1) != 0U);
        if (c36_e_temp) {
          c36_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 14782U, 149, 3, 137U, (int32_T)DI_VENT_FAN_ALARM,
             0, 139)];
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            29U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 29U, 4U, (real_T)c36_i4, 1.0,
             0, 0U, c36_i4 == 1) != 0U);
        }

        c36_g_temp = c36_e_temp;
        if (c36_g_temp) {
          c36_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 14782U, 182, 3, 137U, (int32_T)
             DI_VENT_VALVE_FAULT, 0, 139)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            29U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 29U, 5U, (real_T)c36_i5, 1.0,
             0, 0U, c36_i5 == 1) != 0U);
        }

        c36_d_temp = !c36_g_temp;
      }

      c36_temp = !c36_d_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      29U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[29U] = 1U;
      switch (chartInstance->c36_x_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 55, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_x_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 55, 1,
                          c36_b_IN_READY);
        chartInstance->c36_x_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 55, 1, 0);
        chartInstance->c36_x_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_c_is_active_PRO = 0U;
      chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i24 = 0U;
    } else {
      c36_i2 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14739U, 1, 6, 0U, (int32_T)P_AL_VENT_FAN_VV_FAIL, 0,
         599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 12U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        12U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 12U, 0U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[12U] = 1U;
        switch (chartInstance->c36_x_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 55, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_x_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 55, 1,
                            c36_b_IN_READY);
          chartInstance->c36_x_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 55, 1, 0);
          chartInstance->c36_x_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_c_is_active_PRO = 0U;
        chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 14784U, 10, 12, 284U, (int32_T)AL_VENT_FAN_VV_FAIL,
           0, 699)] = false;
      } else {
        switch (chartInstance->c36_x_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 55, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 55, 0,
                            c36_b_IN_READY);
          c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            23U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 23U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING) !=
            0U);
          if (c36_f_temp) {
            c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              23U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 23U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE1, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE1) != 0U);
          }

          c36_h_temp = c36_f_temp;
          if (c36_h_temp) {
            c36_i6 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 14762U, 69, 3, 137U, (int32_T)
               DI_VENT_FAN_AVAILABLE, 0, 139)];
            c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              23U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 23U, 2U, (real_T)c36_i6,
               1.0, 0, 0U, c36_i6 == 1) != 0U);
            if (c36_i_temp) {
              c36_i7 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 14762U, 106, 3, 137U, (int32_T)
                 DI_VENT_FAN_ALARM, 0, 139)];
              c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 23U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 23U, 3U, (real_T)c36_i7,
                 1.0, 0, 0U, c36_i7 == 1) != 0U);
            }

            c36_j_temp = c36_i_temp;
            if (c36_j_temp) {
              c36_i8 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 14762U, 139, 3, 137U, (int32_T)
                 DI_VENT_VALVE_FAULT, 0, 139)];
              c36_j_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 23U, 4, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 23U, 4U, (real_T)c36_i8,
                 1.0, 0, 0U, c36_i8 == 1) != 0U);
            }

            c36_h_temp = !c36_j_temp;
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 23U, 0U, c36_h_temp != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[23U] = 1U;
            chartInstance->c36_JITTransitionAnimation[15U] = 1U;
            chartInstance->c36_x_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_x_is_PRO = c36_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 14775U, 14, 12, 284U, (int32_T)
               AL_VENT_FAN_VV_FAIL, 0, 699)] = true;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 55, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_x_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 53, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15728U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 145U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 145U,
        1, (chartInstance->c36_temporalCounter_i24 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      145U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[145U] = 1U;
      chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 14784U, 10, 12, 284U, (int32_T)AL_VENT_FAN_VV_FAIL, 0,
         699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 53, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14757U, 1, 6, 0U, (int32_T)P_AL_VENT_FAN_VV_FAIL, 0,
       599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      21U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 21U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      21U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[21U] = 1U;
      chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_CKECK;
      chartInstance->c36_c_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[32U] = 1U;
      chartInstance->c36_x_is_PRO = c36_b_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 53, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_INTERFACE_MOTOR_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i10;
  int16_T c36_i11;
  int16_T c36_i12;
  int16_T c36_i13;
  int16_T c36_i14;
  int16_T c36_i15;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  int16_T c36_i9;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_out;
  boolean_T c36_h_temp;
  boolean_T c36_i_out;
  boolean_T c36_i_temp;
  boolean_T c36_j_out;
  boolean_T c36_k_out;
  boolean_T c36_l_out;
  boolean_T c36_m_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 85, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15223U, 1, 12, 284U, (int32_T)
       AL_PILOT_FO_PUMP_ALARM_ACT, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 65U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      65U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 15223U, 52, 3, 137U, (int32_T)DI_PILOT_FO_PUMP_ALARM,
         0, 139)];
      c36_temp = !covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 65U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 65U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
    }

    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      65U, 0U, c36_temp != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[65U] = 1U;
      switch (chartInstance->c36_i_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 1,
                          c36_IN_DELAY);
        chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 1,
                          c36_IN_READY);
        chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 1, 0);
        chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_f_is_active_PRO = 0U;
      chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i9 = 0U;
    } else {
      c36_i6 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15329U, 2, 6, 0U, (int32_T)
         P_AL_PILOT_FO_PUMP_ALARM_ACT, 0, 599)];
      c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 82U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 82U, 0U, (real_T)c36_i6, 0.0, 0,
         0U, c36_i6 == 0) != 0U);
      if (!c36_g_temp) {
        c36_i9 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15329U, 47, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
           699)];
        c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          82U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 82U, 1U, (real_T)c36_i9, 1.0, 0,
           0U, c36_i9 == 1) != 0U);
      }

      c36_g_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 82U, 0U, c36_g_temp != 0U);
      if (c36_g_out) {
        chartInstance->c36_JITTransitionAnimation[82U] = 1U;
        switch (chartInstance->c36_i_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 1,
                            c36_IN_DELAY);
          chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 1,
                            c36_IN_READY);
          chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 1, 0);
          chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_f_is_active_PRO = 0U;
        chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15208U, 10, 12, 284U, (int32_T)
           AL_PILOT_FO_PUMP_ALARM_ACT, 0, 699)] = false;
      } else {
        switch (chartInstance->c36_i_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 0,
                            c36_IN_DELAY);
          c36_i11 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15442U, 3, 3, 137U, (int32_T)
             DI_PILOT_FO_PUMP_ALARM, 0, 139)];
          c36_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 87U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 87U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
                87U, 0U, (real_T)c36_i11, 0.0, 0, 0U, c36_i11 == 0) != 0U)) !=
             0U);
          if (c36_h_out) {
            chartInstance->c36_JITTransitionAnimation[87U] = 1U;
            chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_i_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15226U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15226U, 0, 5, 0U, (int32_T)
                          P_AL_PILOT_FO_PUMP_ALARM_ACT, 0, 599)] * TICK_100),
              0.0);
            c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              67U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_i_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15226U, 6, 5, 0U, (int32_T)P_AL_PILOT_FO_PUMP_ALARM_ACT, 0, 599)]
                                 * TICK_100);
              c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 67U, 1, (chartInstance->c36_temporalCounter_i9 >= c36_u) !=
                0U);
            }

            c36_m_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 67U, 0U, c36_i_temp != 0U);
            if (c36_m_out) {
              chartInstance->c36_JITTransitionAnimation[67U] = 1U;
              chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_i_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15215U, 14, 12, 284U, (int32_T)
                 AL_PILOT_FO_PUMP_ALARM_ACT, 0, 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 0,
                            c36_IN_READY);
          c36_i12 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15220U, 2, 3, 137U, (int32_T)
             DI_PILOT_FO_PUMP_ALARM, 0, 139)];
          c36_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 64U, 0U, covrtCondUpdateFcn
             (chartInstance->c36_covrtInstance, 5U, 64U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
               64U, 0U, (real_T)c36_i12, 0.0, 0, 0U, c36_i12 == 0) != 0U) != 0U);
          if (c36_i_out) {
            chartInstance->c36_JITTransitionAnimation[64U] = 1U;
            chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_i_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i9 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 87, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_i_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 85, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15720U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 141U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 141U,
        1, (chartInstance->c36_temporalCounter_i9 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      141U, 0U, c36_b_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[141U] = 1U;
      chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15208U, 10, 12, 284U, (int32_T)
         AL_PILOT_FO_PUMP_ALARM_ACT, 0, 699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 85, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15349U, 2, 6, 0U, (int32_T)P_AL_PILOT_FO_PUMP_ALARM_ACT,
       0, 599)];
    c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 84U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      84U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U);
    if (c36_c_temp) {
      c36_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15349U, 47, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
         699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 84U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 84U, 1U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      84U, 0U, c36_c_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[84U] = 1U;
      chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_CKECK;
      chartInstance->c36_f_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[66U] = 1U;
      chartInstance->c36_i_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 85, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }

  c36_PRE_LO_PUMP_ALARM_BU_GRU(chartInstance);
  switch (chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 77, 0, c36_IN_CKECK);
    c36_i4 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15249U, 1, 12, 284U, (int32_T)
       AL_JACKET_COOL_PRE_ALARM_ACT, 0, 699)];
    c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 70U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      70U, 0U, (real_T)c36_i4, 1.0, 0, 0U, c36_i4 == 1) != 0U);
    if (c36_d_temp) {
      c36_i7 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 15249U, 54, 3, 137U, (int32_T)
         DI_JACKET_COOL_PRE_ALARM, 0, 139)];
      c36_d_temp = !covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 70U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 70U, 1U, (real_T)c36_i7, 0.0, 0,
         0U, c36_i7 == 0) != 0U);
    }

    c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      70U, 0U, c36_d_temp != 0U);
    if (c36_d_out) {
      chartInstance->c36_JITTransitionAnimation[70U] = 1U;
      switch (chartInstance->c36_g_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 1,
                          c36_IN_DELAY);
        chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 1,
                          c36_IN_READY);
        chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 1, 0);
        chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_h_is_active_PRO = 0U;
      chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i7 = 0U;
    } else {
      c36_i10 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15190U, 2, 6, 0U, (int32_T)
         P_AL_JACKET_COOL_PRE_ALARM_ACT, 0, 599)];
      c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 57U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 57U, 0U, (real_T)c36_i10, 0.0, 0,
         0U, c36_i10 == 0) != 0U);
      if (!c36_h_temp) {
        c36_i13 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15190U, 49, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
           699)];
        c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          57U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 57U, 1U, (real_T)c36_i13, 1.0,
           0, 0U, c36_i13 == 1) != 0U);
      }

      c36_j_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 57U, 0U, c36_h_temp != 0U);
      if (c36_j_out) {
        chartInstance->c36_JITTransitionAnimation[57U] = 1U;
        switch (chartInstance->c36_g_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 1,
                            c36_IN_DELAY);
          chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 1,
                            c36_IN_READY);
          chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 1, 0);
          chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_h_is_active_PRO = 0U;
        chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15184U, 10, 12, 284U, (int32_T)
           AL_JACKET_COOL_PRE_ALARM_ACT, 0, 699)] = false;
      } else {
        switch (chartInstance->c36_g_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 0,
                            c36_IN_DELAY);
          c36_i14 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15281U, 3, 3, 137U, (int32_T)
             DI_JACKET_COOL_PRE_ALARM, 0, 139)];
          c36_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 75U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 75U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
                75U, 0U, (real_T)c36_i14, 0.0, 0, 0U, c36_i14 == 0) != 0U)) !=
             0U);
          if (c36_k_out) {
            chartInstance->c36_JITTransitionAnimation[75U] = 1U;
            chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_g_is_PRO = c36_IN_READY;
          } else {
            chartInstance->c36_JITTransitionAnimation[78U] = 1U;
            chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_g_is_PRO = c36_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 15278U, 14, 12, 284U, (int32_T)
               AL_JACKET_COOL_PRE_ALARM_ACT, 0, 699)] = true;
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 0,
                            c36_IN_READY);
          c36_i15 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15202U, 2, 3, 137U, (int32_T)
             DI_JACKET_COOL_PRE_ALARM, 0, 139)];
          c36_l_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 60U, 0U, covrtCondUpdateFcn
             (chartInstance->c36_covrtInstance, 5U, 60U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
               60U, 0U, (real_T)c36_i15, 0.0, 0, 0U, c36_i15 == 0) != 0U) != 0U);
          if (c36_l_out) {
            chartInstance->c36_JITTransitionAnimation[60U] = 1U;
            chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_g_is_PRO = c36_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 79, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_g_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 77, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15718U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 140U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_e_temp) {
      c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 140U,
        1, (chartInstance->c36_temporalCounter_i7 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_e_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      140U, 0U, c36_e_temp != 0U);
    if (c36_e_out) {
      chartInstance->c36_JITTransitionAnimation[140U] = 1U;
      chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15184U, 10, 12, 284U, (int32_T)
         AL_JACKET_COOL_PRE_ALARM_ACT, 0, 699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 77, 0, c36_IN_INIT);
    c36_i5 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15125U, 2, 6, 0U, (int32_T)
       P_AL_JACKET_COOL_PRE_ALARM_ACT, 0, 599)];
    c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 37U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      37U, 0U, (real_T)c36_i5, 1.0, 0, 0U, c36_i5 == 1) != 0U);
    if (c36_f_temp) {
      c36_i8 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15125U, 49, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
         699)];
      c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 37U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 37U, 1U, (real_T)c36_i8, 0.0, 0,
         0U, c36_i8 == 0) != 0U);
    }

    c36_f_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      37U, 0U, c36_f_temp != 0U);
    if (c36_f_out) {
      chartInstance->c36_JITTransitionAnimation[37U] = 1U;
      chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU = c36_IN_CKECK;
      chartInstance->c36_h_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[86U] = 1U;
      chartInstance->c36_g_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 77, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }

  c36_TURNING_GEAR_ALARM_BU_GRU(chartInstance);
  c36_PILOT_FO_PUMP_NOT_RUNNING_GRU(chartInstance);
}

static void c36_PRE_LO_PUMP_ALARM_BU_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_g_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 101, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15196U, 1, 12, 284U, (int32_T)AL_PRE_LO_PUMP_ALARM_ACT,
       0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 59U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      59U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 15196U, 50, 3, 137U, (int32_T)DI_PRE_LO_PUMP_ALARM, 0,
         139)];
      c36_temp = !covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 59U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 59U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
    }

    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      59U, 0U, c36_temp != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[59U] = 1U;
      switch (chartInstance->c36_e_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 1,
                          c36_IN_DELAY);
        chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 1,
                          c36_IN_READY);
        chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 1, 0);
        chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_g_is_active_PRO = 0U;
      chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i5 = 0U;
    } else {
      c36_i4 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15251U, 2, 6, 0U, (int32_T)P_AL_PRE_LO_PUMP_ALARM_ACT,
         0, 599)];
      c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 71U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 71U, 0U, (real_T)c36_i4, 0.0, 0,
         0U, c36_i4 == 0) != 0U);
      if (!c36_d_temp) {
        c36_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15251U, 45, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
           699)];
        c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          71U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 71U, 1U, (real_T)c36_i5, 1.0, 0,
           0U, c36_i5 == 1) != 0U);
      }

      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 71U, 0U, c36_d_temp != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[71U] = 1U;
        switch (chartInstance->c36_e_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 1,
                            c36_IN_DELAY);
          chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 1,
                            c36_IN_READY);
          chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 1, 0);
          chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_g_is_active_PRO = 0U;
        chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15310U, 10, 12, 284U, (int32_T)
           AL_PRE_LO_PUMP_ALARM_ACT, 0, 699)] = false;
      } else {
        switch (chartInstance->c36_e_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 0,
                            c36_IN_DELAY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15163U, 3, 3, 137U, (int32_T)DI_PRE_LO_PUMP_ALARM,
             0, 139)];
          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 49U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 49U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
                49U, 0U, (real_T)c36_i6, 0.0, 0, 0U, c36_i6 == 0) != 0U)) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[49U] = 1U;
            chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_e_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15144U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15144U, 0, 5, 0U, (int32_T)
                          P_AL_PRE_LO_PUMP_ALARM_ACT, 0, 599)] * TICK_100), 0.0);
            c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              46U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_e_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15144U, 6, 5, 0U, (int32_T)P_AL_PRE_LO_PUMP_ALARM_ACT, 0, 599)] *
                                 TICK_100);
              c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 46U, 1, (chartInstance->c36_temporalCounter_i5 >= c36_u) !=
                0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 46U, 0U, c36_e_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[46U] = 1U;
              chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_e_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15145U, 14, 12, 284U, (int32_T)
                 AL_PRE_LO_PUMP_ALARM_ACT, 0, 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 0,
                            c36_IN_READY);
          c36_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15383U, 2, 3, 137U, (int32_T)DI_PRE_LO_PUMP_ALARM,
             0, 139)];
          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 85U, 0U, covrtCondUpdateFcn
             (chartInstance->c36_covrtInstance, 5U, 85U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
               85U, 0U, (real_T)c36_i7, 0.0, 0, 0U, c36_i7 == 0) != 0U) != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[85U] = 1U;
            chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_e_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i5 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 103, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_e_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 101, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15716U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 139U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 139U,
        1, (chartInstance->c36_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      139U, 0U, c36_b_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[139U] = 1U;
      chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15310U, 10, 12, 284U, (int32_T)
         AL_PRE_LO_PUMP_ALARM_ACT, 0, 699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 101, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15166U, 2, 6, 0U, (int32_T)P_AL_PRE_LO_PUMP_ALARM_ACT,
       0, 599)];
    c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 50U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      50U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U);
    if (c36_c_temp) {
      c36_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15166U, 45, 12, 284U, (int32_T)AL_ACP_1KA10_DI02, 0,
         699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 50U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 50U, 1U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      50U, 0U, c36_c_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[50U] = 1U;
      chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_CKECK;
      chartInstance->c36_g_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[47U] = 1U;
      chartInstance->c36_e_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 101, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_TURNING_GEAR_ALARM_BU_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_g_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 109, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15210U, 1, 12, 284U, (int32_T)AL_TURNING_GEAR_ALARM_ACT,
       0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 62U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      62U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 15210U, 51, 3, 137U, (int32_T)DI_TURNING_GEAR_ALARM,
         0, 139)];
      c36_temp = !covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 62U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 62U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
    }

    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      62U, 0U, c36_temp != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[62U] = 1U;
      switch (chartInstance->c36_h_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 1,
                          c36_IN_DELAY);
        chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 1,
                          c36_IN_READY);
        chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 1, 0);
        chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_i_is_active_PRO = 0U;
      chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i8 = 0U;
    } else {
      c36_i4 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15253U, 2, 6, 0U, (int32_T)
         P_AL_TURNING_GEAR_ALARM_ACT, 0, 599)];
      c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 72U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 72U, 0U, (real_T)c36_i4, 0.0, 0,
         0U, c36_i4 == 0) != 0U);
      if (!c36_d_temp) {
        c36_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15253U, 46, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
           699)];
        c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          72U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 72U, 1U, (real_T)c36_i5, 1.0, 0,
           0U, c36_i5 == 1) != 0U);
      }

      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 72U, 0U, c36_d_temp != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[72U] = 1U;
        switch (chartInstance->c36_h_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 1,
                            c36_IN_DELAY);
          chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 1,
                            c36_IN_READY);
          chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 1, 0);
          chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_i_is_active_PRO = 0U;
        chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15297U, 10, 12, 284U, (int32_T)
           AL_TURNING_GEAR_ALARM_ACT, 0, 699)] = false;
      } else {
        switch (chartInstance->c36_h_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 0,
                            c36_IN_DELAY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15207U, 3, 3, 137U, (int32_T)
             DI_TURNING_GEAR_ALARM, 0, 139)];
          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 61U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 61U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
                61U, 0U, (real_T)c36_i6, 0.0, 0, 0U, c36_i6 == 0) != 0U)) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[61U] = 1U;
            chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_h_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15228U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15228U, 0, 5, 0U, (int32_T)
                          P_AL_TURNING_GEAR_ALARM_ACT, 0, 599)] * TICK_100), 0.0);
            c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              68U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_e_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15228U, 6, 5, 0U, (int32_T)P_AL_TURNING_GEAR_ALARM_ACT, 0, 599)]
                                 * TICK_100);
              c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 68U, 1, (chartInstance->c36_temporalCounter_i8 >= c36_u) !=
                0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 68U, 0U, c36_e_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[68U] = 1U;
              chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_h_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15192U, 14, 12, 284U, (int32_T)
                 AL_TURNING_GEAR_ALARM_ACT, 0, 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 0,
                            c36_IN_READY);
          c36_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15448U, 2, 3, 137U, (int32_T)
             DI_TURNING_GEAR_ALARM, 0, 139)];
          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 90U, 0U, covrtCondUpdateFcn
             (chartInstance->c36_covrtInstance, 5U, 90U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
               90U, 0U, (real_T)c36_i7, 0.0, 0, 0U, c36_i7 == 0) != 0U) != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[90U] = 1U;
            chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_h_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i8 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 111, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_h_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 109, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15722U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 142U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 142U,
        1, (chartInstance->c36_temporalCounter_i8 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      142U, 0U, c36_b_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[142U] = 1U;
      chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15297U, 10, 12, 284U, (int32_T)
         AL_TURNING_GEAR_ALARM_ACT, 0, 699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 109, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15193U, 2, 6, 0U, (int32_T)P_AL_TURNING_GEAR_ALARM_ACT,
       0, 599)];
    c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 58U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      58U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U);
    if (c36_c_temp) {
      c36_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15193U, 46, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
         699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 58U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 58U, 1U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      58U, 0U, c36_c_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[58U] = 1U;
      chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_CKECK;
      chartInstance->c36_i_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[89U] = 1U;
      chartInstance->c36_h_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 109, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_PILOT_FO_PUMP_NOT_RUNNING_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 93, 0, c36_IN_CKECK);
    c36_i = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15934U, 1, 6, 0U, (int32_T)
       P_PT_PILOT_FO_PUMP_NOT_RUNNING_ACT, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      229U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 229U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      229U, 0U, (real_T)c36_i, 0.0, 0, 0U, c36_i == 0) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[229U] = 1U;
      switch (chartInstance->c36_f_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 1,
                          c36_IN_DELAY);
        chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 1,
                          c36_IN_READY);
        chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 1, 0);
        chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_j_is_active_PRO = 0U;
      chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 15937U, 10, 12, 341U, (int32_T)
         PT_PILOT_FO_PUMP_NOT_RUNNING_ACT, 0, 129)] = false;
    } else {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 15936U, 1, 12, 341U, (int32_T)
         PT_PILOT_FO_PUMP_NOT_RUNNING_ACT, 0, 129)];
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 231U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 231U, 0U, (real_T)c36_i2, 1.0, 0,
         0U, c36_i2 == 1) != 0U);
      if (c36_b_temp) {
        c36_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 15936U, 58, 3, 143U, (int32_T)
           DO_START_TO_PILOT_FO_PUMP, 0, 89)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          231U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 231U, 1U, (real_T)c36_i3, 1.0,
           0, 0U, c36_i3 == 1) != 0U);
        if (c36_c_temp) {
          c36_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15936U, 95, 3, 137U, (int32_T)
             DI_PILOT_FO_PUMP_RUNNING, 0, 139)];
          c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            231U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 231U, 2U, (real_T)c36_i4, 0.0,
             0, 0U, c36_i4 == 0) != 0U);
        }

        c36_b_temp = !c36_c_temp;
      }

      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 231U, 0U, c36_b_temp != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[231U] = 1U;
        switch (chartInstance->c36_f_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 1,
                            c36_IN_DELAY);
          chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 1,
                            c36_IN_READY);
          chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 1, 0);
          chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_j_is_active_PRO = 0U;
        chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU = c36_IN_DELAY;
        chartInstance->c36_temporalCounter_i6 = 0U;
      } else {
        switch (chartInstance->c36_f_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 0,
                            c36_IN_DELAY);
          c36_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 15942U, 3, 3, 143U, (int32_T)
             DO_START_TO_PILOT_FO_PUMP, 0, 89)];
          c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            233U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 233U, 0U, (real_T)c36_i5, 1.0,
             0, 0U, c36_i5 == 1) != 0U);
          if (c36_d_temp) {
            c36_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 15942U, 40, 3, 137U, (int32_T)
               DI_PILOT_FO_PUMP_RUNNING, 0, 139)];
            c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              233U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 233U, 1U, (real_T)c36_i7,
               0.0, 0, 0U, c36_i7 == 0) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 233U, 0U, (!c36_d_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[233U] = 1U;
            chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_f_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15941U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15941U, 0, 5, 0U, (int32_T)
                          P_PT_PILOT_FO_PUMP_NOT_RUNNING_ACT, 0, 599)] *
                         TICK_100), 0.0);
            c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              232U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_f_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15941U, 6, 5, 0U, (int32_T)P_PT_PILOT_FO_PUMP_NOT_RUNNING_ACT, 0,
                599)] * TICK_100);
              c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 232U, 1, (chartInstance->c36_temporalCounter_i6 >= c36_u) !=
                0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 232U, 0U, c36_f_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[232U] = 1U;
              chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_f_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                (chartInstance->S, 15945U, 14, 12, 341U, (int32_T)
                 PT_PILOT_FO_PUMP_NOT_RUNNING_ACT, 0, 129)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 0,
                            c36_IN_READY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 15943U, 1, 3, 143U, (int32_T)
             DO_START_TO_PILOT_FO_PUMP, 0, 89)];
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            234U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 234U, 0U, (real_T)c36_i6, 1.0,
             0, 0U, c36_i6 == 1) != 0U);
          if (c36_e_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 15943U, 38, 3, 137U, (int32_T)
               DI_PILOT_FO_PUMP_RUNNING, 0, 139)];
            c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              234U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 234U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 234U, 0U, c36_e_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[234U] = 1U;
            chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_f_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i6 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 95, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_f_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 93, 0, c36_IN_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 15935U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 230U, 0,
      (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_temp) {
      c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 230U,
        1, (chartInstance->c36_temporalCounter_i6 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      230U, 0U, c36_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[230U] = 1U;
      chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 15937U, 10, 12, 341U, (int32_T)
         PT_PILOT_FO_PUMP_NOT_RUNNING_ACT, 0, 129)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 93, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15933U, 1, 6, 0U, (int32_T)
       P_PT_PILOT_FO_PUMP_NOT_RUNNING_ACT, 0, 599)];
    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      228U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 228U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      228U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[228U] = 1U;
      chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU = c36_IN_CKECK;
      chartInstance->c36_j_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[235U] = 1U;
      chartInstance->c36_f_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 93, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 9, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 15269U, 1, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 73U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      73U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_d = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 15269U, 54, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 73U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 73U, 1U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD_INST, c36_d, -1, 5U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD_INST >= c36_d) != 0U);
      if (!c36_c_temp) {
        c36_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 15269U, 80, 6, 76U, (int32_T)AI_ACTUAL_LOAD, 0, 119)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          73U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 73U, 2U, (real_T)c36_i3, 1.0, 0,
           0U, c36_i3 == 1) != 0U);
      }

      c36_temp = !c36_c_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      73U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[73U] = 1U;
      switch (chartInstance->c36_c_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 1,
                          c36_IN_DELAY);
        chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 1,
                          c36_IN_READY);
        chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 1, 0);
        chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_l_is_active_PRO = 0U;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU = c36_IN_DELAY_02;
      chartInstance->c36_temporalCounter_i3 = 0U;
    } else {
      c36_i2 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15139U, 1, 6, 0U, (int32_T)P_GT_LOAD_SF, 0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 43U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        43U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 43U, 0U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[43U] = 1U;
        switch (chartInstance->c36_c_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 1,
                            c36_IN_DELAY);
          chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 1,
                            c36_IN_READY);
          chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 1, 0);
          chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_l_is_active_PRO = 0U;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15132U, 10, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)]
          = false;
        (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          15132U, 38, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)] = 120.0;
      } else {
        switch (chartInstance->c36_c_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 0,
                            c36_IN_DELAY);
          c36_d1 = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 15140U, 21, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)];
          c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            44U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 44U, 0U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD_INST, c36_d1, -1, 5U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD_INST >= c36_d1) != 0U);
          if (!c36_d_temp) {
            c36_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 15140U, 47, 6, 76U, (int32_T)AI_ACTUAL_LOAD, 0,
               119)];
            c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              44U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 44U, 1U, (real_T)c36_i4,
               1.0, 0, 0U, c36_i4 == 1) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 44U, 0U, (!c36_d_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[44U] = 1U;
            chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_c_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15244U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15244U, 0, 5, 0U, (int32_T)
                          P_GT_LOAD_SF, 0, 599)] * TICK_100), 0.0);
            c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              69U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_f_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15244U, 6, 5, 0U, (int32_T)P_GT_LOAD_SF, 0, 599)] * TICK_100);
              c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 69U, 1, (chartInstance->c36_temporalCounter_i3 >= c36_u) !=
                0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 69U, 0U, c36_f_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[69U] = 1U;
              chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_c_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 15212U, 14, 12, 308U, (int32_T)GT_LOAD_SF, 0,
                 499)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 0,
                            c36_IN_READY);
          c36_d2 = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 15296U, 20, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)];
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            80U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 80U, 0U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD_INST, c36_d2, -1, 5U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD_INST >= c36_d2) != 0U);
          if (!c36_e_temp) {
            c36_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 15296U, 46, 6, 76U, (int32_T)AI_ACTUAL_LOAD, 0,
               119)];
            c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              80U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 80U, 1U, (real_T)c36_i5,
               1.0, 0, 0U, c36_i5 == 1) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 80U, 0U, c36_e_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[80U] = 1U;
            chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_c_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i3 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 11, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_c_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_02:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 9, 0,
                      c36_IN_DELAY_02);
    sf_temporal_value_range_check_min(chartInstance->S, 15454U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 91U, 0,
      (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 91U,
        1, (chartInstance->c36_temporalCounter_i3 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      91U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[91U] = 1U;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 15132U, 10, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)] =
        false;
      (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        15132U, 38, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)] = 120.0;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 9, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15133U, 1, 6, 0U, (int32_T)P_GT_LOAD_SF, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      41U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 41U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      41U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[41U] = 1U;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU = c36_IN_CKECK;
      chartInstance->c36_l_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[76U] = 1U;
      chartInstance->c36_c_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU =
      c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 17, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15180U, 1, 12, 284U, (int32_T)AL_ACTUAL_LOAD_TORQUE_SF,
       0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 55U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      55U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_d = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 15180U, 68, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 55U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 55U, 1U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD_INST, c36_d, -1, 5U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD_INST >= c36_d) != 0U);
      if (!c36_c_temp) {
        c36_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 15180U, 94, 6, 76U, (int32_T)AI_ACTUAL_LOAD, 0, 119)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          55U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 55U, 2U, (real_T)c36_i3, 1.0, 0,
           0U, c36_i3 == 1) != 0U);
      }

      c36_temp = !c36_c_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      55U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[55U] = 1U;
      switch (chartInstance->c36_d_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 1,
                          c36_IN_DELAY);
        chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 1,
                          c36_IN_READY);
        chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 1, 0);
        chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_m_is_active_PRO = 0U;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU =
        c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i4 = 0U;
    } else {
      c36_i2 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15443U, 1, 6, 0U, (int32_T)P_AL_ACTUAL_LOAD_TORQUE_SF,
         0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 88U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        88U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 88U, 0U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[88U] = 1U;
        switch (chartInstance->c36_d_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 1,
                            c36_IN_DELAY);
          chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 1,
                            c36_IN_READY);
          chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 1, 0);
          chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_m_is_active_PRO = 0U;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15318U, 10, 12, 284U, (int32_T)
           AL_ACTUAL_LOAD_TORQUE_SF, 0, 699)] = false;
        (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          15318U, 52, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)] = 120.0;
      } else {
        switch (chartInstance->c36_d_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 0,
                            c36_IN_DELAY);
          c36_d1 = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 15176U, 21, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)];
          c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            52U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 52U, 0U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD_INST, c36_d1, -1, 5U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD_INST >= c36_d1) != 0U);
          if (!c36_d_temp) {
            c36_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 15176U, 47, 6, 76U, (int32_T)AI_ACTUAL_LOAD, 0,
               119)];
            c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              52U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 52U, 1U, (real_T)c36_i4,
               1.0, 0, 0U, c36_i4 == 1) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 52U, 0U, (!c36_d_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[52U] = 1U;
            chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_d_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15295U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15295U, 0, 5, 0U, (int32_T)
                          P_AL_ACTUAL_LOAD_TORQUE_SF, 0, 599)] * TICK_100), 0.0);
            c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              79U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_f_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15295U, 6, 5, 0U, (int32_T)P_AL_ACTUAL_LOAD_TORQUE_SF, 0, 599)] *
                                 TICK_100);
              c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 79U, 1, (chartInstance->c36_temporalCounter_i4 >= c36_u) !=
                0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 79U, 0U, c36_f_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[79U] = 1U;
              chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_d_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15189U, 14, 12, 284U, (int32_T)
                 AL_ACTUAL_LOAD_TORQUE_SF, 0, 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 0,
                            c36_IN_READY);
          c36_d2 = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 15179U, 20, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)];
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            54U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 54U, 0U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD_INST, c36_d2, -1, 5U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD_INST >= c36_d2) != 0U);
          if (!c36_e_temp) {
            c36_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 15179U, 46, 6, 76U, (int32_T)AI_ACTUAL_LOAD, 0,
               119)];
            c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              54U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 54U, 1U, (real_T)c36_i5,
               1.0, 0, 0U, c36_i5 == 1) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 54U, 0U, c36_e_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[54U] = 1U;
            chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_d_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i4 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 19, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_d_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 17, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15693U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 134U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 134U,
        1, (chartInstance->c36_temporalCounter_i4 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      134U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[134U] = 1U;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15318U, 10, 12, 284U, (int32_T)
         AL_ACTUAL_LOAD_TORQUE_SF, 0, 699)] = false;
      (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        15318U, 52, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)] = 120.0;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 17, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15142U, 1, 6, 0U, (int32_T)P_AL_ACTUAL_LOAD_TORQUE_SF,
       0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      45U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 45U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      45U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[45U] = 1U;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU = c36_IN_CKECK;
      chartInstance->c36_m_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[53U] = 1U;
      chartInstance->c36_d_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 17, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU =
      c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_DEMAND_SIGNAL_FAIL_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  real_T c36_d3;
  real_T c36_d4;
  real_T c36_d5;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 25, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15466U, 1, 12, 284U, (int32_T)AL_LOAD_DEMAND_SF, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 96U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      96U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 15466U, 44, 3, 64U, (int32_T)AI_LOAD_DEMAND, 0, 119)];
      c36_d1 = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 15466U, 67, 4, 0U, (int32_T)AI_LOAD_DEMAND, 0, 99)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 96U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 96U, 1U, c36_d, c36_d1, -1, 5U,
         c36_d >= c36_d1) != 0U);
      if (!c36_c_temp) {
        c36_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 15466U, 93, 6, 76U, (int32_T)AI_LOAD_DEMAND, 0, 119)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          96U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 96U, 2U, (real_T)c36_i3, 1.0, 0,
           0U, c36_i3 == 1) != 0U);
      }

      c36_temp = !c36_c_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      96U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[96U] = 1U;
      switch (chartInstance->c36_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 1,
                          c36_IN_DELAY);
        chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 1,
                          c36_IN_READY);
        chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 1, 0);
        chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_n_is_active_PRO = 0U;
      chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i1 = 0U;
    } else {
      c36_i2 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15470U, 1, 6, 0U, (int32_T)P_AL_LOAD_DEMAND_SF, 0,
         599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 98U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        98U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 98U, 0U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[98U] = 1U;
        switch (chartInstance->c36_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 1,
                            c36_IN_DELAY);
          chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 1,
                            c36_IN_READY);
          chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 1, 0);
          chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_n_is_active_PRO = 0U;
        chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15456U, 10, 12, 284U, (int32_T)AL_LOAD_DEMAND_SF, 0,
           699)] = false;
        (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          15456U, 45, 4, 0U, (int32_T)AI_LOAD_DEMAND, 0, 99)] = 120.0;
      } else {
        switch (chartInstance->c36_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 0,
                            c36_IN_DELAY);
          c36_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 15457U, 4, 3, 64U, (int32_T)AI_LOAD_DEMAND, 0,
             119)];
          c36_d4 = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 15457U, 27, 4, 0U, (int32_T)AI_LOAD_DEMAND, 0, 99)];
          c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            92U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 92U, 0U, c36_d2, c36_d4, -1,
             5U, c36_d2 >= c36_d4) != 0U);
          if (!c36_d_temp) {
            c36_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 15457U, 53, 6, 76U, (int32_T)AI_LOAD_DEMAND, 0,
               119)];
            c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              92U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 92U, 1U, (real_T)c36_i4,
               1.0, 0, 0U, c36_i4 == 1) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 92U, 0U, (!c36_d_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[92U] = 1U;
            chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15468U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15468U, 0, 5, 0U, (int32_T)
                          P_AL_LOAD_DEMAND_SF, 0, 599)] * TICK_100), 0.0);
            c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              97U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_f_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15468U, 6, 5, 0U, (int32_T)P_AL_LOAD_DEMAND_SF, 0, 599)] *
                                 TICK_100);
              c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 97U, 1, (chartInstance->c36_temporalCounter_i1 >= c36_u) !=
                0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 97U, 0U, c36_f_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[97U] = 1U;
              chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15465U, 14, 12, 284U, (int32_T)
                 AL_LOAD_DEMAND_SF, 0, 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 0,
                            c36_IN_READY);
          c36_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 15464U, 3, 3, 64U, (int32_T)AI_LOAD_DEMAND, 0,
             119)];
          c36_d5 = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 15464U, 26, 4, 0U, (int32_T)AI_LOAD_DEMAND, 0, 99)];
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            95U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 95U, 0U, c36_d3, c36_d5, -1,
             5U, c36_d3 >= c36_d5) != 0U);
          if (!c36_e_temp) {
            c36_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 15464U, 52, 6, 76U, (int32_T)AI_LOAD_DEMAND, 0,
               119)];
            c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              95U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 95U, 1U, (real_T)c36_i5,
               1.0, 0, 0U, c36_i5 == 1) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 95U, 0U, c36_e_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[95U] = 1U;
            chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i1 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 27, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 25, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15689U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 132U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 132U,
        1, (chartInstance->c36_temporalCounter_i1 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      132U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[132U] = 1U;
      chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15456U, 10, 12, 284U, (int32_T)AL_LOAD_DEMAND_SF, 0,
         699)] = false;
      (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        15456U, 45, 4, 0U, (int32_T)AI_LOAD_DEMAND, 0, 99)] = 120.0;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 25, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15462U, 1, 6, 0U, (int32_T)P_AL_LOAD_DEMAND_SF, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      94U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 94U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      94U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[94U] = 1U;
      chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_CKECK;
      chartInstance->c36_n_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[93U] = 1U;
      chartInstance->c36_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 25, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_DEVIATION_FROM_REFERENCE_GRU
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i10;
  int16_T c36_i11;
  int16_T c36_i12;
  int16_T c36_i13;
  int16_T c36_i14;
  int16_T c36_i15;
  int16_T c36_i16;
  int16_T c36_i17;
  int16_T c36_i18;
  int16_T c36_i19;
  int16_T c36_i2;
  int16_T c36_i20;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  int16_T c36_i9;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_temp;
  boolean_T c36_f_temp;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_s_temp;
  boolean_T c36_t_temp;
  boolean_T c36_temp;
  boolean_T c36_u_temp;
  boolean_T c36_v_temp;
  boolean_T c36_w_temp;
  c36_GT_DEVIATION_FR_REF_LL1_GRU(chartInstance);
  c36_AL_DEVIATION_FR_REF_LL1_GRU1(chartInstance);
  switch (chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 142, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 15662U, 2, 12, 345U, (int32_T)SD_DEVIATION_FR_REF_LL2,
       0, 139)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 127U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      127U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15662U, 52, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 127U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 127U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15662U, 87, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          127U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 127U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          127U, 3, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c36_e_temp) {
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 4, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c36_d_temp = c36_e_temp;
      }

      c36_f_temp = c36_d_temp;
      if (c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          127U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_g_temp = c36_f_temp;
      if (c36_g_temp) {
        c36_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15662U, 181, 12, 328U, (int32_T)LR_EX_TEMP_1_D5, 0,
           199)];
        c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          127U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 127U, 3U, (real_T)c36_i5, 1.0,
           0, 0U, c36_i5 == 1) != 0U);
        if (!c36_i_temp) {
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 219, 12, 328U, (int32_T)LR_EX_TEMP_2_D5,
             0, 199)];
          c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 7, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 4U, (real_T)c36_i6, 1.0,
             0, 0U, c36_i6 == 1) != 0U);
        }

        c36_j_temp = c36_i_temp;
        if (!c36_j_temp) {
          c36_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 257, 12, 328U, (int32_T)LR_EX_TEMP_3_D5,
             0, 199)];
          c36_j_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 8, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 5U, (real_T)c36_i7, 1.0,
             0, 0U, c36_i7 == 1) != 0U);
        }

        c36_k_temp = c36_j_temp;
        if (!c36_k_temp) {
          c36_i8 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 295, 12, 328U, (int32_T)LR_EX_TEMP_4_D5,
             0, 199)];
          c36_k_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 9, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 6U, (real_T)c36_i8, 1.0,
             0, 0U, c36_i8 == 1) != 0U);
        }

        c36_l_temp = c36_k_temp;
        if (!c36_l_temp) {
          c36_i9 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 336, 12, 328U, (int32_T)LR_EX_TEMP_5_D5,
             0, 199)];
          c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 10, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 7U, (real_T)c36_i9, 1.0,
             0, 0U, c36_i9 == 1) != 0U);
        }

        c36_m_temp = c36_l_temp;
        if (!c36_m_temp) {
          c36_i10 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 374, 12, 328U, (int32_T)LR_EX_TEMP_6_D5,
             0, 199)];
          c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 11, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 8U, (real_T)c36_i10,
             1.0, 0, 0U, c36_i10 == 1) != 0U);
        }

        c36_n_temp = c36_m_temp;
        if (!c36_n_temp) {
          c36_i11 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 412, 12, 328U, (int32_T)LR_EX_TEMP_7_D5,
             0, 199)];
          c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 12, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 9U, (real_T)c36_i11,
             1.0, 0, 0U, c36_i11 == 1) != 0U);
        }

        c36_o_temp = c36_n_temp;
        if (!c36_o_temp) {
          c36_i12 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 450, 12, 328U, (int32_T)LR_EX_TEMP_8_D5,
             0, 199)];
          c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 13, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 10U, (real_T)c36_i12,
             1.0, 0, 0U, c36_i12 == 1) != 0U);
        }

        c36_p_temp = c36_o_temp;
        if (!c36_p_temp) {
          c36_i13 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 491, 12, 328U, (int32_T)LR_EX_TEMP_9_D5,
             0, 199)];
          c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 14, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 11U, (real_T)c36_i13,
             1.0, 0, 0U, c36_i13 == 1) != 0U);
        }

        c36_q_temp = c36_p_temp;
        if (!c36_q_temp) {
          c36_i14 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 529, 12, 328U, (int32_T)LR_EX_TEMP_10_D5,
             0, 199)];
          c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 15, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 12U, (real_T)c36_i14,
             1.0, 0, 0U, c36_i14 == 1) != 0U);
        }

        c36_r_temp = c36_q_temp;
        if (!c36_r_temp) {
          c36_i15 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 568, 12, 328U, (int32_T)LR_EX_TEMP_11_D5,
             0, 199)];
          c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 16, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 13U, (real_T)c36_i15,
             1.0, 0, 0U, c36_i15 == 1) != 0U);
        }

        c36_s_temp = c36_r_temp;
        if (!c36_s_temp) {
          c36_i16 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 607, 12, 328U, (int32_T)LR_EX_TEMP_12_D5,
             0, 199)];
          c36_s_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 17, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 14U, (real_T)c36_i16,
             1.0, 0, 0U, c36_i16 == 1) != 0U);
        }

        c36_t_temp = c36_s_temp;
        if (!c36_t_temp) {
          c36_i17 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 649, 12, 328U, (int32_T)LR_EX_TEMP_13_D5,
             0, 199)];
          c36_t_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 18, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 15U, (real_T)c36_i17,
             1.0, 0, 0U, c36_i17 == 1) != 0U);
        }

        c36_u_temp = c36_t_temp;
        if (!c36_u_temp) {
          c36_i18 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 688, 12, 328U, (int32_T)LR_EX_TEMP_14_D5,
             0, 199)];
          c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 19, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 16U, (real_T)c36_i18,
             1.0, 0, 0U, c36_i18 == 1) != 0U);
        }

        c36_v_temp = c36_u_temp;
        if (!c36_v_temp) {
          c36_i19 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 727, 12, 328U, (int32_T)LR_EX_TEMP_15_D5,
             0, 199)];
          c36_v_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 20, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 17U, (real_T)c36_i19,
             1.0, 0, 0U, c36_i19 == 1) != 0U);
        }

        c36_w_temp = c36_v_temp;
        if (!c36_w_temp) {
          c36_i20 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 15662U, 766, 12, 328U, (int32_T)LR_EX_TEMP_16_D5,
             0, 199)];
          c36_w_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            127U, 21, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 127U, 18U, (real_T)c36_i20,
             1.0, 0, 0U, c36_i20 == 1) != 0U);
        }

        c36_g_temp = c36_w_temp;
      }

      c36_h_temp = c36_g_temp;
      if (c36_h_temp) {
        c36_d = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 15662U, 821, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)] + (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15662U, 844, 4, 0U, (int32_T)
           P_SD_DEVIATION_FR_REF_LL2, 0, 599)];
        c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          127U, 22, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 127U, 19U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD > c36_d) != 0U);
      }

      c36_temp = !c36_h_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      127U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[127U] = 1U;
      switch (chartInstance->c36_u_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 1,
                          c36_IN_DELAY);
        chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 1,
                          c36_IN_READY);
        chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 1, 0);
        chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_q_is_active_PRO = 0U;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i21 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15661U, 1, 6, 0U, (int32_T)P_SD_DEVIATION_FR_REF_LL2,
         0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 126U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        126U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 126U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[126U] = 1U;
        switch (chartInstance->c36_u_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 1,
                            c36_IN_DELAY);
          chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 1,
                            c36_IN_READY);
          chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 1, 0);
          chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_q_is_active_PRO = 0U;
        chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 15663U, 10, 12, 345U, (int32_T)
           SD_DEVIATION_FR_REF_LL2, 0, 139)] = false;
      } else {
        c36_PRO(chartInstance);
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 142, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15701U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 138U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 138U,
        1, (chartInstance->c36_temporalCounter_i21 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      138U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[138U] = 1U;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
        (chartInstance->S, 15663U, 10, 12, 345U, (int32_T)
         SD_DEVIATION_FR_REF_LL2, 0, 139)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 142, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15660U, 1, 6, 0U, (int32_T)P_SD_DEVIATION_FR_REF_LL2, 0,
       599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      125U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 125U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      125U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[125U] = 1U;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_CKECK;
      chartInstance->c36_q_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[131U] = 1U;
      chartInstance->c36_u_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 142, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_IN_NO_ACTIVE_CHILD;
    break;
  }

  c36_SD_DEVIATION_FR_REF_LL1_GRU(chartInstance);
}

static void c36_GT_DEVIATION_FR_REF_LL1_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  real_T c36_d3;
  real_T c36_d4;
  real_T c36_d5;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i10;
  int16_T c36_i11;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  int16_T c36_i9;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_s_temp;
  boolean_T c36_t_temp;
  boolean_T c36_temp;
  boolean_T c36_u_temp;
  switch (chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 126, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 15572U, 2, 12, 308U, (int32_T)GT_DEVIATION_FR_REF_LL1,
       0, 499)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 103U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      103U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 15572U, 51, 3, 137U, (int32_T)DI_DROOP_OP, 0, 139)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 103U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 103U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15572U, 78, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          103U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 103U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15572U, 113, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          103U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 103U, 3U, (real_T)c36_i5, 0.0,
           0, 0U, c36_i5 == 0) != 0U);
      }

      c36_e_temp = c36_d_temp;
      if (c36_e_temp) {
        c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          103U, 4, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c36_h_temp) {
          c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            103U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 103U, 4U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c36_e_temp = c36_h_temp;
      }

      c36_i_temp = c36_e_temp;
      if (c36_i_temp) {
        c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          103U, 6, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_l_temp = c36_i_temp;
      if (c36_l_temp) {
        c36_d = sECU_baseline_SLocalData.m_m_LAI_LOAD_INST -
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 15572U, 228, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)];
        c36_d1 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15572U, 255, 4, 0U, (int32_T)
           P_GT_DEVIATION_FR_REF_LL1, 0, 599)];
        c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          103U, 7, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 103U, 5U, c36_d, c36_d1, -1, 5U,
           c36_d >= c36_d1) != 0U);
      }

      c36_temp = !c36_l_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      103U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[103U] = 1U;
      switch (chartInstance->c36_r_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 1,
                          c36_IN_DELAY);
        chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 1,
                          c36_IN_READY);
        chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 1, 0);
        chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_o_is_active_PRO = 0U;
      chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i18 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15571U, 1, 6, 0U, (int32_T)P_GT_DEVIATION_FR_REF_LL1,
         0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 102U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        102U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 102U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[102U] = 1U;
        switch (chartInstance->c36_r_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 1,
                            c36_IN_DELAY);
          chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 1,
                            c36_IN_READY);
          chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 1, 0);
          chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_o_is_active_PRO = 0U;
        chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15573U, 10, 12, 308U, (int32_T)
           GT_DEVIATION_FR_REF_LL1, 0, 499)] = false;
      } else {
        switch (chartInstance->c36_r_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 0,
                            c36_IN_DELAY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15577U, 4, 3, 137U, (int32_T)DI_DROOP_OP, 0, 139)];
          c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            105U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 105U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_f_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 15577U, 31, 12, 284U, (int32_T)AL_LOAD_SF, 0,
               699)];
            c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              105U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 105U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_j_temp = c36_f_temp;
          if (c36_j_temp) {
            c36_i10 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15577U, 66, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_j_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              105U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 105U, 2U, (real_T)c36_i10,
               0.0, 0, 0U, c36_i10 == 0) != 0U);
          }

          c36_m_temp = c36_j_temp;
          if (c36_m_temp) {
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              105U, 3, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_o_temp) {
              c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 105U, 4, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 105U, 3U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_m_temp = c36_o_temp;
          }

          c36_q_temp = c36_m_temp;
          if (c36_q_temp) {
            c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              105U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_s_temp = c36_q_temp;
          if (c36_s_temp) {
            c36_d2 = sECU_baseline_SLocalData.m_m_LAI_LOAD_INST -
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 15577U, 181, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD,
               0, 14)];
            c36_d4 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15577U, 208, 4, 0U, (int32_T)
               P_GT_DEVIATION_FR_REF_LL1, 0, 599)];
            c36_s_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              105U, 6, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 105U, 4U, c36_d2, c36_d4,
               -1, 5U, c36_d2 >= c36_d4) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 105U, 0U, (!c36_s_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[105U] = 1U;
            chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_r_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15576U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15576U, 0, 5, 0U, (int32_T)
                          P_GT_DEVIATION_FR_REF_LL1, 0, 599)] * TICK_100), 0.0);
            c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              104U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_u_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15576U, 6, 5, 0U, (int32_T)P_GT_DEVIATION_FR_REF_LL1, 0, 599)] *
                                 TICK_100);
              c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 104U, 1, (chartInstance->c36_temporalCounter_i18 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 104U, 0U, c36_u_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[104U] = 1U;
              chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_r_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 15580U, 14, 12, 308U, (int32_T)
                 GT_DEVIATION_FR_REF_LL1, 0, 499)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 0,
                            c36_IN_READY);
          c36_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15578U, 3, 3, 137U, (int32_T)DI_DROOP_OP, 0, 139)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            106U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 106U, 0U, (real_T)c36_i7, 0.0,
             0, 0U, c36_i7 == 0) != 0U);
          if (c36_g_temp) {
            c36_i9 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 15578U, 30, 12, 284U, (int32_T)AL_LOAD_SF, 0,
               699)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              106U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 106U, 1U, (real_T)c36_i9,
               0.0, 0, 0U, c36_i9 == 0) != 0U);
          }

          c36_k_temp = c36_g_temp;
          if (c36_k_temp) {
            c36_i11 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15578U, 65, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_k_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              106U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 106U, 2U, (real_T)c36_i11,
               0.0, 0, 0U, c36_i11 == 0) != 0U);
          }

          c36_n_temp = c36_k_temp;
          if (c36_n_temp) {
            c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              106U, 3, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_p_temp) {
              c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 106U, 4, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 106U, 3U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_n_temp = c36_p_temp;
          }

          c36_r_temp = c36_n_temp;
          if (c36_r_temp) {
            c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              106U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_t_temp = c36_r_temp;
          if (c36_t_temp) {
            c36_d3 = sECU_baseline_SLocalData.m_m_LAI_LOAD_INST -
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 15578U, 180, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD,
               0, 14)];
            c36_d5 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15578U, 207, 4, 0U, (int32_T)
               P_GT_DEVIATION_FR_REF_LL1, 0, 599)];
            c36_t_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              106U, 6, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 106U, 4U, c36_d3, c36_d5,
               -1, 5U, c36_d3 >= c36_d5) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 106U, 0U, c36_t_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[106U] = 1U;
            chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_r_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i18 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 128, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_r_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 126, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15695U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 135U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 135U,
        1, (chartInstance->c36_temporalCounter_i18 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      135U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[135U] = 1U;
      chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 15573U, 10, 12, 308U, (int32_T)
         GT_DEVIATION_FR_REF_LL1, 0, 499)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 126, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15570U, 1, 6, 0U, (int32_T)P_GT_DEVIATION_FR_REF_LL1, 0,
       599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      101U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 101U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      101U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[101U] = 1U;
      chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_CKECK;
      chartInstance->c36_o_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[107U] = 1U;
      chartInstance->c36_r_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 126, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_AL_DEVIATION_FR_REF_LL1_GRU1(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  real_T c36_d3;
  real_T c36_d4;
  real_T c36_d5;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i10;
  int16_T c36_i11;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  int16_T c36_i9;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_s_temp;
  boolean_T c36_t_temp;
  boolean_T c36_temp;
  boolean_T c36_u_temp;
  switch (chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 118, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15587U, 2, 12, 284U, (int32_T)AL_DEVIATION_FR_REF_LL1,
       0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 111U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      111U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 15587U, 51, 3, 137U, (int32_T)DI_DROOP_OP, 0, 139)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 111U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 111U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15587U, 78, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          111U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 111U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15587U, 113, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          111U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 111U, 3U, (real_T)c36_i5, 0.0,
           0, 0U, c36_i5 == 0) != 0U);
      }

      c36_e_temp = c36_d_temp;
      if (c36_e_temp) {
        c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          111U, 4, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c36_h_temp) {
          c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            111U, 5, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c36_e_temp = c36_h_temp;
      }

      c36_i_temp = c36_e_temp;
      if (c36_i_temp) {
        c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          111U, 6, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_l_temp = c36_i_temp;
      if (c36_l_temp) {
        c36_d = sECU_baseline_SLocalData.m_m_LAI_LOAD_INST -
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 15587U, 221, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)];
        c36_d1 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15587U, 248, 4, 0U, (int32_T)
           P_AL_DEVIATION_FR_REF_LL1, 0, 599)];
        c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          111U, 7, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 111U, 4U, c36_d, c36_d1, -1, 5U,
           c36_d >= c36_d1) != 0U);
      }

      c36_temp = !c36_l_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      111U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[111U] = 1U;
      switch (chartInstance->c36_s_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 1,
                          c36_IN_DELAY);
        chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 1,
                          c36_IN_READY);
        chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 1, 0);
        chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_p_is_active_PRO = 0U;
      chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i19 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15586U, 1, 6, 0U, (int32_T)P_AL_DEVIATION_FR_REF_LL1,
         0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 110U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        110U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 110U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[110U] = 1U;
        switch (chartInstance->c36_s_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 1,
                            c36_IN_DELAY);
          chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 1,
                            c36_IN_READY);
          chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 1, 0);
          chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_p_is_active_PRO = 0U;
        chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15588U, 10, 12, 284U, (int32_T)
           AL_DEVIATION_FR_REF_LL1, 0, 699)] = false;
      } else {
        switch (chartInstance->c36_s_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 0,
                            c36_IN_DELAY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15592U, 4, 3, 137U, (int32_T)DI_DROOP_OP, 0, 139)];
          c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            113U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 113U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_f_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 15592U, 31, 12, 284U, (int32_T)AL_LOAD_SF, 0,
               699)];
            c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              113U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 113U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_j_temp = c36_f_temp;
          if (c36_j_temp) {
            c36_i10 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15592U, 66, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_j_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              113U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 113U, 2U, (real_T)c36_i10,
               0.0, 0, 0U, c36_i10 == 0) != 0U);
          }

          c36_m_temp = c36_j_temp;
          if (c36_m_temp) {
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              113U, 3, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c36_o_temp) {
              c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 113U, 4, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c36_m_temp = c36_o_temp;
          }

          c36_q_temp = c36_m_temp;
          if (c36_q_temp) {
            c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              113U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_s_temp = c36_q_temp;
          if (c36_s_temp) {
            c36_d2 = sECU_baseline_SLocalData.m_m_LAI_LOAD_INST -
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 15592U, 174, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD,
               0, 14)];
            c36_d4 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15592U, 201, 4, 0U, (int32_T)
               P_AL_DEVIATION_FR_REF_LL1, 0, 599)];
            c36_s_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              113U, 6, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 113U, 3U, c36_d2, c36_d4,
               -1, 5U, c36_d2 >= c36_d4) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 113U, 0U, (!c36_s_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[113U] = 1U;
            chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_s_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15591U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15591U, 0, 5, 0U, (int32_T)
                          P_AL_DEVIATION_FR_REF_LL1, 0, 599)] * TICK_100), 0.0);
            c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              112U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_u_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15591U, 6, 5, 0U, (int32_T)P_AL_DEVIATION_FR_REF_LL1, 0, 599)] *
                                 TICK_100);
              c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 112U, 1, (chartInstance->c36_temporalCounter_i19 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 112U, 0U, c36_u_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[112U] = 1U;
              chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_s_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15595U, 14, 12, 284U, (int32_T)
                 AL_DEVIATION_FR_REF_LL1, 0, 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 0,
                            c36_IN_READY);
          c36_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15593U, 3, 3, 137U, (int32_T)DI_DROOP_OP, 0, 139)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            114U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 114U, 0U, (real_T)c36_i7, 0.0,
             0, 0U, c36_i7 == 0) != 0U);
          if (c36_g_temp) {
            c36_i9 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 15593U, 30, 12, 284U, (int32_T)AL_LOAD_SF, 0,
               699)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              114U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 114U, 1U, (real_T)c36_i9,
               0.0, 0, 0U, c36_i9 == 0) != 0U);
          }

          c36_k_temp = c36_g_temp;
          if (c36_k_temp) {
            c36_i11 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15593U, 65, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_k_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              114U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 114U, 2U, (real_T)c36_i11,
               0.0, 0, 0U, c36_i11 == 0) != 0U);
          }

          c36_n_temp = c36_k_temp;
          if (c36_n_temp) {
            c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              114U, 3, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c36_p_temp) {
              c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 114U, 4, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c36_n_temp = c36_p_temp;
          }

          c36_r_temp = c36_n_temp;
          if (c36_r_temp) {
            c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              114U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_t_temp = c36_r_temp;
          if (c36_t_temp) {
            c36_d3 = sECU_baseline_SLocalData.m_m_LAI_LOAD_INST -
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 15593U, 173, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD,
               0, 14)];
            c36_d5 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15593U, 200, 4, 0U, (int32_T)
               P_AL_DEVIATION_FR_REF_LL1, 0, 599)];
            c36_t_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              114U, 6, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 114U, 3U, c36_d3, c36_d5,
               -1, 5U, c36_d3 >= c36_d5) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 114U, 0U, c36_t_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[114U] = 1U;
            chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_s_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i19 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 120, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_s_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 118, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15697U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 136U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 136U,
        1, (chartInstance->c36_temporalCounter_i19 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      136U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[136U] = 1U;
      chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15588U, 10, 12, 284U, (int32_T)
         AL_DEVIATION_FR_REF_LL1, 0, 699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 118, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15585U, 1, 6, 0U, (int32_T)P_AL_DEVIATION_FR_REF_LL1, 0,
       599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      109U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 109U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      109U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[109U] = 1U;
      chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 =
        c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 = c36_IN_CKECK;
      chartInstance->c36_p_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[115U] = 1U;
      chartInstance->c36_s_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 118, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_PRO(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i10;
  int16_T c36_i11;
  int16_T c36_i12;
  int16_T c36_i13;
  int16_T c36_i14;
  int16_T c36_i15;
  int16_T c36_i16;
  int16_T c36_i17;
  int16_T c36_i18;
  int16_T c36_i19;
  int16_T c36_i2;
  int16_T c36_i20;
  int16_T c36_i21;
  int16_T c36_i22;
  int16_T c36_i23;
  int16_T c36_i24;
  int16_T c36_i25;
  int16_T c36_i26;
  int16_T c36_i27;
  int16_T c36_i28;
  int16_T c36_i29;
  int16_T c36_i3;
  int16_T c36_i30;
  int16_T c36_i31;
  int16_T c36_i32;
  int16_T c36_i33;
  int16_T c36_i34;
  int16_T c36_i35;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  int16_T c36_i9;
  boolean_T c36_ab_temp;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_bb_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_cb_temp;
  boolean_T c36_d_temp;
  boolean_T c36_db_temp;
  boolean_T c36_e_temp;
  boolean_T c36_eb_temp;
  boolean_T c36_f_temp;
  boolean_T c36_fb_temp;
  boolean_T c36_g_temp;
  boolean_T c36_gb_temp;
  boolean_T c36_h_temp;
  boolean_T c36_hb_temp;
  boolean_T c36_i_temp;
  boolean_T c36_ib_temp;
  boolean_T c36_j_temp;
  boolean_T c36_jb_temp;
  boolean_T c36_k_temp;
  boolean_T c36_kb_temp;
  boolean_T c36_l_temp;
  boolean_T c36_lb_temp;
  boolean_T c36_m_temp;
  boolean_T c36_mb_temp;
  boolean_T c36_n_temp;
  boolean_T c36_nb_temp;
  boolean_T c36_o_temp;
  boolean_T c36_ob_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_pb_temp;
  boolean_T c36_q_temp;
  boolean_T c36_qb_temp;
  boolean_T c36_r_temp;
  boolean_T c36_rb_temp;
  boolean_T c36_s_temp;
  boolean_T c36_t_temp;
  boolean_T c36_temp;
  boolean_T c36_u_temp;
  boolean_T c36_v_temp;
  boolean_T c36_w_temp;
  boolean_T c36_x_temp;
  boolean_T c36_y_temp;
  switch (chartInstance->c36_u_is_PRO) {
   case c36_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 0,
                      c36_IN_ACTION_1);
    break;

   case c36_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 0, c36_IN_DELAY);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15667U, 4, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 129U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      129U, 0U, (real_T)c36_i, 0.0, 0, 0U, c36_i == 0) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 15667U, 39, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
      c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 129U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 129U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
    }

    c36_c_temp = c36_temp;
    if (c36_c_temp) {
      c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 129U,
        2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (!c36_e_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      }

      c36_c_temp = c36_e_temp;
    }

    c36_g_temp = c36_c_temp;
    if (c36_g_temp) {
      c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 129U,
        4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c36_i_temp = c36_g_temp;
    if (c36_i_temp) {
      c36_i4 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 15667U, 133, 12, 328U, (int32_T)LR_EX_TEMP_1_D5, 0,
         199)];
      c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 129U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 129U, 2U, (real_T)c36_i4, 1.0, 0,
         0U, c36_i4 == 1) != 0U);
      if (!c36_l_temp) {
        c36_i6 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 171, 12, 328U, (int32_T)LR_EX_TEMP_2_D5, 0,
           199)];
        c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 3U, (real_T)c36_i6, 1.0,
           0, 0U, c36_i6 == 1) != 0U);
      }

      c36_o_temp = c36_l_temp;
      if (!c36_o_temp) {
        c36_i8 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 209, 12, 328U, (int32_T)LR_EX_TEMP_3_D5, 0,
           199)];
        c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 7, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 4U, (real_T)c36_i8, 1.0,
           0, 0U, c36_i8 == 1) != 0U);
      }

      c36_r_temp = c36_o_temp;
      if (!c36_r_temp) {
        c36_i10 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 247, 12, 328U, (int32_T)LR_EX_TEMP_4_D5, 0,
           199)];
        c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 8, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 5U, (real_T)c36_i10, 1.0,
           0, 0U, c36_i10 == 1) != 0U);
      }

      c36_t_temp = c36_r_temp;
      if (!c36_t_temp) {
        c36_i12 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 288, 12, 328U, (int32_T)LR_EX_TEMP_5_D5, 0,
           199)];
        c36_t_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 9, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 6U, (real_T)c36_i12, 1.0,
           0, 0U, c36_i12 == 1) != 0U);
      }

      c36_v_temp = c36_t_temp;
      if (!c36_v_temp) {
        c36_i14 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 326, 12, 328U, (int32_T)LR_EX_TEMP_6_D5, 0,
           199)];
        c36_v_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 10, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 7U, (real_T)c36_i14, 1.0,
           0, 0U, c36_i14 == 1) != 0U);
      }

      c36_x_temp = c36_v_temp;
      if (!c36_x_temp) {
        c36_i16 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 364, 12, 328U, (int32_T)LR_EX_TEMP_7_D5, 0,
           199)];
        c36_x_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 11, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 8U, (real_T)c36_i16, 1.0,
           0, 0U, c36_i16 == 1) != 0U);
      }

      c36_ab_temp = c36_x_temp;
      if (!c36_ab_temp) {
        c36_i18 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 402, 12, 328U, (int32_T)LR_EX_TEMP_8_D5, 0,
           199)];
        c36_ab_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 12, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 9U, (real_T)c36_i18, 1.0,
           0, 0U, c36_i18 == 1) != 0U);
      }

      c36_cb_temp = c36_ab_temp;
      if (!c36_cb_temp) {
        c36_i20 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 443, 12, 328U, (int32_T)LR_EX_TEMP_9_D5, 0,
           199)];
        c36_cb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 13, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 10U, (real_T)c36_i20, 1.0,
           0, 0U, c36_i20 == 1) != 0U);
      }

      c36_eb_temp = c36_cb_temp;
      if (!c36_eb_temp) {
        c36_i22 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 481, 12, 328U, (int32_T)LR_EX_TEMP_10_D5, 0,
           199)];
        c36_eb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 14, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 11U, (real_T)c36_i22, 1.0,
           0, 0U, c36_i22 == 1) != 0U);
      }

      c36_gb_temp = c36_eb_temp;
      if (!c36_gb_temp) {
        c36_i24 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 520, 12, 328U, (int32_T)LR_EX_TEMP_11_D5, 0,
           199)];
        c36_gb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 15, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 12U, (real_T)c36_i24, 1.0,
           0, 0U, c36_i24 == 1) != 0U);
      }

      c36_ib_temp = c36_gb_temp;
      if (!c36_ib_temp) {
        c36_i26 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 559, 12, 328U, (int32_T)LR_EX_TEMP_12_D5, 0,
           199)];
        c36_ib_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 16, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 13U, (real_T)c36_i26, 1.0,
           0, 0U, c36_i26 == 1) != 0U);
      }

      c36_kb_temp = c36_ib_temp;
      if (!c36_kb_temp) {
        c36_i28 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 601, 12, 328U, (int32_T)LR_EX_TEMP_13_D5, 0,
           199)];
        c36_kb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 17, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 14U, (real_T)c36_i28, 1.0,
           0, 0U, c36_i28 == 1) != 0U);
      }

      c36_mb_temp = c36_kb_temp;
      if (!c36_mb_temp) {
        c36_i30 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 640, 12, 328U, (int32_T)LR_EX_TEMP_14_D5, 0,
           199)];
        c36_mb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 18, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 15U, (real_T)c36_i30, 1.0,
           0, 0U, c36_i30 == 1) != 0U);
      }

      c36_ob_temp = c36_mb_temp;
      if (!c36_ob_temp) {
        c36_i32 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 679, 12, 328U, (int32_T)LR_EX_TEMP_15_D5, 0,
           199)];
        c36_ob_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 19, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 16U, (real_T)c36_i32, 1.0,
           0, 0U, c36_i32 == 1) != 0U);
      }

      c36_qb_temp = c36_ob_temp;
      if (!c36_qb_temp) {
        c36_i34 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15667U, 718, 12, 328U, (int32_T)LR_EX_TEMP_16_D5, 0,
           199)];
        c36_qb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          129U, 20, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 129U, 17U, (real_T)c36_i34, 1.0,
           0, 0U, c36_i34 == 1) != 0U);
      }

      c36_i_temp = c36_qb_temp;
    }

    c36_k_temp = c36_i_temp;
    if (c36_k_temp) {
      c36_d = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
        (chartInstance->S, 15667U, 771, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
         14)] + (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
        (chartInstance->S, 15667U, 794, 4, 0U, (int32_T)
         P_SD_DEVIATION_FR_REF_LL2, 0, 599)];
      c36_k_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 129U,
        21, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 129U, 18U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD > c36_d) != 0U);
    }

    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      129U, 0U, (!c36_k_temp) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[129U] = 1U;
      chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_u_is_PRO = c36_IN_READY;
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 15666U, (real_T)
        (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                   (chartInstance->S, 15666U, 0, 5, 0U, (int32_T)
                    P_SD_DEVIATION_FR_REF_LL2, 0, 599)] * TICK_100), 0.0);
      c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 128U,
        0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
      if (c36_q_temp) {
        c36_u = (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                           (chartInstance->S, 15666U, 6, 5, 0U, (int32_T)
                            P_SD_DEVIATION_FR_REF_LL2, 0, 599)] * TICK_100);
        c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          128U, 1, (chartInstance->c36_temporalCounter_i21 >= c36_u) != 0U);
      }

      c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 128U, 0U, c36_q_temp != 0U);
      if (c36_c_out) {
        chartInstance->c36_JITTransitionAnimation[128U] = 1U;
        chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_u_is_PRO = c36_IN_ACTION_1;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 15670U, 14, 12, 345U, (int32_T)
           SD_DEVIATION_FR_REF_LL2, 0, 139)] = true;
      }
    }
    break;

   case c36_IN_READY:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 0, c36_IN_READY);
    c36_i1 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15668U, 3, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 130U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance,
      5U, 130U, 0U, (real_T)c36_i1, 0.0, 0, 0U, c36_i1 == 0) != 0U);
    if (c36_b_temp) {
      c36_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 15668U, 38, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 130U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 130U, 1U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U);
    }

    c36_d_temp = c36_b_temp;
    if (c36_d_temp) {
      c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 130U,
        2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (!c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      }

      c36_d_temp = c36_f_temp;
    }

    c36_h_temp = c36_d_temp;
    if (c36_h_temp) {
      c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 130U,
        4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c36_j_temp = c36_h_temp;
    if (c36_j_temp) {
      c36_i5 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 15668U, 132, 12, 328U, (int32_T)LR_EX_TEMP_1_D5, 0,
         199)];
      c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 130U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 130U, 2U, (real_T)c36_i5, 1.0, 0,
         0U, c36_i5 == 1) != 0U);
      if (!c36_n_temp) {
        c36_i7 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 170, 12, 328U, (int32_T)LR_EX_TEMP_2_D5, 0,
           199)];
        c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 3U, (real_T)c36_i7, 1.0,
           0, 0U, c36_i7 == 1) != 0U);
      }

      c36_p_temp = c36_n_temp;
      if (!c36_p_temp) {
        c36_i9 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 208, 12, 328U, (int32_T)LR_EX_TEMP_3_D5, 0,
           199)];
        c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 7, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 4U, (real_T)c36_i9, 1.0,
           0, 0U, c36_i9 == 1) != 0U);
      }

      c36_s_temp = c36_p_temp;
      if (!c36_s_temp) {
        c36_i11 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 246, 12, 328U, (int32_T)LR_EX_TEMP_4_D5, 0,
           199)];
        c36_s_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 8, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 5U, (real_T)c36_i11, 1.0,
           0, 0U, c36_i11 == 1) != 0U);
      }

      c36_u_temp = c36_s_temp;
      if (!c36_u_temp) {
        c36_i13 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 287, 12, 328U, (int32_T)LR_EX_TEMP_5_D5, 0,
           199)];
        c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 9, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 6U, (real_T)c36_i13, 1.0,
           0, 0U, c36_i13 == 1) != 0U);
      }

      c36_w_temp = c36_u_temp;
      if (!c36_w_temp) {
        c36_i15 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 325, 12, 328U, (int32_T)LR_EX_TEMP_6_D5, 0,
           199)];
        c36_w_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 10, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 7U, (real_T)c36_i15, 1.0,
           0, 0U, c36_i15 == 1) != 0U);
      }

      c36_y_temp = c36_w_temp;
      if (!c36_y_temp) {
        c36_i17 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 363, 12, 328U, (int32_T)LR_EX_TEMP_7_D5, 0,
           199)];
        c36_y_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 11, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 8U, (real_T)c36_i17, 1.0,
           0, 0U, c36_i17 == 1) != 0U);
      }

      c36_bb_temp = c36_y_temp;
      if (!c36_bb_temp) {
        c36_i19 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 401, 12, 328U, (int32_T)LR_EX_TEMP_8_D5, 0,
           199)];
        c36_bb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 12, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 9U, (real_T)c36_i19, 1.0,
           0, 0U, c36_i19 == 1) != 0U);
      }

      c36_db_temp = c36_bb_temp;
      if (!c36_db_temp) {
        c36_i21 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 442, 12, 328U, (int32_T)LR_EX_TEMP_9_D5, 0,
           199)];
        c36_db_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 13, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 10U, (real_T)c36_i21, 1.0,
           0, 0U, c36_i21 == 1) != 0U);
      }

      c36_fb_temp = c36_db_temp;
      if (!c36_fb_temp) {
        c36_i23 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 480, 12, 328U, (int32_T)LR_EX_TEMP_10_D5, 0,
           199)];
        c36_fb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 14, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 11U, (real_T)c36_i23, 1.0,
           0, 0U, c36_i23 == 1) != 0U);
      }

      c36_hb_temp = c36_fb_temp;
      if (!c36_hb_temp) {
        c36_i25 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 519, 12, 328U, (int32_T)LR_EX_TEMP_11_D5, 0,
           199)];
        c36_hb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 15, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 12U, (real_T)c36_i25, 1.0,
           0, 0U, c36_i25 == 1) != 0U);
      }

      c36_jb_temp = c36_hb_temp;
      if (!c36_jb_temp) {
        c36_i27 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 558, 12, 328U, (int32_T)LR_EX_TEMP_12_D5, 0,
           199)];
        c36_jb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 16, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 13U, (real_T)c36_i27, 1.0,
           0, 0U, c36_i27 == 1) != 0U);
      }

      c36_lb_temp = c36_jb_temp;
      if (!c36_lb_temp) {
        c36_i29 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 600, 12, 328U, (int32_T)LR_EX_TEMP_13_D5, 0,
           199)];
        c36_lb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 17, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 14U, (real_T)c36_i29, 1.0,
           0, 0U, c36_i29 == 1) != 0U);
      }

      c36_nb_temp = c36_lb_temp;
      if (!c36_nb_temp) {
        c36_i31 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 639, 12, 328U, (int32_T)LR_EX_TEMP_14_D5, 0,
           199)];
        c36_nb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 18, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 15U, (real_T)c36_i31, 1.0,
           0, 0U, c36_i31 == 1) != 0U);
      }

      c36_pb_temp = c36_nb_temp;
      if (!c36_pb_temp) {
        c36_i33 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 678, 12, 328U, (int32_T)LR_EX_TEMP_15_D5, 0,
           199)];
        c36_pb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 19, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 16U, (real_T)c36_i33, 1.0,
           0, 0U, c36_i33 == 1) != 0U);
      }

      c36_rb_temp = c36_pb_temp;
      if (!c36_rb_temp) {
        c36_i35 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 15668U, 717, 12, 328U, (int32_T)LR_EX_TEMP_16_D5, 0,
           199)];
        c36_rb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          130U, 20, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 130U, 17U, (real_T)c36_i35, 1.0,
           0, 0U, c36_i35 == 1) != 0U);
      }

      c36_j_temp = c36_rb_temp;
    }

    c36_m_temp = c36_j_temp;
    if (c36_m_temp) {
      c36_d1 = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
        (chartInstance->S, 15668U, 772, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
         14)] + (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
        (chartInstance->S, 15668U, 795, 4, 0U, (int32_T)
         P_SD_DEVIATION_FR_REF_LL2, 0, 599)];
      c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 130U,
        21, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 130U, 18U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d1, -1, 4U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD > c36_d1) != 0U);
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      130U, 0U, c36_m_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[130U] = 1U;
      chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_u_is_PRO = c36_IN_DELAY;
      chartInstance->c36_temporalCounter_i21 = 0U;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 144, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_u_is_PRO = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_SD_DEVIATION_FR_REF_LL1_GRU(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  real_T c36_d3;
  real_T c36_d4;
  real_T c36_d5;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i10;
  int16_T c36_i11;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  int16_T c36_i9;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_s_temp;
  boolean_T c36_t_temp;
  boolean_T c36_temp;
  boolean_T c36_u_temp;
  switch (chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 134, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 15647U, 2, 12, 345U, (int32_T)SD_DEVIATION_FR_REF_LL1,
       0, 139)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 119U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      119U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 15647U, 51, 3, 137U, (int32_T)DI_DROOP_OP, 0, 139)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 119U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 119U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15647U, 78, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          119U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 119U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15647U, 113, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          119U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 119U, 3U, (real_T)c36_i5, 0.0,
           0, 0U, c36_i5 == 0) != 0U);
      }

      c36_e_temp = c36_d_temp;
      if (c36_e_temp) {
        c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          119U, 4, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c36_h_temp) {
          c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            119U, 5, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c36_e_temp = c36_h_temp;
      }

      c36_i_temp = c36_e_temp;
      if (c36_i_temp) {
        c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          119U, 6, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_l_temp = c36_i_temp;
      if (c36_l_temp) {
        c36_d = sECU_baseline_SLocalData.m_m_LAI_LOAD_INST -
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 15647U, 221, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)];
        c36_d1 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15647U, 248, 4, 0U, (int32_T)
           P_SD_DEVIATION_FR_REF_LL1, 0, 599)];
        c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          119U, 7, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 119U, 4U, c36_d, c36_d1, -1, 5U,
           c36_d >= c36_d1) != 0U);
      }

      c36_temp = !c36_l_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      119U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[119U] = 1U;
      switch (chartInstance->c36_t_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 1,
                          c36_IN_DELAY);
        chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 1,
                          c36_IN_READY);
        chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 1, 0);
        chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_r_is_active_PRO = 0U;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i20 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15646U, 1, 6, 0U, (int32_T)P_SD_DEVIATION_FR_REF_LL1,
         0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 118U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        118U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 118U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[118U] = 1U;
        switch (chartInstance->c36_t_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 1,
                            c36_IN_DELAY);
          chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 1,
                            c36_IN_READY);
          chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 1, 0);
          chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_r_is_active_PRO = 0U;
        chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 15648U, 10, 12, 345U, (int32_T)
           SD_DEVIATION_FR_REF_LL1, 0, 139)] = false;
      } else {
        switch (chartInstance->c36_t_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 0,
                            c36_IN_DELAY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15652U, 4, 3, 137U, (int32_T)DI_DROOP_OP, 0, 139)];
          c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            121U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 121U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_f_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 15652U, 31, 12, 284U, (int32_T)AL_LOAD_SF, 0,
               699)];
            c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              121U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 121U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_j_temp = c36_f_temp;
          if (c36_j_temp) {
            c36_i10 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15652U, 66, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_j_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              121U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 121U, 2U, (real_T)c36_i10,
               0.0, 0, 0U, c36_i10 == 0) != 0U);
          }

          c36_m_temp = c36_j_temp;
          if (c36_m_temp) {
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              121U, 3, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c36_o_temp) {
              c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 121U, 4, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c36_m_temp = c36_o_temp;
          }

          c36_q_temp = c36_m_temp;
          if (c36_q_temp) {
            c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              121U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_s_temp = c36_q_temp;
          if (c36_s_temp) {
            c36_d2 = sECU_baseline_SLocalData.m_m_LAI_LOAD_INST -
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 15652U, 174, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD,
               0, 14)];
            c36_d4 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15652U, 201, 4, 0U, (int32_T)
               P_SD_DEVIATION_FR_REF_LL1, 0, 599)];
            c36_s_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              121U, 6, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 121U, 3U, c36_d2, c36_d4,
               -1, 5U, c36_d2 >= c36_d4) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 121U, 0U, (!c36_s_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[121U] = 1U;
            chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_t_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15651U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15651U, 0, 5, 0U, (int32_T)
                          P_SD_DEVIATION_FR_REF_LL1, 0, 599)] * TICK_100), 0.0);
            c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              120U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_u_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15651U, 6, 5, 0U, (int32_T)P_SD_DEVIATION_FR_REF_LL1, 0, 599)] *
                                 TICK_100);
              c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 120U, 1, (chartInstance->c36_temporalCounter_i20 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 120U, 0U, c36_u_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[120U] = 1U;
              chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_t_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                (chartInstance->S, 15655U, 14, 12, 345U, (int32_T)
                 SD_DEVIATION_FR_REF_LL1, 0, 139)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 0,
                            c36_IN_READY);
          c36_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15653U, 3, 3, 137U, (int32_T)DI_DROOP_OP, 0, 139)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            122U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 122U, 0U, (real_T)c36_i7, 0.0,
             0, 0U, c36_i7 == 0) != 0U);
          if (c36_g_temp) {
            c36_i9 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 15653U, 30, 12, 284U, (int32_T)AL_LOAD_SF, 0,
               699)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              122U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 122U, 1U, (real_T)c36_i9,
               0.0, 0, 0U, c36_i9 == 0) != 0U);
          }

          c36_k_temp = c36_g_temp;
          if (c36_k_temp) {
            c36_i11 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15653U, 65, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_k_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              122U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 122U, 2U, (real_T)c36_i11,
               0.0, 0, 0U, c36_i11 == 0) != 0U);
          }

          c36_n_temp = c36_k_temp;
          if (c36_n_temp) {
            c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              122U, 3, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c36_p_temp) {
              c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 122U, 4, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c36_n_temp = c36_p_temp;
          }

          c36_r_temp = c36_n_temp;
          if (c36_r_temp) {
            c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              122U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_t_temp = c36_r_temp;
          if (c36_t_temp) {
            c36_d3 = sECU_baseline_SLocalData.m_m_LAI_LOAD_INST -
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 15653U, 173, 3, 94U, (int32_T)AO_MAX_AVAIL_LOAD,
               0, 14)];
            c36_d5 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15653U, 200, 4, 0U, (int32_T)
               P_SD_DEVIATION_FR_REF_LL1, 0, 599)];
            c36_t_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              122U, 6, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 122U, 3U, c36_d3, c36_d5,
               -1, 5U, c36_d3 >= c36_d5) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 122U, 0U, c36_t_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[122U] = 1U;
            chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_t_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i20 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 136, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_t_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 134, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15699U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 137U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 137U,
        1, (chartInstance->c36_temporalCounter_i20 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      137U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[137U] = 1U;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
        (chartInstance->S, 15648U, 10, 12, 345U, (int32_T)
         SD_DEVIATION_FR_REF_LL1, 0, 139)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 134, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15645U, 1, 6, 0U, (int32_T)P_SD_DEVIATION_FR_REF_LL1, 0,
       599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      117U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 117U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      117U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[117U] = 1U;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_CKECK;
      chartInstance->c36_r_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[123U] = 1U;
      chartInstance->c36_t_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 134, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_GRU1(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i10;
  int16_T c36_i11;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  int16_T c36_i9;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_temp;
  boolean_T c36_f_temp;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_temp;
  c36_LOAD_L2_GRU(chartInstance);
  c36_LOAD_L3_GRU(chartInstance);
  c36_LOAD_L1_GRU(chartInstance);
  c36_LOAD_L5_GRU(chartInstance);
  c36_LOAD_O2_GRU(chartInstance);
  c36_LOAD_L4_GRU(chartInstance);
  c36_LOAD_O1_GRU(chartInstance);
  switch (chartInstance->c36_is_LOAD_H1_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 151, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15849U, 1, 12, 284U, (int32_T)AL_LOAD_GAS_XFER_H1, 0,
       699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 186U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      186U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15849U, 46, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 186U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 186U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15849U, 79, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          186U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 186U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          186U, 3, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      }

      c36_e_temp = c36_d_temp;
      if (c36_e_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          186U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_f_temp = c36_e_temp;
      if (c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          186U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 186U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) != 0U);
      }

      c36_g_temp = c36_f_temp;
      if (c36_g_temp) {
        c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          186U, 6, (sECU_baseline_SLocalData.m_m_STEP_MODE != GAS) != 0U);
      }

      c36_h_temp = c36_g_temp;
      if (c36_h_temp) {
        c36_d = (*chartInstance->c36_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 15849U, 220, 5, 0U, (int32_T)
           DEF_LOAD_XFER_DIESEL_TO_GAS, 0, 4999)];
        c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          186U, 7, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 186U, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d) != 0U);
      }

      c36_i_temp = c36_h_temp;
      if (c36_i_temp) {
        c36_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 15849U, 261, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW,
           0, 139)];
        c36_j_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          186U, 8, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 186U, 5U, (real_T)c36_i5, 1.0,
           0, 0U, c36_i5 == 1) != 0U);
        if (c36_j_temp) {
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15849U, 293, 3, 137U, (int32_T)DI_DIESEL_GAS_SW,
             0, 139)];
          c36_j_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            186U, 9, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 186U, 6U, (real_T)c36_i6, 1.0,
             0, 0U, c36_i6 == 1) != 0U);
        }

        c36_k_temp = c36_j_temp;
        if (!c36_k_temp) {
          c36_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15849U, 324, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW,
             0, 139)];
          c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            186U, 10, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 186U, 7U, (real_T)c36_i7, 0.0,
             0, 0U, c36_i7 == 0) != 0U);
          if (c36_l_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 15849U, 356, 3, 137U, (int32_T)DI_GAS_MODE_REQ,
               0, 139)];
            c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              186U, 11, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 186U, 8U, (real_T)c36_i8,
               1.0, 0, 0U, c36_i8 == 1) != 0U);
          }

          c36_m_temp = c36_l_temp;
          if (c36_m_temp) {
            c36_i9 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 15849U, 384, 3, 137U, (int32_T)
               DI_DIESEL_MODE_REQ, 0, 139)];
            c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              186U, 12, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 186U, 9U, (real_T)c36_i9,
               0.0, 0, 0U, c36_i9 == 0) != 0U);
          }

          c36_n_temp = c36_m_temp;
          if (c36_n_temp) {
            c36_i10 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 15849U, 414, 3, 137U, (int32_T)
               DI_BACKUP_MODE_REQ, 0, 139)];
            c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              186U, 13, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 186U, 10U, (real_T)c36_i10,
               0.0, 0, 0U, c36_i10 == 0) != 0U);
          }

          c36_o_temp = c36_n_temp;
          if (c36_o_temp) {
            c36_i11 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 15849U, 444, 3, 137U, (int32_T)DI_BLACKOUT_REQ,
               0, 139)];
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              186U, 14, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 186U, 11U, (real_T)c36_i11,
               0.0, 0, 0U, c36_i11 == 0) != 0U);
          }

          c36_k_temp = c36_o_temp;
        }

        c36_i_temp = c36_k_temp;
      }

      c36_temp = !c36_i_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      186U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[186U] = 1U;
      switch (chartInstance->c36_m_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 1,
                          c36_IN_DELAY);
        chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 1,
                          c36_IN_READY);
        chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 1, 0);
        chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_ab_is_active_PRO = 0U;
      chartInstance->c36_is_LOAD_H1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_H1_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i13 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15847U, 1, 6, 0U, (int32_T)P_AL_LOAD_GAS_XFER_H1, 0,
         599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 184U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        184U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 184U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[184U] = 1U;
        switch (chartInstance->c36_m_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 1,
                            c36_IN_DELAY);
          chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 1,
                            c36_IN_READY);
          chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 1, 0);
          chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_ab_is_active_PRO = 0U;
        chartInstance->c36_is_LOAD_H1_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_LOAD_H1_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15850U, 10, 12, 284U, (int32_T)AL_LOAD_GAS_XFER_H1,
           0, 699)] = false;
      } else {
        c36_b_PRO(chartInstance);
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 151, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15848U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 185U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 185U,
        1, (chartInstance->c36_temporalCounter_i13 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      185U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[185U] = 1U;
      chartInstance->c36_is_LOAD_H1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_H1_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15850U, 10, 12, 284U, (int32_T)AL_LOAD_GAS_XFER_H1, 0,
         699)] = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 151, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15846U, 1, 6, 0U, (int32_T)P_AL_LOAD_GAS_XFER_H1, 0,
       599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      183U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 183U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      183U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[183U] = 1U;
      chartInstance->c36_is_LOAD_H1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_H1_GRU = c36_IN_CKECK;
      chartInstance->c36_ab_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[190U] = 1U;
      chartInstance->c36_m_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 151, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_LOAD_H1_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_L2_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_LOAD_L2_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 167, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 15814U, 1, 12, 308U, (int32_T)GT_LOAD_L2, 0, 499)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 168U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      168U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15814U, 37, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 168U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 168U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15814U, 70, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          168U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 168U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          168U, 3, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c36_e_temp) {
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            168U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 168U, 3U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c36_d_temp = c36_e_temp;
      }

      c36_f_temp = c36_d_temp;
      if (c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          168U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_i_temp = c36_f_temp;
      if (c36_i_temp) {
        c36_d = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15814U, 179, 4, 0U, (int32_T)P_GT_LOAD_L2, 0, 599)];
        c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          168U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 168U, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD <= c36_d) != 0U);
      }

      c36_temp = !c36_i_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      168U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[168U] = 1U;
      switch (chartInstance->c36_k_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 1,
                          c36_IN_DELAY);
        chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 1,
                          c36_IN_READY);
        chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 1, 0);
        chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_s_is_active_PRO = 0U;
      chartInstance->c36_is_LOAD_L2_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L2_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i11 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15812U, 1, 6, 0U, (int32_T)P_GT_LOAD_L2, 0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 166U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        166U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 166U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[166U] = 1U;
        switch (chartInstance->c36_k_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 1,
                            c36_IN_DELAY);
          chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 1,
                            c36_IN_READY);
          chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 1, 0);
          chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_s_is_active_PRO = 0U;
        chartInstance->c36_is_LOAD_L2_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_LOAD_L2_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15815U, 10, 12, 308U, (int32_T)GT_LOAD_L2, 0, 499)]
          = false;
      } else {
        switch (chartInstance->c36_k_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 0,
                            c36_IN_DELAY);
          c36_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15820U, 4, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            170U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 170U, 0U, (real_T)c36_i5, 0.0,
             0, 0U, c36_i5 == 0) != 0U);
          if (c36_g_temp) {
            c36_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15820U, 37, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              170U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 170U, 1U, (real_T)c36_i7,
               0.0, 0, 0U, c36_i7 == 0) != 0U);
          }

          c36_j_temp = c36_g_temp;
          if (c36_j_temp) {
            c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              170U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_l_temp) {
              c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 170U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 170U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_j_temp = c36_l_temp;
          }

          c36_n_temp = c36_j_temp;
          if (c36_n_temp) {
            c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              170U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_p_temp = c36_n_temp;
          if (c36_p_temp) {
            c36_d1 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15820U, 146, 4, 0U, (int32_T)P_GT_LOAD_L2, 0,
               599)];
            c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              170U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 170U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d1, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c36_d1) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 170U, 0U, (!c36_p_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[170U] = 1U;
            chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_k_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15819U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15819U, 0, 5, 0U, (int32_T)
                          P_GT_LOAD_L2, 0, 599)] * TICK_100 * 60), 0.0);
            c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              169U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_r_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15819U, 6, 5, 0U, (int32_T)P_GT_LOAD_L2, 0, 599)] * TICK_100 *
                                 60);
              c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 169U, 1, (chartInstance->c36_temporalCounter_i11 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 169U, 0U, c36_r_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[169U] = 1U;
              chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_k_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 15823U, 14, 12, 308U, (int32_T)GT_LOAD_L2, 0,
                 499)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 0,
                            c36_IN_READY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15821U, 3, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            171U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 171U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_h_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15821U, 36, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              171U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 171U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_k_temp = c36_h_temp;
          if (c36_k_temp) {
            c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              171U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_m_temp) {
              c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 171U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 171U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_k_temp = c36_m_temp;
          }

          c36_o_temp = c36_k_temp;
          if (c36_o_temp) {
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              171U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_q_temp = c36_o_temp;
          if (c36_q_temp) {
            c36_d2 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15821U, 145, 4, 0U, (int32_T)P_GT_LOAD_L2, 0,
               599)];
            c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              171U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 171U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d2, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c36_d2) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 171U, 0U, c36_q_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[171U] = 1U;
            chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_k_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i11 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 169, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_k_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 167, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15813U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 167U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 167U,
        1, (chartInstance->c36_temporalCounter_i11 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      167U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[167U] = 1U;
      chartInstance->c36_is_LOAD_L2_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L2_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 15815U, 10, 12, 308U, (int32_T)GT_LOAD_L2, 0, 499)] =
        false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 167, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15811U, 1, 6, 0U, (int32_T)P_GT_LOAD_L2, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      165U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 165U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      165U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[165U] = 1U;
      chartInstance->c36_is_LOAD_L2_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L2_GRU = c36_IN_CKECK;
      chartInstance->c36_s_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[172U] = 1U;
      chartInstance->c36_k_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 167, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_LOAD_L2_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_L3_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_LOAD_L3_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 175, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15831U, 1, 12, 284U, (int32_T)AL_LOAD_L3, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 177U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      177U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15831U, 37, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 177U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 177U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15831U, 70, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          177U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 177U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          177U, 3, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c36_e_temp) {
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            177U, 4, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c36_d_temp = c36_e_temp;
      }

      c36_f_temp = c36_d_temp;
      if (c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          177U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_i_temp = c36_f_temp;
      if (c36_i_temp) {
        c36_d = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15831U, 172, 4, 0U, (int32_T)P_AL_LOAD_L3, 0, 599)];
        c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          177U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 177U, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD <= c36_d) != 0U);
      }

      c36_temp = !c36_i_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      177U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[177U] = 1U;
      switch (chartInstance->c36_l_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 1,
                          c36_IN_DELAY);
        chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 1,
                          c36_IN_READY);
        chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 1, 0);
        chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_t_is_active_PRO = 0U;
      chartInstance->c36_is_LOAD_L3_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L3_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i12 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15829U, 1, 6, 0U, (int32_T)P_AL_LOAD_L3, 0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 175U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        175U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 175U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[175U] = 1U;
        switch (chartInstance->c36_l_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 1,
                            c36_IN_DELAY);
          chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 1,
                            c36_IN_READY);
          chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 1, 0);
          chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_t_is_active_PRO = 0U;
        chartInstance->c36_is_LOAD_L3_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_LOAD_L3_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15833U, 10, 12, 284U, (int32_T)AL_LOAD_L3, 0, 699)]
          = false;
      } else {
        switch (chartInstance->c36_l_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 0,
                            c36_IN_DELAY);
          c36_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15838U, 4, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            179U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 179U, 0U, (real_T)c36_i5, 0.0,
             0, 0U, c36_i5 == 0) != 0U);
          if (c36_g_temp) {
            c36_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15838U, 37, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              179U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 179U, 1U, (real_T)c36_i7,
               0.0, 0, 0U, c36_i7 == 0) != 0U);
          }

          c36_j_temp = c36_g_temp;
          if (c36_j_temp) {
            c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              179U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c36_l_temp) {
              c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 179U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c36_j_temp = c36_l_temp;
          }

          c36_n_temp = c36_j_temp;
          if (c36_n_temp) {
            c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              179U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_p_temp = c36_n_temp;
          if (c36_p_temp) {
            c36_d1 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15838U, 139, 4, 0U, (int32_T)P_AL_LOAD_L3, 0,
               599)];
            c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              179U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 179U, 2U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d1, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c36_d1) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 179U, 0U, (!c36_p_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[179U] = 1U;
            chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_l_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15837U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15837U, 0, 5, 0U, (int32_T)
                          P_AL_LOAD_L3, 0, 599)] * TICK_100 * 60), 0.0);
            c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              178U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_r_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15837U, 6, 5, 0U, (int32_T)P_AL_LOAD_L3, 0, 599)] * TICK_100 *
                                 60);
              c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 178U, 1, (chartInstance->c36_temporalCounter_i12 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 178U, 0U, c36_r_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[178U] = 1U;
              chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_l_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15841U, 14, 12, 284U, (int32_T)AL_LOAD_L3, 0,
                 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 0,
                            c36_IN_READY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15839U, 3, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            180U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 180U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_h_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15839U, 36, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              180U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 180U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_k_temp = c36_h_temp;
          if (c36_k_temp) {
            c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              180U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c36_m_temp) {
              c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 180U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c36_k_temp = c36_m_temp;
          }

          c36_o_temp = c36_k_temp;
          if (c36_o_temp) {
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              180U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_q_temp = c36_o_temp;
          if (c36_q_temp) {
            c36_d2 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15839U, 138, 4, 0U, (int32_T)P_AL_LOAD_L3, 0,
               599)];
            c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              180U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 180U, 2U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d2, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c36_d2) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 180U, 0U, c36_q_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[180U] = 1U;
            chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_l_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i12 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 177, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_l_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 175, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15830U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 176U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 176U,
        1, (chartInstance->c36_temporalCounter_i12 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      176U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[176U] = 1U;
      chartInstance->c36_is_LOAD_L3_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L3_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15833U, 10, 12, 284U, (int32_T)AL_LOAD_L3, 0, 699)] =
        false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 175, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15828U, 1, 6, 0U, (int32_T)P_AL_LOAD_L3, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      174U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 174U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      174U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[174U] = 1U;
      chartInstance->c36_is_LOAD_L3_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L3_GRU = c36_IN_CKECK;
      chartInstance->c36_t_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[181U] = 1U;
      chartInstance->c36_l_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 175, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_LOAD_L3_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_L1_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_LOAD_L1_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 159, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15797U, 1, 12, 284U, (int32_T)AL_LOAD_L1, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 159U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      159U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15797U, 37, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 159U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 159U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15797U, 70, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          159U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 159U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          159U, 3, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c36_e_temp) {
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            159U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 159U, 3U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c36_d_temp = c36_e_temp;
      }

      c36_f_temp = c36_d_temp;
      if (c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          159U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_i_temp = c36_f_temp;
      if (c36_i_temp) {
        c36_d = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15797U, 179, 4, 0U, (int32_T)P_AL_LOAD_L1, 0, 599)];
        c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          159U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 159U, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD <= c36_d) != 0U);
      }

      c36_temp = !c36_i_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      159U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[159U] = 1U;
      switch (chartInstance->c36_j_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 1,
                          c36_IN_DELAY);
        chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 1,
                          c36_IN_READY);
        chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 1, 0);
        chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_u_is_active_PRO = 0U;
      chartInstance->c36_is_LOAD_L1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L1_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i10 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15795U, 1, 6, 0U, (int32_T)P_AL_LOAD_L1, 0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 157U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        157U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 157U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[157U] = 1U;
        switch (chartInstance->c36_j_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 1,
                            c36_IN_DELAY);
          chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 1,
                            c36_IN_READY);
          chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 1, 0);
          chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_u_is_active_PRO = 0U;
        chartInstance->c36_is_LOAD_L1_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_LOAD_L1_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15799U, 10, 12, 284U, (int32_T)AL_LOAD_L1, 0, 699)]
          = false;
      } else {
        switch (chartInstance->c36_j_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 0,
                            c36_IN_DELAY);
          c36_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15804U, 4, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            161U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 161U, 0U, (real_T)c36_i5, 0.0,
             0, 0U, c36_i5 == 0) != 0U);
          if (c36_g_temp) {
            c36_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15804U, 37, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              161U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 161U, 1U, (real_T)c36_i7,
               0.0, 0, 0U, c36_i7 == 0) != 0U);
          }

          c36_j_temp = c36_g_temp;
          if (c36_j_temp) {
            c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              161U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_l_temp) {
              c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 161U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 161U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_j_temp = c36_l_temp;
          }

          c36_n_temp = c36_j_temp;
          if (c36_n_temp) {
            c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              161U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_p_temp = c36_n_temp;
          if (c36_p_temp) {
            c36_d1 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15804U, 146, 4, 0U, (int32_T)P_AL_LOAD_L1, 0,
               599)];
            c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              161U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 161U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d1, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c36_d1) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 161U, 0U, (!c36_p_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[161U] = 1U;
            chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_j_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15803U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15803U, 0, 5, 0U, (int32_T)
                          P_AL_LOAD_L1, 0, 599)] * TICK_100 * 60), 0.0);
            c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              160U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_r_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15803U, 6, 5, 0U, (int32_T)P_AL_LOAD_L1, 0, 599)] * TICK_100 *
                                 60);
              c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 160U, 1, (chartInstance->c36_temporalCounter_i10 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 160U, 0U, c36_r_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[160U] = 1U;
              chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_j_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15807U, 14, 12, 284U, (int32_T)AL_LOAD_L1, 0,
                 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 0,
                            c36_IN_READY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15805U, 3, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            162U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 162U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_h_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15805U, 36, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              162U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 162U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_k_temp = c36_h_temp;
          if (c36_k_temp) {
            c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              162U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_m_temp) {
              c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 162U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 162U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_k_temp = c36_m_temp;
          }

          c36_o_temp = c36_k_temp;
          if (c36_o_temp) {
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              162U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_q_temp = c36_o_temp;
          if (c36_q_temp) {
            c36_d2 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15805U, 145, 4, 0U, (int32_T)P_AL_LOAD_L1, 0,
               599)];
            c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              162U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 162U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d2, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c36_d2) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 162U, 0U, c36_q_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[162U] = 1U;
            chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_j_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i10 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 161, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_j_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 159, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15796U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 158U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 158U,
        1, (chartInstance->c36_temporalCounter_i10 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      158U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[158U] = 1U;
      chartInstance->c36_is_LOAD_L1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L1_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15799U, 10, 12, 284U, (int32_T)AL_LOAD_L1, 0, 699)] =
        false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 159, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15794U, 1, 6, 0U, (int32_T)P_AL_LOAD_L1, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      156U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 156U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      156U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[156U] = 1U;
      chartInstance->c36_is_LOAD_L1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L1_GRU = c36_IN_CKECK;
      chartInstance->c36_u_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[163U] = 1U;
      chartInstance->c36_j_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 159, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_LOAD_L1_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_L5_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i10;
  int16_T c36_i11;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  int16_T c36_i9;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_LOAD_L5_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 191, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15916U, 1, 12, 284U, (int32_T)AL_LOAD_CB_SF, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 220U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      220U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15916U, 40, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 220U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 220U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15916U, 73, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          220U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 220U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          220U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_e_temp = c36_d_temp;
      if (c36_e_temp) {
        c36_i7 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 15916U, 126, 3, 137U, (int32_T)DI_GEN_BREAKER_CLOSE,
           0, 139)];
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          220U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 220U, 3U, (real_T)c36_i7, 0.0,
           0, 0U, c36_i7 == 0) != 0U);
      }

      c36_h_temp = c36_e_temp;
      if (c36_h_temp) {
        c36_d = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15916U, 175, 4, 0U, (int32_T)P_AL_LOAD_CB_SF, 0,
           599)];
        c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          220U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 220U, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d) != 0U);
      }

      c36_temp = !c36_h_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      220U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[220U] = 1U;
      switch (chartInstance->c36_q_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 1,
                          c36_IN_DELAY);
        chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 1,
                          c36_IN_READY);
        chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 1, 0);
        chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_v_is_active_PRO = 0U;
      chartInstance->c36_is_LOAD_L5_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L5_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i17 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15914U, 1, 6, 0U, (int32_T)P_AL_LOAD_CB_SF, 0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 218U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        218U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 218U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[218U] = 1U;
        switch (chartInstance->c36_q_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 1,
                            c36_IN_DELAY);
          chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 1,
                            c36_IN_READY);
          chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 1, 0);
          chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_v_is_active_PRO = 0U;
        chartInstance->c36_is_LOAD_L5_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_LOAD_L5_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15918U, 10, 12, 284U, (int32_T)AL_LOAD_CB_SF, 0,
           699)] = false;
      } else {
        switch (chartInstance->c36_q_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 0,
                            c36_IN_DELAY);
          c36_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15923U, 4, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            222U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 222U, 0U, (real_T)c36_i5, 0.0,
             0, 0U, c36_i5 == 0) != 0U);
          if (c36_f_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15923U, 37, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              222U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 222U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_i_temp = c36_f_temp;
          if (c36_i_temp) {
            c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              222U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_k_temp = c36_i_temp;
          if (c36_k_temp) {
            c36_i10 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 15923U, 90, 3, 137U, (int32_T)
               DI_GEN_BREAKER_CLOSE, 0, 139)];
            c36_k_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              222U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 222U, 2U, (real_T)c36_i10,
               0.0, 0, 0U, c36_i10 == 0) != 0U);
          }

          c36_m_temp = c36_k_temp;
          if (c36_m_temp) {
            c36_d1 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15923U, 139, 4, 0U, (int32_T)P_AL_LOAD_CB_SF, 0,
               599)];
            c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              222U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 222U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d1, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d1) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 222U, 0U, (!c36_m_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[222U] = 1U;
            chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_q_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15922U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15922U, 51, 5, 0U, (int32_T)
                          P_AL_LOAD_CB_SF, 0, 599)] * TICK_100), 0.0);
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              221U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_o_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15922U, 57, 5, 0U, (int32_T)P_AL_LOAD_CB_SF, 0, 599)] * TICK_100);
              c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 221U, 1, (chartInstance->c36_temporalCounter_i17 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 221U, 0U, c36_o_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[221U] = 1U;
              chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_q_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15926U, 14, 12, 284U, (int32_T)AL_LOAD_CB_SF,
                 0, 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 0,
                            c36_IN_READY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15924U, 3, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            223U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 223U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_g_temp) {
            c36_i9 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15924U, 36, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              223U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 223U, 1U, (real_T)c36_i9,
               0.0, 0, 0U, c36_i9 == 0) != 0U);
          }

          c36_j_temp = c36_g_temp;
          if (c36_j_temp) {
            c36_j_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              223U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_l_temp = c36_j_temp;
          if (c36_l_temp) {
            c36_i11 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 15924U, 89, 3, 137U, (int32_T)
               DI_GEN_BREAKER_CLOSE, 0, 139)];
            c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              223U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 223U, 2U, (real_T)c36_i11,
               0.0, 0, 0U, c36_i11 == 0) != 0U);
          }

          c36_n_temp = c36_l_temp;
          if (c36_n_temp) {
            c36_d2 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15924U, 138, 4, 0U, (int32_T)P_AL_LOAD_CB_SF, 0,
               599)];
            c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              223U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 223U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d2, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d2) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 223U, 0U, c36_n_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[223U] = 1U;
            chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_q_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i17 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 193, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_q_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 191, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15915U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 219U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 219U,
        1, (chartInstance->c36_temporalCounter_i17 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      219U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[219U] = 1U;
      chartInstance->c36_is_LOAD_L5_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L5_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15918U, 10, 12, 284U, (int32_T)AL_LOAD_CB_SF, 0, 699)]
        = false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 191, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15913U, 1, 6, 0U, (int32_T)P_AL_LOAD_CB_SF, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      217U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 217U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      217U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[217U] = 1U;
      chartInstance->c36_is_LOAD_L5_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L5_GRU = c36_IN_CKECK;
      chartInstance->c36_v_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[224U] = 1U;
      chartInstance->c36_q_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 191, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_LOAD_L5_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_O2_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_LOAD_O2_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 207, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 15899U, 1, 12, 308U, (int32_T)GT_LOAD_O2, 0, 499)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 211U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      211U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15899U, 37, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 211U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 211U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15899U, 70, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          211U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 211U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          211U, 3, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c36_e_temp) {
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            211U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 211U, 3U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c36_d_temp = c36_e_temp;
      }

      c36_f_temp = c36_d_temp;
      if (c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          211U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_i_temp = c36_f_temp;
      if (c36_i_temp) {
        c36_d = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15899U, 180, 4, 0U, (int32_T)P_GT_LOAD_O2, 0, 599)];
        c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          211U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 211U, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d) != 0U);
      }

      c36_temp = !c36_i_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      211U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[211U] = 1U;
      switch (chartInstance->c36_p_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 1,
                          c36_IN_DELAY);
        chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 1,
                          c36_IN_READY);
        chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 1, 0);
        chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_w_is_active_PRO = 0U;
      chartInstance->c36_is_LOAD_O2_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_O2_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i16 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15897U, 1, 6, 0U, (int32_T)P_GT_LOAD_O2, 0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 209U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        209U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 209U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[209U] = 1U;
        switch (chartInstance->c36_p_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 1,
                            c36_IN_DELAY);
          chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 1,
                            c36_IN_READY);
          chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 1, 0);
          chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_w_is_active_PRO = 0U;
        chartInstance->c36_is_LOAD_O2_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_LOAD_O2_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15900U, 10, 12, 308U, (int32_T)GT_LOAD_O2, 0, 499)]
          = false;
      } else {
        switch (chartInstance->c36_p_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 0,
                            c36_IN_DELAY);
          c36_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15905U, 4, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            213U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 213U, 0U, (real_T)c36_i5, 0.0,
             0, 0U, c36_i5 == 0) != 0U);
          if (c36_g_temp) {
            c36_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15905U, 37, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              213U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 213U, 1U, (real_T)c36_i7,
               0.0, 0, 0U, c36_i7 == 0) != 0U);
          }

          c36_j_temp = c36_g_temp;
          if (c36_j_temp) {
            c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              213U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_l_temp) {
              c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 213U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 213U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_j_temp = c36_l_temp;
          }

          c36_n_temp = c36_j_temp;
          if (c36_n_temp) {
            c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              213U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_p_temp = c36_n_temp;
          if (c36_p_temp) {
            c36_d1 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15905U, 147, 4, 0U, (int32_T)P_GT_LOAD_O2, 0,
               599)];
            c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              213U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 213U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d1, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d1) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 213U, 0U, (!c36_p_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[213U] = 1U;
            chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_p_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15904U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15904U, 0, 5, 0U, (int32_T)
                          P_GT_LOAD_O2, 0, 599)] * TICK_100), 0.0);
            c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              212U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_r_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15904U, 6, 5, 0U, (int32_T)P_GT_LOAD_O2, 0, 599)] * TICK_100);
              c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 212U, 1, (chartInstance->c36_temporalCounter_i16 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 212U, 0U, c36_r_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[212U] = 1U;
              chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_p_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 15908U, 14, 12, 308U, (int32_T)GT_LOAD_O2, 0,
                 499)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 0,
                            c36_IN_READY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15906U, 3, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            214U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 214U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_h_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15906U, 36, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              214U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 214U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_k_temp = c36_h_temp;
          if (c36_k_temp) {
            c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              214U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_m_temp) {
              c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 214U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 214U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_k_temp = c36_m_temp;
          }

          c36_o_temp = c36_k_temp;
          if (c36_o_temp) {
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              214U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_q_temp = c36_o_temp;
          if (c36_q_temp) {
            c36_d2 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15906U, 146, 4, 0U, (int32_T)P_GT_LOAD_O2, 0,
               599)];
            c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              214U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 214U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d2, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d2) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 214U, 0U, c36_q_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[214U] = 1U;
            chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_p_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i16 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 209, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_p_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 207, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15898U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 210U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 210U,
        1, (chartInstance->c36_temporalCounter_i16 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      210U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[210U] = 1U;
      chartInstance->c36_is_LOAD_O2_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_O2_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 15900U, 10, 12, 308U, (int32_T)GT_LOAD_O2, 0, 499)] =
        false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 207, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15896U, 1, 6, 0U, (int32_T)P_GT_LOAD_O2, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      208U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 208U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      208U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[208U] = 1U;
      chartInstance->c36_is_LOAD_O2_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_O2_GRU = c36_IN_CKECK;
      chartInstance->c36_w_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[215U] = 1U;
      chartInstance->c36_p_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 207, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_LOAD_O2_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_L4_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_LOAD_L4_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 183, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15866U, 1, 12, 284U, (int32_T)AL_LOAD_L4, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 195U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      195U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15866U, 37, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 195U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 195U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15866U, 70, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          195U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 195U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          195U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        if (!c36_e_temp) {
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            195U, 4, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
        }

        c36_d_temp = c36_e_temp;
      }

      c36_f_temp = c36_d_temp;
      if (c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          195U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_temp = !c36_f_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      195U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[195U] = 1U;
      switch (chartInstance->c36_n_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 1,
                          c36_IN_DELAY);
        chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 1,
                          c36_IN_READY);
        chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 1, 0);
        chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_x_is_active_PRO = 0U;
      chartInstance->c36_is_LOAD_L4_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L4_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i14 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15864U, 1, 6, 0U, (int32_T)P_AL_LOAD_L4, 0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 193U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        193U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 193U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[193U] = 1U;
        switch (chartInstance->c36_n_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 1,
                            c36_IN_DELAY);
          chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 1,
                            c36_IN_READY);
          chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 1, 0);
          chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_x_is_active_PRO = 0U;
        chartInstance->c36_is_LOAD_L4_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_LOAD_L4_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15868U, 10, 12, 284U, (int32_T)AL_LOAD_L4, 0, 699)]
          = false;
      } else {
        switch (chartInstance->c36_n_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 0,
                            c36_IN_DELAY);
          c36_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15873U, 4, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            197U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 197U, 0U, (real_T)c36_i5, 0.0,
             0, 0U, c36_i5 == 0) != 0U);
          if (c36_g_temp) {
            c36_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15873U, 37, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              197U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 197U, 1U, (real_T)c36_i7,
               0.0, 0, 0U, c36_i7 == 0) != 0U);
          }

          c36_i_temp = c36_g_temp;
          if (c36_i_temp) {
            c36_k_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              197U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            if (!c36_k_temp) {
              c36_k_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 197U, 3, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) !=
                0U);
            }

            c36_i_temp = c36_k_temp;
          }

          c36_m_temp = c36_i_temp;
          if (c36_m_temp) {
            c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              197U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 197U, 0U, (!c36_m_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[197U] = 1U;
            chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_n_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15872U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15872U, 0, 5, 0U, (int32_T)
                          P_AL_LOAD_L4, 0, 599)] * TICK_100 * 60), 0.0);
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              196U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_o_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15872U, 6, 5, 0U, (int32_T)P_AL_LOAD_L4, 0, 599)] * TICK_100 *
                                 60);
              c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 196U, 1, (chartInstance->c36_temporalCounter_i14 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 196U, 0U, c36_o_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[196U] = 1U;
              chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_n_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15876U, 14, 12, 284U, (int32_T)AL_LOAD_L4, 0,
                 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 0,
                            c36_IN_READY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15874U, 3, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            198U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 198U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_h_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15874U, 36, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              198U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 198U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_j_temp = c36_h_temp;
          if (c36_j_temp) {
            c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              198U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            if (!c36_l_temp) {
              c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 198U, 3, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) !=
                0U);
            }

            c36_j_temp = c36_l_temp;
          }

          c36_n_temp = c36_j_temp;
          if (c36_n_temp) {
            c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              198U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 198U, 0U, c36_n_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[198U] = 1U;
            chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_n_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i14 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 185, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_n_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 183, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15865U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 194U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 194U,
        1, (chartInstance->c36_temporalCounter_i14 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      194U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[194U] = 1U;
      chartInstance->c36_is_LOAD_L4_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L4_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15868U, 10, 12, 284U, (int32_T)AL_LOAD_L4, 0, 699)] =
        false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 183, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15863U, 1, 6, 0U, (int32_T)P_AL_LOAD_L4, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      192U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 192U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      192U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[192U] = 1U;
      chartInstance->c36_is_LOAD_L4_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_L4_GRU = c36_IN_CKECK;
      chartInstance->c36_x_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[199U] = 1U;
      chartInstance->c36_n_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 183, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_LOAD_L4_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_LOAD_O1_GRU(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_temp;
  switch (chartInstance->c36_is_LOAD_O1_GRU) {
   case c36_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 199, 0, c36_IN_CKECK);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15883U, 1, 12, 284U, (int32_T)AL_LOAD_O1, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 203U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      203U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15883U, 37, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 203U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 203U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
      if (c36_c_temp) {
        c36_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 15883U, 70, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          203U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 203U, 2U, (real_T)c36_i4, 0.0,
           0, 0U, c36_i4 == 0) != 0U);
      }

      c36_d_temp = c36_c_temp;
      if (c36_d_temp) {
        c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          203U, 3, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c36_e_temp) {
          c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            203U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 203U, 3U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c36_d_temp = c36_e_temp;
      }

      c36_f_temp = c36_d_temp;
      if (c36_f_temp) {
        c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          203U, 5, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c36_i_temp = c36_f_temp;
      if (c36_i_temp) {
        c36_d = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 15883U, 180, 4, 0U, (int32_T)P_AL_LOAD_O1, 0, 599)];
        c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          203U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 203U, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d) != 0U);
      }

      c36_temp = !c36_i_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      203U, 0U, c36_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[203U] = 1U;
      switch (chartInstance->c36_o_is_PRO) {
       case c36_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 1,
                          c36_IN_ACTION_1);
        chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 1,
                          c36_IN_DELAY);
        chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       case c36_IN_READY:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 1,
                          c36_IN_READY);
        chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 1, 0);
        chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c36_y_is_active_PRO = 0U;
      chartInstance->c36_is_LOAD_O1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_O1_GRU = c36_IN_DELAY_SET;
      chartInstance->c36_temporalCounter_i15 = 0U;
    } else {
      c36_i3 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15882U, 1, 6, 0U, (int32_T)P_AL_LOAD_O1, 0, 599)];
      c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 202U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        202U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 202U, 0U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U) != 0U);
      if (c36_d_out) {
        chartInstance->c36_JITTransitionAnimation[202U] = 1U;
        switch (chartInstance->c36_o_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 1,
                            c36_IN_DELAY);
          chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 1,
                            c36_IN_READY);
          chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 1, 0);
          chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_y_is_active_PRO = 0U;
        chartInstance->c36_is_LOAD_O1_GRU = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_LOAD_O1_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15884U, 10, 12, 284U, (int32_T)AL_LOAD_O1, 0, 699)]
          = false;
      } else {
        switch (chartInstance->c36_o_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 0,
                            c36_IN_ACTION_1);
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 0,
                            c36_IN_DELAY);
          c36_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15889U, 4, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            205U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 205U, 0U, (real_T)c36_i5, 0.0,
             0, 0U, c36_i5 == 0) != 0U);
          if (c36_g_temp) {
            c36_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15889U, 37, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              205U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 205U, 1U, (real_T)c36_i7,
               0.0, 0, 0U, c36_i7 == 0) != 0U);
          }

          c36_j_temp = c36_g_temp;
          if (c36_j_temp) {
            c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              205U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_l_temp) {
              c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 205U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 205U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_j_temp = c36_l_temp;
          }

          c36_n_temp = c36_j_temp;
          if (c36_n_temp) {
            c36_n_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              205U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_p_temp = c36_n_temp;
          if (c36_p_temp) {
            c36_d1 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15889U, 147, 4, 0U, (int32_T)P_AL_LOAD_O1, 0,
               599)];
            c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              205U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 205U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d1, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d1) != 0U);
          }

          c36_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 205U, 0U, (!c36_p_temp) != 0U);
          if (c36_e_out) {
            chartInstance->c36_JITTransitionAnimation[205U] = 1U;
            chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_o_is_PRO = c36_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15888U, (real_T)
              (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15888U, 0, 5, 0U, (int32_T)
                          P_AL_LOAD_O1, 0, 599)] * TICK_100), 0.0);
            c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              204U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
            if (c36_r_temp) {
              c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15888U, 6, 5, 0U, (int32_T)P_AL_LOAD_O1, 0, 599)] * TICK_100);
              c36_r_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 204U, 1, (chartInstance->c36_temporalCounter_i15 >= c36_u)
                != 0U);
            }

            c36_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 204U, 0U, c36_r_temp != 0U);
            if (c36_g_out) {
              chartInstance->c36_JITTransitionAnimation[204U] = 1U;
              chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_o_is_PRO = c36_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 15891U, 14, 12, 284U, (int32_T)AL_LOAD_O1, 0,
                 699)] = true;
            }
          }
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 0,
                            c36_IN_READY);
          c36_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15787U, 3, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
          c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            153U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 153U, 0U, (real_T)c36_i6, 0.0,
             0, 0U, c36_i6 == 0) != 0U);
          if (c36_h_temp) {
            c36_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 15787U, 36, 12, 308U, (int32_T)GT_LOAD_SF, 0,
               499)];
            c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              153U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 153U, 1U, (real_T)c36_i8,
               0.0, 0, 0U, c36_i8 == 0) != 0U);
          }

          c36_k_temp = c36_h_temp;
          if (c36_k_temp) {
            c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              153U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c36_m_temp) {
              c36_m_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 153U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 153U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c36_k_temp = c36_m_temp;
          }

          c36_o_temp = c36_k_temp;
          if (c36_o_temp) {
            c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              153U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c36_q_temp = c36_o_temp;
          if (c36_q_temp) {
            c36_d2 = (*chartInstance->c36_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 15787U, 146, 4, 0U, (int32_T)P_AL_LOAD_O1, 0,
               599)];
            c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              153U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 153U, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d2, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d2) != 0U);
          }

          c36_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 153U, 0U, c36_q_temp != 0U);
          if (c36_f_out) {
            chartInstance->c36_JITTransitionAnimation[153U] = 1U;
            chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            chartInstance->c36_o_is_PRO = c36_IN_DELAY;
            chartInstance->c36_temporalCounter_i15 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 201, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c36_o_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c36_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 199, 0,
                      c36_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15789U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 154U,
      0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
    if (c36_b_temp) {
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 154U,
        1, (chartInstance->c36_temporalCounter_i15 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      154U, 0U, c36_b_temp != 0U);
    if (c36_c_out) {
      chartInstance->c36_JITTransitionAnimation[154U] = 1U;
      chartInstance->c36_is_LOAD_O1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_O1_GRU = c36_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15884U, 10, 12, 284U, (int32_T)AL_LOAD_O1, 0, 699)] =
        false;
    }
    break;

   case c36_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 199, 0, c36_IN_INIT);
    c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15881U, 1, 6, 0U, (int32_T)P_AL_LOAD_O1, 0, 599)];
    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      201U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 201U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      201U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[201U] = 1U;
      chartInstance->c36_is_LOAD_O1_GRU = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_is_LOAD_O1_GRU = c36_IN_CKECK;
      chartInstance->c36_y_is_active_PRO = 1U;
      chartInstance->c36_JITTransitionAnimation[206U] = 1U;
      chartInstance->c36_o_is_PRO = c36_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 199, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_is_LOAD_O1_GRU = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c36_b_PRO(SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i10;
  int16_T c36_i11;
  int16_T c36_i12;
  int16_T c36_i13;
  int16_T c36_i14;
  int16_T c36_i15;
  int16_T c36_i16;
  int16_T c36_i17;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  int16_T c36_i6;
  int16_T c36_i7;
  int16_T c36_i8;
  int16_T c36_i9;
  boolean_T c36_ab_temp;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_bb_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_temp;
  boolean_T c36_e_temp;
  boolean_T c36_f_temp;
  boolean_T c36_g_temp;
  boolean_T c36_h_temp;
  boolean_T c36_i_temp;
  boolean_T c36_j_temp;
  boolean_T c36_k_temp;
  boolean_T c36_l_temp;
  boolean_T c36_m_temp;
  boolean_T c36_n_temp;
  boolean_T c36_o_temp;
  boolean_T c36_out;
  boolean_T c36_p_temp;
  boolean_T c36_q_temp;
  boolean_T c36_r_temp;
  boolean_T c36_s_temp;
  boolean_T c36_t_temp;
  boolean_T c36_temp;
  boolean_T c36_u_temp;
  boolean_T c36_v_temp;
  boolean_T c36_w_temp;
  boolean_T c36_x_temp;
  boolean_T c36_y_temp;
  switch (chartInstance->c36_m_is_PRO) {
   case c36_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 0,
                      c36_IN_ACTION_1);
    break;

   case c36_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 0, c36_IN_DELAY);
    c36_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15855U, 4, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
    c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 188U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      188U, 0U, (real_T)c36_i, 0.0, 0, 0U, c36_i == 0) != 0U);
    if (c36_temp) {
      c36_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 15855U, 37, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
      c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 188U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 188U, 1U, (real_T)c36_i2, 0.0, 0,
         0U, c36_i2 == 0) != 0U);
    }

    c36_c_temp = c36_temp;
    if (c36_c_temp) {
      c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 188U,
        2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
    }

    c36_e_temp = c36_c_temp;
    if (c36_e_temp) {
      c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 188U,
        3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c36_g_temp = c36_e_temp;
    if (c36_g_temp) {
      c36_g_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 188U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 188U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) != 0U);
    }

    c36_i_temp = c36_g_temp;
    if (c36_i_temp) {
      c36_i_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 188U,
        5, (sECU_baseline_SLocalData.m_m_STEP_MODE != GAS) != 0U);
    }

    c36_k_temp = c36_i_temp;
    if (c36_k_temp) {
      c36_d = (*chartInstance->c36_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 15855U, 178, 5, 0U, (int32_T)
         DEF_LOAD_XFER_DIESEL_TO_GAS, 0, 4999)];
      c36_k_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 188U,
        6, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 188U, 3U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d, -1, 5U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d) != 0U);
    }

    c36_m_temp = c36_k_temp;
    if (c36_m_temp) {
      c36_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 15855U, 219, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 188U,
        7, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 188U, 4U, (real_T)c36_i4, 1.0, 0,
         0U, c36_i4 == 1) != 0U);
      if (c36_o_temp) {
        c36_i6 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 15855U, 251, 3, 137U, (int32_T)DI_DIESEL_GAS_SW, 0,
           139)];
        c36_o_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          188U, 8, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 188U, 5U, (real_T)c36_i6, 1.0,
           0, 0U, c36_i6 == 1) != 0U);
      }

      c36_r_temp = c36_o_temp;
      if (!c36_r_temp) {
        c36_i8 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 15855U, 282, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW,
           0, 139)];
        c36_t_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          188U, 9, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 188U, 6U, (real_T)c36_i8, 0.0,
           0, 0U, c36_i8 == 0) != 0U);
        if (c36_t_temp) {
          c36_i10 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15855U, 314, 3, 137U, (int32_T)DI_GAS_MODE_REQ, 0,
             139)];
          c36_t_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            188U, 10, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 188U, 7U, (real_T)c36_i10,
             1.0, 0, 0U, c36_i10 == 1) != 0U);
        }

        c36_v_temp = c36_t_temp;
        if (c36_v_temp) {
          c36_i12 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15855U, 342, 3, 137U, (int32_T)DI_DIESEL_MODE_REQ,
             0, 139)];
          c36_v_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            188U, 11, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 188U, 8U, (real_T)c36_i12,
             0.0, 0, 0U, c36_i12 == 0) != 0U);
        }

        c36_x_temp = c36_v_temp;
        if (c36_x_temp) {
          c36_i14 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15855U, 372, 3, 137U, (int32_T)DI_BACKUP_MODE_REQ,
             0, 139)];
          c36_x_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            188U, 12, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 188U, 9U, (real_T)c36_i14,
             0.0, 0, 0U, c36_i14 == 0) != 0U);
        }

        c36_ab_temp = c36_x_temp;
        if (c36_ab_temp) {
          c36_i16 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15855U, 402, 3, 137U, (int32_T)DI_BLACKOUT_REQ, 0,
             139)];
          c36_ab_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            188U, 13, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 188U, 10U, (real_T)c36_i16,
             0.0, 0, 0U, c36_i16 == 0) != 0U);
        }

        c36_r_temp = c36_ab_temp;
      }

      c36_m_temp = c36_r_temp;
    }

    c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      188U, 0U, (!c36_m_temp) != 0U);
    if (c36_out) {
      chartInstance->c36_JITTransitionAnimation[188U] = 1U;
      chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_m_is_PRO = c36_IN_READY;
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 15854U, (real_T)
        (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                   (chartInstance->S, 15854U, 0, 5, 0U, (int32_T)
                    P_AL_LOAD_GAS_XFER_H1, 0, 599)] * TICK_100), 0.0);
      c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 187U,
        0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
      if (c36_q_temp) {
        c36_u = (uint32_T)((*chartInstance->c36_CSF_T)[sf_eml_array_bounds_check
                           (chartInstance->S, 15854U, 6, 5, 0U, (int32_T)
                            P_AL_LOAD_GAS_XFER_H1, 0, 599)] * TICK_100);
        c36_q_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          187U, 1, (chartInstance->c36_temporalCounter_i13 >= c36_u) != 0U);
      }

      c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 187U, 0U, c36_q_temp != 0U);
      if (c36_c_out) {
        chartInstance->c36_JITTransitionAnimation[187U] = 1U;
        chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_m_is_PRO = c36_IN_ACTION_1;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15858U, 14, 12, 284U, (int32_T)AL_LOAD_GAS_XFER_H1,
           0, 699)] = true;
      }
    }
    break;

   case c36_IN_READY:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 0, c36_IN_READY);
    c36_i1 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15856U, 3, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
    c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 189U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance,
      5U, 189U, 0U, (real_T)c36_i1, 0.0, 0, 0U, c36_i1 == 0) != 0U);
    if (c36_b_temp) {
      c36_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 15856U, 36, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 189U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 189U, 1U, (real_T)c36_i3, 0.0, 0,
         0U, c36_i3 == 0) != 0U);
    }

    c36_d_temp = c36_b_temp;
    if (c36_d_temp) {
      c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 189U,
        2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
    }

    c36_f_temp = c36_d_temp;
    if (c36_f_temp) {
      c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 189U,
        3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c36_h_temp = c36_f_temp;
    if (c36_h_temp) {
      c36_h_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 189U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 189U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) != 0U);
    }

    c36_j_temp = c36_h_temp;
    if (c36_j_temp) {
      c36_j_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 189U,
        5, (sECU_baseline_SLocalData.m_m_STEP_MODE != GAS) != 0U);
    }

    c36_l_temp = c36_j_temp;
    if (c36_l_temp) {
      c36_d1 = (*chartInstance->c36_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 15856U, 177, 5, 0U, (int32_T)
         DEF_LOAD_XFER_DIESEL_TO_GAS, 0, 4999)];
      c36_l_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 189U,
        6, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 189U, 3U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c36_d1, -1, 5U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD >= c36_d1) != 0U);
    }

    c36_n_temp = c36_l_temp;
    if (c36_n_temp) {
      c36_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 15856U, 218, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 189U,
        7, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c36_covrtInstance, 5U, 189U, 4U, (real_T)c36_i5, 1.0, 0,
         0U, c36_i5 == 1) != 0U);
      if (c36_p_temp) {
        c36_i7 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 15856U, 250, 3, 137U, (int32_T)DI_DIESEL_GAS_SW, 0,
           139)];
        c36_p_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          189U, 8, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 189U, 5U, (real_T)c36_i7, 1.0,
           0, 0U, c36_i7 == 1) != 0U);
      }

      c36_s_temp = c36_p_temp;
      if (!c36_s_temp) {
        c36_i9 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 15856U, 281, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW,
           0, 139)];
        c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          189U, 9, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 189U, 6U, (real_T)c36_i9, 0.0,
           0, 0U, c36_i9 == 0) != 0U);
        if (c36_u_temp) {
          c36_i11 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15856U, 313, 3, 137U, (int32_T)DI_GAS_MODE_REQ, 0,
             139)];
          c36_u_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            189U, 10, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 189U, 7U, (real_T)c36_i11,
             1.0, 0, 0U, c36_i11 == 1) != 0U);
        }

        c36_w_temp = c36_u_temp;
        if (c36_w_temp) {
          c36_i13 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15856U, 341, 3, 137U, (int32_T)DI_DIESEL_MODE_REQ,
             0, 139)];
          c36_w_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            189U, 11, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 189U, 8U, (real_T)c36_i13,
             0.0, 0, 0U, c36_i13 == 0) != 0U);
        }

        c36_y_temp = c36_w_temp;
        if (c36_y_temp) {
          c36_i15 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15856U, 371, 3, 137U, (int32_T)DI_BACKUP_MODE_REQ,
             0, 139)];
          c36_y_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            189U, 12, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 189U, 9U, (real_T)c36_i15,
             0.0, 0, 0U, c36_i15 == 0) != 0U);
        }

        c36_bb_temp = c36_y_temp;
        if (c36_bb_temp) {
          c36_i17 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 15856U, 401, 3, 137U, (int32_T)DI_BLACKOUT_REQ, 0,
             139)];
          c36_bb_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            189U, 13, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 189U, 10U, (real_T)c36_i17,
             0.0, 0, 0U, c36_i17 == 0) != 0U);
        }

        c36_s_temp = c36_bb_temp;
      }

      c36_n_temp = c36_s_temp;
    }

    c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
      189U, 0U, c36_n_temp != 0U);
    if (c36_b_out) {
      chartInstance->c36_JITTransitionAnimation[189U] = 1U;
      chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
      chartInstance->c36_m_is_PRO = c36_IN_DELAY;
      chartInstance->c36_temporalCounter_i13 = 0U;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 153, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c36_m_is_PRO = c36_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c36_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c36_nameCaptureInfo = NULL;
  c36_nameCaptureInfo = NULL;
  sf_mex_assign(&c36_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c36_nameCaptureInfo;
}

static void c36_broadcast_Timer_c36_ECU_baseline_S
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c36_d;
  real_T c36_d1;
  real_T c36_d2;
  uint32_T c36_u;
  int16_T c36_i;
  int16_T c36_i1;
  int16_T c36_i2;
  int16_T c36_i3;
  int16_T c36_i4;
  int16_T c36_i5;
  boolean_T c36_b_out;
  boolean_T c36_b_temp;
  boolean_T c36_c_out;
  boolean_T c36_c_temp;
  boolean_T c36_d_out;
  boolean_T c36_d_temp;
  boolean_T c36_e_out;
  boolean_T c36_e_temp;
  boolean_T c36_f_out;
  boolean_T c36_f_temp;
  boolean_T c36_g_out;
  boolean_T c36_out;
  boolean_T c36_temp;
  chartInstance->c36_sfEvent = c36_event_Timer;
  if (chartInstance->c36_is_active_c36_ECU_baseline_S == 0U) {
    chartInstance->c36_is_active_c36_ECU_baseline_S = 1U;
    c36_enter_internal_c36_ECU_baseline_S(chartInstance);
  } else {
    c36_EXH_VENTILATION_GRU(chartInstance);
    c36_INTERFACE_MOTOR_GRU(chartInstance);
    switch (chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU) {
     case c36_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 1, 0, c36_IN_CKECK);
      c36_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15058U, 1, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)];
      c36_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 35U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 35U, 0U, (real_T)c36_i, 1.0, 0, 0U, c36_i == 1) != 0U);
      if (c36_temp) {
        c36_d = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
          (chartInstance->S, 15058U, 54, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)];
        c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          35U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 35U, 1U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD_INST, c36_d, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD_INST >= c36_d) != 0U);
        if (!c36_c_temp) {
          c36_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
            (chartInstance->S, 15058U, 80, 6, 76U, (int32_T)AI_ACTUAL_LOAD, 0,
             119)];
          c36_c_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
            35U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c36_covrtInstance, 5U, 35U, 2U, (real_T)c36_i3, 1.0,
             0, 0U, c36_i3 == 1) != 0U);
        }

        c36_temp = !c36_c_temp;
      }

      c36_b_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 35U, 0U, c36_temp != 0U);
      if (c36_b_out) {
        chartInstance->c36_JITTransitionAnimation[35U] = 1U;
        switch (chartInstance->c36_b_is_PRO) {
         case c36_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 1,
                            c36_IN_ACTION_1);
          chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 1,
                            c36_IN_DELAY);
          chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         case c36_IN_READY:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 1,
                            c36_IN_READY);
          chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 1, 0);
          chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c36_k_is_active_PRO = 0U;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU = c36_IN_DELAY_SET;
        chartInstance->c36_temporalCounter_i2 = 0U;
      } else {
        c36_i2 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
          (chartInstance->S, 15345U, 1, 6, 0U, (int32_T)P_AL_LOAD_SF, 0, 599)];
        c36_d_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
          5U, 83U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          83U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c36_covrtInstance, 5U, 83U, 0U, (real_T)c36_i2, 0.0, 0,
           0U, c36_i2 == 0) != 0U) != 0U);
        if (c36_d_out) {
          chartInstance->c36_JITTransitionAnimation[83U] = 1U;
          switch (chartInstance->c36_b_is_PRO) {
           case c36_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 1,
                              c36_IN_ACTION_1);
            chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            break;

           case c36_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 1,
                              c36_IN_DELAY);
            chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            break;

           case c36_IN_READY:
            covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 1,
                              c36_IN_READY);
            chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 1, 0);
            chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c36_k_is_active_PRO = 0U;
          chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU =
            c36_IN_NO_ACTIVE_CHILD;
          chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU = c36_IN_INIT;
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 15200U, 10, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)]
            = false;
          (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
            15200U, 38, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)] = 120.0;
        } else {
          switch (chartInstance->c36_b_is_PRO) {
           case c36_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 0,
                              c36_IN_ACTION_1);
            break;

           case c36_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 0,
                              c36_IN_DELAY);
            c36_d1 = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
              (chartInstance->S, 15173U, 21, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0,
               99)];
            c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              51U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 51U, 0U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD_INST, c36_d1, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD_INST >= c36_d1) != 0U);
            if (!c36_d_temp) {
              c36_i4 = (int16_T)
                sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
                (chartInstance->S, 15173U, 47, 6, 76U, (int32_T)AI_ACTUAL_LOAD,
                 0, 119)];
              c36_d_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 51U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 51U, 1U, (real_T)c36_i4,
                 1.0, 0, 0U, c36_i4 == 1) != 0U);
            }

            c36_e_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 51U, 0U, (!c36_d_temp) !=
               0U);
            if (c36_e_out) {
              chartInstance->c36_JITTransitionAnimation[51U] = 1U;
              chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_b_is_PRO = c36_IN_READY;
            } else {
              sf_temporal_value_range_check_min(chartInstance->S, 15135U,
                (real_T)(uint32_T)((*chartInstance->c36_CSF_T)
                                   [sf_eml_array_bounds_check(chartInstance->S,
                15135U, 0, 5, 0U, (int32_T)P_AL_LOAD_SF, 0, 599)] * TICK_100),
                0.0);
              c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 42U, 0, (chartInstance->c36_sfEvent == c36_event_Timer) !=
                0U);
              if (c36_f_temp) {
                c36_u = (uint32_T)((*chartInstance->c36_CSF_T)
                                   [sf_eml_array_bounds_check(chartInstance->S,
                  15135U, 6, 5, 0U, (int32_T)P_AL_LOAD_SF, 0, 599)] * TICK_100);
                c36_f_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                  5U, 42U, 1, (chartInstance->c36_temporalCounter_i2 >= c36_u)
                  != 0U);
              }

              c36_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 42U, 0U, c36_f_temp != 0U);
              if (c36_g_out) {
                chartInstance->c36_JITTransitionAnimation[42U] = 1U;
                chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
                chartInstance->c36_b_is_PRO = c36_IN_ACTION_1;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 15119U, 14, 12, 284U, (int32_T)AL_LOAD_SF,
                   0, 699)] = true;
              }
            }
            break;

           case c36_IN_READY:
            covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 0,
                              c36_IN_READY);
            c36_d2 = (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check
              (chartInstance->S, 15130U, 20, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0,
               99)];
            c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
              39U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 39U, 0U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD_INST, c36_d2, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD_INST >= c36_d2) != 0U);
            if (!c36_e_temp) {
              c36_i5 = (int16_T)
                sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
                (chartInstance->S, 15130U, 46, 6, 76U, (int32_T)AI_ACTUAL_LOAD,
                 0, 119)];
              c36_e_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance,
                5U, 39U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c36_covrtInstance, 5U, 39U, 1U, (real_T)c36_i5,
                 1.0, 0, 0U, c36_i5 == 1) != 0U);
            }

            c36_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c36_covrtInstance, 5U, 39U, 0U, c36_e_temp != 0U);
            if (c36_f_out) {
              chartInstance->c36_JITTransitionAnimation[39U] = 1U;
              chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
              chartInstance->c36_b_is_PRO = c36_IN_DELAY;
              chartInstance->c36_temporalCounter_i2 = 0U;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 3, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c36_b_is_PRO = c36_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
      break;

     case c36_IN_DELAY_SET:
      covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 1, 0,
                        c36_IN_DELAY_SET);
      sf_temporal_value_range_check_min(chartInstance->S, 15691U, (real_T)
        (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
      c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 133U,
        0, (chartInstance->c36_sfEvent == c36_event_Timer) != 0U);
      if (c36_b_temp) {
        c36_b_temp = covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U,
          133U, 1, (chartInstance->c36_temporalCounter_i2 >= (uint32_T)
                    (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
      }

      c36_c_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 133U, 0U, c36_b_temp != 0U);
      if (c36_c_out) {
        chartInstance->c36_JITTransitionAnimation[133U] = 1U;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU = c36_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15200U, 10, 12, 284U, (int32_T)AL_LOAD_SF, 0, 699)]
          = false;
        (*chartInstance->c36_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          15200U, 38, 4, 0U, (int32_T)AI_ACTUAL_LOAD, 0, 99)] = 120.0;
      }
      break;

     case c36_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 1, 0, c36_IN_INIT);
      c36_i1 = (int16_T)(*chartInstance->c36_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15117U, 1, 6, 0U, (int32_T)P_AL_LOAD_SF, 0, 599)];
      c36_out = covrtTransitionDecUpdateFcn(chartInstance->c36_covrtInstance, 5U,
        36U, 0U, covrtCondUpdateFcn(chartInstance->c36_covrtInstance, 5U, 36U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c36_covrtInstance,
        5U, 36U, 0U, (real_T)c36_i1, 1.0, 0, 0U, c36_i1 == 1) != 0U) != 0U);
      if (c36_out) {
        chartInstance->c36_JITTransitionAnimation[36U] = 1U;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU =
          c36_IN_NO_ACTIVE_CHILD;
        chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU = c36_IN_CKECK;
        chartInstance->c36_k_is_active_PRO = 1U;
        chartInstance->c36_JITTransitionAnimation[74U] = 1U;
        chartInstance->c36_b_is_PRO = c36_IN_READY;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c36_covrtInstance, 4U, 1, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU =
        c36_IN_NO_ACTIVE_CHILD;
      break;
    }

    c36_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU(chartInstance);
    c36_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU(chartInstance);
    c36_LOAD_DEMAND_SIGNAL_FAIL_GRU(chartInstance);
    c36_LOAD_DEVIATION_FROM_REFERENCE_GRU(chartInstance);
    c36_LOAD_GRU1(chartInstance);
  }
}

static const mxArray *c36_emlrt_marshallOut(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c36_u)
{
  const mxArray *c36_y = NULL;
  (void)chartInstance;
  c36_y = NULL;
  sf_mex_assign(&c36_y, sf_mex_create("y", &c36_u, 7, 0U, 0U, 0U, 0), false);
  return c36_y;
}

static void c36_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u)
{
  chartInstance->c36_is_active_c36_ECU_baseline_S = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 0)),
     "is_active_c36_ECU_baseline_S");
  chartInstance->c36_is_active_EXH_VENTILATION_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 1)),
     "is_active_EXH_VENTILATION_GRU");
  chartInstance->c36_is_active_VENT_VALVE_SF = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 2)),
     "is_active_VENT_VALVE_SF");
  chartInstance->c36_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 3)), "is_active_PRO");
  chartInstance->c36_is_active_VENT_FAN_SF = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 4)),
     "is_active_VENT_FAN_SF");
  chartInstance->c36_is_active_VENT_FAN_VV_FAIL = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 5)),
     "is_active_VENT_FAN_VV_FAIL");
  chartInstance->c36_b_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 6)), "is_active_PRO");
  chartInstance->c36_is_active_VENT_FAIL_OVERALL = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 7)),
     "is_active_VENT_FAIL_OVERALL");
  chartInstance->c36_is_active_VENT_FAN_MISMAT = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 8)),
     "is_active_VENT_FAN_MISMAT");
  chartInstance->c36_c_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 9)), "is_active_PRO");
  chartInstance->c36_is_active_VENT_VV_MISMAT = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 10)),
     "is_active_VENT_VV_MISMAT");
  chartInstance->c36_e_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 11)), "is_active_PRO");
  chartInstance->c36_d_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 12)), "is_active_PRO");
  chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 13)),
    "is_active_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU");
  chartInstance->c36_l_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 14)), "is_active_PRO");
  chartInstance->c36_is_active_JACKET_COOL_PRE_ALARM_BU_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 15)),
    "is_active_JACKET_COOL_PRE_ALARM_BU_GRU");
  chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 16)),
    "is_active_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU");
  chartInstance->c36_m_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 17)), "is_active_PRO");
  chartInstance->c36_is_active_TURNING_GEAR_ALARM_BU_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 18)),
    "is_active_TURNING_GEAR_ALARM_BU_GRU");
  chartInstance->c36_is_active_PRE_LO_PUMP_ALARM_BU_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 19)),
     "is_active_PRE_LO_PUMP_ALARM_BU_GRU");
  chartInstance->c36_g_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 20)), "is_active_PRO");
  chartInstance->c36_k_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 21)), "is_active_PRO");
  chartInstance->c36_i_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 22)), "is_active_PRO");
  chartInstance->c36_f_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 23)), "is_active_PRO");
  chartInstance->c36_is_active_PILOT_FO_PUMP_ALARM_BU_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 24)),
    "is_active_PILOT_FO_PUMP_ALARM_BU_GRU");
  chartInstance->c36_is_active_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 25)),
    "is_active_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU");
  chartInstance->c36_h_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 26)), "is_active_PRO");
  chartInstance->c36_is_active_INTERFACE_MOTOR_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 27)),
     "is_active_INTERFACE_MOTOR_GRU");
  chartInstance->c36_is_active_ADDED_LOAD_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 28)),
     "is_active_ADDED_LOAD_GRU");
  chartInstance->c36_is_active_LOAD_DEMAND_SIGNAL_FAIL_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 29)),
    "is_active_LOAD_DEMAND_SIGNAL_FAIL_GRU");
  chartInstance->c36_n_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 30)), "is_active_PRO");
  chartInstance->c36_is_active_LOAD_DEVIATION_FROM_REFERENCE_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 31)),
    "is_active_LOAD_DEVIATION_FROM_REFERENCE_GRU");
  chartInstance->c36_is_active_GT_DEVIATION_FR_REF_LL1_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 32)),
    "is_active_GT_DEVIATION_FR_REF_LL1_GRU");
  chartInstance->c36_o_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 33)), "is_active_PRO");
  chartInstance->c36_is_active_AL_DEVIATION_FR_REF_LL1_GRU1 =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 34)),
    "is_active_AL_DEVIATION_FR_REF_LL1_GRU1");
  chartInstance->c36_p_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 35)), "is_active_PRO");
  chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL1_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 36)),
    "is_active_SD_DEVIATION_FR_REF_LL1_GRU");
  chartInstance->c36_r_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 37)), "is_active_PRO");
  chartInstance->c36_is_active_SD_DEVIATION_FR_REF_LL2 = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 38)),
     "is_active_SD_DEVIATION_FR_REF_LL2");
  chartInstance->c36_q_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 39)), "is_active_PRO");
  chartInstance->c36_is_active_LOAD_L2_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 40)),
     "is_active_LOAD_L2_GRU");
  chartInstance->c36_is_active_LOAD_GRU1 = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 41)), "is_active_LOAD_GRU1");
  chartInstance->c36_is_active_LOAD_L1_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 42)),
     "is_active_LOAD_L1_GRU");
  chartInstance->c36_u_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 43)), "is_active_PRO");
  chartInstance->c36_s_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 44)), "is_active_PRO");
  chartInstance->c36_is_active_LOAD_L3_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 45)),
     "is_active_LOAD_L3_GRU");
  chartInstance->c36_t_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 46)), "is_active_PRO");
  chartInstance->c36_is_active_LOAD_H1_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 47)),
     "is_active_LOAD_H1_GRU");
  chartInstance->c36_ab_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 48)), "is_active_PRO");
  chartInstance->c36_is_active_LOAD_L4_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 49)),
     "is_active_LOAD_L4_GRU");
  chartInstance->c36_x_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 50)), "is_active_PRO");
  chartInstance->c36_is_active_LOAD_O1_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 51)),
     "is_active_LOAD_O1_GRU");
  chartInstance->c36_y_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 52)), "is_active_PRO");
  chartInstance->c36_is_active_LOAD_O2_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 53)),
     "is_active_LOAD_O2_GRU");
  chartInstance->c36_w_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 54)), "is_active_PRO");
  chartInstance->c36_is_active_LOAD_L5_GRU = c36_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 55)),
     "is_active_LOAD_L5_GRU");
  chartInstance->c36_v_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 56)), "is_active_PRO");
  chartInstance->c36_is_active_PILOT_FO_PUMP_NOT_RUNNING_GRU =
    c36_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 57)),
    "is_active_PILOT_FO_PUMP_NOT_RUNNING_GRU");
  chartInstance->c36_j_is_active_PRO = c36_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 58)), "is_active_PRO");
  chartInstance->c36_is_VENT_VALVE_SF = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 59)), "is_VENT_VALVE_SF");
  chartInstance->c36_v_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 60)), "is_PRO");
  chartInstance->c36_is_VENT_FAN_SF = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 61)), "is_VENT_FAN_SF");
  chartInstance->c36_is_VENT_FAN_VV_FAIL = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 62)), "is_VENT_FAN_VV_FAIL");
  chartInstance->c36_w_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 63)), "is_PRO");
  chartInstance->c36_is_VENT_FAIL_OVERALL = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 64)), "is_VENT_FAIL_OVERALL");
  chartInstance->c36_is_VENT_FAN_MISMAT = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 65)), "is_VENT_FAN_MISMAT");
  chartInstance->c36_x_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 66)), "is_PRO");
  chartInstance->c36_is_VENT_VV_MISMAT = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 67)), "is_VENT_VV_MISMAT");
  chartInstance->c36_ab_is_PRO = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 68)), "is_PRO");
  chartInstance->c36_y_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 69)), "is_PRO");
  chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 70)),
     "is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU");
  chartInstance->c36_c_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 71)), "is_PRO");
  chartInstance->c36_is_JACKET_COOL_PRE_ALARM_BU_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 72)),
     "is_JACKET_COOL_PRE_ALARM_BU_GRU");
  chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU =
    c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 73)),
    "is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU");
  chartInstance->c36_d_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 74)), "is_PRO");
  chartInstance->c36_is_TURNING_GEAR_ALARM_BU_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 75)),
     "is_TURNING_GEAR_ALARM_BU_GRU");
  chartInstance->c36_is_PRE_LO_PUMP_ALARM_BU_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 76)),
     "is_PRE_LO_PUMP_ALARM_BU_GRU");
  chartInstance->c36_e_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 77)), "is_PRO");
  chartInstance->c36_b_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 78)), "is_PRO");
  chartInstance->c36_h_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 79)), "is_PRO");
  chartInstance->c36_i_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 80)), "is_PRO");
  chartInstance->c36_is_PILOT_FO_PUMP_ALARM_BU_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 81)),
     "is_PILOT_FO_PUMP_ALARM_BU_GRU");
  chartInstance->c36_is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 82)),
     "is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU");
  chartInstance->c36_g_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 83)), "is_PRO");
  chartInstance->c36_is_LOAD_DEMAND_SIGNAL_FAIL_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 84)),
     "is_LOAD_DEMAND_SIGNAL_FAIL_GRU");
  chartInstance->c36_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 85)), "is_PRO");
  chartInstance->c36_is_GT_DEVIATION_FR_REF_LL1_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 86)),
     "is_GT_DEVIATION_FR_REF_LL1_GRU");
  chartInstance->c36_r_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 87)), "is_PRO");
  chartInstance->c36_is_AL_DEVIATION_FR_REF_LL1_GRU1 = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 88)),
     "is_AL_DEVIATION_FR_REF_LL1_GRU1");
  chartInstance->c36_s_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 89)), "is_PRO");
  chartInstance->c36_is_SD_DEVIATION_FR_REF_LL1_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 90)),
     "is_SD_DEVIATION_FR_REF_LL1_GRU");
  chartInstance->c36_t_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 91)), "is_PRO");
  chartInstance->c36_is_SD_DEVIATION_FR_REF_LL2 = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 92)),
     "is_SD_DEVIATION_FR_REF_LL2");
  chartInstance->c36_u_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 93)), "is_PRO");
  chartInstance->c36_is_LOAD_L2_GRU = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 94)), "is_LOAD_L2_GRU");
  chartInstance->c36_is_LOAD_L1_GRU = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 95)), "is_LOAD_L1_GRU");
  chartInstance->c36_j_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 96)), "is_PRO");
  chartInstance->c36_k_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 97)), "is_PRO");
  chartInstance->c36_is_LOAD_L3_GRU = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 98)), "is_LOAD_L3_GRU");
  chartInstance->c36_l_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 99)), "is_PRO");
  chartInstance->c36_is_LOAD_H1_GRU = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 100)), "is_LOAD_H1_GRU");
  chartInstance->c36_m_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 101)), "is_PRO");
  chartInstance->c36_is_LOAD_L4_GRU = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 102)), "is_LOAD_L4_GRU");
  chartInstance->c36_n_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 103)), "is_PRO");
  chartInstance->c36_is_LOAD_O1_GRU = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 104)), "is_LOAD_O1_GRU");
  chartInstance->c36_o_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 105)), "is_PRO");
  chartInstance->c36_is_LOAD_O2_GRU = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 106)), "is_LOAD_O2_GRU");
  chartInstance->c36_p_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 107)), "is_PRO");
  chartInstance->c36_is_LOAD_L5_GRU = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 108)), "is_LOAD_L5_GRU");
  chartInstance->c36_q_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 109)), "is_PRO");
  chartInstance->c36_is_PILOT_FO_PUMP_NOT_RUNNING_GRU = c36_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c36_u, 110)),
     "is_PILOT_FO_PUMP_NOT_RUNNING_GRU");
  chartInstance->c36_f_is_PRO = c36_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c36_u, 111)), "is_PRO");
  chartInstance->c36_temporalCounter_i7 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 112)), "temporalCounter_i7");
  chartInstance->c36_temporalCounter_i24 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 113)), "temporalCounter_i24");
  chartInstance->c36_temporalCounter_i25 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 114)), "temporalCounter_i25");
  chartInstance->c36_temporalCounter_i26 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 115)), "temporalCounter_i26");
  chartInstance->c36_temporalCounter_i23 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 116)), "temporalCounter_i23");
  chartInstance->c36_temporalCounter_i22 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 117)), "temporalCounter_i22");
  chartInstance->c36_temporalCounter_i2 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 118)), "temporalCounter_i2");
  chartInstance->c36_temporalCounter_i3 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 119)), "temporalCounter_i3");
  chartInstance->c36_temporalCounter_i5 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 120)), "temporalCounter_i5");
  chartInstance->c36_temporalCounter_i9 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 121)), "temporalCounter_i9");
  chartInstance->c36_temporalCounter_i4 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 122)), "temporalCounter_i4");
  chartInstance->c36_temporalCounter_i8 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 123)), "temporalCounter_i8");
  chartInstance->c36_temporalCounter_i1 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 124)), "temporalCounter_i1");
  chartInstance->c36_temporalCounter_i18 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 125)), "temporalCounter_i18");
  chartInstance->c36_temporalCounter_i19 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 126)), "temporalCounter_i19");
  chartInstance->c36_temporalCounter_i20 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 127)), "temporalCounter_i20");
  chartInstance->c36_temporalCounter_i21 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 128)), "temporalCounter_i21");
  chartInstance->c36_temporalCounter_i10 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 129)), "temporalCounter_i10");
  chartInstance->c36_temporalCounter_i11 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 130)), "temporalCounter_i11");
  chartInstance->c36_temporalCounter_i12 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 131)), "temporalCounter_i12");
  chartInstance->c36_temporalCounter_i13 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 132)), "temporalCounter_i13");
  chartInstance->c36_temporalCounter_i14 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 133)), "temporalCounter_i14");
  chartInstance->c36_temporalCounter_i15 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 134)), "temporalCounter_i15");
  chartInstance->c36_temporalCounter_i16 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 135)), "temporalCounter_i16");
  chartInstance->c36_temporalCounter_i17 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 136)), "temporalCounter_i17");
  chartInstance->c36_temporalCounter_i6 = c36_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c36_u, 137)), "temporalCounter_i6");
  sf_mex_assign(&chartInstance->c36_setSimStateSideEffectsInfo,
                c36_f_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c36_u, 138)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c36_u);
}

static uint8_T c36_b_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_b_is_active_c36_ECU_baseline_S, const
  char_T *c36_identifier)
{
  emlrtMsgIdentifier c36_thisId;
  uint8_T c36_y;
  c36_thisId.fIdentifier = (const char_T *)c36_identifier;
  c36_thisId.fParent = NULL;
  c36_thisId.bParentIsCell = false;
  c36_y = c36_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c36_b_is_active_c36_ECU_baseline_S), &c36_thisId);
  sf_mex_destroy(&c36_b_is_active_c36_ECU_baseline_S);
  return c36_y;
}

static uint8_T c36_c_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId)
{
  uint8_T c36_b_u;
  uint8_T c36_y;
  (void)chartInstance;
  sf_mex_import(c36_parentId, sf_mex_dup(c36_u), &c36_b_u, 1, 3, 0U, 0, 0U, 0);
  c36_y = c36_b_u;
  sf_mex_destroy(&c36_u);
  return c36_y;
}

static uint32_T c36_d_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_b_is_VENT_VALVE_SF, const char_T
  *c36_identifier)
{
  emlrtMsgIdentifier c36_thisId;
  uint32_T c36_y;
  c36_thisId.fIdentifier = (const char_T *)c36_identifier;
  c36_thisId.fParent = NULL;
  c36_thisId.bParentIsCell = false;
  c36_y = c36_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c36_b_is_VENT_VALVE_SF), &c36_thisId);
  sf_mex_destroy(&c36_b_is_VENT_VALVE_SF);
  return c36_y;
}

static uint32_T c36_e_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId)
{
  uint32_T c36_b_u;
  uint32_T c36_y;
  (void)chartInstance;
  sf_mex_import(c36_parentId, sf_mex_dup(c36_u), &c36_b_u, 1, 7, 0U, 0, 0U, 0);
  c36_y = c36_b_u;
  sf_mex_destroy(&c36_u);
  return c36_y;
}

static const mxArray *c36_f_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c36_b_setSimStateSideEffectsInfo, const char_T
  *c36_identifier)
{
  emlrtMsgIdentifier c36_thisId;
  const mxArray *c36_y = NULL;
  c36_y = NULL;
  c36_thisId.fIdentifier = (const char_T *)c36_identifier;
  c36_thisId.fParent = NULL;
  c36_thisId.bParentIsCell = false;
  sf_mex_assign(&c36_y, c36_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c36_b_setSimStateSideEffectsInfo), &c36_thisId), true);
  sf_mex_destroy(&c36_b_setSimStateSideEffectsInfo);
  return c36_y;
}

static const mxArray *c36_g_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId)
{
  const mxArray *c36_y = NULL;
  (void)chartInstance;
  (void)c36_parentId;
  c36_y = NULL;
  sf_mex_assign(&c36_y, sf_mex_duplicatearraysafe(&c36_u), true);
  sf_mex_destroy(&c36_u);
  return c36_y;
}

static void c36_slStringInitializeDynamicBuffers
  (SFc36_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c36_init_sf_message_store_memory(SFc36_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c36_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c36_inData)
{
  SFc36_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c36_mxArrayOutData;
  const mxArray *c36_y = NULL;
  real_T c36_u[100];
  int32_T c36_i;
  chartInstance = (SFc36_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c36_mxArrayOutData = NULL;
  c36_mxArrayOutData = NULL;
  for (c36_i = 0; c36_i < 100; c36_i++) {
    c36_u[c36_i] = (*(real_T (*)[100])c36_inData)[c36_i];
  }

  c36_y = NULL;
  sf_mex_assign(&c36_y, sf_mex_create("y", c36_u, 0, 0U, 1U, 0U, 1, 100), false);
  sf_mex_assign(&c36_mxArrayOutData, c36_y, false);
  return c36_mxArrayOutData;
}

static void c36_h_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId,
  real_T c36_y[100])
{
  real_T c36_dv[100];
  int32_T c36_i;
  (void)chartInstance;
  sf_mex_import(c36_parentId, sf_mex_dup(c36_u), c36_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c36_i = 0; c36_i < 100; c36_i++) {
    c36_y[c36_i] = c36_dv[c36_i];
  }

  sf_mex_destroy(&c36_u);
}

static void c36_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c36_mxArrayInData, const char_T *c36_varName, void *c36_outData)
{
  SFc36_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c36_thisId;
  const mxArray *c36_b_CMAX;
  real_T c36_y[100];
  int32_T c36_i;
  const char_T *c36_identifier;
  chartInstance = (SFc36_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c36_b_CMAX = sf_mex_dup(c36_mxArrayInData);
  c36_identifier = c36_varName;
  c36_thisId.fIdentifier = (const char_T *)c36_identifier;
  c36_thisId.fParent = NULL;
  c36_thisId.bParentIsCell = false;
  c36_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c36_b_CMAX), &c36_thisId,
    c36_y);
  sf_mex_destroy(&c36_b_CMAX);
  for (c36_i = 0; c36_i < 100; c36_i++) {
    (*(real_T (*)[100])c36_outData)[c36_i] = c36_y[c36_i];
  }

  sf_mex_destroy(&c36_mxArrayInData);
}

static const mxArray *c36_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c36_inData)
{
  SFc36_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c36_mxArrayOutData;
  const mxArray *c36_y = NULL;
  int32_T c36_i;
  boolean_T c36_u[600];
  chartInstance = (SFc36_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c36_mxArrayOutData = NULL;
  c36_mxArrayOutData = NULL;
  for (c36_i = 0; c36_i < 600; c36_i++) {
    c36_u[c36_i] = (*(boolean_T (*)[600])c36_inData)[c36_i];
  }

  c36_y = NULL;
  sf_mex_assign(&c36_y, sf_mex_create("y", c36_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c36_mxArrayOutData, c36_y, false);
  return c36_mxArrayOutData;
}

static void c36_i_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId,
  boolean_T c36_y[600])
{
  int32_T c36_i;
  boolean_T c36_bv[600];
  (void)chartInstance;
  sf_mex_import(c36_parentId, sf_mex_dup(c36_u), c36_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c36_i = 0; c36_i < 600; c36_i++) {
    c36_y[c36_i] = c36_bv[c36_i];
  }

  sf_mex_destroy(&c36_u);
}

static void c36_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c36_mxArrayInData, const char_T *c36_varName, void *c36_outData)
{
  SFc36_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c36_thisId;
  const mxArray *c36_b_CSF_EN;
  int32_T c36_i;
  const char_T *c36_identifier;
  boolean_T c36_y[600];
  chartInstance = (SFc36_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c36_b_CSF_EN = sf_mex_dup(c36_mxArrayInData);
  c36_identifier = c36_varName;
  c36_thisId.fIdentifier = (const char_T *)c36_identifier;
  c36_thisId.fParent = NULL;
  c36_thisId.bParentIsCell = false;
  c36_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c36_b_CSF_EN), &c36_thisId,
    c36_y);
  sf_mex_destroy(&c36_b_CSF_EN);
  for (c36_i = 0; c36_i < 600; c36_i++) {
    (*(boolean_T (*)[600])c36_outData)[c36_i] = c36_y[c36_i];
  }

  sf_mex_destroy(&c36_mxArrayInData);
}

static const mxArray *c36_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c36_inData)
{
  SFc36_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c36_mxArrayOutData;
  const mxArray *c36_y = NULL;
  real_T c36_u[600];
  int32_T c36_i;
  chartInstance = (SFc36_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c36_mxArrayOutData = NULL;
  c36_mxArrayOutData = NULL;
  for (c36_i = 0; c36_i < 600; c36_i++) {
    c36_u[c36_i] = (*(real_T (*)[600])c36_inData)[c36_i];
  }

  c36_y = NULL;
  sf_mex_assign(&c36_y, sf_mex_create("y", c36_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c36_mxArrayOutData, c36_y, false);
  return c36_mxArrayOutData;
}

static void c36_j_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId,
  real_T c36_y[600])
{
  real_T c36_dv[600];
  int32_T c36_i;
  (void)chartInstance;
  sf_mex_import(c36_parentId, sf_mex_dup(c36_u), c36_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c36_i = 0; c36_i < 600; c36_i++) {
    c36_y[c36_i] = c36_dv[c36_i];
  }

  sf_mex_destroy(&c36_u);
}

static void c36_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c36_mxArrayInData, const char_T *c36_varName, void *c36_outData)
{
  SFc36_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c36_thisId;
  const mxArray *c36_b_CSF_T;
  real_T c36_y[600];
  int32_T c36_i;
  const char_T *c36_identifier;
  chartInstance = (SFc36_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c36_b_CSF_T = sf_mex_dup(c36_mxArrayInData);
  c36_identifier = c36_varName;
  c36_thisId.fIdentifier = (const char_T *)c36_identifier;
  c36_thisId.fParent = NULL;
  c36_thisId.bParentIsCell = false;
  c36_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c36_b_CSF_T), &c36_thisId,
    c36_y);
  sf_mex_destroy(&c36_b_CSF_T);
  for (c36_i = 0; c36_i < 600; c36_i++) {
    (*(real_T (*)[600])c36_outData)[c36_i] = c36_y[c36_i];
  }

  sf_mex_destroy(&c36_mxArrayInData);
}

static const mxArray *c36_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c36_inData)
{
  SFc36_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c36_mxArrayOutData;
  const mxArray *c36_y = NULL;
  real_T c36_u[5000];
  int32_T c36_i;
  chartInstance = (SFc36_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c36_mxArrayOutData = NULL;
  c36_mxArrayOutData = NULL;
  for (c36_i = 0; c36_i < 5000; c36_i++) {
    c36_u[c36_i] = (*(real_T (*)[5000])c36_inData)[c36_i];
  }

  c36_y = NULL;
  sf_mex_assign(&c36_y, sf_mex_create("y", c36_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c36_mxArrayOutData, c36_y, false);
  return c36_mxArrayOutData;
}

static void c36_k_emlrt_marshallIn(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c36_u, const emlrtMsgIdentifier *c36_parentId,
  real_T c36_y[5000])
{
  real_T c36_dv[5000];
  int32_T c36_i;
  (void)chartInstance;
  sf_mex_import(c36_parentId, sf_mex_dup(c36_u), c36_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c36_i = 0; c36_i < 5000; c36_i++) {
    c36_y[c36_i] = c36_dv[c36_i];
  }

  sf_mex_destroy(&c36_u);
}

static void c36_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c36_mxArrayInData, const char_T *c36_varName, void *c36_outData)
{
  SFc36_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c36_thisId;
  const mxArray *c36_b_CPARA;
  real_T c36_y[5000];
  int32_T c36_i;
  const char_T *c36_identifier;
  chartInstance = (SFc36_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c36_b_CPARA = sf_mex_dup(c36_mxArrayInData);
  c36_identifier = c36_varName;
  c36_thisId.fIdentifier = (const char_T *)c36_identifier;
  c36_thisId.fParent = NULL;
  c36_thisId.bParentIsCell = false;
  c36_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c36_b_CPARA), &c36_thisId,
    c36_y);
  sf_mex_destroy(&c36_b_CPARA);
  for (c36_i = 0; c36_i < 5000; c36_i++) {
    (*(real_T (*)[5000])c36_outData)[c36_i] = c36_y[c36_i];
  }

  sf_mex_destroy(&c36_mxArrayInData);
}

static void c36_chart_data_browse_helper(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c36_ssIdNumber, const mxArray **c36_mxData, uint8_T
  *c36_isValueTooBig)
{
  real_T c36_d;
  *c36_mxData = NULL;
  *c36_mxData = NULL;
  *c36_isValueTooBig = 0U;
  if (c36_ssIdNumber == 15451U) {
    c36_d = *chartInstance->c36_AI_SPEED;
    sf_mex_assign(c36_mxData, sf_mex_create("mxData", &c36_d, 0, 0U, 0U, 0U, 0),
                  false);
  }
}

static void init_dsm_address_info(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc36_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c36_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c36_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c36_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c36_AI_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  get_CMAX_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c36_CMAX);
  get_CSF_EN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c36_CSF_EN);
  get_CSF_T_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c36_CSF_T);
  get_CREF_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c36_CREF);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c36_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c36_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(501713638U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1307640294U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2670831264U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2941498004U);
}

mxArray *sf_c36_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c36_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("AL_VENT_VALVE_SF");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c36_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c36_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtnF9sE3UcwG8bTpAwxwbZYA62wgYJJLJ2G+PJnd1tO7325q1t9nbOWcMCbGQti7712YiGKAb"
    "jq05nAiYo6lReJHExWVse+DOMEB8kkQeJkkgiD+K197te77eu9wt3C99+vSbNtU166ec+3+/3fn"
    "e/769clRjitEed9hx7m+Nqte167VnN6Y8nyPsq7fkm2eqfryt83qY9k28cj+c+T8xMiK9q26nxY"
    "/n34ydeF6dem87vv48z919bYv9VRfvfQD7XH239zr6v840UfX9die8/U/T9evJ+MqGOTyQnZ+Pq"
    "RKBXFYJR9ZXxRPzo5FRcHTX2a2wfF1/q+6V+Fr5Wiq/VwieMDasxIRwRJT4iymF1SIkC4eMu6nz"
    "DNnxNFF+ThS/HpsZ4KSaoo4MwvP2gc/XbcG2iuDZZuEYUGUocXmLztJXi2brS0yAfzlkCEn+LbP"
    "m1neLaXporFtM2omRyPXZvi7jikEuz+WqheFpK+RIlVY4JCi9JYHxxl9n4tlF820rHY0gcDfERD"
    "k48cteQ1cVltrrYTPE0lzh/xYguEJ5uIKsbt5DFXSqd//6YDc9eimevhYcPRqK8pEoyP6COikNh"
    "7XW+KmpbbYgIgvOtNK44/IDNWyfF02nheYEPvihE1KAsSxqboPnilZD6fFQf2IPwRjhftuHcT3H"
    "ut4vPiKy8FBX0MNUvY2DwziGL03m2ON1F8eyy8ESiSlgMD6lDAq9QQQqF8ywbp4/i9FHeBC1I1Z"
    "FoaGQlJoz4PIcrPlOfI8u388h4FpDF2wJbndhN8ey28oiSrF2YrVIpQHi7spbjyqEImHHlVWTxu"
    "SHjwn1iMRwRlEE+KKghWRtoQbpP3JFx4TqbHxgQBvSwhBKH/gxTvnVQXB0WrjzRgBDiw1S+gfGX"
    "6sngOr+JGabrm30Uz75S3mKiPi0zqMghVREGBUUIazkIapx82I041ep/MW2OVZWkLkhxegRXnKa"
    "mMy7cb9DqyWreuoDEZwKZt5Nu5NvoAPR8404hOy+cZvPWTvG0M3jzA5rHSZ1B5u16xoX57fz5XP"
    "JDOp8xcjVSXI0rufRiD8XXsnu+QNXDm8jy6jYynjvuxV0AUtzdRebpnmuehkFdn9xHNs594F4+d"
    "UPy9BCZp5qsW55kUPn0ZBZX3dvonidQ49incXlKNbrmSeqB5KkZmafWLNP1/B6KZ0+Zeb+w9lqJ"
    "hvXOCM0ciLrhg+bN58q6AjueeoqnXuexLCiAwGOsJ+iz4amleGp1nrwYEByX2LzUURx1RV6MBQQ"
    "g4mxxycn9lZILB0B4WsQRb8Z6ATs/WyiOLRY/1oUCILgus3E1UFwNVNwVLxAAwXUNSZ1jXBewme"
    "LYXHz+ia3F+g2fK+sCKr4u3EISZ4zrAFaZbyq/AABQ3BnrACo+7khfvF2f1k6KY6fOUbbxH4Qnx"
    "vUNq8xbMzX8g+CcQxKP82zxuMr6+bIN/iD4zqadrBct29gPIg7P4YhDo5+/4vPpPBKOBSRxtZB2"
    "0hddtmEfhKcrazL+0xv1IY3/riKJRz9bn/4OimOHzlG20RsEH+nzrvj6d9iRp7KNziA8HcHhyeh"
    "vfsTrqbKNzSDiMIHE00lH+VS2kRmEp1NI6t7pjJP/QyrbuAwiDs8g8XQ942QezdKoDIJn2QUeSP"
    "XgJpI4u42E444L8RUAFF93kXi559zLMKRx9X0k47UHLuRLNyAvD5F4qck69iJDyhfSf1vxdWyjC"
    "14AjceMftuKz5dG516MBlsQPM1IvJC+WrvrzDaKo63UfXmqoRZEPfBB8dTp8Hzz0yP3mSXjx45P"
    "z4wfDU6fmErGZ9TJg0X3AarK/x998e/J/R99DXmf+23xJDed4CaSXNHxOWDz+6otv6+ai886O66"
    "pLzIO/7f+z+cqwWupvtUVXv3deLx+43k1vfbg8brgeTW99uLx+q3n1fQaKHhYD8Rrv81xqaaOS7"
    "1xXL7O9Oe33y15fgt+/Xj8fkX8/vj/8Ms0Pi6aJ6t0v9zHul/unbTn1/AbwOM39SzJ33c9vwW/P"
    "Yj8nif5+77nt+D3ECK/X5L8vej5LfjtRnT+nSN+b3h+C377EOXvBeL3Z89vwW8Xovz9iPgNePc3"
    "TL99ePx+QvxOeX5Nv4fw+P2UjJ9nPb/m/Y0DePzOE7/veX5Nv114/H5G6vOHnl+zPiPK319I/v7"
    "q+TX9Isrf34jf3z2/pl8880fcH8TvX55f0y+i+d+/yfn3H8+v6bcbj99/id/qrOe34LcHj9/arF"
    "6fn/L8mn578fit0/2mGjy/pt+DePw2Eb8tWW9+wfDbi2h+oZ3U5w7nfv8DgLyv3Q=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c36_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sTmVuafM5zcABcwsWE8N9oD";
}

static void sf_opaque_initialize_c36_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c36_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c36_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c36_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c36_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c36_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c36_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc36_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c36_ECU_baseline_S
      ((SFc36_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c36_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c36_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c36_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc36_ECU_baseline_S((SFc36_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c36_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [76] = {
    "eNrtXVtwG9UZPnZCyIWEQLgYkoBiEpIUGmI7VwhpFGmdCGTLtWTjUjrqWjq2Fku7YnflS4YHvzC",
    "lnQJlWjqUPrQPlJKSpDQEmkAoSSA4YRInw5AAnUB5CB14CEOZgWmZaem/F128lqWjS8LxybFGlv",
    "Zy9j/f+b7/O2dXZyVU42tB8DcHnp8vqkHT4HU6PGuR9XeJvVyT87TWT0Ub7OUHZyEUUaK4F8vBV",
    "E+PNIhK+5NTiTZRFRMaKv1PFhO4HWtKPKVLiuyTexTyspLcg1UsR+AASUXVS4qrSYlUXJL7mlNy",
    "xIis3ROTIrFgTEnFo5vhgGI0IMeHJoqbTOltENErqTiiN2Mc1WOqkuqNNcfF3sKtoOoDnhiO9Gm",
    "pRMltpWE9mEoaULWWVFyXknEsDOKIT9Z0EVpBK4I3qIs69uiDpTWygVcLpksriWRcEmXyto6JWh",
    "AnQR067khG4X8gpUPrEZWNxERV34xjYj/W/FKfGV2RMVF0SYO9uyVZ1BVVEuNCIu4xjkaIty0OG",
    "FsgJeKlcgR4N6tY7EsqkqyXmBDBZmhnQRa749iLu1O9JcYN4gdSRjZ0SngAq6Xx2+NR+rEq9uKA",
    "XFqdTY6EQVOUmVwiLKtLCdwpqu4IaFfD0dJ8A5JOC4ogRxyCw5RUFptN7NNCqtQP2ijV63xG+pf",
    "ldamEpX6trLJmXKEfl6yrTNzmiOwR43GttLIhJenH/ThuxveKulhGWSt+CYU1TYqGFFCH4TYlOl",
    "ZKliAT7LIeRY5K5Krsd5QyO7ZW6KQIiksJIw1wFJo5U/XMgYrlUUrTlYQHLMfr9xPGG1/WJ+tY7",
    "REjmLiPUUVJw1BhU1clxo1KmpFIUBpaSTdREh/BysGyiiKtJyV7BxS1D9q41M4s21ZGJpRWGkd7",
    "wZh1bJqcAOruFOMpwjontF7IH5BHhwYuW1pcKGvkT1mFI2IkhqNGzynFcQv4LByAlGLN6PLdgLZ",
    "f0oe8WIuoUpI0k1Jg6NDpGq0UGkriDrlPVgbkZlVJBO2RVwFdYQyuIaqyJPduhi5cHWqGypPVWs",
    "UPhEx3L3WQY7SzqMfFbkMbW7AMvaGB1Rg1iBHIKkGGITJUqJKyQWkbDGJkTdJ06KiHrK7e6veM8",
    "ftWeKbH71PzjN+vzBm/z7WXI01rwoKnI9wtahhaFYeDKHO8lTnHu4zgfICkHBpXLhsv/bosp3xN",
    "nrgo59UZb0bt2P1rHfFq4VFTY5XblFNutiPOVEe5aXabyT98/rl7XnPP3H3ZuZbfvfbfl4rFrxk",
    "XvyZT7+mPoZLOt+bYywvS46aMS/ePMzISPVzr0IOxrIUSnSmxp2X1toh7c2RAu0dY17pe8ZrH63",
    "q0cH1/5qhver3LGKtBEpueoEZ8Ufu8zVgWU9b5hHH8dTn1nVakPWbk6AkibKqsvNVebUXaa4Gjv",
    "RaYY9+waDgcDufPpFxdf1v4hvcf20SCb6ED38Ix+ISureFOoTXk87tDvkBreEt7ByX40KsWvnL0",
    "nsVnYAt3uv2dQjjYTAdvhyxcm4rgmu3ANXsMrrb2AC06fJ2Mp6sdeK4ez1Ozu9VgiRL9jZDl1/U",
    "OXNfnx9XZCS8+//h+8VvjbYQtHaLjZHzNd+CZn48vnz8c6BTa3X4/NXyhk2T4rnPguy6/Hlt8wR",
    "Z3CNGjR3SaMV98j8wX6xx46vL0X502XVTw9D5jvvEhY7obPm6W7yqCZ5kDz7IxeNyeUIfbH/YH3",
    "N5w0LelFd6brgivMESkAufPj7Olw9+Q8XazA8/NY/Dc5fbcLYTCnkDAD9gE4Mvd3hLe3GEN7Kng",
    "zcb54yI4b3XgvLWYPkOB9u93CJZMrdMYOvA+w5hOt5Pp9CYHnpvG4Al1tLf6WreEtwjudodIacG",
    "5kwxnvQNnvYM3AUQabutoaRsPkw597mJLn8N/ZizfdjOGZx9jettH5hOLHXgWj8Xj8wfgxGwCp6",
    "CCt3fO57hyS4iaceUpxvQ5Y7QK14l9rSGhvdntEcItARho0XSdeMloFc6z3V6v4LVkSYsOG0eJ8",
    "m2JA9eSMbhMRF6hxd3qyDdq+BtePcpW/+YbJTq/ucWB55Z8vHX6rI9lmtsDLeF2oVloF1ohB6ka",
    "J8eqoVPw/1y0Btaw399Ak0772NLpsDJahesN4CcT8dZAiT41xnh7pBr5FvTSnm/occb6hSfIeFv",
    "kwLOIgLdGij7HGX6SMd7eHa3C59tmf+5vpKk/I8Q1z4Fr3nhcltnTwtd71eOLKj/8gLG8+pgxPJ",
    "9WT3dNNOnuM8Z4+qJqPG2l6vzkK8bGuV9XL59W0cTTN4zxNOVEtXgKUJVPl55gy/dmVY8nqsaxl",
    "7PF0/C8qvHkX00TT3WM8bTwBNH5/FIHnqUFPvdrhfftHa3WzAhgjgrfqKeNt/qq3FdQDM9cB565",
    "Fp4xNxTQgCd9P8G6InimOfBMs/CYxFCB43UyXuY4cMzJ4SV9AwEVOhs5Vsn1lbw3DlDB0wgbekv",
    "fL1CMn6scOK4aw8/YGwWowHWSDFe++0ZzdZd7gwAVuE4z4nOE9wVc4cBxRW7/03k+7t+or8p9AZ",
    "PeFz5kRGeE9wFM8HlT4RsAKNJd+j6ASa87e158sXlaNzpw3GjhKDjxnwqeCO9vmOBza6IJ/1Tgf",
    "IYRPW4n0+ME988XnOBPBb6dxyu5X7TgxH4qdLiLDR2m5/NP+nzazQiOfYzoat/xSuZFF5ywTwVP",
    "75yX8Z81UZ+m8d8pRvTYSDZP/wYHjhssHAUnelOBz57nPen9L1YRTwUnOlPBUx8bPKXnN5d5PlV",
    "wYjMVOtQY4emRivKp4ERmKnh6nBHfe2K0ku9DKjhxmQodPskIT++OVvI52piJylTgea8KeGjygw",
    "8Y0dnHjOD4tAr6aqJIX58xwssXlfOylaZx9VeMjNe+rkK+rKKIl28Y4WXKiYp5CdCUL/b820nvY",
    "7OqwAtF47H0fNtJny/zKuclPcGWCjx1jPBiz6stdp7pcuBw5bsu75hQS4Uf1NPC080V9jdHy55n",
    "pmPjR1HEuEdJGb9NEpbW5lwHqCnt+/On2MtG3bCOFA1FMj/o5Pwe/3z1qx1Tv1qE+ytr1+EXRiv",
    "83vrPvzcZeM03b3Ucr42r2OF1L+c1y+tqdnjdx3nN8rqGHV5f5rxmeW3K8DCdEl43FWmXWke7zE",
    "23y19HN5mvrxzj/Gb4bWSH35dsft+8OPglGh/nfE422flFf7D4RY8d5/ym+W1ih9/h2+z8/SXnN",
    "8Pvaob43W3n7685vxl+1zPE7x47f1/l/Gb4XcVQ//uMze/7nN8Mv+sYyt8XbX7/zvnN8NvAUP4+",
    "bfPbxK9vZPldxw6/f7T5lTm/WX7Xs8Pvs/b4uZ/zm72+sZIdfrfb/P6K85vlt4Edfv9k+/NvOb9",
    "Zf2Yof8/Y+fsR5zfLL0P5e9bm9xPOb5Zfdj4/Qudsfv/F+c3yy9Dnv1/a/e9/OL9Zflexw+//bH",
    "5rT3B+M/yuZoffaScsf57J+c3yu4YdfudY/A5fyfnN8ruWHX6vtfmdf4J/vpDmdw1Dny8ssv15S",
    "XX4za3/jNrC5WvhXU0e3CTlEC9HRbmaixDfZQR5Xm45dJHEW5ZTriZPOZTzysL+hXwdOfafSzEO",
    "52sh/tE4/i9cPT+ZWXj/Wsf+g5eU1o9fYy8/BU+l+34c0YNBXzSHTCRpLVjTxF7slgVVVVRrbcJ",
    "aF8KDes6+9tqOdj8avzY0lMTj1/qViKhLihzURVUft9aP5V49NgFPs4vgmzaBL5Tis8ZAp9A4Bt",
    "dkyxnfdf4WHPuRgw0HXWgpmn585a7QaRc6c8iFlh3b+7YLnT3001PL0BtHHxpZDtv1ERfy/u2+0",
    "w0HQ6fr9uw57EIPj2wYOfDKfXtd6KGRJfBfH3l6v1FuAxKRC8WQijDqQXeiepSANTqKw/9udDvS",
    "YG0Stkqo31yPQWdLzbUBWI+RDK/d6H54F4Gtm9EQCiIfisI+t8JzCbwbgn1EOKoEeyyBZwyWVNh",
    "Xg4cE25dAFOPRgBphbLUSrYVyy6EeG+E1BHsk4NgqvN+AboOSG9FJQNM1op9yob1v79iX3OHa40",
    "L+F9PtQAOebP0L7W+txeb+aWz6CGTxjuWAwGK4bs+Boy5012Ev8Fl3yGDxxUNHdp/dvQIZbfDGC",
    "12jxtZNsPX9Fx4fMfZavv/A0a5Ti/fqLxdvC9cErYHNunXDfhiF4TlotkbY3CMM+8rw1M0WcaEm",
    "eKyFx0obs6E8Q6VGXSz9dZ06d+jMocVvpjGuQDPhkc27ZJHx/HqH7xvLkNI67okrA7dHourtIVX",
    "q7cUqjnpikOk+rVXRhUEcSek46tZ9sqRLYlzaZmZ9Ttxi9xtf4ohrLHuUKFYv8DgiU1/uv1X134",
    "9qC/Pf6fDfHbA/TW65Gq2CZ0OO27jhWGE4YhsS4OHN6ytXH+kaqdtz5PCBo8f2uWBf3a5nD2BQ0",
    "ACyfPTk4QXQz+w4sP3NtANlfcfZBq48vmJ4hG76toEmDjmvjYu0AtBI5lYF9cL2FagD9k7BOwxb",
    "ctvJC6+GF1lHXAHrjNjW0cZuW1ZxKxr+tXDHnmMPQuvsPLDgSLoFu04ldzz5PBn6/CpQbAV44J0",
    "Me0iAus2sl1FTDbhoBjRGi/TCdsVsMaP+mqmOddA7NkFN19j1fOPoJ7sNj43vbDiYraPltFmHLf",
    "f7Psf6a4ec0nDUK+piQBX6saxPSv+sU0vzz3S7bISnpknRkOKJSfGo2/j9Nkkf8mItokpJs1OxN",
    "vux2JNvqx0/9kDh8fb9Bc6HSPxw23p7XF/i9bYrc67rRQyEvuhgSGkVE7hFTObU5xc1hes/rcL6",
    "11TSL98teO4uM24tGn99MF/cGY64xrJX8Lt/EA4KoQpwTyG8rjl1TPypyNfqC5UT76GLRCfTHXw",
    "Zy26P+XWrDZXopBx9mjqpUB/lxG0X3N5y4/6E+wn3E4J4j3KdcJ0QxHuM9zu83yGI+5Stk9h50s",
    "ncIjqZOsn95ELl8++573PfJ4i3w9ZJ8jzppI6SfKbJ9yvx37/wvOZ5TRBvNx/P8fEcQdz9XCdcJ",
    "yTtfAfvd3i/UzzedXdwP+F+UjxuI/cT7icE8Zq4TrhOCOK18H6H9zsEcdu5n3A/IYh3L9cJ1wlB",
    "vB/xfof3OwRxw1wnXCcEcaNcJ1wnBHFVrhOuE4K4Gh/H8nEsQbxnbZ18dJ508jDjOinHxyydrGy",
    "cDPp4jvc3vL8hiIs38P6G9zfF4/Vt4H7C/aR43JPcT7ifEMR7l/sJ9xOCuP/gfsL9hCDeP7mfcD",
    "8hiDv/Tu4n3E+Kx6u/k/sJ95Picb/D/YT7CUG8Bu4n3E8I4u7ifsL9hCDe81wnXCcE8V7m/Q7vd",
    "wjivsV1wnVCEPdt3u/wfocg3hnuJ9xPCOKe5X7C/YQg3jnuJ9xPCOJ+yf2E+wlBvG+4n3A/IYh7",
    "6UbuJ9xPise7fCP3E+4nxeNew/2E+wlBvBu5n3A/IYi7lPsJ9xOS+SfcT7ifEMS9YyO/r3gy6uR",
    "C+YiX+8hF6SO0/S78v1Fp+rvWXhbgqaWSSUXVtXub3LIYH9IkzdwtvbpNVfqxmtmkYlFTZA2N/6",
    "vk93LL/p1zwnHLLAefxvKAJEeVAe2761etL7sexvv/A2nMJII=",
    ""
  };

  static char newstr [5601] = "";
  newstr[0] = '\0';
  for (i = 0; i < 76; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c36_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c36_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2880461678U));
  ssSetChecksum1(S,(172080983U));
  ssSetChecksum2(S,(1307380914U));
  ssSetChecksum3(S,(3070082975U));
}

static void mdlRTW_c36_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c36_ECU_baseline_S(SimStruct *S)
{
  SFc36_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc36_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc36_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc36_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c36_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c36_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c36_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c36_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c36_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c36_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c36_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c36_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c36_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c36_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c36_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c36_ECU_baseline_S;
  chartInstance->chartInfo.extModeExec = NULL;
  chartInstance->chartInfo.restoreLastMajorStepConfiguration = NULL;
  chartInstance->chartInfo.restoreBeforeLastMajorStepConfiguration = NULL;
  chartInstance->chartInfo.storeCurrentConfiguration = NULL;
  chartInstance->chartInfo.callAtomicSubchartUserFcn = NULL;
  chartInstance->chartInfo.callAtomicSubchartAutoFcn = NULL;
  chartInstance->chartInfo.callAtomicSubchartEventFcn = NULL;
  chartInstance->chartInfo.chartStateSetterFcn = NULL;
  chartInstance->chartInfo.chartStateGetterFcn = NULL;
  chartInstance->S = S;
  chartInstance->chartInfo.dispatchToExportedFcn = NULL;
  sf_init_ChartRunTimeInfo(S, &(chartInstance->chartInfo), false, 0,
    chartInstance->c36_JITStateAnimation,
    chartInstance->c36_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c36_ECU_baseline_S(chartInstance);
}

void c36_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c36_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c36_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c36_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c36_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

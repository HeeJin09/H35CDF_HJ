/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c32_ECU_baseline_S.h"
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
#define c32_IN_CKECK                   (1U)
#define c32_IN_DELAY_SET               (2U)
#define c32_IN_INIT                    (3U)
#define c32_IN_ACTION_1                (1U)
#define c32_IN_DELAY                   (2U)
#define c32_IN_READY                   (3U)
#define c32_b_IN_INIT                  (2U)
#define c32_IN_DELAY_02                (2U)
#define c32_IN_DELAY_03                (2U)
#define CALL_EVENT                     (-1)
#define c32_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c32_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_set_sim_state_side_effects_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c32_update_jit_animation_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void c32_do_animation_call_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c32_st);
static void c32_initialize_debuginfo_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c32_enter_internal_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void c32_OIL_MIST_DETECTOR_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_OIL_MIST_DETECTOR_FAIL(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_OIL_MIST_DETECTOR_ALARM_LR(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_DI_TURNING_GEAR_ENGAGED_MAX_GRU
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void c32_CRANKCASE_PR_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_CRANKCASE_PR_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_CRANKCASE_PR_H2(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_AL_CRANKCASE_PR_H3(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_INT_TEMP_MCP_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_INT_TEMP_MCP_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_REDUN_PWR_SUPPLY_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_REDUN_PWR_SUPPY_MCPACP(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_REDUN_PWR_SUPPY_ICM(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_EARTH_FLT_MCPACP(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_EARTH_FLT_ICM(SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void c32_PT_GT_ACTIVE_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_AL_ACTIVE_GRU1(SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void c32_INT_TEMP_ACP_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_INT_TEMP_ACP_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_SD_OVERRIDE_AT_GAS_MODE(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_INT_TEMP_MCP_GRU1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_CPU_TEMP_MCM_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_FAN_CTRL_USING_CPU_TEMP(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_INT_TEMP_MCP_GRU2(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_b_CPU_TEMP_MCM_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_FSM_GRU(SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void c32_GT_LOAD_HIGH_LOW_FSM_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_exit_internal_CKECK(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void c32_JET_AIR_PR_GRU(SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void c32_JET_AIR_PR_SF_AL(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c32_broadcast_Timer_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *c32_emlrt_marshallOut(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const uint8_T c32_u);
static const mxArray *c32_b_emlrt_marshallOut(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c32_u);
static void c32_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u);
static uint8_T c32_b_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_b_is_active_c32_ECU_baseline_S, const
  char_T *c32_identifier);
static uint8_T c32_c_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId);
static uint32_T c32_d_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_b_is_OIL_MIST_DETECTOR_FAIL, const char_T
  *c32_identifier);
static uint32_T c32_e_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId);
static const mxArray *c32_f_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c32_b_setSimStateSideEffectsInfo, const char_T
  *c32_identifier);
static const mxArray *c32_g_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId);
static void c32_slStringInitializeDynamicBuffers
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance);
static void c32_init_sf_message_store_memory(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c32_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c32_inData);
static void c32_h_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId,
  real_T c32_y[100]);
static void c32_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData);
static const mxArray *c32_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c32_inData);
static void c32_i_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId,
  real_T c32_y[5000]);
static void c32_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData);
static const mxArray *c32_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c32_inData);
static void c32_j_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId,
  boolean_T c32_y[600]);
static void c32_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData);
static const mxArray *c32_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c32_inData);
static void c32_k_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId,
  real_T c32_y[600]);
static void c32_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData);
static const mxArray *c32_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c32_inData);
static void c32_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData);
static const mxArray *c32_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c32_inData);
static real_T c32_l_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId);
static void c32_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData);
static void c32_chart_data_browse_helper(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c32_ssIdNumber, const mxArray **c32_mxData, uint8_T
  *c32_isValueTooBig);
static void init_dsm_address_info(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c32_doSetSimStateSideEffects = 0U;
  chartInstance->c32_setSimStateSideEffectsInfo = NULL;
  chartInstance->c32_is_active_AL_ACTIVE_GRU1 = 0U;
  chartInstance->c32_is_active_AL_ACTIVE = 0U;
  chartInstance->c32_is_AL_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_t_is_active_PRO = 0U;
  chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i22 = 0U;
  chartInstance->c32_temporalCounter_i22 = 0U;
  chartInstance->c32_is_active_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU = 0U;
  chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_ib_is_active_PRO = 0U;
  chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i26 = 0U;
  chartInstance->c32_is_active_CRANKCASE_PR_GRU = 0U;
  chartInstance->c32_is_active_AL_CRANKCASE_PR_H3 = 0U;
  chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_h_is_active_PRO = 0U;
  chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i9 = 0U;
  chartInstance->c32_temporalCounter_i9 = 0U;
  chartInstance->c32_is_active_CRANKCASE_PR_H1 = 0U;
  chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_f_is_active_PRO = 0U;
  chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i7 = 0U;
  chartInstance->c32_temporalCounter_i7 = 0U;
  chartInstance->c32_is_active_CRANKCASE_PR_H2 = 0U;
  chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_g_is_active_PRO = 0U;
  chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i8 = 0U;
  chartInstance->c32_temporalCounter_i8 = 0U;
  chartInstance->c32_is_active_CRANKCASE_PR_SF = 0U;
  chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_e_is_active_PRO = 0U;
  chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i6 = 0U;
  chartInstance->c32_temporalCounter_i6 = 0U;
  chartInstance->c32_is_active_DI_TURNING_GEAR_ENGAGED_MAX_GRU = 0U;
  chartInstance->c32_is_active_TURNING_GEAR_ENGAGED = 0U;
  chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_d_is_active_PRO = 0U;
  chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i13 = 0U;
  chartInstance->c32_temporalCounter_i13 = 0U;
  chartInstance->c32_is_active_EARTH_FLT_DETECTION_GRU = 0U;
  chartInstance->c32_is_active_EARTH_FLT_ESM = 0U;
  chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_p_is_active_PRO = 0U;
  chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i18 = 0U;
  chartInstance->c32_temporalCounter_i18 = 0U;
  chartInstance->c32_is_active_EARTH_FLT_ICM = 0U;
  chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_q_is_active_PRO = 0U;
  chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i19 = 0U;
  chartInstance->c32_temporalCounter_i19 = 0U;
  chartInstance->c32_is_active_EARTH_FLT_MCPACP = 0U;
  chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_o_is_active_PRO = 0U;
  chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i17 = 0U;
  chartInstance->c32_temporalCounter_i17 = 0U;
  chartInstance->c32_is_active_FAN_CTRL_USING_CPU_TEMP = 0U;
  chartInstance->c32_is_active_ACP_FAN_CTRL_WITH_CPU_TEMP = 0U;
  chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_db_is_active_PRO = 0U;
  chartInstance->c32_fb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_is_active_MCP_FAN_CTRL_WITH_CPU_TEMP = 0U;
  chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_cb_is_active_PRO = 0U;
  chartInstance->c32_eb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_is_active_FSM_GRU = 0U;
  chartInstance->c32_is_active_FSM_SIGNAL_SF = 0U;
  chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_hb_is_active_PRO = 0U;
  chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i25 = 0U;
  chartInstance->c32_temporalCounter_i25 = 0U;
  chartInstance->c32_is_active_GT_LOAD_HIGH_LOW_FSM_GRU = 0U;
  chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_is_active_HIGH_PRO = 0U;
  chartInstance->c32_is_HIGH_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i23 = 0U;
  chartInstance->c32_is_active_HIGH_PRO1 = 0U;
  chartInstance->c32_is_HIGH_PRO1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i24 = 0U;
  chartInstance->c32_temporalCounter_i23 = 0U;
  chartInstance->c32_is_active_INT_TEMP_ACP_GRU = 0U;
  chartInstance->c32_is_active_INT_TEMP_ACP_FAN = 0U;
  chartInstance->c32_is_INT_TEMP_ACP_FAN = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_w_is_active_PRO = 0U;
  chartInstance->c32_g_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_is_active_INT_TEMP_ACP_H1 = 0U;
  chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_v_is_active_PRO = 0U;
  chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i5 = 0U;
  chartInstance->c32_temporalCounter_i5 = 0U;
  chartInstance->c32_is_active_INT_TEMP_ACP_SF = 0U;
  chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_u_is_active_PRO = 0U;
  chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i4 = 0U;
  chartInstance->c32_temporalCounter_i4 = 0U;
  chartInstance->c32_is_active_INT_TEMP_MCP_GRU = 0U;
  chartInstance->c32_is_active_INT_TEMP_MCP_FAN = 0U;
  chartInstance->c32_is_INT_TEMP_MCP_FAN = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_k_is_active_PRO = 0U;
  chartInstance->c32_d_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_is_active_INT_TEMP_MCP_H1 = 0U;
  chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_j_is_active_PRO = 0U;
  chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i3 = 0U;
  chartInstance->c32_temporalCounter_i3 = 0U;
  chartInstance->c32_is_active_INT_TEMP_MCP_SF = 0U;
  chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_i_is_active_PRO = 0U;
  chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i2 = 0U;
  chartInstance->c32_temporalCounter_i2 = 0U;
  chartInstance->c32_is_active_INT_TEMP_MCP_GRU1 = 0U;
  chartInstance->c32_is_active_CPU_TEMP_ACM_H1 = 0U;
  chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_ab_is_active_PRO = 0U;
  chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i31 = 0U;
  chartInstance->c32_temporalCounter_i31 = 0U;
  chartInstance->c32_is_active_CPU_TEMP_ESM_H1 = 0U;
  chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_bb_is_active_PRO = 0U;
  chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i32 = 0U;
  chartInstance->c32_temporalCounter_i32 = 0U;
  chartInstance->c32_is_active_CPU_TEMP_MCM_H1 = 0U;
  chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_y_is_active_PRO = 0U;
  chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i30 = 0U;
  chartInstance->c32_temporalCounter_i30 = 0U;
  chartInstance->c32_is_active_INT_TEMP_MCP_GRU2 = 0U;
  chartInstance->c32_b_is_active_CPU_TEMP_ACM_H1 = 0U;
  chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_fb_is_active_PRO = 0U;
  chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i28 = 0U;
  chartInstance->c32_temporalCounter_i28 = 0U;
  chartInstance->c32_b_is_active_CPU_TEMP_ESM_H1 = 0U;
  chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_gb_is_active_PRO = 0U;
  chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i29 = 0U;
  chartInstance->c32_temporalCounter_i29 = 0U;
  chartInstance->c32_b_is_active_CPU_TEMP_MCM_H1 = 0U;
  chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_eb_is_active_PRO = 0U;
  chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i27 = 0U;
  chartInstance->c32_temporalCounter_i27 = 0U;
  chartInstance->c32_is_active_JET_AIR_PR_GRU = 0U;
  chartInstance->c32_is_active_JET_AIR_PR_L1_AL = 0U;
  chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_kb_is_active_PRO = 0U;
  chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i34 = 0U;
  chartInstance->c32_temporalCounter_i34 = 0U;
  chartInstance->c32_is_active_JET_AIR_PR_SF_AL = 0U;
  chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_jb_is_active_PRO = 0U;
  chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i33 = 0U;
  chartInstance->c32_temporalCounter_i33 = 0U;
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_GRU = 0U;
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_AL = 0U;
  chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_b_is_active_PRO = 0U;
  chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i11 = 0U;
  chartInstance->c32_temporalCounter_i11 = 0U;
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_LR = 0U;
  chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_c_is_active_PRO = 0U;
  chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i12 = 0U;
  chartInstance->c32_temporalCounter_i12 = 0U;
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_FAIL = 0U;
  chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_is_active_PRO = 0U;
  chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i10 = 0U;
  chartInstance->c32_temporalCounter_i10 = 0U;
  chartInstance->c32_is_active_PT_GT_ACTIVE_GRU = 0U;
  chartInstance->c32_is_active_GT_ACTIVE = 0U;
  chartInstance->c32_is_GT_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_s_is_active_PRO = 0U;
  chartInstance->c32_v_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i20 = 0U;
  chartInstance->c32_is_active_PT_ACTIVE = 0U;
  chartInstance->c32_is_PT_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_r_is_active_PRO = 0U;
  chartInstance->c32_w_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i21 = 0U;
  chartInstance->c32_is_active_REDUN_PWR_SUPPLY_GRU = 0U;
  chartInstance->c32_is_active_REDUN_PWR_SUPPY_ESM = 0U;
  chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_m_is_active_PRO = 0U;
  chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i15 = 0U;
  chartInstance->c32_temporalCounter_i15 = 0U;
  chartInstance->c32_is_active_REDUN_PWR_SUPPY_ICM = 0U;
  chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_n_is_active_PRO = 0U;
  chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i16 = 0U;
  chartInstance->c32_temporalCounter_i16 = 0U;
  chartInstance->c32_is_active_REDUN_PWR_SUPPY_MCPACP = 0U;
  chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_l_is_active_PRO = 0U;
  chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i14 = 0U;
  chartInstance->c32_temporalCounter_i14 = 0U;
  chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE = 0U;
  chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE_GT = 0U;
  chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_x_is_active_PRO = 0U;
  chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
  chartInstance->c32_temporalCounter_i1 = 0U;
  chartInstance->c32_temporalCounter_i1 = 0U;
  chartInstance->c32_is_active_c32_ECU_baseline_S = 0U;
  c32_initialize_debuginfo_c32_ECU_baseline_S(chartInstance);
}

static void initialize_params_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c32_fc_postfixPredicateTree[13] = { 0, 1, 2, 3, -2, -1,
    -3, 4, -3, 5, -3, -1, -3 };

  static const int32_T c32_hh_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    5, -3, -2, -1, -3 };

  static const int32_T c32_mc_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c32_tc_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c32_hc_postfixPredicateTree[11] = { 0, 1, 2, -2, -1, -3,
    3, -3, 4, -3, -1 };

  static const int32_T c32_ic_postfixPredicateTree[10] = { 0, 1, 2, -2, -1, -3,
    3, -3, 4, -3 };

  static const int32_T c32_ih_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3, 4,
    -3, -2, -1 };

  static const int32_T c32_oc_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, -1 };

  static const int32_T c32_vc_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, -1 };

  static const int32_T c32_jh_postfixPredicateTree[9] = { 0, 1, 2, -2, 3, 4, -3,
    -2, -3 };

  static const int32_T c32_pc_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3 };

  static const int32_T c32_wc_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3 };

  static const int32_T c32_ah_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c32_d_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -3, -1,
    -3 };

  static const int32_T c32_ig_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c32_pj_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c32_xb_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c32_ac_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c32_ch_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c32_f_postfixPredicateTree[6] = { 0, 1, -2, 2, -3, -1 };

  static const int32_T c32_jf_relationalopEps[6] = { 0, -1, -1, -1, 0, -1 };

  static const int32_T c32_jf_relationalopType[6] = { 0, 0, 2, 4, 0, 5 };

  static const int32_T c32_jf_relopTxtEndIdx[6] = { 39, 59, 116, 171, 216, 276 };

  static const int32_T c32_jf_relopTxtStartIdx[6] = { 2, 47, 65, 120, 178, 222 };

  static const int32_T c32_kg_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c32_lb_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c32_pg_postfixPredicateTree[6] = { 0, 1, 2, -2, -1, -3 };

  static const int32_T c32_r_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c32_rb_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c32_rj_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c32_wj_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c32_x_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c32_yd_postfixPredicateTree[6] = { 0, 1, -2, 2, -3, -1 };

  static const int32_T c32_ae_postfixPredicateTree[5] = { 0, 1, -2, 2, -3 };

  static const int32_T c32_bc_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c32_dh_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c32_g_postfixPredicateTree[5] = { 0, 1, -2, 2, -3 };

  static const int32_T c32_kf_relationalopEps[5] = { -1, -1, -1, 0, -1 };

  static const int32_T c32_kf_relationalopType[5] = { 0, 2, 4, 0, 5 };

  static const int32_T c32_kf_relopTxtEndIdx[5] = { 15, 72, 127, 169, 230 };

  static const int32_T c32_kf_relopTxtStartIdx[5] = { 3, 21, 76, 131, 175 };

  static const int32_T c32_lg_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c32_sj_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c32_af_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_bd_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_bj_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_cc_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c32_cc_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c32_cc_relopTxtEndIdx[4] = { 38, 80, 125, 205 };

  static const int32_T c32_cc_relopTxtStartIdx[4] = { 1, 45, 99, 151 };

  static const int32_T c32_ci_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_dh_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c32_dh_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c32_dh_relopTxtEndIdx[4] = { 36, 90, 138, 171 };

  static const int32_T c32_dh_relopTxtStartIdx[4] = { 1, 49, 96, 145 };

  static const int32_T c32_eb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_ee_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_ef_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c32_ef_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c32_ef_relopTxtEndIdx[4] = { 36, 83, 129, 161 };

  static const int32_T c32_ef_relopTxtStartIdx[4] = { 1, 44, 89, 136 };

  static const int32_T c32_hf_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_id_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_ii_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_ij_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_k_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_le_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_mb_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c32_mb_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c32_mb_relopTxtEndIdx[4] = { 38, 91, 143, 178 };

  static const int32_T c32_mb_relopTxtStartIdx[4] = { 1, 46, 97, 150 };

  static const int32_T c32_nb_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c32_ng_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c32_nh_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_ni_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_of_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_pd_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_rb_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c32_rb_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c32_rb_relopTxtEndIdx[4] = { 38, 80, 126, 202 };

  static const int32_T c32_rb_relopTxtStartIdx[4] = { 1, 45, 100, 152 };

  static const int32_T c32_re_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c32_re_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c32_re_relopTxtEndIdx[4] = { 37, 84, 129, 161 };

  static const int32_T c32_re_relopTxtStartIdx[4] = { 1, 45, 90, 136 };

  static const int32_T c32_rg_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c32_sb_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c32_se_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_t_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c32_ti_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_ug_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c32_uh_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_wb_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c32_wb_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c32_wb_relopTxtEndIdx[4] = { 38, 80, 125, 205 };

  static const int32_T c32_wb_relopTxtStartIdx[4] = { 1, 45, 99, 151 };

  static const int32_T c32_wd_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c32_y_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c32_yj_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c32_ab_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ad_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_aj_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ak_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_be_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_bf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_bg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_bh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_bi_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_c_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c32_c_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c32_c_relopTxtEndIdx[3] = { 37, 86, 125 };

  static const int32_T c32_c_relopTxtStartIdx[3] = { 1, 60, 93 };

  static const int32_T c32_cb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_cb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_cb_relopTxtEndIdx[3] = { 38, 82, 143 };

  static const int32_T c32_cb_relopTxtStartIdx[3] = { 1, 45, 88 };

  static const int32_T c32_cd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ce_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_cg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_cj_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_dc_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_dc_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_dc_relopTxtEndIdx[3] = { 39, 84, 160 };

  static const int32_T c32_dc_relopTxtStartIdx[3] = { 4, 58, 110 };

  static const int32_T c32_de_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_di_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ec_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ec_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_ec_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_ec_relopTxtEndIdx[3] = { 37, 82, 158 };

  static const int32_T c32_ec_relopTxtStartIdx[3] = { 2, 56, 108 };

  static const int32_T c32_ef_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_eh_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c32_eh_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c32_eh_relopTxtEndIdx[3] = { 46, 94, 127 };

  static const int32_T c32_eh_relopTxtStartIdx[3] = { 5, 52, 101 };

  static const int32_T c32_fb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_fd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_fe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ff_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_ff_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c32_ff_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c32_ff_relopTxtEndIdx[3] = { 44, 90, 122 };

  static const int32_T c32_ff_relopTxtStartIdx[3] = { 5, 50, 97 };

  static const int32_T c32_fh_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c32_fh_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c32_fh_relopTxtEndIdx[3] = { 45, 93, 126 };

  static const int32_T c32_fh_relopTxtStartIdx[3] = { 4, 51, 100 };

  static const int32_T c32_gc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_gd_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_gf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_gf_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c32_gf_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c32_gf_relopTxtEndIdx[3] = { 43, 89, 121 };

  static const int32_T c32_gf_relopTxtStartIdx[3] = { 4, 49, 96 };

  static const int32_T c32_gh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_hb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_hb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_hb_relopTxtEndIdx[3] = { 28, 73, 143 };

  static const int32_T c32_hb_relopTxtStartIdx[3] = { 2, 36, 79 };

  static const int32_T c32_hd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_hg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_hj_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ie_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_if_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ih_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_ih_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c32_ih_relopTxtEndIdx[3] = { 36, 82, 134 };

  static const int32_T c32_ih_relopTxtStartIdx[3] = { 1, 47, 88 };

  static const int32_T c32_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_jd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_je_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_jg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_jj_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_kb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ke_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_lc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_lf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_m_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_m_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_m_relopTxtEndIdx[3] = { 38, 82, 143 };

  static const int32_T c32_m_relopTxtStartIdx[3] = { 1, 45, 88 };

  static const int32_T c32_mb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_md_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_me_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_mf_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_mg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_mh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_nb_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c32_nb_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c32_nb_relopTxtEndIdx[3] = { 50, 102, 137 };

  static const int32_T c32_nb_relopTxtStartIdx[3] = { 5, 56, 109 };

  static const int32_T c32_nc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_nd_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_nf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ob_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ob_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c32_ob_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c32_ob_relopTxtEndIdx[3] = { 49, 101, 136 };

  static const int32_T c32_ob_relopTxtStartIdx[3] = { 4, 55, 108 };

  static const int32_T c32_od_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_og_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_oh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_oj_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_pe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_pf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_qd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_qe_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_qg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_qj_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_r_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_r_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_r_relopTxtEndIdx[3] = { 28, 73, 143 };

  static const int32_T c32_r_relopTxtStartIdx[3] = { 2, 36, 79 };

  static const int32_T c32_re_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_s_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_sb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_sb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_sb_relopTxtEndIdx[3] = { 39, 85, 161 };

  static const int32_T c32_sb_relopTxtStartIdx[3] = { 4, 59, 111 };

  static const int32_T c32_sc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_se_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c32_se_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c32_se_relopTxtEndIdx[3] = { 44, 89, 121 };

  static const int32_T c32_se_relopTxtStartIdx[3] = { 5, 50, 96 };

  static const int32_T c32_sg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_si_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_tb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_tb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_tb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_tb_relopTxtEndIdx[3] = { 38, 84, 160 };

  static const int32_T c32_tb_relopTxtStartIdx[3] = { 3, 58, 110 };

  static const int32_T c32_td_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_te_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_te_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c32_te_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c32_te_relopTxtEndIdx[3] = { 43, 88, 120 };

  static const int32_T c32_te_relopTxtStartIdx[3] = { 4, 49, 95 };

  static const int32_T c32_tg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_th_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_u_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_uc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ud_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_uf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ui_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_vd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_vf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_vg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_vh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_vj_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_wb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_we_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_we_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c32_we_relationalopType[3] = { 0, 2, 4 };

  static const int32_T c32_we_relopTxtEndIdx[3] = { 40, 95, 149 };

  static const int32_T c32_we_relopTxtStartIdx[3] = { 1, 47, 101 };

  static const int32_T c32_xb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_xb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_xb_relopTxtEndIdx[3] = { 39, 84, 160 };

  static const int32_T c32_xb_relopTxtStartIdx[3] = { 4, 58, 110 };

  static const int32_T c32_xc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_xd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_xe_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_xj_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_yb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_yb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c32_yb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c32_yb_relopTxtEndIdx[3] = { 37, 82, 158 };

  static const int32_T c32_yb_relopTxtStartIdx[3] = { 2, 56, 108 };

  static const int32_T c32_yc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c32_ye_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_yg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c32_ad_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_ad_relationalopType[2] = { 0, 0 };

  static const int32_T c32_ad_relopTxtEndIdx[2] = { 36, 78 };

  static const int32_T c32_ad_relopTxtStartIdx[2] = { 2, 42 };

  static const int32_T c32_ae_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_ae_relationalopType[2] = { 0, 0 };

  static const int32_T c32_ae_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c32_ae_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c32_af_relationalopEps[2] = { -1, -1 };

  static const int32_T c32_af_relationalopType[2] = { 0, 4 };

  static const int32_T c32_af_relopTxtEndIdx[2] = { 16, 70 };

  static const int32_T c32_af_relopTxtStartIdx[2] = { 4, 22 };

  static const int32_T c32_bd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_bd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_bd_relopTxtEndIdx[2] = { 36, 78 };

  static const int32_T c32_bd_relopTxtStartIdx[2] = { 2, 42 };

  static const int32_T c32_be_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_be_relationalopType[2] = { 0, 0 };

  static const int32_T c32_be_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c32_be_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c32_bf_relationalopEps[2] = { -1, -1 };

  static const int32_T c32_bf_relationalopType[2] = { 0, 4 };

  static const int32_T c32_bf_relopTxtEndIdx[2] = { 15, 69 };

  static const int32_T c32_bf_relopTxtStartIdx[2] = { 3, 21 };

  static const int32_T c32_cd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_cd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_cd_relopTxtEndIdx[2] = { 41, 72 };

  static const int32_T c32_cd_relopTxtStartIdx[2] = { 1, 47 };

  static const int32_T c32_ce_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_ce_relationalopType[2] = { 0, 0 };

  static const int32_T c32_ce_relopTxtEndIdx[2] = { 38, 72 };

  static const int32_T c32_ce_relopTxtStartIdx[2] = { 1, 44 };

  static const int32_T c32_cf_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_d_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_d_relationalopType[2] = { 0, 0 };

  static const int32_T c32_d_relopTxtEndIdx[2] = { 46, 85 };

  static const int32_T c32_d_relopTxtStartIdx[2] = { 20, 53 };

  static const int32_T c32_db_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_db_relationalopType[2] = { 0, 5 };

  static const int32_T c32_db_relopTxtEndIdx[2] = { 41, 98 };

  static const int32_T c32_db_relopTxtStartIdx[2] = { 4, 47 };

  static const int32_T c32_dd_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_dg_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_dg_relationalopType[2] = { 0, 5 };

  static const int32_T c32_dg_relopTxtEndIdx[2] = { 28, 112 };

  static const int32_T c32_dg_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c32_dj_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_e_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_e_relationalopType[2] = { 0, 0 };

  static const int32_T c32_e_relopTxtEndIdx[2] = { 45, 84 };

  static const int32_T c32_e_relopTxtStartIdx[2] = { 19, 52 };

  static const int32_T c32_eb_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_eb_relationalopType[2] = { 0, 5 };

  static const int32_T c32_eb_relopTxtEndIdx[2] = { 40, 95 };

  static const int32_T c32_eb_relopTxtStartIdx[2] = { 3, 46 };

  static const int32_T c32_eg_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_ei_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_fc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_fc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_fc_relopTxtEndIdx[2] = { 40, 81 };

  static const int32_T c32_fc_relopTxtStartIdx[2] = { 2, 46 };

  static const int32_T c32_fd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_fd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_fd_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c32_fd_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c32_gb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_gc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_gc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_gc_relopTxtEndIdx[2] = { 40, 81 };

  static const int32_T c32_gc_relopTxtStartIdx[2] = { 2, 46 };

  static const int32_T c32_gd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_gd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_gd_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c32_gd_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c32_ge_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_h_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_h_relationalopType[2] = { 0, 0 };

  static const int32_T c32_h_relopTxtEndIdx[2] = { 38, 72 };

  static const int32_T c32_h_relopTxtStartIdx[2] = { 1, 44 };

  static const int32_T c32_hc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_hc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_hc_relopTxtEndIdx[2] = { 45, 86 };

  static const int32_T c32_hc_relopTxtStartIdx[2] = { 1, 51 };

  static const int32_T c32_hd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_hd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_hd_relopTxtEndIdx[2] = { 38, 65 };

  static const int32_T c32_hd_relopTxtStartIdx[2] = { 1, 44 };

  static const int32_T c32_he_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_he_relationalopType[2] = { 0, 0 };

  static const int32_T c32_he_relopTxtEndIdx[2] = { 33, 50 };

  static const int32_T c32_he_relopTxtStartIdx[2] = { 1, 37 };

  static const int32_T c32_ib_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_ib_relationalopType[2] = { 0, 5 };

  static const int32_T c32_ib_relopTxtEndIdx[2] = { 41, 88 };

  static const int32_T c32_ib_relopTxtStartIdx[2] = { 4, 47 };

  static const int32_T c32_ig_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_ig_relationalopType[2] = { 0, 5 };

  static const int32_T c32_ig_relopTxtEndIdx[2] = { 28, 112 };

  static const int32_T c32_ig_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c32_jb_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_jb_relationalopType[2] = { 0, 5 };

  static const int32_T c32_jb_relopTxtEndIdx[2] = { 40, 85 };

  static const int32_T c32_jb_relopTxtStartIdx[2] = { 3, 46 };

  static const int32_T c32_jf_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_jh_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_jh_relationalopType[2] = { 0, 3 };

  static const int32_T c32_jh_relopTxtEndIdx[2] = { 39, 91 };

  static const int32_T c32_jh_relopTxtStartIdx[2] = { 4, 45 };

  static const int32_T c32_ji_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_kc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_kc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_kc_relopTxtEndIdx[2] = { 41, 82 };

  static const int32_T c32_kc_relopTxtStartIdx[2] = { 2, 47 };

  static const int32_T c32_kd_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_kd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_kd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_kd_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c32_kd_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c32_kh_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_kh_relationalopType[2] = { 0, 3 };

  static const int32_T c32_kh_relopTxtEndIdx[2] = { 38, 90 };

  static const int32_T c32_kh_relopTxtStartIdx[2] = { 3, 44 };

  static const int32_T c32_kj_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_lc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_lc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_lc_relopTxtEndIdx[2] = { 41, 82 };

  static const int32_T c32_lc_relopTxtStartIdx[2] = { 2, 47 };

  static const int32_T c32_ld_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_ld_relationalopType[2] = { 0, 0 };

  static const int32_T c32_ld_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c32_ld_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c32_m_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_mc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_mc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_mc_relopTxtEndIdx[2] = { 46, 89 };

  static const int32_T c32_mc_relopTxtStartIdx[2] = { 1, 53 };

  static const int32_T c32_md_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_md_relationalopType[2] = { 0, 0 };

  static const int32_T c32_md_relopTxtEndIdx[2] = { 38, 65 };

  static const int32_T c32_md_relopTxtStartIdx[2] = { 1, 44 };

  static const int32_T c32_me_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_me_relationalopType[2] = { 0, 0 };

  static const int32_T c32_me_relopTxtEndIdx[2] = { 33, 50 };

  static const int32_T c32_me_relopTxtStartIdx[2] = { 1, 37 };

  static const int32_T c32_n_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_n_relationalopType[2] = { 0, 5 };

  static const int32_T c32_n_relopTxtEndIdx[2] = { 41, 98 };

  static const int32_T c32_n_relopTxtStartIdx[2] = { 4, 47 };

  static const int32_T c32_ne_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_nf_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_nf_relationalopType[2] = { 0, 5 };

  static const int32_T c32_nf_relopTxtEndIdx[2] = { 41, 98 };

  static const int32_T c32_nf_relopTxtStartIdx[2] = { 2, 49 };

  static const int32_T c32_ng_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_ng_relationalopType[2] = { 0, 5 };

  static const int32_T c32_ng_relopTxtEndIdx[2] = { 41, 98 };

  static const int32_T c32_ng_relopTxtStartIdx[2] = { 2, 49 };

  static const int32_T c32_o_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_o_relationalopType[2] = { 0, 5 };

  static const int32_T c32_o_relopTxtEndIdx[2] = { 40, 95 };

  static const int32_T c32_o_relopTxtStartIdx[2] = { 3, 46 };

  static const int32_T c32_oi_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_pc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_pc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_pc_relopTxtEndIdx[2] = { 41, 82 };

  static const int32_T c32_pc_relopTxtStartIdx[2] = { 2, 47 };

  static const int32_T c32_pd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_pd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_pd_relopTxtEndIdx[2] = { 36, 78 };

  static const int32_T c32_pd_relopTxtStartIdx[2] = { 2, 42 };

  static const int32_T c32_ph_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_qc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_qc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_qc_relopTxtEndIdx[2] = { 41, 82 };

  static const int32_T c32_qc_relopTxtStartIdx[2] = { 2, 47 };

  static const int32_T c32_qd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_qd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_qd_relopTxtEndIdx[2] = { 36, 78 };

  static const int32_T c32_qd_relopTxtStartIdx[2] = { 2, 42 };

  static const int32_T c32_qf_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_rc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_rc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_rc_relopTxtEndIdx[2] = { 46, 88 };

  static const int32_T c32_rc_relopTxtStartIdx[2] = { 1, 52 };

  static const int32_T c32_rd_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_rd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_rd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_rd_relopTxtEndIdx[2] = { 41, 79 };

  static const int32_T c32_rd_relopTxtStartIdx[2] = { 1, 47 };

  static const int32_T c32_s_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_s_relationalopType[2] = { 0, 5 };

  static const int32_T c32_s_relopTxtEndIdx[2] = { 41, 88 };

  static const int32_T c32_s_relopTxtStartIdx[2] = { 4, 47 };

  static const int32_T c32_sf_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_sf_relationalopType[2] = { 0, 5 };

  static const int32_T c32_sf_relopTxtEndIdx[2] = { 41, 98 };

  static const int32_T c32_sf_relopTxtStartIdx[2] = { 2, 49 };

  static const int32_T c32_sg_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_sg_relationalopType[2] = { 0, 5 };

  static const int32_T c32_sg_relopTxtEndIdx[2] = { 41, 98 };

  static const int32_T c32_sg_relopTxtStartIdx[2] = { 2, 49 };

  static const int32_T c32_t_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_t_relationalopType[2] = { 0, 5 };

  static const int32_T c32_t_relopTxtEndIdx[2] = { 40, 85 };

  static const int32_T c32_t_relopTxtStartIdx[2] = { 3, 46 };

  static const int32_T c32_uc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_uc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_uc_relopTxtEndIdx[2] = { 38, 79 };

  static const int32_T c32_uc_relopTxtStartIdx[2] = { 2, 44 };

  static const int32_T c32_ud_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_ud_relationalopType[2] = { 0, 0 };

  static const int32_T c32_ud_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c32_ud_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c32_ue_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_ue_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_ue_relationalopType[2] = { 0, 0 };

  static const int32_T c32_ue_relopTxtEndIdx[2] = { 34, 49 };

  static const int32_T c32_ue_relopTxtStartIdx[2] = { 1, 38 };

  static const int32_T c32_vc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_vc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_vc_relopTxtEndIdx[2] = { 38, 79 };

  static const int32_T c32_vc_relopTxtStartIdx[2] = { 2, 44 };

  static const int32_T c32_vd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_vd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_vd_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c32_vd_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c32_ve_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_ve_relationalopType[2] = { 0, 0 };

  static const int32_T c32_ve_relopTxtEndIdx[2] = { 36, 51 };

  static const int32_T c32_ve_relopTxtStartIdx[2] = { 3, 40 };

  static const int32_T c32_vi_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_w_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_w_relationalopType[2] = { 0, 0 };

  static const int32_T c32_w_relopTxtEndIdx[2] = { 38, 72 };

  static const int32_T c32_w_relopTxtStartIdx[2] = { 1, 44 };

  static const int32_T c32_wc_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_wc_relationalopType[2] = { 0, 0 };

  static const int32_T c32_wc_relopTxtEndIdx[2] = { 44, 84 };

  static const int32_T c32_wc_relopTxtStartIdx[2] = { 2, 51 };

  static const int32_T c32_wd_relationalopEps[2] = { 0, 0 };

  static const int32_T c32_wd_relationalopType[2] = { 0, 0 };

  static const int32_T c32_wd_relopTxtEndIdx[2] = { 38, 72 };

  static const int32_T c32_wd_relopTxtStartIdx[2] = { 1, 44 };

  static const int32_T c32_wh_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_xe_relationalopEps[2] = { -1, -1 };

  static const int32_T c32_xe_relationalopType[2] = { 0, 2 };

  static const int32_T c32_xe_relopTxtEndIdx[2] = { 16, 70 };

  static const int32_T c32_xe_relopTxtStartIdx[2] = { 4, 22 };

  static const int32_T c32_xf_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c32_xf_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_xf_relationalopType[2] = { 0, 5 };

  static const int32_T c32_xf_relopTxtEndIdx[2] = { 41, 98 };

  static const int32_T c32_xf_relopTxtStartIdx[2] = { 2, 49 };

  static const int32_T c32_xg_relationalopEps[2] = { 0, -1 };

  static const int32_T c32_xg_relationalopType[2] = { 0, 5 };

  static const int32_T c32_xg_relopTxtEndIdx[2] = { 41, 98 };

  static const int32_T c32_xg_relopTxtStartIdx[2] = { 2, 49 };

  static const int32_T c32_ye_relationalopEps[2] = { -1, -1 };

  static const int32_T c32_ye_relationalopType[2] = { 0, 2 };

  static const int32_T c32_ye_relopTxtEndIdx[2] = { 15, 69 };

  static const int32_T c32_ye_relopTxtStartIdx[2] = { 3, 21 };

  static const int32_T c32_ab_relationalopEps[1] = { 0 };

  static const int32_T c32_ab_relationalopType[1] = { 0 };

  static const int32_T c32_ab_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_ac_relationalopEps[1] = { 0 };

  static const int32_T c32_ac_relationalopType[1] = { 0 };

  static const int32_T c32_ac_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_ac_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_ag_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_ag_relationalopEps[1] = { -1 };

  static const int32_T c32_ag_relationalopType[1] = { 5 };

  static const int32_T c32_ag_relopTxtEndIdx[1] = { 52 };

  static const int32_T c32_ag_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_ah_relationalopEps[1] = { -1 };

  static const int32_T c32_ah_relationalopType[1] = { 5 };

  static const int32_T c32_ah_relopTxtEndIdx[1] = { 52 };

  static const int32_T c32_ah_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_ai_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_b_relationalopEps[1] = { 0 };

  static const int32_T c32_b_relationalopType[1] = { 0 };

  static const int32_T c32_b_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_bb_relationalopEps[1] = { 0 };

  static const int32_T c32_bb_relationalopType[1] = { 0 };

  static const int32_T c32_bb_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_bb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_bc_relationalopEps[1] = { 0 };

  static const int32_T c32_bc_relationalopType[1] = { 0 };

  static const int32_T c32_bc_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_bc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_bg_relationalopEps[1] = { 0 };

  static const int32_T c32_bg_relationalopType[1] = { 0 };

  static const int32_T c32_bg_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_bg_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_bh_relationalopEps[1] = { 0 };

  static const int32_T c32_bh_relationalopType[1] = { 0 };

  static const int32_T c32_bh_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_bh_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_cb_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_cc_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_cf_relationalopEps[1] = { 0 };

  static const int32_T c32_cf_relationalopType[1] = { 0 };

  static const int32_T c32_cf_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_cf_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_cg_relationalopEps[1] = { 0 };

  static const int32_T c32_cg_relationalopType[1] = { 0 };

  static const int32_T c32_cg_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_cg_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_ch_relationalopEps[1] = { 0 };

  static const int32_T c32_ch_relationalopType[1] = { 0 };

  static const int32_T c32_ch_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_ch_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_dc_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_dd_relationalopEps[1] = { 0 };

  static const int32_T c32_dd_relationalopType[1] = { 0 };

  static const int32_T c32_dd_relopTxtEndIdx[1] = { 28 };

  static const int32_T c32_dd_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_de_relationalopEps[1] = { 0 };

  static const int32_T c32_de_relationalopType[1] = { 0 };

  static const int32_T c32_de_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_de_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_df_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_df_relationalopEps[1] = { 0 };

  static const int32_T c32_df_relationalopType[1] = { 0 };

  static const int32_T c32_df_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_df_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_dg_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_ed_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_ed_relationalopEps[1] = { 0 };

  static const int32_T c32_ed_relationalopType[1] = { 0 };

  static const int32_T c32_ed_relopTxtEndIdx[1] = { 27 };

  static const int32_T c32_ed_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_ee_relationalopEps[1] = { 0 };

  static const int32_T c32_ee_relationalopType[1] = { 0 };

  static const int32_T c32_ee_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_ee_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_eg_relationalopEps[1] = { -1 };

  static const int32_T c32_eg_relationalopType[1] = { 5 };

  static const int32_T c32_eg_relopTxtEndIdx[1] = { 80 };

  static const int32_T c32_eg_relopTxtStartIdx[1] = { 4 };

  static const int32_T c32_eh_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_ej_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_f_relationalopEps[1] = { 0 };

  static const int32_T c32_f_relationalopType[1] = { 0 };

  static const int32_T c32_f_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_fb_relationalopEps[1] = { 0 };

  static const int32_T c32_fb_relationalopType[1] = { 0 };

  static const int32_T c32_fb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_fb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_fe_relationalopEps[1] = { 0 };

  static const int32_T c32_fe_relationalopType[1] = { 0 };

  static const int32_T c32_fe_relopTxtEndIdx[1] = { 27 };

  static const int32_T c32_fe_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_fg_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_fg_relationalopEps[1] = { -1 };

  static const int32_T c32_fg_relationalopType[1] = { 5 };

  static const int32_T c32_fg_relopTxtEndIdx[1] = { 49 };

  static const int32_T c32_fg_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_fh_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_fi_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_fj_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_g_relationalopEps[1] = { 0 };

  static const int32_T c32_g_relationalopType[1] = { 0 };

  static const int32_T c32_g_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_gb_relationalopEps[1] = { 0 };

  static const int32_T c32_gb_relationalopType[1] = { 0 };

  static const int32_T c32_gb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_gb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_ge_relationalopEps[1] = { 0 };

  static const int32_T c32_ge_relationalopType[1] = { 0 };

  static const int32_T c32_ge_relopTxtEndIdx[1] = { 27 };

  static const int32_T c32_ge_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_gg_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_gg_relationalopEps[1] = { 0 };

  static const int32_T c32_gg_relationalopType[1] = { 0 };

  static const int32_T c32_gg_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_gg_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_gh_relationalopEps[1] = { 0 };

  static const int32_T c32_gh_relationalopType[1] = { 0 };

  static const int32_T c32_gh_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_gh_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_gi_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_gj_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_he_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_hf_relationalopEps[1] = { -1 };

  static const int32_T c32_hf_relationalopType[1] = { 0 };

  static const int32_T c32_hf_relopTxtEndIdx[1] = { 12 };

  static const int32_T c32_hf_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_hg_relationalopEps[1] = { 0 };

  static const int32_T c32_hg_relationalopType[1] = { 0 };

  static const int32_T c32_hg_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_hg_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_hh_relationalopEps[1] = { 0 };

  static const int32_T c32_hh_relationalopType[1] = { 0 };

  static const int32_T c32_hh_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_hh_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_hi_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_i_relationalopEps[1] = { 0 };

  static const int32_T c32_i_relationalopType[1] = { 0 };

  static const int32_T c32_i_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_i_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_ic_relationalopEps[1] = { 0 };

  static const int32_T c32_ic_relationalopType[1] = { 0 };

  static const int32_T c32_ic_relopTxtEndIdx[1] = { 38 };

  static const int32_T c32_ic_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_id_relationalopEps[1] = { 0 };

  static const int32_T c32_id_relationalopType[1] = { 0 };

  static const int32_T c32_id_relopTxtEndIdx[1] = { 24 };

  static const int32_T c32_id_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_ie_relationalopEps[1] = { 0 };

  static const int32_T c32_ie_relationalopType[1] = { 0 };

  static const int32_T c32_ie_relopTxtEndIdx[1] = { 13 };

  static const int32_T c32_ie_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_if_relationalopEps[1] = { -1 };

  static const int32_T c32_if_relationalopType[1] = { 0 };

  static const int32_T c32_if_relopTxtEndIdx[1] = { 12 };

  static const int32_T c32_if_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_j_relationalopEps[1] = { 0 };

  static const int32_T c32_j_relationalopType[1] = { 0 };

  static const int32_T c32_j_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_j_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_jc_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_jc_relationalopEps[1] = { 0 };

  static const int32_T c32_jc_relationalopType[1] = { 0 };

  static const int32_T c32_jc_relopTxtEndIdx[1] = { 37 };

  static const int32_T c32_jc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_jd_relationalopEps[1] = { 0 };

  static const int32_T c32_jd_relationalopType[1] = { 0 };

  static const int32_T c32_jd_relopTxtEndIdx[1] = { 23 };

  static const int32_T c32_jd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_je_relationalopEps[1] = { 0 };

  static const int32_T c32_je_relationalopType[1] = { 0 };

  static const int32_T c32_je_relopTxtEndIdx[1] = { 14 };

  static const int32_T c32_je_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_jg_relationalopEps[1] = { -1 };

  static const int32_T c32_jg_relationalopType[1] = { 5 };

  static const int32_T c32_jg_relopTxtEndIdx[1] = { 80 };

  static const int32_T c32_jg_relopTxtStartIdx[1] = { 4 };

  static const int32_T c32_k_relationalopEps[1] = { 0 };

  static const int32_T c32_k_relationalopType[1] = { 0 };

  static const int32_T c32_k_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_k_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_kb_relationalopEps[1] = { 0 };

  static const int32_T c32_kb_relationalopType[1] = { 0 };

  static const int32_T c32_kb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_kb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_kc_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_ke_relationalopEps[1] = { 0 };

  static const int32_T c32_ke_relationalopType[1] = { 0 };

  static const int32_T c32_ke_relopTxtEndIdx[1] = { 27 };

  static const int32_T c32_ke_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_kf_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_kg_relationalopEps[1] = { -1 };

  static const int32_T c32_kg_relationalopType[1] = { 5 };

  static const int32_T c32_kg_relopTxtEndIdx[1] = { 49 };

  static const int32_T c32_kg_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_kh_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_ki_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_l_relationalopEps[1] = { 0 };

  static const int32_T c32_l_relationalopType[1] = { 0 };

  static const int32_T c32_l_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_lb_relationalopEps[1] = { 0 };

  static const int32_T c32_lb_relationalopType[1] = { 0 };

  static const int32_T c32_lb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_lb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_ld_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_le_relationalopEps[1] = { 0 };

  static const int32_T c32_le_relationalopType[1] = { 0 };

  static const int32_T c32_le_relopTxtEndIdx[1] = { 27 };

  static const int32_T c32_le_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_lf_relationalopEps[1] = { 0 };

  static const int32_T c32_lf_relationalopType[1] = { 0 };

  static const int32_T c32_lf_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_lf_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_lg_relationalopEps[1] = { 0 };

  static const int32_T c32_lg_relationalopType[1] = { 0 };

  static const int32_T c32_lg_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_lg_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_lh_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_li_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_lj_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_mf_relationalopEps[1] = { 0 };

  static const int32_T c32_mf_relationalopType[1] = { 0 };

  static const int32_T c32_mf_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_mf_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_mg_relationalopEps[1] = { 0 };

  static const int32_T c32_mg_relationalopType[1] = { 0 };

  static const int32_T c32_mg_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_mg_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_mi_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_mj_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_nc_relationalopEps[1] = { 0 };

  static const int32_T c32_nc_relationalopType[1] = { 0 };

  static const int32_T c32_nc_relopTxtEndIdx[1] = { 39 };

  static const int32_T c32_nc_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_nd_relationalopEps[1] = { 0 };

  static const int32_T c32_nd_relationalopType[1] = { 0 };

  static const int32_T c32_nd_relopTxtEndIdx[1] = { 24 };

  static const int32_T c32_nd_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_ne_relationalopEps[1] = { 0 };

  static const int32_T c32_ne_relationalopType[1] = { 0 };

  static const int32_T c32_ne_relopTxtEndIdx[1] = { 15 };

  static const int32_T c32_ne_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_nj_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_oc_relationalopEps[1] = { 0 };

  static const int32_T c32_oc_relationalopType[1] = { 0 };

  static const int32_T c32_oc_relopTxtEndIdx[1] = { 38 };

  static const int32_T c32_oc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_od_relationalopEps[1] = { 0 };

  static const int32_T c32_od_relationalopType[1] = { 0 };

  static const int32_T c32_od_relopTxtEndIdx[1] = { 23 };

  static const int32_T c32_od_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_oe_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_oe_relationalopEps[1] = { 0 };

  static const int32_T c32_oe_relationalopType[1] = { 0 };

  static const int32_T c32_oe_relopTxtEndIdx[1] = { 16 };

  static const int32_T c32_oe_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_of_relationalopEps[1] = { -1 };

  static const int32_T c32_of_relationalopType[1] = { 5 };

  static const int32_T c32_of_relopTxtEndIdx[1] = { 53 };

  static const int32_T c32_of_relopTxtStartIdx[1] = { 4 };

  static const int32_T c32_og_relationalopEps[1] = { -1 };

  static const int32_T c32_og_relationalopType[1] = { 5 };

  static const int32_T c32_og_relopTxtEndIdx[1] = { 53 };

  static const int32_T c32_og_relopTxtStartIdx[1] = { 4 };

  static const int32_T c32_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_p_relationalopEps[1] = { 0 };

  static const int32_T c32_p_relationalopType[1] = { 0 };

  static const int32_T c32_p_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_p_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_pb_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_pb_relationalopEps[1] = { 0 };

  static const int32_T c32_pb_relationalopType[1] = { 0 };

  static const int32_T c32_pb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_pb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_pe_relationalopEps[1] = { 0 };

  static const int32_T c32_pe_relationalopType[1] = { 0 };

  static const int32_T c32_pe_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_pe_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_pf_relationalopEps[1] = { -1 };

  static const int32_T c32_pf_relationalopType[1] = { 5 };

  static const int32_T c32_pf_relopTxtEndIdx[1] = { 52 };

  static const int32_T c32_pf_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_pg_relationalopEps[1] = { -1 };

  static const int32_T c32_pg_relationalopType[1] = { 5 };

  static const int32_T c32_pg_relopTxtEndIdx[1] = { 52 };

  static const int32_T c32_pg_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_pi_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_q_relationalopEps[1] = { 0 };

  static const int32_T c32_q_relationalopType[1] = { 0 };

  static const int32_T c32_q_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_q_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_qb_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_qb_relationalopEps[1] = { 0 };

  static const int32_T c32_qb_relationalopType[1] = { 0 };

  static const int32_T c32_qb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_qb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_qc_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_qe_relationalopEps[1] = { 0 };

  static const int32_T c32_qe_relationalopType[1] = { 0 };

  static const int32_T c32_qe_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_qe_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_qf_relationalopEps[1] = { 0 };

  static const int32_T c32_qf_relationalopType[1] = { 0 };

  static const int32_T c32_qf_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_qf_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_qg_relationalopEps[1] = { 0 };

  static const int32_T c32_qg_relationalopType[1] = { 0 };

  static const int32_T c32_qg_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_qg_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_qh_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_qi_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_rc_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_relationalopEps[1] = { 0 };

  static const int32_T c32_relationalopType[1] = { 0 };

  static const int32_T c32_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_rf_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_rf_relationalopEps[1] = { 0 };

  static const int32_T c32_rf_relationalopType[1] = { 0 };

  static const int32_T c32_rf_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_rf_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_rg_relationalopEps[1] = { 0 };

  static const int32_T c32_rg_relationalopType[1] = { 0 };

  static const int32_T c32_rg_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_rg_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_rh_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_ri_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_sc_relationalopEps[1] = { 0 };

  static const int32_T c32_sc_relationalopType[1] = { 0 };

  static const int32_T c32_sc_relopTxtEndIdx[1] = { 39 };

  static const int32_T c32_sc_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_sd_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_sd_relationalopEps[1] = { 0 };

  static const int32_T c32_sd_relationalopType[1] = { 0 };

  static const int32_T c32_sd_relopTxtEndIdx[1] = { 35 };

  static const int32_T c32_sd_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_sf_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_sh_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_tc_relationalopEps[1] = { 0 };

  static const int32_T c32_tc_relationalopType[1] = { 0 };

  static const int32_T c32_tc_relopTxtEndIdx[1] = { 38 };

  static const int32_T c32_tc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_td_relationalopEps[1] = { 0 };

  static const int32_T c32_td_relationalopType[1] = { 0 };

  static const int32_T c32_td_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_td_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_tf_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_tf_relationalopEps[1] = { -1 };

  static const int32_T c32_tf_relationalopType[1] = { 5 };

  static const int32_T c32_tf_relopTxtEndIdx[1] = { 53 };

  static const int32_T c32_tf_relopTxtStartIdx[1] = { 4 };

  static const int32_T c32_tg_relationalopEps[1] = { -1 };

  static const int32_T c32_tg_relationalopType[1] = { 5 };

  static const int32_T c32_tg_relopTxtEndIdx[1] = { 53 };

  static const int32_T c32_tg_relopTxtStartIdx[1] = { 4 };

  static const int32_T c32_tj_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_u_relationalopEps[1] = { 0 };

  static const int32_T c32_u_relationalopType[1] = { 0 };

  static const int32_T c32_u_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_ub_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_ub_relationalopEps[1] = { 0 };

  static const int32_T c32_ub_relationalopType[1] = { 0 };

  static const int32_T c32_ub_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_ub_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_uf_relationalopEps[1] = { -1 };

  static const int32_T c32_uf_relationalopType[1] = { 5 };

  static const int32_T c32_uf_relopTxtEndIdx[1] = { 52 };

  static const int32_T c32_uf_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_ug_relationalopEps[1] = { -1 };

  static const int32_T c32_ug_relationalopType[1] = { 5 };

  static const int32_T c32_ug_relopTxtEndIdx[1] = { 52 };

  static const int32_T c32_ug_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_uj_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_v_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_v_relationalopEps[1] = { 0 };

  static const int32_T c32_v_relationalopType[1] = { 0 };

  static const int32_T c32_v_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_vb_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_vb_relationalopEps[1] = { 0 };

  static const int32_T c32_vb_relationalopType[1] = { 0 };

  static const int32_T c32_vb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c32_vb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_ve_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_vf_relationalopEps[1] = { 0 };

  static const int32_T c32_vf_relationalopType[1] = { 0 };

  static const int32_T c32_vf_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_vf_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_vg_relationalopEps[1] = { 0 };

  static const int32_T c32_vg_relationalopType[1] = { 0 };

  static const int32_T c32_vg_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_vg_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_wf_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_wf_relationalopEps[1] = { 0 };

  static const int32_T c32_wf_relationalopType[1] = { 0 };

  static const int32_T c32_wf_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_wf_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_wg_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_wg_relationalopEps[1] = { 0 };

  static const int32_T c32_wg_relationalopType[1] = { 0 };

  static const int32_T c32_wg_relopTxtEndIdx[1] = { 34 };

  static const int32_T c32_wg_relopTxtStartIdx[1] = { 1 };

  static const int32_T c32_wi_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_x_relationalopEps[1] = { 0 };

  static const int32_T c32_x_relationalopType[1] = { 0 };

  static const int32_T c32_x_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_x_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_xc_relationalopEps[1] = { 0 };

  static const int32_T c32_xc_relationalopType[1] = { 0 };

  static const int32_T c32_xc_relopTxtEndIdx[1] = { 84 };

  static const int32_T c32_xc_relopTxtStartIdx[1] = { 51 };

  static const int32_T c32_xd_relationalopEps[1] = { 0 };

  static const int32_T c32_xd_relationalopType[1] = { 0 };

  static const int32_T c32_xd_relopTxtEndIdx[1] = { 31 };

  static const int32_T c32_xd_relopTxtStartIdx[1] = { 3 };

  static const int32_T c32_xg_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_xh_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_xi_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_y_relationalopEps[1] = { 0 };

  static const int32_T c32_y_relationalopType[1] = { 0 };

  static const int32_T c32_y_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_y_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_yc_relationalopEps[1] = { 0 };

  static const int32_T c32_yc_relationalopType[1] = { 0 };

  static const int32_T c32_yc_relopTxtEndIdx[1] = { 82 };

  static const int32_T c32_yc_relopTxtStartIdx[1] = { 49 };

  static const int32_T c32_yd_relationalopEps[1] = { 0 };

  static const int32_T c32_yd_relationalopType[1] = { 0 };

  static const int32_T c32_yd_relopTxtEndIdx[1] = { 30 };

  static const int32_T c32_yd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c32_yf_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_yf_relationalopEps[1] = { -1 };

  static const int32_T c32_yf_relationalopType[1] = { 5 };

  static const int32_T c32_yf_relopTxtEndIdx[1] = { 53 };

  static const int32_T c32_yf_relopTxtStartIdx[1] = { 4 };

  static const int32_T c32_yg_relationalopEps[1] = { -1 };

  static const int32_T c32_yg_relationalopType[1] = { 5 };

  static const int32_T c32_yg_relopTxtEndIdx[1] = { 53 };

  static const int32_T c32_yg_relopTxtStartIdx[1] = { 4 };

  static const int32_T c32_yh_postfixPredicateTree[1] = { 0 };

  static const int32_T c32_yi_postfixPredicateTree[1] = { 0 };

  static const uint32_T c32_fc_transitionTxtEndIdx[6] = { 38U, 80U, 96U, 126U,
    146U, 202U };

  static const uint32_T c32_fc_transitionTxtStartIdx[6] = { 1U, 45U, 87U, 100U,
    132U, 152U };

  static const uint32_T c32_hh_transitionTxtEndIdx[6] = { 39U, 59U, 116U, 171U,
    216U, 276U };

  static const uint32_T c32_hh_transitionTxtStartIdx[6] = { 2U, 47U, 65U, 120U,
    178U, 222U };

  static const uint32_T c32_mc_transitionTxtEndIdx[6] = { 38U, 80U, 95U, 125U,
    145U, 205U };

  static const uint32_T c32_mc_transitionTxtStartIdx[6] = { 1U, 45U, 86U, 99U,
    131U, 151U };

  static const uint32_T c32_tc_transitionTxtEndIdx[6] = { 38U, 80U, 95U, 125U,
    145U, 205U };

  static const uint32_T c32_tc_transitionTxtStartIdx[6] = { 1U, 45U, 86U, 99U,
    131U, 151U };

  static const uint32_T c32_hc_transitionTxtEndIdx[5] = { 39U, 55U, 85U, 105U,
    161U };

  static const uint32_T c32_hc_transitionTxtStartIdx[5] = { 4U, 46U, 59U, 91U,
    111U };

  static const uint32_T c32_ic_transitionTxtEndIdx[5] = { 38U, 54U, 84U, 104U,
    160U };

  static const uint32_T c32_ic_transitionTxtStartIdx[5] = { 3U, 45U, 58U, 90U,
    110U };

  static const uint32_T c32_ih_transitionTxtEndIdx[5] = { 16U, 73U, 128U, 172U,
    232U };

  static const uint32_T c32_ih_transitionTxtStartIdx[5] = { 4U, 22U, 77U, 134U,
    178U };

  static const uint32_T c32_jh_transitionTxtEndIdx[5] = { 15U, 72U, 127U, 169U,
    230U };

  static const uint32_T c32_jh_transitionTxtStartIdx[5] = { 3U, 21U, 76U, 131U,
    175U };

  static const uint32_T c32_oc_transitionTxtEndIdx[5] = { 39U, 54U, 84U, 104U,
    160U };

  static const uint32_T c32_oc_transitionTxtStartIdx[5] = { 4U, 45U, 58U, 90U,
    110U };

  static const uint32_T c32_pc_transitionTxtEndIdx[5] = { 37U, 52U, 82U, 102U,
    158U };

  static const uint32_T c32_pc_transitionTxtStartIdx[5] = { 2U, 43U, 56U, 88U,
    108U };

  static const uint32_T c32_vc_transitionTxtEndIdx[5] = { 39U, 54U, 84U, 104U,
    160U };

  static const uint32_T c32_vc_transitionTxtStartIdx[5] = { 4U, 45U, 58U, 90U,
    110U };

  static const uint32_T c32_wc_transitionTxtEndIdx[5] = { 37U, 52U, 82U, 102U,
    158U };

  static const uint32_T c32_wc_transitionTxtStartIdx[5] = { 2U, 43U, 56U, 88U,
    108U };

  static const uint32_T c32_ah_transitionTxtEndIdx[4] = { 36U, 83U, 129U, 161U };

  static const uint32_T c32_ah_transitionTxtStartIdx[4] = { 1U, 44U, 89U, 136U };

  static const uint32_T c32_d_transitionTxtEndIdx[4] = { 37U, 54U, 86U, 125U };

  static const uint32_T c32_d_transitionTxtStartIdx[4] = { 1U, 45U, 60U, 93U };

  static const uint32_T c32_ig_transitionTxtEndIdx[4] = { 37U, 84U, 129U, 161U };

  static const uint32_T c32_ig_transitionTxtStartIdx[4] = { 1U, 45U, 90U, 136U };

  static const uint32_T c32_pj_transitionTxtEndIdx[4] = { 36U, 90U, 138U, 171U };

  static const uint32_T c32_pj_transitionTxtStartIdx[4] = { 1U, 49U, 96U, 145U };

  static const uint32_T c32_xb_transitionTxtEndIdx[4] = { 38U, 91U, 143U, 178U };

  static const uint32_T c32_xb_transitionTxtStartIdx[4] = { 1U, 46U, 97U, 150U };

  static const uint32_T c32_ac_transitionTxtEndIdx[3] = { 50U, 102U, 137U };

  static const uint32_T c32_ac_transitionTxtStartIdx[3] = { 5U, 56U, 109U };

  static const uint32_T c32_ae_transitionTxtEndIdx[3] = { 21U, 43U, 82U };

  static const uint32_T c32_ae_transitionTxtStartIdx[3] = { 2U, 25U, 49U };

  static const uint32_T c32_bc_transitionTxtEndIdx[3] = { 49U, 101U, 136U };

  static const uint32_T c32_bc_transitionTxtStartIdx[3] = { 4U, 55U, 108U };

  static const uint32_T c32_ch_transitionTxtEndIdx[3] = { 44U, 90U, 122U };

  static const uint32_T c32_ch_transitionTxtStartIdx[3] = { 5U, 50U, 97U };

  static const uint32_T c32_dh_transitionTxtEndIdx[3] = { 43U, 89U, 121U };

  static const uint32_T c32_dh_transitionTxtStartIdx[3] = { 4U, 49U, 96U };

  static const uint32_T c32_f_transitionTxtEndIdx[3] = { 14U, 46U, 85U };

  static const uint32_T c32_f_transitionTxtStartIdx[3] = { 5U, 20U, 53U };

  static const uint32_T c32_g_transitionTxtEndIdx[3] = { 13U, 45U, 84U };

  static const uint32_T c32_g_transitionTxtStartIdx[3] = { 4U, 19U, 52U };

  static const uint32_T c32_kg_transitionTxtEndIdx[3] = { 44U, 89U, 121U };

  static const uint32_T c32_kg_transitionTxtStartIdx[3] = { 5U, 50U, 96U };

  static const uint32_T c32_lb_transitionTxtEndIdx[3] = { 38U, 82U, 143U };

  static const uint32_T c32_lb_transitionTxtStartIdx[3] = { 1U, 45U, 88U };

  static const uint32_T c32_lg_transitionTxtEndIdx[3] = { 43U, 88U, 120U };

  static const uint32_T c32_lg_transitionTxtStartIdx[3] = { 4U, 49U, 95U };

  static const uint32_T c32_pg_transitionTxtEndIdx[3] = { 40U, 95U, 149U };

  static const uint32_T c32_pg_transitionTxtStartIdx[3] = { 1U, 47U, 101U };

  static const uint32_T c32_r_transitionTxtEndIdx[3] = { 38U, 82U, 143U };

  static const uint32_T c32_r_transitionTxtStartIdx[3] = { 1U, 45U, 88U };

  static const uint32_T c32_rb_transitionTxtEndIdx[3] = { 28U, 73U, 143U };

  static const uint32_T c32_rb_transitionTxtStartIdx[3] = { 2U, 36U, 79U };

  static const uint32_T c32_rj_transitionTxtEndIdx[3] = { 46U, 94U, 127U };

  static const uint32_T c32_rj_transitionTxtStartIdx[3] = { 5U, 52U, 101U };

  static const uint32_T c32_sj_transitionTxtEndIdx[3] = { 45U, 93U, 126U };

  static const uint32_T c32_sj_transitionTxtStartIdx[3] = { 4U, 51U, 100U };

  static const uint32_T c32_wj_transitionTxtEndIdx[3] = { 36U, 82U, 134U };

  static const uint32_T c32_wj_transitionTxtStartIdx[3] = { 1U, 47U, 88U };

  static const uint32_T c32_x_transitionTxtEndIdx[3] = { 28U, 73U, 143U };

  static const uint32_T c32_x_transitionTxtStartIdx[3] = { 2U, 36U, 79U };

  static const uint32_T c32_yd_transitionTxtEndIdx[3] = { 23U, 45U, 84U };

  static const uint32_T c32_yd_transitionTxtStartIdx[3] = { 4U, 27U, 51U };

  static const uint32_T c32_ab_transitionTxtEndIdx[2] = { 40U, 85U };

  static const uint32_T c32_ab_transitionTxtStartIdx[2] = { 3U, 46U };

  static const uint32_T c32_ad_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_ad_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_af_transitionTxtEndIdx[2] = { 41U, 79U };

  static const uint32_T c32_af_transitionTxtStartIdx[2] = { 1U, 47U };

  static const uint32_T c32_aj_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_aj_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_ak_transitionTxtEndIdx[2] = { 38U, 90U };

  static const uint32_T c32_ak_transitionTxtStartIdx[2] = { 3U, 44U };

  static const uint32_T c32_bd_transitionTxtEndIdx[2] = { 45U, 86U };

  static const uint32_T c32_bd_transitionTxtStartIdx[2] = { 1U, 51U };

  static const uint32_T c32_be_transitionTxtEndIdx[2] = { 36U, 78U };

  static const uint32_T c32_be_transitionTxtStartIdx[2] = { 2U, 42U };

  static const uint32_T c32_bf_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c32_bf_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c32_bg_transitionTxtEndIdx[2] = { 33U, 50U };

  static const uint32_T c32_bg_transitionTxtStartIdx[2] = { 1U, 37U };

  static const uint32_T c32_bh_transitionTxtEndIdx[2] = { 47U, 48U };

  static const uint32_T c32_bh_transitionTxtStartIdx[2] = { 42U, 0U };

  static const uint32_T c32_bi_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_bi_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_bj_transitionTxtEndIdx[2] = { 41U, 98U };

  static const uint32_T c32_bj_transitionTxtStartIdx[2] = { 2U, 49U };

  static const uint32_T c32_c_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_c_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_cd_transitionTxtEndIdx[2] = { 56U, 57U };

  static const uint32_T c32_cd_transitionTxtStartIdx[2] = { 51U, 0U };

  static const uint32_T c32_ce_transitionTxtEndIdx[2] = { 36U, 78U };

  static const uint32_T c32_ce_transitionTxtStartIdx[2] = { 2U, 42U };

  static const uint32_T c32_cg_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c32_cg_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c32_ci_transitionTxtEndIdx[2] = { 41U, 98U };

  static const uint32_T c32_ci_transitionTxtStartIdx[2] = { 2U, 49U };

  static const uint32_T c32_cj_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c32_cj_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c32_db_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_db_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_de_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_de_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_di_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c32_di_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c32_e_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c32_e_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c32_eb_transitionTxtEndIdx[2] = { 38U, 72U };

  static const uint32_T c32_eb_transitionTxtStartIdx[2] = { 1U, 44U };

  static const uint32_T c32_ec_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_ec_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_ee_transitionTxtEndIdx[2] = { 41U, 72U };

  static const uint32_T c32_ee_transitionTxtStartIdx[2] = { 1U, 47U };

  static const uint32_T c32_ef_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c32_ef_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c32_fb_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c32_fb_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c32_fd_transitionTxtEndIdx[2] = { 41U, 82U };

  static const uint32_T c32_fd_transitionTxtStartIdx[2] = { 2U, 47U };

  static const uint32_T c32_fe_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c32_fe_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c32_ff_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c32_ff_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c32_gc_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c32_gc_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c32_gd_transitionTxtEndIdx[2] = { 41U, 82U };

  static const uint32_T c32_gd_transitionTxtStartIdx[2] = { 2U, 47U };

  static const uint32_T c32_gf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_gf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_gh_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_gh_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_hd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_hd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_hf_transitionTxtEndIdx[2] = { 38U, 72U };

  static const uint32_T c32_hf_transitionTxtStartIdx[2] = { 1U, 44U };

  static const uint32_T c32_hg_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_hg_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_hj_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_hj_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_id_transitionTxtEndIdx[2] = { 46U, 89U };

  static const uint32_T c32_id_transitionTxtStartIdx[2] = { 1U, 53U };

  static const uint32_T c32_ie_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c32_ie_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c32_if_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c32_if_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c32_ii_transitionTxtEndIdx[2] = { 28U, 112U };

  static const uint32_T c32_ii_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c32_ij_transitionTxtEndIdx[2] = { 41U, 98U };

  static const uint32_T c32_ij_transitionTxtStartIdx[2] = { 2U, 49U };

  static const uint32_T c32_j_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_j_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_jd_transitionTxtEndIdx[2] = { 57U, 58U };

  static const uint32_T c32_jd_transitionTxtStartIdx[2] = { 52U, 0U };

  static const uint32_T c32_je_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c32_je_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c32_jg_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c32_jg_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c32_jj_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c32_jj_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c32_k_transitionTxtEndIdx[2] = { 38U, 72U };

  static const uint32_T c32_k_transitionTxtStartIdx[2] = { 1U, 44U };

  static const uint32_T c32_kb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_kb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_ke_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_ke_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_l_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c32_l_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c32_lc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_lc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_le_transitionTxtEndIdx[2] = { 38U, 65U };

  static const uint32_T c32_le_transitionTxtStartIdx[2] = { 1U, 44U };

  static const uint32_T c32_lf_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c32_lf_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c32_mb_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c32_mb_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c32_md_transitionTxtEndIdx[2] = { 41U, 82U };

  static const uint32_T c32_md_transitionTxtStartIdx[2] = { 2U, 47U };

  static const uint32_T c32_me_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c32_me_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c32_mf_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c32_mf_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c32_mg_transitionTxtEndIdx[2] = { 34U, 49U };

  static const uint32_T c32_mg_transitionTxtStartIdx[2] = { 1U, 38U };

  static const uint32_T c32_mh_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_mh_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_nb_transitionTxtEndIdx[2] = { 41U, 98U };

  static const uint32_T c32_nb_transitionTxtStartIdx[2] = { 4U, 47U };

  static const uint32_T c32_nc_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c32_nc_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c32_nd_transitionTxtEndIdx[2] = { 41U, 82U };

  static const uint32_T c32_nd_transitionTxtStartIdx[2] = { 2U, 47U };

  static const uint32_T c32_nf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_nf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_ng_transitionTxtEndIdx[2] = { 36U, 51U };

  static const uint32_T c32_ng_transitionTxtStartIdx[2] = { 3U, 40U };

  static const uint32_T c32_nh_transitionTxtEndIdx[2] = { 41U, 98U };

  static const uint32_T c32_nh_transitionTxtStartIdx[2] = { 2U, 49U };

  static const uint32_T c32_ni_transitionTxtEndIdx[2] = { 28U, 112U };

  static const uint32_T c32_ni_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c32_ob_transitionTxtEndIdx[2] = { 40U, 95U };

  static const uint32_T c32_ob_transitionTxtStartIdx[2] = { 3U, 46U };

  static const uint32_T c32_od_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_od_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_of_transitionTxtEndIdx[2] = { 38U, 72U };

  static const uint32_T c32_of_transitionTxtStartIdx[2] = { 1U, 44U };

  static const uint32_T c32_og_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_og_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_oh_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c32_oh_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c32_oj_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c32_oj_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c32_pd_transitionTxtEndIdx[2] = { 46U, 88U };

  static const uint32_T c32_pd_transitionTxtStartIdx[2] = { 1U, 52U };

  static const uint32_T c32_pe_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c32_pe_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c32_pf_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c32_pf_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c32_q_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_q_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_qd_transitionTxtEndIdx[2] = { 57U, 58U };

  static const uint32_T c32_qd_transitionTxtStartIdx[2] = { 52U, 0U };

  static const uint32_T c32_qe_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c32_qe_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c32_qg_transitionTxtEndIdx[2] = { 65U, 66U };

  static const uint32_T c32_qg_transitionTxtStartIdx[2] = { 60U, 0U };

  static const uint32_T c32_qj_transitionTxtEndIdx[2] = { 47U, 48U };

  static const uint32_T c32_qj_transitionTxtStartIdx[2] = { 42U, 0U };

  static const uint32_T c32_re_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_re_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_rg_transitionTxtEndIdx[2] = { 16U, 70U };

  static const uint32_T c32_rg_transitionTxtStartIdx[2] = { 4U, 22U };

  static const uint32_T c32_s_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c32_s_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c32_sb_transitionTxtEndIdx[2] = { 41U, 88U };

  static const uint32_T c32_sb_transitionTxtStartIdx[2] = { 4U, 47U };

  static const uint32_T c32_sc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_sc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_se_transitionTxtEndIdx[2] = { 38U, 65U };

  static const uint32_T c32_se_transitionTxtStartIdx[2] = { 1U, 44U };

  static const uint32_T c32_sg_transitionTxtEndIdx[2] = { 15U, 69U };

  static const uint32_T c32_sg_transitionTxtStartIdx[2] = { 3U, 21U };

  static const uint32_T c32_si_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_si_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_t_transitionTxtEndIdx[2] = { 41U, 98U };

  static const uint32_T c32_t_transitionTxtStartIdx[2] = { 4U, 47U };

  static const uint32_T c32_tb_transitionTxtEndIdx[2] = { 40U, 85U };

  static const uint32_T c32_tb_transitionTxtStartIdx[2] = { 3U, 46U };

  static const uint32_T c32_td_transitionTxtEndIdx[2] = { 38U, 79U };

  static const uint32_T c32_td_transitionTxtStartIdx[2] = { 2U, 44U };

  static const uint32_T c32_te_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c32_te_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c32_tg_transitionTxtEndIdx[2] = { 65U, 66U };

  static const uint32_T c32_tg_transitionTxtStartIdx[2] = { 60U, 0U };

  static const uint32_T c32_th_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_th_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_ti_transitionTxtEndIdx[2] = { 41U, 98U };

  static const uint32_T c32_ti_transitionTxtStartIdx[2] = { 2U, 49U };

  static const uint32_T c32_u_transitionTxtEndIdx[2] = { 40U, 95U };

  static const uint32_T c32_u_transitionTxtStartIdx[2] = { 3U, 46U };

  static const uint32_T c32_uc_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c32_uc_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c32_ud_transitionTxtEndIdx[2] = { 38U, 79U };

  static const uint32_T c32_ud_transitionTxtStartIdx[2] = { 2U, 44U };

  static const uint32_T c32_uf_transitionTxtEndIdx[2] = { 33U, 50U };

  static const uint32_T c32_uf_transitionTxtStartIdx[2] = { 1U, 37U };

  static const uint32_T c32_ug_transitionTxtEndIdx[2] = { 16U, 70U };

  static const uint32_T c32_ug_transitionTxtStartIdx[2] = { 4U, 22U };

  static const uint32_T c32_uh_transitionTxtEndIdx[2] = { 41U, 98U };

  static const uint32_T c32_uh_transitionTxtStartIdx[2] = { 2U, 49U };

  static const uint32_T c32_ui_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c32_ui_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c32_vd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_vd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_vf_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c32_vf_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c32_vg_transitionTxtEndIdx[2] = { 15U, 69U };

  static const uint32_T c32_vg_transitionTxtStartIdx[2] = { 3U, 21U };

  static const uint32_T c32_vh_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c32_vh_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c32_vj_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c32_vj_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c32_wb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_wb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_wd_transitionTxtEndIdx[2] = { 44U, 84U };

  static const uint32_T c32_wd_transitionTxtStartIdx[2] = { 2U, 51U };

  static const uint32_T c32_we_transitionTxtEndIdx[2] = { 36U, 78U };

  static const uint32_T c32_we_transitionTxtStartIdx[2] = { 2U, 42U };

  static const uint32_T c32_xc_transitionTxtEndIdx[2] = { 40U, 81U };

  static const uint32_T c32_xc_transitionTxtStartIdx[2] = { 2U, 46U };

  static const uint32_T c32_xd_transitionTxtEndIdx[2] = { 54U, 55U };

  static const uint32_T c32_xd_transitionTxtStartIdx[2] = { 49U, 0U };

  static const uint32_T c32_xe_transitionTxtEndIdx[2] = { 36U, 78U };

  static const uint32_T c32_xe_transitionTxtStartIdx[2] = { 2U, 42U };

  static const uint32_T c32_xj_transitionTxtEndIdx[2] = { 47U, 48U };

  static const uint32_T c32_xj_transitionTxtStartIdx[2] = { 42U, 0U };

  static const uint32_T c32_y_transitionTxtEndIdx[2] = { 41U, 88U };

  static const uint32_T c32_y_transitionTxtStartIdx[2] = { 4U, 47U };

  static const uint32_T c32_yb_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c32_yb_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c32_yc_transitionTxtEndIdx[2] = { 40U, 81U };

  static const uint32_T c32_yc_transitionTxtStartIdx[2] = { 2U, 46U };

  static const uint32_T c32_ye_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_ye_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_yg_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c32_yg_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c32_yj_transitionTxtEndIdx[2] = { 39U, 91U };

  static const uint32_T c32_yj_transitionTxtStartIdx[2] = { 4U, 45U };

  static const uint32_T c32_ag_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c32_ag_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_ai_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_ai_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_b_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_bb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_bb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_cb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_cb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_cc_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_cc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_cf_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c32_cf_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_dc_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_dc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_dd_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c32_dd_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_df_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_df_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_dg_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c32_dg_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_dj_transitionTxtEndIdx[1] = { 53U };

  static const uint32_T c32_dj_transitionTxtStartIdx[1] = { 4U };

  static const uint32_T c32_ed_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c32_ed_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_eg_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c32_eg_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_eh_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c32_eh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_ei_transitionTxtEndIdx[1] = { 53U };

  static const uint32_T c32_ei_transitionTxtStartIdx[1] = { 4U };

  static const uint32_T c32_ej_transitionTxtEndIdx[1] = { 52U };

  static const uint32_T c32_ej_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_fg_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_fg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_fh_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c32_fh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_fi_transitionTxtEndIdx[1] = { 52U };

  static const uint32_T c32_fi_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_fj_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_fj_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_gb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_gb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_ge_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c32_ge_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_gg_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_gg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_gi_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_gi_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_gj_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_gj_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_h_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_hb_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_hb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_he_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c32_he_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_hi_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_hi_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_i_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_ib_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_jb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_jc_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_jc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_jf_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_jf_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_ji_transitionTxtEndIdx[1] = { 80U };

  static const uint32_T c32_ji_transitionTxtStartIdx[1] = { 4U };

  static const uint32_T c32_kc_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_kc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_kd_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c32_kd_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_kf_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_kf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_kh_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_kh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_ki_transitionTxtEndIdx[1] = { 49U };

  static const uint32_T c32_ki_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_kj_transitionTxtEndIdx[1] = { 53U };

  static const uint32_T c32_kj_transitionTxtStartIdx[1] = { 4U };

  static const uint32_T c32_ld_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c32_ld_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_lh_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_lh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_li_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_li_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_lj_transitionTxtEndIdx[1] = { 52U };

  static const uint32_T c32_lj_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_m_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_m_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_mi_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_mi_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_mj_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_mj_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_n_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_n_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_ne_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c32_ne_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_nj_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_nj_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_o_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_o_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_oe_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c32_oe_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_oi_transitionTxtEndIdx[1] = { 80U };

  static const uint32_T c32_oi_transitionTxtStartIdx[1] = { 4U };

  static const uint32_T c32_p_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_p_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_pb_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_pb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_ph_transitionTxtEndIdx[1] = { 53U };

  static const uint32_T c32_ph_transitionTxtStartIdx[1] = { 4U };

  static const uint32_T c32_pi_transitionTxtEndIdx[1] = { 49U };

  static const uint32_T c32_pi_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_qb_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_qb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_qc_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_qc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_qf_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_qf_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_qh_transitionTxtEndIdx[1] = { 52U };

  static const uint32_T c32_qh_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_qi_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_qi_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_rc_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_rc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_rd_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c32_rd_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_rf_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_rf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_rh_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_rh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_ri_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_ri_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_sd_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c32_sd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_sf_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c32_sf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_sh_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_sh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_tf_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c32_tf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_tj_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_tj_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c32_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_ub_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_ub_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_ue_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c32_ue_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_uj_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_uj_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_v_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_v_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_vb_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_vb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_ve_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c32_ve_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_vi_transitionTxtEndIdx[1] = { 53U };

  static const uint32_T c32_vi_transitionTxtStartIdx[1] = { 4U };

  static const uint32_T c32_w_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c32_w_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_wf_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c32_wf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c32_wg_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_wg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_wh_transitionTxtEndIdx[1] = { 53U };

  static const uint32_T c32_wh_transitionTxtStartIdx[1] = { 4U };

  static const uint32_T c32_wi_transitionTxtEndIdx[1] = { 52U };

  static const uint32_T c32_wi_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_xf_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c32_xf_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_xg_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c32_xg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_xh_transitionTxtEndIdx[1] = { 52U };

  static const uint32_T c32_xh_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c32_xi_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_xi_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_yf_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c32_yf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_yh_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_yh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_yi_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c32_yi_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c32_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c32_af_decisionTxtEndIdx = 0U;
  static const uint32_T c32_af_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ag_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ag_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ah_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ah_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ai_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ai_decisionTxtStartIdx = 0U;
  static const uint32_T c32_aj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_aj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ak_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ak_decisionTxtStartIdx = 0U;
  static const uint32_T c32_al_decisionTxtEndIdx = 0U;
  static const uint32_T c32_al_decisionTxtStartIdx = 0U;
  static const uint32_T c32_am_decisionTxtEndIdx = 0U;
  static const uint32_T c32_am_decisionTxtStartIdx = 0U;
  static const uint32_T c32_b_decisionTxtEndIdx = 0U;
  static const uint32_T c32_b_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_be_decisionTxtEndIdx = 0U;
  static const uint32_T c32_be_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_bm_decisionTxtEndIdx = 0U;
  static const uint32_T c32_bm_decisionTxtStartIdx = 0U;
  static const uint32_T c32_c_decisionTxtEndIdx = 0U;
  static const uint32_T c32_c_decisionTxtStartIdx = 0U;
  static const uint32_T c32_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c32_cf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_cf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_cg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_cg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ch_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ch_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ci_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ci_decisionTxtStartIdx = 0U;
  static const uint32_T c32_cj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_cj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ck_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ck_decisionTxtStartIdx = 0U;
  static const uint32_T c32_cl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_cl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_cm_decisionTxtEndIdx = 0U;
  static const uint32_T c32_cm_decisionTxtStartIdx = 0U;
  static const uint32_T c32_d_decisionTxtEndIdx = 0U;
  static const uint32_T c32_d_decisionTxtStartIdx = 0U;
  static const uint32_T c32_db_decisionTxtEndIdx = 0U;
  static const uint32_T c32_db_decisionTxtStartIdx = 0U;
  static const uint32_T c32_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_de_decisionTxtEndIdx = 0U;
  static const uint32_T c32_de_decisionTxtStartIdx = 0U;
  static const uint32_T c32_decisionTxtEndIdx = 0U;
  static const uint32_T c32_decisionTxtStartIdx = 0U;
  static const uint32_T c32_df_decisionTxtEndIdx = 0U;
  static const uint32_T c32_df_decisionTxtStartIdx = 0U;
  static const uint32_T c32_dg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_dg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_dh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_dh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_di_decisionTxtEndIdx = 0U;
  static const uint32_T c32_di_decisionTxtStartIdx = 0U;
  static const uint32_T c32_dj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_dj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_dk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_dk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_dl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_dl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_dm_decisionTxtEndIdx = 0U;
  static const uint32_T c32_dm_decisionTxtStartIdx = 0U;
  static const uint32_T c32_e_decisionTxtEndIdx = 0U;
  static const uint32_T c32_e_decisionTxtStartIdx = 0U;
  static const uint32_T c32_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ef_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ef_decisionTxtStartIdx = 0U;
  static const uint32_T c32_eg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_eg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_eh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_eh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ei_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ei_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ej_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ej_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ek_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ek_decisionTxtStartIdx = 0U;
  static const uint32_T c32_el_decisionTxtEndIdx = 0U;
  static const uint32_T c32_el_decisionTxtStartIdx = 0U;
  static const uint32_T c32_em_decisionTxtEndIdx = 0U;
  static const uint32_T c32_em_decisionTxtStartIdx = 0U;
  static const uint32_T c32_f_decisionTxtEndIdx = 0U;
  static const uint32_T c32_f_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fe_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fe_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ff_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ff_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_fm_decisionTxtEndIdx = 0U;
  static const uint32_T c32_fm_decisionTxtStartIdx = 0U;
  static const uint32_T c32_g_decisionTxtEndIdx = 0U;
  static const uint32_T c32_g_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ge_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ge_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_gm_decisionTxtEndIdx = 0U;
  static const uint32_T c32_gm_decisionTxtStartIdx = 0U;
  static const uint32_T c32_h_decisionTxtEndIdx = 0U;
  static const uint32_T c32_h_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_he_decisionTxtEndIdx = 0U;
  static const uint32_T c32_he_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_hm_decisionTxtEndIdx = 0U;
  static const uint32_T c32_hm_decisionTxtStartIdx = 0U;
  static const uint32_T c32_i_decisionTxtEndIdx = 0U;
  static const uint32_T c32_i_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c32_id_decisionTxtEndIdx = 0U;
  static const uint32_T c32_id_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ie_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ie_decisionTxtStartIdx = 0U;
  static const uint32_T c32_if_decisionTxtEndIdx = 0U;
  static const uint32_T c32_if_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ig_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ig_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ih_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ih_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ii_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ii_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ij_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ij_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ik_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ik_decisionTxtStartIdx = 0U;
  static const uint32_T c32_il_decisionTxtEndIdx = 0U;
  static const uint32_T c32_il_decisionTxtStartIdx = 0U;
  static const uint32_T c32_im_decisionTxtEndIdx = 0U;
  static const uint32_T c32_im_decisionTxtStartIdx = 0U;
  static const uint32_T c32_j_decisionTxtEndIdx = 0U;
  static const uint32_T c32_j_decisionTxtStartIdx = 0U;
  static const uint32_T c32_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_je_decisionTxtEndIdx = 0U;
  static const uint32_T c32_je_decisionTxtStartIdx = 0U;
  static const uint32_T c32_jf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_jf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_jg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_jg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_jh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_jh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ji_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ji_decisionTxtStartIdx = 0U;
  static const uint32_T c32_jj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_jj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_jk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_jk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_jl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_jl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_k_decisionTxtEndIdx = 0U;
  static const uint32_T c32_k_decisionTxtStartIdx = 0U;
  static const uint32_T c32_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ke_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ke_decisionTxtStartIdx = 0U;
  static const uint32_T c32_kf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_kf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_kg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_kg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_kh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_kh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ki_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ki_decisionTxtStartIdx = 0U;
  static const uint32_T c32_kj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_kj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_kk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_kk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_kl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_kl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_l_decisionTxtEndIdx = 0U;
  static const uint32_T c32_l_decisionTxtStartIdx = 0U;
  static const uint32_T c32_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c32_le_decisionTxtEndIdx = 0U;
  static const uint32_T c32_le_decisionTxtStartIdx = 0U;
  static const uint32_T c32_lf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_lf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_lg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_lg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_lh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_lh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_li_decisionTxtEndIdx = 0U;
  static const uint32_T c32_li_decisionTxtStartIdx = 0U;
  static const uint32_T c32_lj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_lj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_lk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_lk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ll_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ll_decisionTxtStartIdx = 0U;
  static const uint32_T c32_m_decisionTxtEndIdx = 0U;
  static const uint32_T c32_m_decisionTxtStartIdx = 0U;
  static const uint32_T c32_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_md_decisionTxtEndIdx = 0U;
  static const uint32_T c32_md_decisionTxtStartIdx = 0U;
  static const uint32_T c32_me_decisionTxtEndIdx = 0U;
  static const uint32_T c32_me_decisionTxtStartIdx = 0U;
  static const uint32_T c32_mf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_mf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_mg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_mg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_mh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_mh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_mi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_mi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_mj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_mj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_mk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_mk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ml_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ml_decisionTxtStartIdx = 0U;
  static const uint32_T c32_n_decisionTxtEndIdx = 0U;
  static const uint32_T c32_n_decisionTxtStartIdx = 0U;
  static const uint32_T c32_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ne_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ne_decisionTxtStartIdx = 0U;
  static const uint32_T c32_nf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_nf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ng_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ng_decisionTxtStartIdx = 0U;
  static const uint32_T c32_nh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_nh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ni_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ni_decisionTxtStartIdx = 0U;
  static const uint32_T c32_nj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_nj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_nk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_nk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_nl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_nl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_o_decisionTxtEndIdx = 0U;
  static const uint32_T c32_o_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c32_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_od_decisionTxtEndIdx = 0U;
  static const uint32_T c32_od_decisionTxtStartIdx = 0U;
  static const uint32_T c32_oe_decisionTxtEndIdx = 0U;
  static const uint32_T c32_oe_decisionTxtStartIdx = 0U;
  static const uint32_T c32_of_decisionTxtEndIdx = 0U;
  static const uint32_T c32_of_decisionTxtStartIdx = 0U;
  static const uint32_T c32_og_decisionTxtEndIdx = 0U;
  static const uint32_T c32_og_decisionTxtStartIdx = 0U;
  static const uint32_T c32_oh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_oh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_oi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_oi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_oj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_oj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ok_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ok_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ol_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ol_decisionTxtStartIdx = 0U;
  static const uint32_T c32_p_decisionTxtEndIdx = 0U;
  static const uint32_T c32_p_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pe_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pe_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ph_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ph_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_pl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_pl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_q_decisionTxtEndIdx = 0U;
  static const uint32_T c32_q_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qe_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qe_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_qk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_qk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ql_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ql_decisionTxtStartIdx = 0U;
  static const uint32_T c32_r_decisionTxtEndIdx = 0U;
  static const uint32_T c32_r_decisionTxtStartIdx = 0U;
  static const uint32_T c32_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_re_decisionTxtEndIdx = 0U;
  static const uint32_T c32_re_decisionTxtStartIdx = 0U;
  static const uint32_T c32_rf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_rf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_rg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_rg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_rh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_rh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ri_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ri_decisionTxtStartIdx = 0U;
  static const uint32_T c32_rj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_rj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_rk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_rk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_rl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_rl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_s_decisionTxtEndIdx = 0U;
  static const uint32_T c32_s_decisionTxtStartIdx = 0U;
  static const uint32_T c32_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_se_decisionTxtEndIdx = 0U;
  static const uint32_T c32_se_decisionTxtStartIdx = 0U;
  static const uint32_T c32_sf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_sf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_sg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_sg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_sh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_sh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_si_decisionTxtEndIdx = 0U;
  static const uint32_T c32_si_decisionTxtStartIdx = 0U;
  static const uint32_T c32_sj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_sj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_sk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_sk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_sl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_sl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_t_decisionTxtEndIdx = 0U;
  static const uint32_T c32_t_decisionTxtStartIdx = 0U;
  static const uint32_T c32_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_td_decisionTxtEndIdx = 0U;
  static const uint32_T c32_td_decisionTxtStartIdx = 0U;
  static const uint32_T c32_te_decisionTxtEndIdx = 0U;
  static const uint32_T c32_te_decisionTxtStartIdx = 0U;
  static const uint32_T c32_tf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_tf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_tg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_tg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_th_decisionTxtEndIdx = 0U;
  static const uint32_T c32_th_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ti_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ti_decisionTxtStartIdx = 0U;
  static const uint32_T c32_tj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_tj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_tk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_tk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_tl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_tl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_u_decisionTxtEndIdx = 0U;
  static const uint32_T c32_u_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c32_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ue_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ue_decisionTxtStartIdx = 0U;
  static const uint32_T c32_uf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_uf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ug_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ug_decisionTxtStartIdx = 0U;
  static const uint32_T c32_uh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_uh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ui_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ui_decisionTxtStartIdx = 0U;
  static const uint32_T c32_uj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_uj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_uk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_uk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ul_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ul_decisionTxtStartIdx = 0U;
  static const uint32_T c32_v_decisionTxtEndIdx = 0U;
  static const uint32_T c32_v_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ve_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ve_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_vl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_vl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_w_decisionTxtEndIdx = 0U;
  static const uint32_T c32_w_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_we_decisionTxtEndIdx = 0U;
  static const uint32_T c32_we_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_wl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_wl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_x_decisionTxtEndIdx = 0U;
  static const uint32_T c32_x_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xe_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xe_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_xl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_xl_decisionTxtStartIdx = 0U;
  static const uint32_T c32_y_decisionTxtEndIdx = 0U;
  static const uint32_T c32_y_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yd_decisionTxtStartIdx = 0U;
  static const uint32_T c32_ye_decisionTxtEndIdx = 0U;
  static const uint32_T c32_ye_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yf_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yf_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yg_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yg_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yh_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yh_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yi_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yi_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yj_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yj_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yk_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yk_decisionTxtStartIdx = 0U;
  static const uint32_T c32_yl_decisionTxtEndIdx = 0U;
  static const uint32_T c32_yl_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c32_chart_data_browse_helper);
  chartInstance->c32_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c32_RuntimeVar,
    &chartInstance->c32_IsDebuggerActive,
    &chartInstance->c32_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c32_mlFcnLineNumber, &chartInstance->c32_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c32_covrtInstance, 309U, 1U,
    331U, 1940U);
  covrtChartInitFcn(chartInstance->c32_covrtInstance, 16U, false, false, false);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c32_decisionTxtStartIdx, &c32_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 1U, 3U, true, false, false,
                    0U, &c32_b_decisionTxtStartIdx, &c32_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c32_c_decisionTxtStartIdx,
                    &c32_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c32_d_decisionTxtStartIdx, &c32_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c32_e_decisionTxtStartIdx,
                    &c32_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c32_f_decisionTxtStartIdx,
                    &c32_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c32_g_decisionTxtStartIdx,
                    &c32_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c32_h_decisionTxtStartIdx,
                    &c32_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c32_i_decisionTxtStartIdx,
                    &c32_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 9U, 3U, true, false, false,
                    0U, &c32_j_decisionTxtStartIdx, &c32_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c32_k_decisionTxtStartIdx,
                    &c32_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 11U, 3U, true, true, false,
                    0U, &c32_l_decisionTxtStartIdx, &c32_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c32_m_decisionTxtStartIdx,
                    &c32_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c32_n_decisionTxtStartIdx,
                    &c32_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c32_o_decisionTxtStartIdx,
                    &c32_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c32_p_decisionTxtStartIdx,
                    &c32_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c32_q_decisionTxtStartIdx,
                    &c32_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 17U, 4U, false, false,
                    false, 0U, &c32_r_decisionTxtStartIdx,
                    &c32_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 18U, 3U, true, false,
                    false, 0U, &c32_s_decisionTxtStartIdx,
                    &c32_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 19U, 1U, false, false,
                    false, 0U, &c32_t_decisionTxtStartIdx,
                    &c32_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 20U, 3U, true, true, false,
                    0U, &c32_u_decisionTxtStartIdx, &c32_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c32_v_decisionTxtStartIdx,
                    &c32_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c32_w_decisionTxtStartIdx,
                    &c32_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c32_x_decisionTxtStartIdx,
                    &c32_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c32_y_decisionTxtStartIdx,
                    &c32_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c32_ab_decisionTxtStartIdx,
                    &c32_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 26U, 3U, true, false,
                    false, 0U, &c32_bb_decisionTxtStartIdx,
                    &c32_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 27U, 1U, false, false,
                    false, 0U, &c32_cb_decisionTxtStartIdx,
                    &c32_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 28U, 3U, true, true, false,
                    0U, &c32_db_decisionTxtStartIdx, &c32_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c32_eb_decisionTxtStartIdx,
                    &c32_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c32_fb_decisionTxtStartIdx,
                    &c32_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c32_gb_decisionTxtStartIdx,
                    &c32_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c32_hb_decisionTxtStartIdx,
                    &c32_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c32_ib_decisionTxtStartIdx,
                    &c32_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 34U, 3U, true, false,
                    false, 0U, &c32_jb_decisionTxtStartIdx,
                    &c32_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 35U, 1U, false, false,
                    false, 0U, &c32_kb_decisionTxtStartIdx,
                    &c32_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 36U, 3U, true, true, false,
                    0U, &c32_lb_decisionTxtStartIdx, &c32_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c32_mb_decisionTxtStartIdx,
                    &c32_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 38U, 0U, false, false,
                    false, 0U, &c32_nb_decisionTxtStartIdx,
                    &c32_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c32_ob_decisionTxtStartIdx,
                    &c32_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c32_pb_decisionTxtStartIdx,
                    &c32_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c32_qb_decisionTxtStartIdx,
                    &c32_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 42U, 3U, true, false,
                    false, 0U, &c32_rb_decisionTxtStartIdx,
                    &c32_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 43U, 1U, false, false,
                    false, 0U, &c32_sb_decisionTxtStartIdx,
                    &c32_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 44U, 3U, true, true, false,
                    0U, &c32_tb_decisionTxtStartIdx, &c32_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c32_ub_decisionTxtStartIdx,
                    &c32_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 46U, 0U, false, false,
                    false, 0U, &c32_vb_decisionTxtStartIdx,
                    &c32_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c32_wb_decisionTxtStartIdx,
                    &c32_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c32_xb_decisionTxtStartIdx,
                    &c32_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c32_yb_decisionTxtStartIdx,
                    &c32_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 50U, 1U, false, false,
                    false, 0U, &c32_ac_decisionTxtStartIdx,
                    &c32_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 51U, 3U, true, false,
                    false, 0U, &c32_bc_decisionTxtStartIdx,
                    &c32_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 52U, 1U, false, false,
                    false, 0U, &c32_cc_decisionTxtStartIdx,
                    &c32_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 53U, 3U, true, true, false,
                    0U, &c32_dc_decisionTxtStartIdx, &c32_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c32_ec_decisionTxtStartIdx,
                    &c32_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c32_fc_decisionTxtStartIdx,
                    &c32_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c32_gc_decisionTxtStartIdx,
                    &c32_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c32_hc_decisionTxtStartIdx,
                    &c32_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c32_ic_decisionTxtStartIdx,
                    &c32_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 59U, 3U, false, false,
                    false, 0U, &c32_jc_decisionTxtStartIdx,
                    &c32_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 60U, 3U, true, false,
                    false, 0U, &c32_kc_decisionTxtStartIdx,
                    &c32_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 61U, 1U, false, false,
                    false, 0U, &c32_lc_decisionTxtStartIdx,
                    &c32_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 62U, 3U, true, true, false,
                    0U, &c32_mc_decisionTxtStartIdx, &c32_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c32_nc_decisionTxtStartIdx,
                    &c32_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c32_oc_decisionTxtStartIdx,
                    &c32_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c32_pc_decisionTxtStartIdx,
                    &c32_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c32_qc_decisionTxtStartIdx,
                    &c32_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c32_rc_decisionTxtStartIdx,
                    &c32_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 68U, 3U, true, false,
                    false, 0U, &c32_sc_decisionTxtStartIdx,
                    &c32_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 69U, 1U, false, false,
                    false, 0U, &c32_tc_decisionTxtStartIdx,
                    &c32_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 70U, 3U, true, true, false,
                    0U, &c32_uc_decisionTxtStartIdx, &c32_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 71U, 0U, false, false,
                    false, 0U, &c32_vc_decisionTxtStartIdx,
                    &c32_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c32_wc_decisionTxtStartIdx,
                    &c32_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c32_xc_decisionTxtStartIdx,
                    &c32_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 74U, 0U, false, false,
                    false, 0U, &c32_yc_decisionTxtStartIdx,
                    &c32_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 75U, 0U, false, false,
                    false, 0U, &c32_ad_decisionTxtStartIdx,
                    &c32_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 76U, 3U, true, false,
                    false, 0U, &c32_bd_decisionTxtStartIdx,
                    &c32_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 77U, 1U, false, false,
                    false, 0U, &c32_cd_decisionTxtStartIdx,
                    &c32_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 78U, 3U, true, true, false,
                    0U, &c32_dd_decisionTxtStartIdx, &c32_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 79U, 0U, false, false,
                    false, 0U, &c32_ed_decisionTxtStartIdx,
                    &c32_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c32_fd_decisionTxtStartIdx,
                    &c32_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 81U, 0U, false, false,
                    false, 0U, &c32_gd_decisionTxtStartIdx,
                    &c32_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 82U, 0U, false, false,
                    false, 0U, &c32_hd_decisionTxtStartIdx,
                    &c32_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 83U, 0U, false, false,
                    false, 0U, &c32_id_decisionTxtStartIdx,
                    &c32_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 84U, 2U, false, false,
                    false, 0U, &c32_jd_decisionTxtStartIdx,
                    &c32_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 85U, 2U, true, false,
                    false, 0U, &c32_kd_decisionTxtStartIdx,
                    &c32_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 86U, 1U, false, false,
                    false, 0U, &c32_ld_decisionTxtStartIdx,
                    &c32_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 87U, 3U, true, true, false,
                    0U, &c32_md_decisionTxtStartIdx, &c32_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 88U, 0U, false, false,
                    false, 0U, &c32_nd_decisionTxtStartIdx,
                    &c32_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c32_od_decisionTxtStartIdx,
                    &c32_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c32_pd_decisionTxtStartIdx,
                    &c32_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 91U, 0U, false, false,
                    false, 0U, &c32_qd_decisionTxtStartIdx,
                    &c32_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 92U, 2U, true, false,
                    false, 0U, &c32_rd_decisionTxtStartIdx,
                    &c32_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 93U, 1U, false, false,
                    false, 0U, &c32_sd_decisionTxtStartIdx,
                    &c32_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 94U, 3U, true, true, false,
                    0U, &c32_td_decisionTxtStartIdx, &c32_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 95U, 0U, false, false,
                    false, 0U, &c32_ud_decisionTxtStartIdx,
                    &c32_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 96U, 0U, false, false,
                    false, 0U, &c32_vd_decisionTxtStartIdx,
                    &c32_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 97U, 0U, false, false,
                    false, 0U, &c32_wd_decisionTxtStartIdx,
                    &c32_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c32_xd_decisionTxtStartIdx,
                    &c32_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 99U, 2U, false, false,
                    false, 0U, &c32_yd_decisionTxtStartIdx,
                    &c32_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 100U, 3U, true, false,
                    false, 0U, &c32_ae_decisionTxtStartIdx,
                    &c32_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 101U, 1U, false, false,
                    false, 0U, &c32_be_decisionTxtStartIdx,
                    &c32_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 102U, 3U, true, true,
                    false, 0U, &c32_ce_decisionTxtStartIdx,
                    &c32_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 103U, 0U, false, false,
                    false, 0U, &c32_de_decisionTxtStartIdx,
                    &c32_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 104U, 0U, false, false,
                    false, 0U, &c32_ee_decisionTxtStartIdx,
                    &c32_ee_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 105U, 0U, false, false,
                    false, 0U, &c32_fe_decisionTxtStartIdx,
                    &c32_fe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 106U, 0U, false, false,
                    false, 0U, &c32_ge_decisionTxtStartIdx,
                    &c32_ge_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 107U, 0U, false, false,
                    false, 0U, &c32_he_decisionTxtStartIdx,
                    &c32_he_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 108U, 3U, true, false,
                    false, 0U, &c32_ie_decisionTxtStartIdx,
                    &c32_ie_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 109U, 2U, false, false,
                    false, 0U, &c32_je_decisionTxtStartIdx,
                    &c32_je_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 110U, 3U, true, true,
                    false, 0U, &c32_ke_decisionTxtStartIdx,
                    &c32_ke_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 111U, 0U, false, false,
                    false, 0U, &c32_le_decisionTxtStartIdx,
                    &c32_le_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 112U, 0U, false, false,
                    false, 0U, &c32_me_decisionTxtStartIdx,
                    &c32_me_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 113U, 0U, false, false,
                    false, 0U, &c32_ne_decisionTxtStartIdx,
                    &c32_ne_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 114U, 3U, true, true,
                    false, 0U, &c32_oe_decisionTxtStartIdx,
                    &c32_oe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 115U, 0U, false, false,
                    false, 0U, &c32_pe_decisionTxtStartIdx,
                    &c32_pe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 116U, 0U, false, false,
                    false, 0U, &c32_qe_decisionTxtStartIdx,
                    &c32_qe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 117U, 0U, false, false,
                    false, 0U, &c32_re_decisionTxtStartIdx,
                    &c32_re_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 118U, 0U, false, false,
                    false, 0U, &c32_se_decisionTxtStartIdx,
                    &c32_se_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 119U, 0U, false, false,
                    false, 0U, &c32_te_decisionTxtStartIdx,
                    &c32_te_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 120U, 3U, false, false,
                    false, 0U, &c32_ue_decisionTxtStartIdx,
                    &c32_ue_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 121U, 2U, true, false,
                    false, 0U, &c32_ve_decisionTxtStartIdx,
                    &c32_ve_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 122U, 1U, false, false,
                    false, 0U, &c32_we_decisionTxtStartIdx,
                    &c32_we_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 123U, 3U, true, true,
                    false, 0U, &c32_xe_decisionTxtStartIdx,
                    &c32_xe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 124U, 0U, false, false,
                    false, 0U, &c32_ye_decisionTxtStartIdx,
                    &c32_ye_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 125U, 0U, false, false,
                    false, 0U, &c32_af_decisionTxtStartIdx,
                    &c32_af_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 126U, 0U, false, false,
                    false, 0U, &c32_bf_decisionTxtStartIdx,
                    &c32_bf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 127U, 0U, false, false,
                    false, 0U, &c32_cf_decisionTxtStartIdx,
                    &c32_cf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 128U, 3U, true, false,
                    false, 0U, &c32_df_decisionTxtStartIdx,
                    &c32_df_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 129U, 1U, false, false,
                    false, 0U, &c32_ef_decisionTxtStartIdx,
                    &c32_ef_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 130U, 3U, true, true,
                    false, 0U, &c32_ff_decisionTxtStartIdx,
                    &c32_ff_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 131U, 0U, false, false,
                    false, 0U, &c32_gf_decisionTxtStartIdx,
                    &c32_gf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 132U, 0U, false, false,
                    false, 0U, &c32_hf_decisionTxtStartIdx,
                    &c32_hf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 133U, 0U, false, false,
                    false, 0U, &c32_if_decisionTxtStartIdx,
                    &c32_if_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 134U, 0U, false, false,
                    false, 0U, &c32_jf_decisionTxtStartIdx,
                    &c32_jf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 135U, 0U, false, false,
                    false, 0U, &c32_kf_decisionTxtStartIdx,
                    &c32_kf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 136U, 3U, true, false,
                    false, 0U, &c32_lf_decisionTxtStartIdx,
                    &c32_lf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 137U, 1U, false, false,
                    false, 0U, &c32_mf_decisionTxtStartIdx,
                    &c32_mf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 138U, 3U, true, true,
                    false, 0U, &c32_nf_decisionTxtStartIdx,
                    &c32_nf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 139U, 0U, false, false,
                    false, 0U, &c32_of_decisionTxtStartIdx,
                    &c32_of_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 140U, 0U, false, false,
                    false, 0U, &c32_pf_decisionTxtStartIdx,
                    &c32_pf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 141U, 0U, false, false,
                    false, 0U, &c32_qf_decisionTxtStartIdx,
                    &c32_qf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 142U, 0U, false, false,
                    false, 0U, &c32_rf_decisionTxtStartIdx,
                    &c32_rf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 143U, 0U, false, false,
                    false, 0U, &c32_sf_decisionTxtStartIdx,
                    &c32_sf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 144U, 3U, false, false,
                    false, 0U, &c32_tf_decisionTxtStartIdx,
                    &c32_tf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 145U, 2U, true, false,
                    false, 0U, &c32_uf_decisionTxtStartIdx,
                    &c32_uf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 146U, 1U, false, false,
                    false, 0U, &c32_vf_decisionTxtStartIdx,
                    &c32_vf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 147U, 3U, true, true,
                    false, 0U, &c32_wf_decisionTxtStartIdx,
                    &c32_wf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 148U, 0U, false, false,
                    false, 0U, &c32_xf_decisionTxtStartIdx,
                    &c32_xf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 149U, 0U, false, false,
                    false, 0U, &c32_yf_decisionTxtStartIdx,
                    &c32_yf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 150U, 0U, false, false,
                    false, 0U, &c32_ag_decisionTxtStartIdx,
                    &c32_ag_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 151U, 0U, false, false,
                    false, 0U, &c32_bg_decisionTxtStartIdx,
                    &c32_bg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 152U, 3U, true, false,
                    false, 0U, &c32_cg_decisionTxtStartIdx,
                    &c32_cg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 153U, 1U, false, false,
                    false, 0U, &c32_dg_decisionTxtStartIdx,
                    &c32_dg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 154U, 3U, true, true,
                    false, 0U, &c32_eg_decisionTxtStartIdx,
                    &c32_eg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 155U, 0U, false, false,
                    false, 0U, &c32_fg_decisionTxtStartIdx,
                    &c32_fg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 156U, 0U, false, false,
                    false, 0U, &c32_gg_decisionTxtStartIdx,
                    &c32_gg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 157U, 0U, false, false,
                    false, 0U, &c32_hg_decisionTxtStartIdx,
                    &c32_hg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 158U, 0U, false, false,
                    false, 0U, &c32_ig_decisionTxtStartIdx,
                    &c32_ig_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 159U, 0U, false, false,
                    false, 0U, &c32_jg_decisionTxtStartIdx,
                    &c32_jg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 160U, 3U, true, false,
                    false, 0U, &c32_kg_decisionTxtStartIdx,
                    &c32_kg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 161U, 1U, false, false,
                    false, 0U, &c32_lg_decisionTxtStartIdx,
                    &c32_lg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 162U, 3U, true, true,
                    false, 0U, &c32_mg_decisionTxtStartIdx,
                    &c32_mg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 163U, 0U, false, false,
                    false, 0U, &c32_ng_decisionTxtStartIdx,
                    &c32_ng_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 164U, 0U, false, false,
                    false, 0U, &c32_og_decisionTxtStartIdx,
                    &c32_og_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 165U, 0U, false, false,
                    false, 0U, &c32_pg_decisionTxtStartIdx,
                    &c32_pg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 166U, 0U, false, false,
                    false, 0U, &c32_qg_decisionTxtStartIdx,
                    &c32_qg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 167U, 0U, false, false,
                    false, 0U, &c32_rg_decisionTxtStartIdx,
                    &c32_rg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 168U, 3U, false, false,
                    false, 0U, &c32_sg_decisionTxtStartIdx,
                    &c32_sg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 169U, 3U, true, false,
                    false, 0U, &c32_tg_decisionTxtStartIdx,
                    &c32_tg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 170U, 1U, false, false,
                    false, 0U, &c32_ug_decisionTxtStartIdx,
                    &c32_ug_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 171U, 3U, true, true,
                    false, 0U, &c32_vg_decisionTxtStartIdx,
                    &c32_vg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 172U, 0U, false, false,
                    false, 0U, &c32_wg_decisionTxtStartIdx,
                    &c32_wg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 173U, 0U, false, false,
                    false, 0U, &c32_xg_decisionTxtStartIdx,
                    &c32_xg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 174U, 0U, false, false,
                    false, 0U, &c32_yg_decisionTxtStartIdx,
                    &c32_yg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 175U, 0U, false, false,
                    false, 0U, &c32_ah_decisionTxtStartIdx,
                    &c32_ah_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 176U, 0U, false, false,
                    false, 0U, &c32_bh_decisionTxtStartIdx,
                    &c32_bh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 177U, 3U, true, false,
                    false, 0U, &c32_ch_decisionTxtStartIdx,
                    &c32_ch_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 178U, 1U, false, false,
                    false, 0U, &c32_dh_decisionTxtStartIdx,
                    &c32_dh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 179U, 3U, true, true,
                    false, 0U, &c32_eh_decisionTxtStartIdx,
                    &c32_eh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 180U, 0U, false, false,
                    false, 0U, &c32_fh_decisionTxtStartIdx,
                    &c32_fh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 181U, 0U, false, false,
                    false, 0U, &c32_gh_decisionTxtStartIdx,
                    &c32_gh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 182U, 0U, false, false,
                    false, 0U, &c32_hh_decisionTxtStartIdx,
                    &c32_hh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 183U, 0U, false, false,
                    false, 0U, &c32_ih_decisionTxtStartIdx,
                    &c32_ih_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 184U, 0U, false, false,
                    false, 0U, &c32_jh_decisionTxtStartIdx,
                    &c32_jh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 185U, 3U, true, false,
                    false, 0U, &c32_kh_decisionTxtStartIdx,
                    &c32_kh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 186U, 1U, false, false,
                    false, 0U, &c32_lh_decisionTxtStartIdx,
                    &c32_lh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 187U, 3U, true, true,
                    false, 0U, &c32_mh_decisionTxtStartIdx,
                    &c32_mh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 188U, 0U, false, false,
                    false, 0U, &c32_nh_decisionTxtStartIdx,
                    &c32_nh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 189U, 0U, false, false,
                    false, 0U, &c32_oh_decisionTxtStartIdx,
                    &c32_oh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 190U, 0U, false, false,
                    false, 0U, &c32_ph_decisionTxtStartIdx,
                    &c32_ph_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 191U, 0U, false, false,
                    false, 0U, &c32_qh_decisionTxtStartIdx,
                    &c32_qh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 192U, 0U, false, false,
                    false, 0U, &c32_rh_decisionTxtStartIdx,
                    &c32_rh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 193U, 3U, false, false,
                    false, 0U, &c32_sh_decisionTxtStartIdx,
                    &c32_sh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 194U, 3U, true, false,
                    false, 0U, &c32_th_decisionTxtStartIdx,
                    &c32_th_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 195U, 1U, false, false,
                    false, 0U, &c32_uh_decisionTxtStartIdx,
                    &c32_uh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 196U, 3U, true, true,
                    false, 0U, &c32_vh_decisionTxtStartIdx,
                    &c32_vh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 197U, 0U, false, false,
                    false, 0U, &c32_wh_decisionTxtStartIdx,
                    &c32_wh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 198U, 0U, false, false,
                    false, 0U, &c32_xh_decisionTxtStartIdx,
                    &c32_xh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 199U, 0U, false, false,
                    false, 0U, &c32_yh_decisionTxtStartIdx,
                    &c32_yh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 200U, 0U, false, false,
                    false, 0U, &c32_ai_decisionTxtStartIdx,
                    &c32_ai_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 201U, 0U, false, false,
                    false, 0U, &c32_bi_decisionTxtStartIdx,
                    &c32_bi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 202U, 3U, true, false,
                    false, 0U, &c32_ci_decisionTxtStartIdx,
                    &c32_ci_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 203U, 1U, false, false,
                    false, 0U, &c32_di_decisionTxtStartIdx,
                    &c32_di_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 204U, 3U, true, true,
                    false, 0U, &c32_ei_decisionTxtStartIdx,
                    &c32_ei_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 205U, 0U, false, false,
                    false, 0U, &c32_fi_decisionTxtStartIdx,
                    &c32_fi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 206U, 0U, false, false,
                    false, 0U, &c32_gi_decisionTxtStartIdx,
                    &c32_gi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 207U, 0U, false, false,
                    false, 0U, &c32_hi_decisionTxtStartIdx,
                    &c32_hi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 208U, 0U, false, false,
                    false, 0U, &c32_ii_decisionTxtStartIdx,
                    &c32_ii_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 209U, 0U, false, false,
                    false, 0U, &c32_ji_decisionTxtStartIdx,
                    &c32_ji_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 210U, 3U, true, false,
                    false, 0U, &c32_ki_decisionTxtStartIdx,
                    &c32_ki_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 211U, 1U, false, false,
                    false, 0U, &c32_li_decisionTxtStartIdx,
                    &c32_li_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 212U, 3U, true, true,
                    false, 0U, &c32_mi_decisionTxtStartIdx,
                    &c32_mi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 213U, 0U, false, false,
                    false, 0U, &c32_ni_decisionTxtStartIdx,
                    &c32_ni_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 214U, 0U, false, false,
                    false, 0U, &c32_oi_decisionTxtStartIdx,
                    &c32_oi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 215U, 0U, false, false,
                    false, 0U, &c32_pi_decisionTxtStartIdx,
                    &c32_pi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 216U, 0U, false, false,
                    false, 0U, &c32_qi_decisionTxtStartIdx,
                    &c32_qi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 217U, 0U, false, false,
                    false, 0U, &c32_ri_decisionTxtStartIdx,
                    &c32_ri_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 218U, 2U, false, false,
                    false, 0U, &c32_si_decisionTxtStartIdx,
                    &c32_si_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 219U, 3U, true, false,
                    false, 0U, &c32_ti_decisionTxtStartIdx,
                    &c32_ti_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 220U, 1U, false, false,
                    false, 0U, &c32_ui_decisionTxtStartIdx,
                    &c32_ui_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 221U, 3U, true, true,
                    false, 0U, &c32_vi_decisionTxtStartIdx,
                    &c32_vi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 222U, 0U, false, false,
                    false, 0U, &c32_wi_decisionTxtStartIdx,
                    &c32_wi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 223U, 0U, false, false,
                    false, 0U, &c32_xi_decisionTxtStartIdx,
                    &c32_xi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 224U, 0U, false, false,
                    false, 0U, &c32_yi_decisionTxtStartIdx,
                    &c32_yi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 225U, 0U, false, false,
                    false, 0U, &c32_aj_decisionTxtStartIdx,
                    &c32_aj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 226U, 0U, false, false,
                    false, 0U, &c32_bj_decisionTxtStartIdx,
                    &c32_bj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 227U, 3U, true, false,
                    false, 0U, &c32_cj_decisionTxtStartIdx,
                    &c32_cj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 228U, 1U, false, false,
                    false, 0U, &c32_dj_decisionTxtStartIdx,
                    &c32_dj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 229U, 3U, true, true,
                    false, 0U, &c32_ej_decisionTxtStartIdx,
                    &c32_ej_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 230U, 0U, false, false,
                    false, 0U, &c32_fj_decisionTxtStartIdx,
                    &c32_fj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 231U, 0U, false, false,
                    false, 0U, &c32_gj_decisionTxtStartIdx,
                    &c32_gj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 232U, 0U, false, false,
                    false, 0U, &c32_hj_decisionTxtStartIdx,
                    &c32_hj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 233U, 0U, false, false,
                    false, 0U, &c32_ij_decisionTxtStartIdx,
                    &c32_ij_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 234U, 0U, false, false,
                    false, 0U, &c32_jj_decisionTxtStartIdx,
                    &c32_jj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 235U, 3U, false, false,
                    false, 0U, &c32_kj_decisionTxtStartIdx,
                    &c32_kj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 236U, 3U, true, false,
                    false, 0U, &c32_lj_decisionTxtStartIdx,
                    &c32_lj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 237U, 1U, false, false,
                    false, 0U, &c32_mj_decisionTxtStartIdx,
                    &c32_mj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 238U, 3U, true, true,
                    false, 0U, &c32_nj_decisionTxtStartIdx,
                    &c32_nj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 239U, 0U, false, false,
                    false, 0U, &c32_oj_decisionTxtStartIdx,
                    &c32_oj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 240U, 0U, false, false,
                    false, 0U, &c32_pj_decisionTxtStartIdx,
                    &c32_pj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 241U, 0U, false, false,
                    false, 0U, &c32_qj_decisionTxtStartIdx,
                    &c32_qj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 242U, 0U, false, false,
                    false, 0U, &c32_rj_decisionTxtStartIdx,
                    &c32_rj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 243U, 0U, false, false,
                    false, 0U, &c32_sj_decisionTxtStartIdx,
                    &c32_sj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 244U, 3U, true, false,
                    false, 0U, &c32_tj_decisionTxtStartIdx,
                    &c32_tj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 245U, 1U, false, false,
                    false, 0U, &c32_uj_decisionTxtStartIdx,
                    &c32_uj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 246U, 3U, true, true,
                    false, 0U, &c32_vj_decisionTxtStartIdx,
                    &c32_vj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 247U, 0U, false, false,
                    false, 0U, &c32_wj_decisionTxtStartIdx,
                    &c32_wj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 248U, 0U, false, false,
                    false, 0U, &c32_xj_decisionTxtStartIdx,
                    &c32_xj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 249U, 0U, false, false,
                    false, 0U, &c32_yj_decisionTxtStartIdx,
                    &c32_yj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 250U, 0U, false, false,
                    false, 0U, &c32_ak_decisionTxtStartIdx,
                    &c32_ak_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 251U, 0U, false, false,
                    false, 0U, &c32_bk_decisionTxtStartIdx,
                    &c32_bk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 252U, 3U, true, false,
                    false, 0U, &c32_ck_decisionTxtStartIdx,
                    &c32_ck_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 253U, 1U, false, false,
                    false, 0U, &c32_dk_decisionTxtStartIdx,
                    &c32_dk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 254U, 3U, true, true,
                    false, 0U, &c32_ek_decisionTxtStartIdx,
                    &c32_ek_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 255U, 0U, false, false,
                    false, 0U, &c32_fk_decisionTxtStartIdx,
                    &c32_fk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 256U, 0U, false, false,
                    false, 0U, &c32_gk_decisionTxtStartIdx,
                    &c32_gk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 257U, 0U, false, false,
                    false, 0U, &c32_hk_decisionTxtStartIdx,
                    &c32_hk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 258U, 0U, false, false,
                    false, 0U, &c32_ik_decisionTxtStartIdx,
                    &c32_ik_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 259U, 0U, false, false,
                    false, 0U, &c32_jk_decisionTxtStartIdx,
                    &c32_jk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 260U, 2U, false, false,
                    false, 0U, &c32_kk_decisionTxtStartIdx,
                    &c32_kk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 261U, 2U, true, false,
                    false, 0U, &c32_lk_decisionTxtStartIdx,
                    &c32_lk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 262U, 1U, false, false,
                    false, 0U, &c32_mk_decisionTxtStartIdx,
                    &c32_mk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 263U, 3U, true, true,
                    false, 0U, &c32_nk_decisionTxtStartIdx,
                    &c32_nk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 264U, 0U, false, false,
                    false, 0U, &c32_ok_decisionTxtStartIdx,
                    &c32_ok_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 265U, 0U, false, false,
                    false, 0U, &c32_pk_decisionTxtStartIdx,
                    &c32_pk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 266U, 0U, false, false,
                    false, 0U, &c32_qk_decisionTxtStartIdx,
                    &c32_qk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 267U, 0U, false, false,
                    false, 0U, &c32_rk_decisionTxtStartIdx,
                    &c32_rk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 268U, 2U, true, false,
                    false, 0U, &c32_sk_decisionTxtStartIdx,
                    &c32_sk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 269U, 1U, false, false,
                    false, 0U, &c32_tk_decisionTxtStartIdx,
                    &c32_tk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 270U, 3U, true, true,
                    false, 0U, &c32_uk_decisionTxtStartIdx,
                    &c32_uk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 271U, 0U, false, false,
                    false, 0U, &c32_vk_decisionTxtStartIdx,
                    &c32_vk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 272U, 0U, false, false,
                    false, 0U, &c32_wk_decisionTxtStartIdx,
                    &c32_wk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 273U, 0U, false, false,
                    false, 0U, &c32_xk_decisionTxtStartIdx,
                    &c32_xk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 274U, 0U, false, false,
                    false, 0U, &c32_yk_decisionTxtStartIdx,
                    &c32_yk_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 275U, 3U, false, false,
                    false, 0U, &c32_al_decisionTxtStartIdx,
                    &c32_al_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 276U, 3U, true, false,
                    false, 0U, &c32_bl_decisionTxtStartIdx,
                    &c32_bl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 277U, 1U, false, false,
                    false, 0U, &c32_cl_decisionTxtStartIdx,
                    &c32_cl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 278U, 3U, true, true,
                    false, 0U, &c32_dl_decisionTxtStartIdx,
                    &c32_dl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 279U, 0U, false, false,
                    false, 0U, &c32_el_decisionTxtStartIdx,
                    &c32_el_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 280U, 0U, false, false,
                    false, 0U, &c32_fl_decisionTxtStartIdx,
                    &c32_fl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 281U, 0U, false, false,
                    false, 0U, &c32_gl_decisionTxtStartIdx,
                    &c32_gl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 282U, 0U, false, false,
                    false, 0U, &c32_hl_decisionTxtStartIdx,
                    &c32_hl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 283U, 0U, false, false,
                    false, 0U, &c32_il_decisionTxtStartIdx,
                    &c32_il_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 284U, 3U, true, false,
                    false, 0U, &c32_jl_decisionTxtStartIdx,
                    &c32_jl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 285U, 1U, false, false,
                    false, 0U, &c32_kl_decisionTxtStartIdx,
                    &c32_kl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 286U, 3U, true, true,
                    false, 0U, &c32_ll_decisionTxtStartIdx,
                    &c32_ll_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 287U, 0U, false, false,
                    false, 0U, &c32_ml_decisionTxtStartIdx,
                    &c32_ml_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 288U, 0U, false, false,
                    false, 0U, &c32_nl_decisionTxtStartIdx,
                    &c32_nl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 289U, 0U, false, false,
                    false, 0U, &c32_ol_decisionTxtStartIdx,
                    &c32_ol_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 290U, 0U, false, false,
                    false, 0U, &c32_pl_decisionTxtStartIdx,
                    &c32_pl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 291U, 0U, false, false,
                    false, 0U, &c32_ql_decisionTxtStartIdx,
                    &c32_ql_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 292U, 3U, true, false,
                    false, 0U, &c32_rl_decisionTxtStartIdx,
                    &c32_rl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 293U, 1U, false, false,
                    false, 0U, &c32_sl_decisionTxtStartIdx,
                    &c32_sl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 294U, 3U, true, true,
                    false, 0U, &c32_tl_decisionTxtStartIdx,
                    &c32_tl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 295U, 0U, false, false,
                    false, 0U, &c32_ul_decisionTxtStartIdx,
                    &c32_ul_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 296U, 0U, false, false,
                    false, 0U, &c32_vl_decisionTxtStartIdx,
                    &c32_vl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 297U, 0U, false, false,
                    false, 0U, &c32_wl_decisionTxtStartIdx,
                    &c32_wl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 298U, 0U, false, false,
                    false, 0U, &c32_xl_decisionTxtStartIdx,
                    &c32_xl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 299U, 0U, false, false,
                    false, 0U, &c32_yl_decisionTxtStartIdx,
                    &c32_yl_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 300U, 1U, false, false,
                    false, 0U, &c32_am_decisionTxtStartIdx,
                    &c32_am_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 301U, 3U, true, false,
                    false, 0U, &c32_bm_decisionTxtStartIdx,
                    &c32_bm_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 302U, 1U, false, false,
                    false, 0U, &c32_cm_decisionTxtStartIdx,
                    &c32_cm_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 303U, 3U, true, true,
                    false, 0U, &c32_dm_decisionTxtStartIdx,
                    &c32_dm_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 304U, 0U, false, false,
                    false, 0U, &c32_em_decisionTxtStartIdx,
                    &c32_em_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 305U, 0U, false, false,
                    false, 0U, &c32_fm_decisionTxtStartIdx,
                    &c32_fm_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 306U, 0U, false, false,
                    false, 0U, &c32_gm_decisionTxtStartIdx,
                    &c32_gm_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 307U, 0U, false, false,
                    false, 0U, &c32_hm_decisionTxtStartIdx,
                    &c32_hm_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c32_covrtInstance, 308U, 0U, false, false,
                    false, 0U, &c32_im_decisionTxtStartIdx,
                    &c32_im_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 195U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 193U, 1,
                    c32_transitionTxtStartIdx, c32_transitionTxtEndIdx, 1U,
                    c32_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 193U, 1,
    c32_relopTxtStartIdx, c32_relopTxtEndIdx, c32_relationalopEps,
    c32_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 194U, 1,
                    c32_b_transitionTxtStartIdx, c32_b_transitionTxtEndIdx, 1U,
                    c32_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 194U, 1,
    c32_b_relopTxtStartIdx, c32_b_relopTxtEndIdx, c32_b_relationalopEps,
    c32_b_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 189U, 2,
                    c32_c_transitionTxtStartIdx, c32_c_transitionTxtEndIdx, 3U,
                    c32_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 190U, 4,
                    c32_d_transitionTxtStartIdx, c32_d_transitionTxtEndIdx, 8U,
                    c32_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 190U, 3,
    c32_c_relopTxtStartIdx, c32_c_relopTxtEndIdx, c32_c_relationalopEps,
    c32_c_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 191U, 2,
                    c32_e_transitionTxtStartIdx, c32_e_transitionTxtEndIdx, 3U,
                    c32_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 188U, 3,
                    c32_f_transitionTxtStartIdx, c32_f_transitionTxtEndIdx, 6U,
                    c32_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 188U, 2,
    c32_d_relopTxtStartIdx, c32_d_relopTxtEndIdx, c32_d_relationalopEps,
    c32_d_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 192U, 3,
                    c32_g_transitionTxtStartIdx, c32_g_transitionTxtEndIdx, 5U,
                    c32_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 192U, 2,
    c32_e_relopTxtStartIdx, c32_e_relopTxtEndIdx, c32_e_relationalopEps,
    c32_e_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 187U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 66U, 1,
                    c32_h_transitionTxtStartIdx, c32_h_transitionTxtEndIdx, 1U,
                    c32_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 66U, 1,
    c32_f_relopTxtStartIdx, c32_f_relopTxtEndIdx, c32_f_relationalopEps,
    c32_f_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 67U, 1,
                    c32_i_transitionTxtStartIdx, c32_i_transitionTxtEndIdx, 1U,
                    c32_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 67U, 1,
    c32_g_relopTxtStartIdx, c32_g_relopTxtEndIdx, c32_g_relationalopEps,
    c32_g_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 144U, 2,
                    c32_j_transitionTxtStartIdx, c32_j_transitionTxtEndIdx, 3U,
                    c32_j_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 72U, 2,
                    c32_k_transitionTxtStartIdx, c32_k_transitionTxtEndIdx, 4U,
                    c32_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 72U, 2,
    c32_h_relopTxtStartIdx, c32_h_relopTxtEndIdx, c32_h_relationalopEps,
    c32_h_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 68U, 2,
                    c32_l_transitionTxtStartIdx, c32_l_transitionTxtEndIdx, 3U,
                    c32_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 73U, 1,
                    c32_m_transitionTxtStartIdx, c32_m_transitionTxtEndIdx, 2U,
                    c32_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 73U, 1,
    c32_i_relopTxtStartIdx, c32_i_relopTxtEndIdx, c32_i_relationalopEps,
    c32_i_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 71U, 1,
                    c32_n_transitionTxtStartIdx, c32_n_transitionTxtEndIdx, 1U,
                    c32_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 71U, 1,
    c32_j_relopTxtStartIdx, c32_j_relopTxtEndIdx, c32_j_relationalopEps,
    c32_j_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 69U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 75U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 78U, 1,
                    c32_o_transitionTxtStartIdx, c32_o_transitionTxtEndIdx, 1U,
                    c32_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 78U, 1,
    c32_k_relopTxtStartIdx, c32_k_relopTxtEndIdx, c32_k_relationalopEps,
    c32_k_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 80U, 1,
                    c32_p_transitionTxtStartIdx, c32_p_transitionTxtEndIdx, 1U,
                    c32_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 80U, 1,
    c32_l_relopTxtStartIdx, c32_l_relopTxtEndIdx, c32_l_relationalopEps,
    c32_l_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 145U, 2,
                    c32_q_transitionTxtStartIdx, c32_q_transitionTxtEndIdx, 3U,
                    c32_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 76U, 3,
                    c32_r_transitionTxtStartIdx, c32_r_transitionTxtEndIdx, 6U,
                    c32_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 76U, 3,
    c32_m_relopTxtStartIdx, c32_m_relopTxtEndIdx, c32_m_relationalopEps,
    c32_m_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 81U, 2,
                    c32_s_transitionTxtStartIdx, c32_s_transitionTxtEndIdx, 3U,
                    c32_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 79U, 2,
                    c32_t_transitionTxtStartIdx, c32_t_transitionTxtEndIdx, 4U,
                    c32_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 79U, 2,
    c32_n_relopTxtStartIdx, c32_n_relopTxtEndIdx, c32_n_relationalopEps,
    c32_n_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 74U, 2,
                    c32_u_transitionTxtStartIdx, c32_u_transitionTxtEndIdx, 3U,
                    c32_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 74U, 2,
    c32_o_relopTxtStartIdx, c32_o_relopTxtEndIdx, c32_o_relationalopEps,
    c32_o_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 153U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 154U, 1,
                    c32_v_transitionTxtStartIdx, c32_v_transitionTxtEndIdx, 1U,
                    c32_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 154U, 1,
    c32_p_relopTxtStartIdx, c32_p_relopTxtEndIdx, c32_p_relationalopEps,
    c32_p_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 155U, 1,
                    c32_w_transitionTxtStartIdx, c32_w_transitionTxtEndIdx, 1U,
                    c32_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 155U, 1,
    c32_q_relopTxtStartIdx, c32_q_relopTxtEndIdx, c32_q_relationalopEps,
    c32_q_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 156U, 3,
                    c32_x_transitionTxtStartIdx, c32_x_transitionTxtEndIdx, 6U,
                    c32_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 156U, 3,
    c32_r_relopTxtStartIdx, c32_r_relopTxtEndIdx, c32_r_relationalopEps,
    c32_r_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 157U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 158U, 2,
                    c32_y_transitionTxtStartIdx, c32_y_transitionTxtEndIdx, 4U,
                    c32_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 158U, 2,
    c32_s_relopTxtStartIdx, c32_s_relopTxtEndIdx, c32_s_relationalopEps,
    c32_s_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 159U, 2,
                    c32_ab_transitionTxtStartIdx, c32_ab_transitionTxtEndIdx, 3U,
                    c32_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 159U, 2,
    c32_t_relopTxtStartIdx, c32_t_relopTxtEndIdx, c32_t_relationalopEps,
    c32_t_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 160U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 161U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 162U, 1,
                    c32_bb_transitionTxtStartIdx, c32_bb_transitionTxtEndIdx, 1U,
                    c32_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 162U, 1,
    c32_u_relopTxtStartIdx, c32_u_relopTxtEndIdx, c32_u_relationalopEps,
    c32_u_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 163U, 1,
                    c32_cb_transitionTxtStartIdx, c32_cb_transitionTxtEndIdx, 1U,
                    c32_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 163U, 1,
    c32_v_relopTxtStartIdx, c32_v_relopTxtEndIdx, c32_v_relationalopEps,
    c32_v_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 164U, 2,
                    c32_db_transitionTxtStartIdx, c32_db_transitionTxtEndIdx, 3U,
                    c32_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 165U, 2,
                    c32_eb_transitionTxtStartIdx, c32_eb_transitionTxtEndIdx, 4U,
                    c32_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 165U, 2,
    c32_w_relopTxtStartIdx, c32_w_relopTxtEndIdx, c32_w_relationalopEps,
    c32_w_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 166U, 2,
                    c32_fb_transitionTxtStartIdx, c32_fb_transitionTxtEndIdx, 3U,
                    c32_fb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 167U, 1,
                    c32_gb_transitionTxtStartIdx, c32_gb_transitionTxtEndIdx, 2U,
                    c32_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 167U, 1,
    c32_x_relopTxtStartIdx, c32_x_relopTxtEndIdx, c32_x_relationalopEps,
    c32_x_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 168U, 1,
                    c32_hb_transitionTxtStartIdx, c32_hb_transitionTxtEndIdx, 1U,
                    c32_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 168U, 1,
    c32_y_relopTxtStartIdx, c32_y_relopTxtEndIdx, c32_y_relationalopEps,
    c32_y_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 169U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 170U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 171U, 1,
                    c32_ib_transitionTxtStartIdx, c32_ib_transitionTxtEndIdx, 1U,
                    c32_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 171U, 1,
    c32_ab_relopTxtStartIdx, c32_ab_relopTxtEndIdx, c32_ab_relationalopEps,
    c32_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 172U, 1,
                    c32_jb_transitionTxtStartIdx, c32_jb_transitionTxtEndIdx, 1U,
                    c32_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 172U, 1,
    c32_bb_relopTxtStartIdx, c32_bb_relopTxtEndIdx, c32_bb_relationalopEps,
    c32_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 173U, 2,
                    c32_kb_transitionTxtStartIdx, c32_kb_transitionTxtEndIdx, 3U,
                    c32_kb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 174U, 3,
                    c32_lb_transitionTxtStartIdx, c32_lb_transitionTxtEndIdx, 6U,
                    c32_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 174U, 3,
    c32_cb_relopTxtStartIdx, c32_cb_relopTxtEndIdx, c32_cb_relationalopEps,
    c32_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 175U, 2,
                    c32_mb_transitionTxtStartIdx, c32_mb_transitionTxtEndIdx, 3U,
                    c32_mb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 176U, 2,
                    c32_nb_transitionTxtStartIdx, c32_nb_transitionTxtEndIdx, 4U,
                    c32_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 176U, 2,
    c32_db_relopTxtStartIdx, c32_db_relopTxtEndIdx, c32_db_relationalopEps,
    c32_db_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 177U, 2,
                    c32_ob_transitionTxtStartIdx, c32_ob_transitionTxtEndIdx, 3U,
                    c32_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 177U, 2,
    c32_eb_relopTxtStartIdx, c32_eb_relopTxtEndIdx, c32_eb_relationalopEps,
    c32_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 178U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 179U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 180U, 1,
                    c32_pb_transitionTxtStartIdx, c32_pb_transitionTxtEndIdx, 1U,
                    c32_pb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 180U, 1,
    c32_fb_relopTxtStartIdx, c32_fb_relopTxtEndIdx, c32_fb_relationalopEps,
    c32_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 181U, 1,
                    c32_qb_transitionTxtStartIdx, c32_qb_transitionTxtEndIdx, 1U,
                    c32_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 181U, 1,
    c32_gb_relopTxtStartIdx, c32_gb_relopTxtEndIdx, c32_gb_relationalopEps,
    c32_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 182U, 3,
                    c32_rb_transitionTxtStartIdx, c32_rb_transitionTxtEndIdx, 6U,
                    c32_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 182U, 3,
    c32_hb_relopTxtStartIdx, c32_hb_relopTxtEndIdx, c32_hb_relationalopEps,
    c32_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 183U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 184U, 2,
                    c32_sb_transitionTxtStartIdx, c32_sb_transitionTxtEndIdx, 4U,
                    c32_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 184U, 2,
    c32_ib_relopTxtStartIdx, c32_ib_relopTxtEndIdx, c32_ib_relationalopEps,
    c32_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 185U, 2,
                    c32_tb_transitionTxtStartIdx, c32_tb_transitionTxtEndIdx, 3U,
                    c32_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 185U, 2,
    c32_jb_relopTxtStartIdx, c32_jb_relopTxtEndIdx, c32_jb_relationalopEps,
    c32_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 186U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 33U, 1,
                    c32_ub_transitionTxtStartIdx, c32_ub_transitionTxtEndIdx, 1U,
                    c32_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 33U, 1,
    c32_kb_relopTxtStartIdx, c32_kb_relopTxtEndIdx, c32_kb_relationalopEps,
    c32_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 34U, 1,
                    c32_vb_transitionTxtStartIdx, c32_vb_transitionTxtEndIdx, 1U,
                    c32_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 34U, 1,
    c32_lb_relopTxtStartIdx, c32_lb_relopTxtEndIdx, c32_lb_relationalopEps,
    c32_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 139U, 2,
                    c32_wb_transitionTxtStartIdx, c32_wb_transitionTxtEndIdx, 3U,
                    c32_wb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 35U, 4,
                    c32_xb_transitionTxtStartIdx, c32_xb_transitionTxtEndIdx, 8U,
                    c32_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 35U, 4,
    c32_mb_relopTxtStartIdx, c32_mb_relopTxtEndIdx, c32_mb_relationalopEps,
    c32_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 36U, 2,
                    c32_yb_transitionTxtStartIdx, c32_yb_transitionTxtEndIdx, 3U,
                    c32_yb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 37U, 3,
                    c32_ac_transitionTxtStartIdx, c32_ac_transitionTxtEndIdx, 6U,
                    c32_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 37U, 3,
    c32_nb_relopTxtStartIdx, c32_nb_relopTxtEndIdx, c32_nb_relationalopEps,
    c32_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 38U, 3,
                    c32_bc_transitionTxtStartIdx, c32_bc_transitionTxtEndIdx, 5U,
                    c32_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 38U, 3,
    c32_ob_relopTxtStartIdx, c32_ob_relopTxtEndIdx, c32_ob_relationalopEps,
    c32_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 41U, 1,
                    c32_cc_transitionTxtStartIdx, c32_cc_transitionTxtEndIdx, 1U,
                    c32_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 41U, 1,
    c32_pb_relopTxtStartIdx, c32_pb_relopTxtEndIdx, c32_pb_relationalopEps,
    c32_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 42U, 1,
                    c32_dc_transitionTxtStartIdx, c32_dc_transitionTxtEndIdx, 1U,
                    c32_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 42U, 1,
    c32_qb_relopTxtStartIdx, c32_qb_relopTxtEndIdx, c32_qb_relationalopEps,
    c32_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 140U, 2,
                    c32_ec_transitionTxtStartIdx, c32_ec_transitionTxtEndIdx, 3U,
                    c32_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 43U, 6,
                    c32_fc_transitionTxtStartIdx, c32_fc_transitionTxtEndIdx,
                    13U, c32_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 43U, 4,
    c32_rb_relopTxtStartIdx, c32_rb_relopTxtEndIdx, c32_rb_relationalopEps,
    c32_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 44U, 2,
                    c32_gc_transitionTxtStartIdx, c32_gc_transitionTxtEndIdx, 3U,
                    c32_gc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 45U, 5,
                    c32_hc_transitionTxtStartIdx, c32_hc_transitionTxtEndIdx,
                    11U, c32_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 45U, 3,
    c32_sb_relopTxtStartIdx, c32_sb_relopTxtEndIdx, c32_sb_relationalopEps,
    c32_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 46U, 5,
                    c32_ic_transitionTxtStartIdx, c32_ic_transitionTxtEndIdx,
                    10U, c32_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 46U, 3,
    c32_tb_relopTxtStartIdx, c32_tb_relopTxtEndIdx, c32_tb_relationalopEps,
    c32_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 49U, 1,
                    c32_jc_transitionTxtStartIdx, c32_jc_transitionTxtEndIdx, 1U,
                    c32_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 49U, 1,
    c32_ub_relopTxtStartIdx, c32_ub_relopTxtEndIdx, c32_ub_relationalopEps,
    c32_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 50U, 1,
                    c32_kc_transitionTxtStartIdx, c32_kc_transitionTxtEndIdx, 1U,
                    c32_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 50U, 1,
    c32_vb_relopTxtStartIdx, c32_vb_relopTxtEndIdx, c32_vb_relationalopEps,
    c32_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 51U, 2,
                    c32_lc_transitionTxtStartIdx, c32_lc_transitionTxtEndIdx, 3U,
                    c32_lc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 52U, 6,
                    c32_mc_transitionTxtStartIdx, c32_mc_transitionTxtEndIdx,
                    12U, c32_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 52U, 4,
    c32_wb_relopTxtStartIdx, c32_wb_relopTxtEndIdx, c32_wb_relationalopEps,
    c32_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 53U, 2,
                    c32_nc_transitionTxtStartIdx, c32_nc_transitionTxtEndIdx, 3U,
                    c32_nc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 54U, 5,
                    c32_oc_transitionTxtStartIdx, c32_oc_transitionTxtEndIdx,
                    10U, c32_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 54U, 3,
    c32_xb_relopTxtStartIdx, c32_xb_relopTxtEndIdx, c32_xb_relationalopEps,
    c32_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 55U, 5,
                    c32_pc_transitionTxtStartIdx, c32_pc_transitionTxtEndIdx, 9U,
                    c32_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 55U, 3,
    c32_yb_relopTxtStartIdx, c32_yb_relopTxtEndIdx, c32_yb_relationalopEps,
    c32_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 58U, 1,
                    c32_qc_transitionTxtStartIdx, c32_qc_transitionTxtEndIdx, 1U,
                    c32_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 58U, 1,
    c32_ac_relopTxtStartIdx, c32_ac_relopTxtEndIdx, c32_ac_relationalopEps,
    c32_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 59U, 1,
                    c32_rc_transitionTxtStartIdx, c32_rc_transitionTxtEndIdx, 1U,
                    c32_rc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 59U, 1,
    c32_bc_relopTxtStartIdx, c32_bc_relopTxtEndIdx, c32_bc_relationalopEps,
    c32_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 60U, 2,
                    c32_sc_transitionTxtStartIdx, c32_sc_transitionTxtEndIdx, 3U,
                    c32_sc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 61U, 6,
                    c32_tc_transitionTxtStartIdx, c32_tc_transitionTxtEndIdx,
                    12U, c32_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 61U, 4,
    c32_cc_relopTxtStartIdx, c32_cc_relopTxtEndIdx, c32_cc_relationalopEps,
    c32_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 62U, 2,
                    c32_uc_transitionTxtStartIdx, c32_uc_transitionTxtEndIdx, 3U,
                    c32_uc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 63U, 5,
                    c32_vc_transitionTxtStartIdx, c32_vc_transitionTxtEndIdx,
                    10U, c32_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 63U, 3,
    c32_dc_relopTxtStartIdx, c32_dc_relopTxtEndIdx, c32_dc_relationalopEps,
    c32_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 64U, 5,
                    c32_wc_transitionTxtStartIdx, c32_wc_transitionTxtEndIdx, 9U,
                    c32_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 64U, 3,
    c32_ec_relopTxtStartIdx, c32_ec_relopTxtEndIdx, c32_ec_relationalopEps,
    c32_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 1U, 2,
                    c32_xc_transitionTxtStartIdx, c32_xc_transitionTxtEndIdx, 3U,
                    c32_xc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 1U, 2,
    c32_fc_relopTxtStartIdx, c32_fc_relopTxtEndIdx, c32_fc_relationalopEps,
    c32_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 2U, 2,
                    c32_yc_transitionTxtStartIdx, c32_yc_transitionTxtEndIdx, 3U,
                    c32_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 2U, 2,
    c32_gc_relopTxtStartIdx, c32_gc_relopTxtEndIdx, c32_gc_relationalopEps,
    c32_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 141U, 2,
                    c32_ad_transitionTxtStartIdx, c32_ad_transitionTxtEndIdx, 3U,
                    c32_ad_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 3U, 2,
                    c32_bd_transitionTxtStartIdx, c32_bd_transitionTxtEndIdx, 4U,
                    c32_bd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 3U, 2,
    c32_hc_relopTxtStartIdx, c32_hc_relopTxtEndIdx, c32_hc_relationalopEps,
    c32_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 4U, 2,
                    c32_cd_transitionTxtStartIdx, c32_cd_transitionTxtEndIdx, 3U,
                    c32_cd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 5U, 1,
                    c32_dd_transitionTxtStartIdx, c32_dd_transitionTxtEndIdx, 2U,
                    c32_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 5U, 1,
    c32_ic_relopTxtStartIdx, c32_ic_relopTxtEndIdx, c32_ic_relationalopEps,
    c32_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 6U, 1,
                    c32_ed_transitionTxtStartIdx, c32_ed_transitionTxtEndIdx, 1U,
                    c32_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 6U, 1,
    c32_jc_relopTxtStartIdx, c32_jc_relopTxtEndIdx, c32_jc_relationalopEps,
    c32_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 9U, 2,
                    c32_fd_transitionTxtStartIdx, c32_fd_transitionTxtEndIdx, 3U,
                    c32_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 9U, 2,
    c32_kc_relopTxtStartIdx, c32_kc_relopTxtEndIdx, c32_kc_relationalopEps,
    c32_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 10U, 2,
                    c32_gd_transitionTxtStartIdx, c32_gd_transitionTxtEndIdx, 3U,
                    c32_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 10U, 2,
    c32_lc_relopTxtStartIdx, c32_lc_relopTxtEndIdx, c32_lc_relationalopEps,
    c32_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 142U, 2,
                    c32_hd_transitionTxtStartIdx, c32_hd_transitionTxtEndIdx, 3U,
                    c32_hd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 11U, 2,
                    c32_id_transitionTxtStartIdx, c32_id_transitionTxtEndIdx, 4U,
                    c32_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 11U, 2,
    c32_mc_relopTxtStartIdx, c32_mc_relopTxtEndIdx, c32_mc_relationalopEps,
    c32_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 12U, 2,
                    c32_jd_transitionTxtStartIdx, c32_jd_transitionTxtEndIdx, 3U,
                    c32_jd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 13U, 1,
                    c32_kd_transitionTxtStartIdx, c32_kd_transitionTxtEndIdx, 2U,
                    c32_kd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 13U, 1,
    c32_nc_relopTxtStartIdx, c32_nc_relopTxtEndIdx, c32_nc_relationalopEps,
    c32_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 14U, 1,
                    c32_ld_transitionTxtStartIdx, c32_ld_transitionTxtEndIdx, 1U,
                    c32_ld_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 14U, 1,
    c32_oc_relopTxtStartIdx, c32_oc_relopTxtEndIdx, c32_oc_relationalopEps,
    c32_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 17U, 2,
                    c32_md_transitionTxtStartIdx, c32_md_transitionTxtEndIdx, 3U,
                    c32_md_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 17U, 2,
    c32_pc_relopTxtStartIdx, c32_pc_relopTxtEndIdx, c32_pc_relationalopEps,
    c32_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 18U, 2,
                    c32_nd_transitionTxtStartIdx, c32_nd_transitionTxtEndIdx, 3U,
                    c32_nd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 18U, 2,
    c32_qc_relopTxtStartIdx, c32_qc_relopTxtEndIdx, c32_qc_relationalopEps,
    c32_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 143U, 2,
                    c32_od_transitionTxtStartIdx, c32_od_transitionTxtEndIdx, 3U,
                    c32_od_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 19U, 2,
                    c32_pd_transitionTxtStartIdx, c32_pd_transitionTxtEndIdx, 4U,
                    c32_pd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 19U, 2,
    c32_rc_relopTxtStartIdx, c32_rc_relopTxtEndIdx, c32_rc_relationalopEps,
    c32_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 20U, 2,
                    c32_qd_transitionTxtStartIdx, c32_qd_transitionTxtEndIdx, 3U,
                    c32_qd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 21U, 1,
                    c32_rd_transitionTxtStartIdx, c32_rd_transitionTxtEndIdx, 2U,
                    c32_rd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 21U, 1,
    c32_sc_relopTxtStartIdx, c32_sc_relopTxtEndIdx, c32_sc_relationalopEps,
    c32_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 22U, 1,
                    c32_sd_transitionTxtStartIdx, c32_sd_transitionTxtEndIdx, 1U,
                    c32_sd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 22U, 1,
    c32_tc_relopTxtStartIdx, c32_tc_relopTxtEndIdx, c32_tc_relationalopEps,
    c32_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 25U, 2,
                    c32_td_transitionTxtStartIdx, c32_td_transitionTxtEndIdx, 3U,
                    c32_td_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 25U, 2,
    c32_uc_relopTxtStartIdx, c32_uc_relopTxtEndIdx, c32_uc_relationalopEps,
    c32_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 26U, 2,
                    c32_ud_transitionTxtStartIdx, c32_ud_transitionTxtEndIdx, 3U,
                    c32_ud_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 26U, 2,
    c32_vc_relopTxtStartIdx, c32_vc_relopTxtEndIdx, c32_vc_relationalopEps,
    c32_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 138U, 2,
                    c32_vd_transitionTxtStartIdx, c32_vd_transitionTxtEndIdx, 3U,
                    c32_vd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 27U, 2,
                    c32_wd_transitionTxtStartIdx, c32_wd_transitionTxtEndIdx, 4U,
                    c32_wd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 27U, 2,
    c32_wc_relopTxtStartIdx, c32_wc_relopTxtEndIdx, c32_wc_relationalopEps,
    c32_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 28U, 2,
                    c32_xd_transitionTxtStartIdx, c32_xd_transitionTxtEndIdx, 3U,
                    c32_xd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 29U, 3,
                    c32_yd_transitionTxtStartIdx, c32_yd_transitionTxtEndIdx, 6U,
                    c32_yd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 29U, 1,
    c32_xc_relopTxtStartIdx, c32_xc_relopTxtEndIdx, c32_xc_relationalopEps,
    c32_xc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 30U, 3,
                    c32_ae_transitionTxtStartIdx, c32_ae_transitionTxtEndIdx, 5U,
                    c32_ae_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 30U, 1,
    c32_yc_relopTxtStartIdx, c32_yc_relopTxtEndIdx, c32_yc_relationalopEps,
    c32_yc_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 87U, 2,
                    c32_be_transitionTxtStartIdx, c32_be_transitionTxtEndIdx, 3U,
                    c32_be_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 87U, 2,
    c32_ad_relopTxtStartIdx, c32_ad_relopTxtEndIdx, c32_ad_relationalopEps,
    c32_ad_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 84U, 2,
                    c32_ce_transitionTxtStartIdx, c32_ce_transitionTxtEndIdx, 3U,
                    c32_ce_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 84U, 2,
    c32_bd_relopTxtStartIdx, c32_bd_relopTxtEndIdx, c32_bd_relationalopEps,
    c32_bd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 146U, 2,
                    c32_de_transitionTxtStartIdx, c32_de_transitionTxtEndIdx, 3U,
                    c32_de_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 86U, 2,
                    c32_ee_transitionTxtStartIdx, c32_ee_transitionTxtEndIdx, 4U,
                    c32_ee_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 86U, 2,
    c32_cd_relopTxtStartIdx, c32_cd_relopTxtEndIdx, c32_cd_relationalopEps,
    c32_cd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 88U, 2,
                    c32_fe_transitionTxtStartIdx, c32_fe_transitionTxtEndIdx, 3U,
                    c32_fe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 89U, 1,
                    c32_ge_transitionTxtStartIdx, c32_ge_transitionTxtEndIdx, 2U,
                    c32_ge_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 89U, 1,
    c32_dd_relopTxtStartIdx, c32_dd_relopTxtEndIdx, c32_dd_relationalopEps,
    c32_dd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 82U, 1,
                    c32_he_transitionTxtStartIdx, c32_he_transitionTxtEndIdx, 1U,
                    c32_he_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 82U, 1,
    c32_ed_relopTxtStartIdx, c32_ed_relopTxtEndIdx, c32_ed_relationalopEps,
    c32_ed_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 92U, 2,
                    c32_ie_transitionTxtStartIdx, c32_ie_transitionTxtEndIdx, 3U,
                    c32_ie_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 92U, 2,
    c32_fd_relopTxtStartIdx, c32_fd_relopTxtEndIdx, c32_fd_relationalopEps,
    c32_fd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 91U, 2,
                    c32_je_transitionTxtStartIdx, c32_je_transitionTxtEndIdx, 3U,
                    c32_je_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 91U, 2,
    c32_gd_relopTxtStartIdx, c32_gd_relopTxtEndIdx, c32_gd_relationalopEps,
    c32_gd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 147U, 2,
                    c32_ke_transitionTxtStartIdx, c32_ke_transitionTxtEndIdx, 3U,
                    c32_ke_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 96U, 2,
                    c32_le_transitionTxtStartIdx, c32_le_transitionTxtEndIdx, 4U,
                    c32_le_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 96U, 2,
    c32_hd_relopTxtStartIdx, c32_hd_relopTxtEndIdx, c32_hd_relationalopEps,
    c32_hd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 93U, 2,
                    c32_me_transitionTxtStartIdx, c32_me_transitionTxtEndIdx, 3U,
                    c32_me_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 95U, 1,
                    c32_ne_transitionTxtStartIdx, c32_ne_transitionTxtEndIdx, 2U,
                    c32_ne_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 95U, 1,
    c32_id_relopTxtStartIdx, c32_id_relopTxtEndIdx, c32_id_relationalopEps,
    c32_id_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 94U, 1,
                    c32_oe_transitionTxtStartIdx, c32_oe_transitionTxtEndIdx, 1U,
                    c32_oe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 94U, 1,
    c32_jd_relopTxtStartIdx, c32_jd_relopTxtEndIdx, c32_jd_relationalopEps,
    c32_jd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 105U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 102U, 2,
                    c32_pe_transitionTxtStartIdx, c32_pe_transitionTxtEndIdx, 3U,
                    c32_pe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 102U, 2,
    c32_kd_relopTxtStartIdx, c32_kd_relopTxtEndIdx, c32_kd_relationalopEps,
    c32_kd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 103U, 2,
                    c32_qe_transitionTxtStartIdx, c32_qe_transitionTxtEndIdx, 3U,
                    c32_qe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 103U, 2,
    c32_ld_relopTxtStartIdx, c32_ld_relopTxtEndIdx, c32_ld_relationalopEps,
    c32_ld_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 148U, 2,
                    c32_re_transitionTxtStartIdx, c32_re_transitionTxtEndIdx, 3U,
                    c32_re_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 100U, 2,
                    c32_se_transitionTxtStartIdx, c32_se_transitionTxtEndIdx, 4U,
                    c32_se_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 100U, 2,
    c32_md_relopTxtStartIdx, c32_md_relopTxtEndIdx, c32_md_relationalopEps,
    c32_md_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 104U, 2,
                    c32_te_transitionTxtStartIdx, c32_te_transitionTxtEndIdx, 3U,
                    c32_te_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 101U, 1,
                    c32_ue_transitionTxtStartIdx, c32_ue_transitionTxtEndIdx, 2U,
                    c32_ue_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 101U, 1,
    c32_nd_relopTxtStartIdx, c32_nd_relopTxtEndIdx, c32_nd_relationalopEps,
    c32_nd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 99U, 1,
                    c32_ve_transitionTxtStartIdx, c32_ve_transitionTxtEndIdx, 1U,
                    c32_ve_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 99U, 1,
    c32_od_relopTxtStartIdx, c32_od_relopTxtEndIdx, c32_od_relationalopEps,
    c32_od_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 98U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 106U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 108U, 2,
                    c32_we_transitionTxtStartIdx, c32_we_transitionTxtEndIdx, 3U,
                    c32_we_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 108U, 2,
    c32_pd_relopTxtStartIdx, c32_pd_relopTxtEndIdx, c32_pd_relationalopEps,
    c32_pd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 107U, 2,
                    c32_xe_transitionTxtStartIdx, c32_xe_transitionTxtEndIdx, 3U,
                    c32_xe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 107U, 2,
    c32_qd_relopTxtStartIdx, c32_qd_relopTxtEndIdx, c32_qd_relationalopEps,
    c32_qd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 149U, 2,
                    c32_ye_transitionTxtStartIdx, c32_ye_transitionTxtEndIdx, 3U,
                    c32_ye_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 112U, 2,
                    c32_af_transitionTxtStartIdx, c32_af_transitionTxtEndIdx, 4U,
                    c32_af_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 112U, 2,
    c32_rd_relopTxtStartIdx, c32_rd_relopTxtEndIdx, c32_rd_relationalopEps,
    c32_rd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 109U, 2,
                    c32_bf_transitionTxtStartIdx, c32_bf_transitionTxtEndIdx, 3U,
                    c32_bf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 111U, 1,
                    c32_cf_transitionTxtStartIdx, c32_cf_transitionTxtEndIdx, 2U,
                    c32_cf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 111U, 1,
    c32_sd_relopTxtStartIdx, c32_sd_relopTxtEndIdx, c32_sd_relationalopEps,
    c32_sd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 110U, 1,
                    c32_df_transitionTxtStartIdx, c32_df_transitionTxtEndIdx, 1U,
                    c32_df_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 110U, 1,
    c32_td_relopTxtStartIdx, c32_td_relopTxtEndIdx, c32_td_relationalopEps,
    c32_td_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 113U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 121U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 114U, 2,
                    c32_ef_transitionTxtStartIdx, c32_ef_transitionTxtEndIdx, 3U,
                    c32_ef_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 114U, 2,
    c32_ud_relopTxtStartIdx, c32_ud_relopTxtEndIdx, c32_ud_relationalopEps,
    c32_ud_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 119U, 2,
                    c32_ff_transitionTxtStartIdx, c32_ff_transitionTxtEndIdx, 3U,
                    c32_ff_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 119U, 2,
    c32_vd_relopTxtStartIdx, c32_vd_relopTxtEndIdx, c32_vd_relationalopEps,
    c32_vd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 150U, 2,
                    c32_gf_transitionTxtStartIdx, c32_gf_transitionTxtEndIdx, 3U,
                    c32_gf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 118U, 2,
                    c32_hf_transitionTxtStartIdx, c32_hf_transitionTxtEndIdx, 4U,
                    c32_hf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 118U, 2,
    c32_wd_relopTxtStartIdx, c32_wd_relopTxtEndIdx, c32_wd_relationalopEps,
    c32_wd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 117U, 2,
                    c32_if_transitionTxtStartIdx, c32_if_transitionTxtEndIdx, 3U,
                    c32_if_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 120U, 1,
                    c32_jf_transitionTxtStartIdx, c32_jf_transitionTxtEndIdx, 2U,
                    c32_jf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 120U, 1,
    c32_xd_relopTxtStartIdx, c32_xd_relopTxtEndIdx, c32_xd_relationalopEps,
    c32_xd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 115U, 1,
                    c32_kf_transitionTxtStartIdx, c32_kf_transitionTxtEndIdx, 1U,
                    c32_kf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 115U, 1,
    c32_yd_relopTxtStartIdx, c32_yd_relopTxtEndIdx, c32_yd_relationalopEps,
    c32_yd_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 116U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 123U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 125U, 2,
                    c32_lf_transitionTxtStartIdx, c32_lf_transitionTxtEndIdx, 3U,
                    c32_lf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 125U, 2,
    c32_ae_relopTxtStartIdx, c32_ae_relopTxtEndIdx, c32_ae_relationalopEps,
    c32_ae_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 127U, 2,
                    c32_mf_transitionTxtStartIdx, c32_mf_transitionTxtEndIdx, 3U,
                    c32_mf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 127U, 2,
    c32_be_relopTxtStartIdx, c32_be_relopTxtEndIdx, c32_be_relationalopEps,
    c32_be_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 151U, 2,
                    c32_nf_transitionTxtStartIdx, c32_nf_transitionTxtEndIdx, 3U,
                    c32_nf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 124U, 2,
                    c32_of_transitionTxtStartIdx, c32_of_transitionTxtEndIdx, 4U,
                    c32_of_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 124U, 2,
    c32_ce_relopTxtStartIdx, c32_ce_relopTxtEndIdx, c32_ce_relationalopEps,
    c32_ce_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 128U, 2,
                    c32_pf_transitionTxtStartIdx, c32_pf_transitionTxtEndIdx, 3U,
                    c32_pf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 126U, 1,
                    c32_qf_transitionTxtStartIdx, c32_qf_transitionTxtEndIdx, 2U,
                    c32_qf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 126U, 1,
    c32_de_relopTxtStartIdx, c32_de_relopTxtEndIdx, c32_de_relationalopEps,
    c32_de_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 122U, 1,
                    c32_rf_transitionTxtStartIdx, c32_rf_transitionTxtEndIdx, 1U,
                    c32_rf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 122U, 1,
    c32_ee_relopTxtStartIdx, c32_ee_relopTxtEndIdx, c32_ee_relationalopEps,
    c32_ee_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 129U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 297U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 298U, 1,
                    c32_sf_transitionTxtStartIdx, c32_sf_transitionTxtEndIdx, 1U,
                    c32_sf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 298U, 1,
    c32_fe_relopTxtStartIdx, c32_fe_relopTxtEndIdx, c32_fe_relationalopEps,
    c32_fe_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 299U, 1,
                    c32_tf_transitionTxtStartIdx, c32_tf_transitionTxtEndIdx, 1U,
                    c32_tf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 299U, 1,
    c32_ge_relopTxtStartIdx, c32_ge_relopTxtEndIdx, c32_ge_relationalopEps,
    c32_ge_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 300U, 2,
                    c32_uf_transitionTxtStartIdx, c32_uf_transitionTxtEndIdx, 3U,
                    c32_uf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 300U, 2,
    c32_he_relopTxtStartIdx, c32_he_relopTxtEndIdx, c32_he_relationalopEps,
    c32_he_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 301U, 2,
                    c32_vf_transitionTxtStartIdx, c32_vf_transitionTxtEndIdx, 3U,
                    c32_vf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 302U, 1,
                    c32_wf_transitionTxtStartIdx, c32_wf_transitionTxtEndIdx, 1U,
                    c32_wf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 302U, 1,
    c32_ie_relopTxtStartIdx, c32_ie_relopTxtEndIdx, c32_ie_relationalopEps,
    c32_ie_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 303U, 1,
                    c32_xf_transitionTxtStartIdx, c32_xf_transitionTxtEndIdx, 2U,
                    c32_xf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 303U, 1,
    c32_je_relopTxtStartIdx, c32_je_relopTxtEndIdx, c32_je_relationalopEps,
    c32_je_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 304U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 305U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 306U, 1,
                    c32_yf_transitionTxtStartIdx, c32_yf_transitionTxtEndIdx, 1U,
                    c32_yf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 306U, 1,
    c32_ke_relopTxtStartIdx, c32_ke_relopTxtEndIdx, c32_ke_relationalopEps,
    c32_ke_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 307U, 1,
                    c32_ag_transitionTxtStartIdx, c32_ag_transitionTxtEndIdx, 1U,
                    c32_ag_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 307U, 1,
    c32_le_relopTxtStartIdx, c32_le_relopTxtEndIdx, c32_le_relationalopEps,
    c32_le_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 308U, 2,
                    c32_bg_transitionTxtStartIdx, c32_bg_transitionTxtEndIdx, 3U,
                    c32_bg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 308U, 2,
    c32_me_relopTxtStartIdx, c32_me_relopTxtEndIdx, c32_me_relationalopEps,
    c32_me_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 309U, 2,
                    c32_cg_transitionTxtStartIdx, c32_cg_transitionTxtEndIdx, 3U,
                    c32_cg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 310U, 1,
                    c32_dg_transitionTxtStartIdx, c32_dg_transitionTxtEndIdx, 1U,
                    c32_dg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 310U, 1,
    c32_ne_relopTxtStartIdx, c32_ne_relopTxtEndIdx, c32_ne_relationalopEps,
    c32_ne_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 311U, 1,
                    c32_eg_transitionTxtStartIdx, c32_eg_transitionTxtEndIdx, 2U,
                    c32_eg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 311U, 1,
    c32_oe_relopTxtStartIdx, c32_oe_relopTxtEndIdx, c32_oe_relationalopEps,
    c32_oe_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 312U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 134U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 136U, 1,
                    c32_fg_transitionTxtStartIdx, c32_fg_transitionTxtEndIdx, 1U,
                    c32_fg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 136U, 1,
    c32_pe_relopTxtStartIdx, c32_pe_relopTxtEndIdx, c32_pe_relationalopEps,
    c32_pe_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 137U, 1,
                    c32_gg_transitionTxtStartIdx, c32_gg_transitionTxtEndIdx, 1U,
                    c32_gg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 137U, 1,
    c32_qe_relopTxtStartIdx, c32_qe_relopTxtEndIdx, c32_qe_relationalopEps,
    c32_qe_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 152U, 2,
                    c32_hg_transitionTxtStartIdx, c32_hg_transitionTxtEndIdx, 3U,
                    c32_hg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 130U, 4,
                    c32_ig_transitionTxtStartIdx, c32_ig_transitionTxtEndIdx, 8U,
                    c32_ig_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 130U, 4,
    c32_re_relopTxtStartIdx, c32_re_relopTxtEndIdx, c32_re_relationalopEps,
    c32_re_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 132U, 2,
                    c32_jg_transitionTxtStartIdx, c32_jg_transitionTxtEndIdx, 3U,
                    c32_jg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 131U, 3,
                    c32_kg_transitionTxtStartIdx, c32_kg_transitionTxtEndIdx, 6U,
                    c32_kg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 131U, 3,
    c32_se_relopTxtStartIdx, c32_se_relopTxtEndIdx, c32_se_relationalopEps,
    c32_se_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 133U, 3,
                    c32_lg_transitionTxtStartIdx, c32_lg_transitionTxtEndIdx, 5U,
                    c32_lg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 133U, 3,
    c32_te_relopTxtStartIdx, c32_te_relopTxtEndIdx, c32_te_relationalopEps,
    c32_te_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 135U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 266U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 284U, 2,
                    c32_mg_transitionTxtStartIdx, c32_mg_transitionTxtEndIdx, 3U,
                    c32_mg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 284U, 2,
    c32_ue_relopTxtStartIdx, c32_ue_relopTxtEndIdx, c32_ue_relationalopEps,
    c32_ue_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 273U, 2,
                    c32_ng_transitionTxtStartIdx, c32_ng_transitionTxtEndIdx, 4U,
                    c32_ng_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 273U, 2,
    c32_ve_relopTxtStartIdx, c32_ve_relopTxtEndIdx, c32_ve_relationalopEps,
    c32_ve_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 268U, 2,
                    c32_og_transitionTxtStartIdx, c32_og_transitionTxtEndIdx, 3U,
                    c32_og_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 277U, 3,
                    c32_pg_transitionTxtStartIdx, c32_pg_transitionTxtEndIdx, 6U,
                    c32_pg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 277U, 3,
    c32_we_relopTxtStartIdx, c32_we_relopTxtEndIdx, c32_we_relationalopEps,
    c32_we_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 278U, 2,
                    c32_qg_transitionTxtStartIdx, c32_qg_transitionTxtEndIdx, 3U,
                    c32_qg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 285U, 2,
                    c32_rg_transitionTxtStartIdx, c32_rg_transitionTxtEndIdx, 4U,
                    c32_rg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 285U, 2,
    c32_xe_relopTxtStartIdx, c32_xe_relopTxtEndIdx, c32_xe_relationalopEps,
    c32_xe_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 279U, 2,
                    c32_sg_transitionTxtStartIdx, c32_sg_transitionTxtEndIdx, 3U,
                    c32_sg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 279U, 2,
    c32_ye_relopTxtStartIdx, c32_ye_relopTxtEndIdx, c32_ye_relationalopEps,
    c32_ye_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 272U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 283U, 2,
                    c32_tg_transitionTxtStartIdx, c32_tg_transitionTxtEndIdx, 3U,
                    c32_tg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 286U, 2,
                    c32_ug_transitionTxtStartIdx, c32_ug_transitionTxtEndIdx, 4U,
                    c32_ug_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 286U, 2,
    c32_af_relopTxtStartIdx, c32_af_relopTxtEndIdx, c32_af_relationalopEps,
    c32_af_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 280U, 2,
                    c32_vg_transitionTxtStartIdx, c32_vg_transitionTxtEndIdx, 3U,
                    c32_vg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 280U, 2,
    c32_bf_relopTxtStartIdx, c32_bf_relopTxtEndIdx, c32_bf_relationalopEps,
    c32_bf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 276U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 288U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 289U, 1,
                    c32_wg_transitionTxtStartIdx, c32_wg_transitionTxtEndIdx, 1U,
                    c32_wg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 289U, 1,
    c32_cf_relopTxtStartIdx, c32_cf_relopTxtEndIdx, c32_cf_relationalopEps,
    c32_cf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 290U, 1,
                    c32_xg_transitionTxtStartIdx, c32_xg_transitionTxtEndIdx, 1U,
                    c32_xg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 290U, 1,
    c32_df_relopTxtStartIdx, c32_df_relopTxtEndIdx, c32_df_relationalopEps,
    c32_df_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 291U, 2,
                    c32_yg_transitionTxtStartIdx, c32_yg_transitionTxtEndIdx, 3U,
                    c32_yg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 292U, 4,
                    c32_ah_transitionTxtStartIdx, c32_ah_transitionTxtEndIdx, 8U,
                    c32_ah_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 292U, 4,
    c32_ef_relopTxtStartIdx, c32_ef_relopTxtEndIdx, c32_ef_relationalopEps,
    c32_ef_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 293U, 2,
                    c32_bh_transitionTxtStartIdx, c32_bh_transitionTxtEndIdx, 3U,
                    c32_bh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 294U, 3,
                    c32_ch_transitionTxtStartIdx, c32_ch_transitionTxtEndIdx, 6U,
                    c32_ch_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 294U, 3,
    c32_ff_relopTxtStartIdx, c32_ff_relopTxtEndIdx, c32_ff_relationalopEps,
    c32_ff_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 295U, 3,
                    c32_dh_transitionTxtStartIdx, c32_dh_transitionTxtEndIdx, 5U,
                    c32_dh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 295U, 3,
    c32_gf_relopTxtStartIdx, c32_gf_relopTxtEndIdx, c32_gf_relationalopEps,
    c32_gf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 296U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 281U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 267U, 1,
                    c32_eh_transitionTxtStartIdx, c32_eh_transitionTxtEndIdx, 1U,
                    c32_eh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 267U, 1,
    c32_hf_relopTxtStartIdx, c32_hf_relopTxtEndIdx, c32_hf_relationalopEps,
    c32_hf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 270U, 1,
                    c32_fh_transitionTxtStartIdx, c32_fh_transitionTxtEndIdx, 1U,
                    c32_fh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 270U, 1,
    c32_if_relopTxtStartIdx, c32_if_relopTxtEndIdx, c32_if_relationalopEps,
    c32_if_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 287U, 2,
                    c32_gh_transitionTxtStartIdx, c32_gh_transitionTxtEndIdx, 3U,
                    c32_gh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 271U, 6,
                    c32_hh_transitionTxtStartIdx, c32_hh_transitionTxtEndIdx,
                    12U, c32_hh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 271U, 6,
    c32_jf_relopTxtStartIdx, c32_jf_relopTxtEndIdx, c32_jf_relationalopEps,
    c32_jf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 282U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 275U, 5,
                    c32_ih_transitionTxtStartIdx, c32_ih_transitionTxtEndIdx,
                    10U, c32_ih_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 274U, 5,
                    c32_jh_transitionTxtStartIdx, c32_jh_transitionTxtEndIdx, 9U,
                    c32_jh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 274U, 5,
    c32_kf_relopTxtStartIdx, c32_kf_relopTxtEndIdx, c32_kf_relationalopEps,
    c32_kf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 269U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 259U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 245U, 1,
                    c32_kh_transitionTxtStartIdx, c32_kh_transitionTxtEndIdx, 1U,
                    c32_kh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 245U, 1,
    c32_lf_relopTxtStartIdx, c32_lf_relopTxtEndIdx, c32_lf_relationalopEps,
    c32_lf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 265U, 1,
                    c32_lh_transitionTxtStartIdx, c32_lh_transitionTxtEndIdx, 1U,
                    c32_lh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 265U, 1,
    c32_mf_relopTxtStartIdx, c32_mf_relopTxtEndIdx, c32_mf_relationalopEps,
    c32_mf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 263U, 2,
                    c32_mh_transitionTxtStartIdx, c32_mh_transitionTxtEndIdx, 3U,
                    c32_mh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 239U, 2,
                    c32_nh_transitionTxtStartIdx, c32_nh_transitionTxtEndIdx, 4U,
                    c32_nh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 239U, 2,
    c32_nf_relopTxtStartIdx, c32_nf_relopTxtEndIdx, c32_nf_relationalopEps,
    c32_nf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 256U, 2,
                    c32_oh_transitionTxtStartIdx, c32_oh_transitionTxtEndIdx, 3U,
                    c32_oh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 240U, 1,
                    c32_ph_transitionTxtStartIdx, c32_ph_transitionTxtEndIdx, 2U,
                    c32_ph_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 240U, 1,
    c32_of_relopTxtStartIdx, c32_of_relopTxtEndIdx, c32_of_relationalopEps,
    c32_of_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 244U, 1,
                    c32_qh_transitionTxtStartIdx, c32_qh_transitionTxtEndIdx, 1U,
                    c32_qh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 244U, 1,
    c32_pf_relopTxtStartIdx, c32_pf_relopTxtEndIdx, c32_pf_relationalopEps,
    c32_pf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 258U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 243U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 260U, 1,
                    c32_rh_transitionTxtStartIdx, c32_rh_transitionTxtEndIdx, 1U,
                    c32_rh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 260U, 1,
    c32_qf_relopTxtStartIdx, c32_qf_relopTxtEndIdx, c32_qf_relationalopEps,
    c32_qf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 262U, 1,
                    c32_sh_transitionTxtStartIdx, c32_sh_transitionTxtEndIdx, 1U,
                    c32_sh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 262U, 1,
    c32_rf_relopTxtStartIdx, c32_rf_relopTxtEndIdx, c32_rf_relationalopEps,
    c32_rf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 241U, 2,
                    c32_th_transitionTxtStartIdx, c32_th_transitionTxtEndIdx, 3U,
                    c32_th_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 254U, 2,
                    c32_uh_transitionTxtStartIdx, c32_uh_transitionTxtEndIdx, 4U,
                    c32_uh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 254U, 2,
    c32_sf_relopTxtStartIdx, c32_sf_relopTxtEndIdx, c32_sf_relationalopEps,
    c32_sf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 242U, 2,
                    c32_vh_transitionTxtStartIdx, c32_vh_transitionTxtEndIdx, 3U,
                    c32_vh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 261U, 1,
                    c32_wh_transitionTxtStartIdx, c32_wh_transitionTxtEndIdx, 2U,
                    c32_wh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 261U, 1,
    c32_tf_relopTxtStartIdx, c32_tf_relopTxtEndIdx, c32_tf_relationalopEps,
    c32_tf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 255U, 1,
                    c32_xh_transitionTxtStartIdx, c32_xh_transitionTxtEndIdx, 1U,
                    c32_xh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 255U, 1,
    c32_uf_relopTxtStartIdx, c32_uf_relopTxtEndIdx, c32_uf_relationalopEps,
    c32_uf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 253U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 264U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 250U, 1,
                    c32_yh_transitionTxtStartIdx, c32_yh_transitionTxtEndIdx, 1U,
                    c32_yh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 250U, 1,
    c32_vf_relopTxtStartIdx, c32_vf_relopTxtEndIdx, c32_vf_relationalopEps,
    c32_vf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 246U, 1,
                    c32_ai_transitionTxtStartIdx, c32_ai_transitionTxtEndIdx, 1U,
                    c32_ai_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 246U, 1,
    c32_wf_relopTxtStartIdx, c32_wf_relopTxtEndIdx, c32_wf_relationalopEps,
    c32_wf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 251U, 2,
                    c32_bi_transitionTxtStartIdx, c32_bi_transitionTxtEndIdx, 3U,
                    c32_bi_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 252U, 2,
                    c32_ci_transitionTxtStartIdx, c32_ci_transitionTxtEndIdx, 4U,
                    c32_ci_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 252U, 2,
    c32_xf_relopTxtStartIdx, c32_xf_relopTxtEndIdx, c32_xf_relationalopEps,
    c32_xf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 247U, 2,
                    c32_di_transitionTxtStartIdx, c32_di_transitionTxtEndIdx, 3U,
                    c32_di_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 248U, 1,
                    c32_ei_transitionTxtStartIdx, c32_ei_transitionTxtEndIdx, 2U,
                    c32_ei_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 248U, 1,
    c32_yf_relopTxtStartIdx, c32_yf_relopTxtEndIdx, c32_yf_relationalopEps,
    c32_yf_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 257U, 1,
                    c32_fi_transitionTxtStartIdx, c32_fi_transitionTxtEndIdx, 1U,
                    c32_fi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 257U, 1,
    c32_ag_relopTxtStartIdx, c32_ag_relopTxtEndIdx, c32_ag_relationalopEps,
    c32_ag_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 249U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 225U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 227U, 1,
                    c32_gi_transitionTxtStartIdx, c32_gi_transitionTxtEndIdx, 1U,
                    c32_gi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 227U, 1,
    c32_bg_relopTxtStartIdx, c32_bg_relopTxtEndIdx, c32_bg_relationalopEps,
    c32_bg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 230U, 1,
                    c32_hi_transitionTxtStartIdx, c32_hi_transitionTxtEndIdx, 1U,
                    c32_hi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 230U, 1,
    c32_cg_relopTxtStartIdx, c32_cg_relopTxtEndIdx, c32_cg_relationalopEps,
    c32_cg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 226U, 2,
                    c32_ii_transitionTxtStartIdx, c32_ii_transitionTxtEndIdx, 4U,
                    c32_ii_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 226U, 2,
    c32_dg_relopTxtStartIdx, c32_dg_relopTxtEndIdx, c32_dg_relationalopEps,
    c32_dg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 228U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 223U, 1,
                    c32_ji_transitionTxtStartIdx, c32_ji_transitionTxtEndIdx, 2U,
                    c32_ji_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 223U, 1,
    c32_eg_relopTxtStartIdx, c32_eg_relopTxtEndIdx, c32_eg_relationalopEps,
    c32_eg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 229U, 1,
                    c32_ki_transitionTxtStartIdx, c32_ki_transitionTxtEndIdx, 1U,
                    c32_ki_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 229U, 1,
    c32_fg_relopTxtStartIdx, c32_fg_relopTxtEndIdx, c32_fg_relationalopEps,
    c32_fg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 224U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 238U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 233U, 1,
                    c32_li_transitionTxtStartIdx, c32_li_transitionTxtEndIdx, 1U,
                    c32_li_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 233U, 1,
    c32_gg_relopTxtStartIdx, c32_gg_relopTxtEndIdx, c32_gg_relationalopEps,
    c32_gg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 237U, 1,
                    c32_mi_transitionTxtStartIdx, c32_mi_transitionTxtEndIdx, 1U,
                    c32_mi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 237U, 1,
    c32_hg_relopTxtStartIdx, c32_hg_relopTxtEndIdx, c32_hg_relationalopEps,
    c32_hg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 235U, 2,
                    c32_ni_transitionTxtStartIdx, c32_ni_transitionTxtEndIdx, 4U,
                    c32_ni_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 235U, 2,
    c32_ig_relopTxtStartIdx, c32_ig_relopTxtEndIdx, c32_ig_relationalopEps,
    c32_ig_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 236U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 232U, 1,
                    c32_oi_transitionTxtStartIdx, c32_oi_transitionTxtEndIdx, 2U,
                    c32_oi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 232U, 1,
    c32_jg_relopTxtStartIdx, c32_jg_relopTxtEndIdx, c32_jg_relationalopEps,
    c32_jg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 234U, 1,
                    c32_pi_transitionTxtStartIdx, c32_pi_transitionTxtEndIdx, 1U,
                    c32_pi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 234U, 1,
    c32_kg_relopTxtStartIdx, c32_kg_relopTxtEndIdx, c32_kg_relationalopEps,
    c32_kg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 231U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 196U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 198U, 1,
                    c32_qi_transitionTxtStartIdx, c32_qi_transitionTxtEndIdx, 1U,
                    c32_qi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 198U, 1,
    c32_lg_relopTxtStartIdx, c32_lg_relopTxtEndIdx, c32_lg_relationalopEps,
    c32_lg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 197U, 1,
                    c32_ri_transitionTxtStartIdx, c32_ri_transitionTxtEndIdx, 1U,
                    c32_ri_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 197U, 1,
    c32_mg_relopTxtStartIdx, c32_mg_relopTxtEndIdx, c32_mg_relationalopEps,
    c32_mg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 200U, 2,
                    c32_si_transitionTxtStartIdx, c32_si_transitionTxtEndIdx, 3U,
                    c32_si_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 201U, 2,
                    c32_ti_transitionTxtStartIdx, c32_ti_transitionTxtEndIdx, 4U,
                    c32_ti_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 201U, 2,
    c32_ng_relopTxtStartIdx, c32_ng_relopTxtEndIdx, c32_ng_relationalopEps,
    c32_ng_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 204U, 2,
                    c32_ui_transitionTxtStartIdx, c32_ui_transitionTxtEndIdx, 3U,
                    c32_ui_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 199U, 1,
                    c32_vi_transitionTxtStartIdx, c32_vi_transitionTxtEndIdx, 2U,
                    c32_vi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 199U, 1,
    c32_og_relopTxtStartIdx, c32_og_relopTxtEndIdx, c32_og_relationalopEps,
    c32_og_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 202U, 1,
                    c32_wi_transitionTxtStartIdx, c32_wi_transitionTxtEndIdx, 1U,
                    c32_wi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 202U, 1,
    c32_pg_relopTxtStartIdx, c32_pg_relopTxtEndIdx, c32_pg_relationalopEps,
    c32_pg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 203U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 205U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 211U, 1,
                    c32_xi_transitionTxtStartIdx, c32_xi_transitionTxtEndIdx, 1U,
                    c32_xi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 211U, 1,
    c32_qg_relopTxtStartIdx, c32_qg_relopTxtEndIdx, c32_qg_relationalopEps,
    c32_qg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 209U, 1,
                    c32_yi_transitionTxtStartIdx, c32_yi_transitionTxtEndIdx, 1U,
                    c32_yi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 209U, 1,
    c32_rg_relopTxtStartIdx, c32_rg_relopTxtEndIdx, c32_rg_relationalopEps,
    c32_rg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 206U, 2,
                    c32_aj_transitionTxtStartIdx, c32_aj_transitionTxtEndIdx, 3U,
                    c32_aj_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 212U, 2,
                    c32_bj_transitionTxtStartIdx, c32_bj_transitionTxtEndIdx, 4U,
                    c32_bj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 212U, 2,
    c32_sg_relopTxtStartIdx, c32_sg_relopTxtEndIdx, c32_sg_relationalopEps,
    c32_sg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 213U, 2,
                    c32_cj_transitionTxtStartIdx, c32_cj_transitionTxtEndIdx, 3U,
                    c32_cj_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 210U, 1,
                    c32_dj_transitionTxtStartIdx, c32_dj_transitionTxtEndIdx, 2U,
                    c32_dj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 210U, 1,
    c32_tg_relopTxtStartIdx, c32_tg_relopTxtEndIdx, c32_tg_relationalopEps,
    c32_tg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 207U, 1,
                    c32_ej_transitionTxtStartIdx, c32_ej_transitionTxtEndIdx, 1U,
                    c32_ej_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 207U, 1,
    c32_ug_relopTxtStartIdx, c32_ug_relopTxtEndIdx, c32_ug_relationalopEps,
    c32_ug_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 208U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 219U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 220U, 1,
                    c32_fj_transitionTxtStartIdx, c32_fj_transitionTxtEndIdx, 1U,
                    c32_fj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 220U, 1,
    c32_vg_relopTxtStartIdx, c32_vg_relopTxtEndIdx, c32_vg_relationalopEps,
    c32_vg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 215U, 1,
                    c32_gj_transitionTxtStartIdx, c32_gj_transitionTxtEndIdx, 1U,
                    c32_gj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 215U, 1,
    c32_wg_relopTxtStartIdx, c32_wg_relopTxtEndIdx, c32_wg_relationalopEps,
    c32_wg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 218U, 2,
                    c32_hj_transitionTxtStartIdx, c32_hj_transitionTxtEndIdx, 3U,
                    c32_hj_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 216U, 2,
                    c32_ij_transitionTxtStartIdx, c32_ij_transitionTxtEndIdx, 4U,
                    c32_ij_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 216U, 2,
    c32_xg_relopTxtStartIdx, c32_xg_relopTxtEndIdx, c32_xg_relationalopEps,
    c32_xg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 217U, 2,
                    c32_jj_transitionTxtStartIdx, c32_jj_transitionTxtEndIdx, 3U,
                    c32_jj_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 221U, 1,
                    c32_kj_transitionTxtStartIdx, c32_kj_transitionTxtEndIdx, 2U,
                    c32_kj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 221U, 1,
    c32_yg_relopTxtStartIdx, c32_yg_relopTxtEndIdx, c32_yg_relationalopEps,
    c32_yg_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 222U, 1,
                    c32_lj_transitionTxtStartIdx, c32_lj_transitionTxtEndIdx, 1U,
                    c32_lj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 222U, 1,
    c32_ah_relopTxtStartIdx, c32_ah_relopTxtEndIdx, c32_ah_relationalopEps,
    c32_ah_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 214U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 328U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 321U, 1,
                    c32_mj_transitionTxtStartIdx, c32_mj_transitionTxtEndIdx, 1U,
                    c32_mj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 321U, 1,
    c32_bh_relopTxtStartIdx, c32_bh_relopTxtEndIdx, c32_bh_relationalopEps,
    c32_bh_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 322U, 1,
                    c32_nj_transitionTxtStartIdx, c32_nj_transitionTxtEndIdx, 1U,
                    c32_nj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 322U, 1,
    c32_ch_relopTxtStartIdx, c32_ch_relopTxtEndIdx, c32_ch_relationalopEps,
    c32_ch_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 323U, 2,
                    c32_oj_transitionTxtStartIdx, c32_oj_transitionTxtEndIdx, 3U,
                    c32_oj_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 318U, 4,
                    c32_pj_transitionTxtStartIdx, c32_pj_transitionTxtEndIdx, 8U,
                    c32_pj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 318U, 4,
    c32_dh_relopTxtStartIdx, c32_dh_relopTxtEndIdx, c32_dh_relationalopEps,
    c32_dh_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 320U, 2,
                    c32_qj_transitionTxtStartIdx, c32_qj_transitionTxtEndIdx, 3U,
                    c32_qj_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 317U, 3,
                    c32_rj_transitionTxtStartIdx, c32_rj_transitionTxtEndIdx, 6U,
                    c32_rj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 317U, 3,
    c32_eh_relopTxtStartIdx, c32_eh_relopTxtEndIdx, c32_eh_relationalopEps,
    c32_eh_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 315U, 3,
                    c32_sj_transitionTxtStartIdx, c32_sj_transitionTxtEndIdx, 5U,
                    c32_sj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 315U, 3,
    c32_fh_relopTxtStartIdx, c32_fh_relopTxtEndIdx, c32_fh_relationalopEps,
    c32_fh_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 319U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 327U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 324U, 1,
                    c32_tj_transitionTxtStartIdx, c32_tj_transitionTxtEndIdx, 1U,
                    c32_tj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 324U, 1,
    c32_gh_relopTxtStartIdx, c32_gh_relopTxtEndIdx, c32_gh_relationalopEps,
    c32_gh_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 313U, 1,
                    c32_uj_transitionTxtStartIdx, c32_uj_transitionTxtEndIdx, 1U,
                    c32_uj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 313U, 1,
    c32_hh_relopTxtStartIdx, c32_hh_relopTxtEndIdx, c32_hh_relationalopEps,
    c32_hh_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 329U, 2,
                    c32_vj_transitionTxtStartIdx, c32_vj_transitionTxtEndIdx, 3U,
                    c32_vj_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 330U, 3,
                    c32_wj_transitionTxtStartIdx, c32_wj_transitionTxtEndIdx, 6U,
                    c32_wj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 330U, 3,
    c32_ih_relopTxtStartIdx, c32_ih_relopTxtEndIdx, c32_ih_relationalopEps,
    c32_ih_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 325U, 2,
                    c32_xj_transitionTxtStartIdx, c32_xj_transitionTxtEndIdx, 3U,
                    c32_xj_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 316U, 2,
                    c32_yj_transitionTxtStartIdx, c32_yj_transitionTxtEndIdx, 4U,
                    c32_yj_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 316U, 2,
    c32_jh_relopTxtStartIdx, c32_jh_relopTxtEndIdx, c32_jh_relationalopEps,
    c32_jh_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 326U, 2,
                    c32_ak_transitionTxtStartIdx, c32_ak_transitionTxtEndIdx, 3U,
                    c32_ak_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c32_covrtInstance, 326U, 2,
    c32_kh_relopTxtStartIdx, c32_kh_relopTxtEndIdx, c32_kh_relationalopEps,
    c32_kh_relationalopType);
  covrtTransInitFcn(chartInstance->c32_covrtInstance, 314U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c32_RuntimeVar);
  sf_mex_destroy(&chartInstance->c32_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c32_covrtInstance);
}

static void enable_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c32_set_sim_state_side_effects_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c32_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c32_l_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c32_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c32_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c32_m_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 15) == 0.0)) {
      chartInstance->c32_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c32_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c32_n_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 23) == 0.0)) {
      chartInstance->c32_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 25) == 0.0)) {
      chartInstance->c32_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c32_o_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 32) == 0.0)) {
      chartInstance->c32_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c32_is_TURNING_GEAR_ENGAGED == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 34) == 0.0)) {
      chartInstance->c32_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c32_h_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 41) == 0.0)) {
      chartInstance->c32_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c32_is_CRANKCASE_PR_SF == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 43) == 0.0)) {
      chartInstance->c32_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c32_i_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 49) == 0.0)) {
      chartInstance->c32_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c32_is_CRANKCASE_PR_H1 == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 51) == 0.0)) {
      chartInstance->c32_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c32_j_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 57) == 0.0)) {
      chartInstance->c32_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c32_is_CRANKCASE_PR_H2 == c32_IN_DELAY_02) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 59) == 0.0)) {
      chartInstance->c32_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c32_k_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 65) == 0.0)) {
      chartInstance->c32_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c32_is_AL_CRANKCASE_PR_H3 == c32_IN_DELAY_03) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 67) == 0.0)) {
      chartInstance->c32_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c32_b_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 74) == 0.0)) {
      chartInstance->c32_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c32_is_INT_TEMP_MCP_SF == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 76) == 0.0)) {
      chartInstance->c32_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c32_c_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 82) == 0.0)) {
      chartInstance->c32_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c32_is_INT_TEMP_MCP_H1 == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 84) == 0.0)) {
      chartInstance->c32_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c32_p_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 98) == 0.0)) {
      chartInstance->c32_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 100) == 0.0)) {
      chartInstance->c32_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c32_q_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 106) == 0.0)) {
      chartInstance->c32_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c32_is_REDUN_PWR_SUPPY_ESM == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 108) == 0.0)) {
      chartInstance->c32_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c32_r_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 114) == 0.0)) {
      chartInstance->c32_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c32_is_REDUN_PWR_SUPPY_ICM == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 116) == 0.0)) {
      chartInstance->c32_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c32_s_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 123) == 0.0)) {
      chartInstance->c32_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c32_is_EARTH_FLT_MCPACP == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 125) == 0.0)) {
      chartInstance->c32_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c32_t_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 131) == 0.0)) {
      chartInstance->c32_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c32_is_EARTH_FLT_ESM == c32_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 133) == 0.0)) {
      chartInstance->c32_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c32_u_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 139) == 0.0)) {
      chartInstance->c32_temporalCounter_i19 = 0U;
    }

    if ((chartInstance->c32_is_EARTH_FLT_ICM == c32_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 141) == 0.0)) {
      chartInstance->c32_temporalCounter_i19 = 0U;
    }

    if ((chartInstance->c32_w_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 148) == 0.0)) {
      chartInstance->c32_temporalCounter_i21 = 0U;
    }

    if ((chartInstance->c32_v_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 155) == 0.0)) {
      chartInstance->c32_temporalCounter_i20 = 0U;
    }

    if ((chartInstance->c32_x_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 163) == 0.0)) {
      chartInstance->c32_temporalCounter_i22 = 0U;
    }

    if ((chartInstance->c32_is_AL_ACTIVE == c32_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 165) == 0.0)) {
      chartInstance->c32_temporalCounter_i22 = 0U;
    }

    if ((chartInstance->c32_e_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 172) == 0.0)) {
      chartInstance->c32_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c32_is_INT_TEMP_ACP_SF == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 174) == 0.0)) {
      chartInstance->c32_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c32_f_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 180) == 0.0)) {
      chartInstance->c32_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c32_is_INT_TEMP_ACP_H1 == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 182) == 0.0)) {
      chartInstance->c32_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c32_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 196) == 0.0)) {
      chartInstance->c32_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 198) == 0.0)) {
      chartInstance->c32_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c32_gb_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 205) == 0.0)) {
      chartInstance->c32_temporalCounter_i30 = 0U;
    }

    if ((chartInstance->c32_b_is_CPU_TEMP_MCM_H1 == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 207) == 0.0)) {
      chartInstance->c32_temporalCounter_i30 = 0U;
    }

    if ((chartInstance->c32_hb_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 213) == 0.0)) {
      chartInstance->c32_temporalCounter_i31 = 0U;
    }

    if ((chartInstance->c32_b_is_CPU_TEMP_ACM_H1 == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 215) == 0.0)) {
      chartInstance->c32_temporalCounter_i31 = 0U;
    }

    if ((chartInstance->c32_ib_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 221) == 0.0)) {
      chartInstance->c32_temporalCounter_i32 = 0U;
    }

    if ((chartInstance->c32_b_is_CPU_TEMP_ESM_H1 == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 223) == 0.0)) {
      chartInstance->c32_temporalCounter_i32 = 0U;
    }

    if ((chartInstance->c32_bb_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 245) == 0.0)) {
      chartInstance->c32_temporalCounter_i27 = 0U;
    }

    if ((chartInstance->c32_is_CPU_TEMP_MCM_H1 == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 247) == 0.0)) {
      chartInstance->c32_temporalCounter_i27 = 0U;
    }

    if ((chartInstance->c32_cb_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 253) == 0.0)) {
      chartInstance->c32_temporalCounter_i28 = 0U;
    }

    if ((chartInstance->c32_is_CPU_TEMP_ACM_H1 == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 255) == 0.0)) {
      chartInstance->c32_temporalCounter_i28 = 0U;
    }

    if ((chartInstance->c32_db_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 261) == 0.0)) {
      chartInstance->c32_temporalCounter_i29 = 0U;
    }

    if ((chartInstance->c32_is_CPU_TEMP_ESM_H1 == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 263) == 0.0)) {
      chartInstance->c32_temporalCounter_i29 = 0U;
    }

    if ((chartInstance->c32_is_HIGH_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 270) == 0.0)) {
      chartInstance->c32_temporalCounter_i23 = 0U;
    }

    if ((chartInstance->c32_is_HIGH_PRO1 == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 274) == 0.0)) {
      chartInstance->c32_temporalCounter_i24 = 0U;
    }

    if ((chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 276) == 0.0)) {
      chartInstance->c32_temporalCounter_i23 = 0U;
    }

    if ((chartInstance->c32_y_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 282) == 0.0)) {
      chartInstance->c32_temporalCounter_i25 = 0U;
    }

    if ((chartInstance->c32_is_FSM_SIGNAL_SF == c32_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 284) == 0.0)) {
      chartInstance->c32_temporalCounter_i25 = 0U;
    }

    if ((chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU ==
         c32_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 292) == 0.0)) {
      chartInstance->c32_temporalCounter_i26 = 0U;
    }

    if ((chartInstance->c32_jb_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 299) == 0.0)) {
      chartInstance->c32_temporalCounter_i33 = 0U;
    }

    if ((chartInstance->c32_is_JET_AIR_PR_SF_AL == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 301) == 0.0)) {
      chartInstance->c32_temporalCounter_i33 = 0U;
    }

    if ((chartInstance->c32_kb_is_PRO == c32_IN_DELAY) && (sf_mex_sub
         (chartInstance->c32_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 307) == 0.0)) {
      chartInstance->c32_temporalCounter_i34 = 0U;
    }

    if ((chartInstance->c32_is_JET_AIR_PR_L1_AL == c32_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c32_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 309) == 0.0)) {
      chartInstance->c32_temporalCounter_i34 = 0U;
    }

    chartInstance->c32_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c32_set_sim_state_side_effects_c32_ECU_baseline_S(chartInstance);
  chartInstance->c32_JITTransitionAnimation[0] = 0U;
  chartInstance->c32_JITTransitionAnimation[1] = 0U;
  chartInstance->c32_JITTransitionAnimation[2] = 0U;
  chartInstance->c32_JITTransitionAnimation[3] = 0U;
  chartInstance->c32_JITTransitionAnimation[4] = 0U;
  chartInstance->c32_JITTransitionAnimation[5] = 0U;
  chartInstance->c32_JITTransitionAnimation[6] = 0U;
  chartInstance->c32_JITTransitionAnimation[7] = 0U;
  chartInstance->c32_JITTransitionAnimation[8] = 0U;
  chartInstance->c32_JITTransitionAnimation[9] = 0U;
  chartInstance->c32_JITTransitionAnimation[10] = 0U;
  chartInstance->c32_JITTransitionAnimation[11] = 0U;
  chartInstance->c32_JITTransitionAnimation[12] = 0U;
  chartInstance->c32_JITTransitionAnimation[13] = 0U;
  chartInstance->c32_JITTransitionAnimation[14] = 0U;
  chartInstance->c32_JITTransitionAnimation[15] = 0U;
  chartInstance->c32_JITTransitionAnimation[16] = 0U;
  chartInstance->c32_JITTransitionAnimation[17] = 0U;
  chartInstance->c32_JITTransitionAnimation[18] = 0U;
  chartInstance->c32_JITTransitionAnimation[19] = 0U;
  chartInstance->c32_JITTransitionAnimation[20] = 0U;
  chartInstance->c32_JITTransitionAnimation[21] = 0U;
  chartInstance->c32_JITTransitionAnimation[22] = 0U;
  chartInstance->c32_JITTransitionAnimation[23] = 0U;
  chartInstance->c32_JITTransitionAnimation[24] = 0U;
  chartInstance->c32_JITTransitionAnimation[25] = 0U;
  chartInstance->c32_JITTransitionAnimation[26] = 0U;
  chartInstance->c32_JITTransitionAnimation[27] = 0U;
  chartInstance->c32_JITTransitionAnimation[28] = 0U;
  chartInstance->c32_JITTransitionAnimation[29] = 0U;
  chartInstance->c32_JITTransitionAnimation[30] = 0U;
  chartInstance->c32_JITTransitionAnimation[31] = 0U;
  chartInstance->c32_JITTransitionAnimation[32] = 0U;
  chartInstance->c32_JITTransitionAnimation[33] = 0U;
  chartInstance->c32_JITTransitionAnimation[34] = 0U;
  chartInstance->c32_JITTransitionAnimation[35] = 0U;
  chartInstance->c32_JITTransitionAnimation[36] = 0U;
  chartInstance->c32_JITTransitionAnimation[37] = 0U;
  chartInstance->c32_JITTransitionAnimation[38] = 0U;
  chartInstance->c32_JITTransitionAnimation[39] = 0U;
  chartInstance->c32_JITTransitionAnimation[40] = 0U;
  chartInstance->c32_JITTransitionAnimation[41] = 0U;
  chartInstance->c32_JITTransitionAnimation[42] = 0U;
  chartInstance->c32_JITTransitionAnimation[43] = 0U;
  chartInstance->c32_JITTransitionAnimation[44] = 0U;
  chartInstance->c32_JITTransitionAnimation[45] = 0U;
  chartInstance->c32_JITTransitionAnimation[46] = 0U;
  chartInstance->c32_JITTransitionAnimation[47] = 0U;
  chartInstance->c32_JITTransitionAnimation[48] = 0U;
  chartInstance->c32_JITTransitionAnimation[49] = 0U;
  chartInstance->c32_JITTransitionAnimation[50] = 0U;
  chartInstance->c32_JITTransitionAnimation[51] = 0U;
  chartInstance->c32_JITTransitionAnimation[52] = 0U;
  chartInstance->c32_JITTransitionAnimation[53] = 0U;
  chartInstance->c32_JITTransitionAnimation[54] = 0U;
  chartInstance->c32_JITTransitionAnimation[55] = 0U;
  chartInstance->c32_JITTransitionAnimation[56] = 0U;
  chartInstance->c32_JITTransitionAnimation[57] = 0U;
  chartInstance->c32_JITTransitionAnimation[58] = 0U;
  chartInstance->c32_JITTransitionAnimation[59] = 0U;
  chartInstance->c32_JITTransitionAnimation[60] = 0U;
  chartInstance->c32_JITTransitionAnimation[61] = 0U;
  chartInstance->c32_JITTransitionAnimation[62] = 0U;
  chartInstance->c32_JITTransitionAnimation[63] = 0U;
  chartInstance->c32_JITTransitionAnimation[64] = 0U;
  chartInstance->c32_JITTransitionAnimation[65] = 0U;
  chartInstance->c32_JITTransitionAnimation[66] = 0U;
  chartInstance->c32_JITTransitionAnimation[67] = 0U;
  chartInstance->c32_JITTransitionAnimation[68] = 0U;
  chartInstance->c32_JITTransitionAnimation[69] = 0U;
  chartInstance->c32_JITTransitionAnimation[70] = 0U;
  chartInstance->c32_JITTransitionAnimation[71] = 0U;
  chartInstance->c32_JITTransitionAnimation[72] = 0U;
  chartInstance->c32_JITTransitionAnimation[73] = 0U;
  chartInstance->c32_JITTransitionAnimation[74] = 0U;
  chartInstance->c32_JITTransitionAnimation[75] = 0U;
  chartInstance->c32_JITTransitionAnimation[76] = 0U;
  chartInstance->c32_JITTransitionAnimation[77] = 0U;
  chartInstance->c32_JITTransitionAnimation[78] = 0U;
  chartInstance->c32_JITTransitionAnimation[79] = 0U;
  chartInstance->c32_JITTransitionAnimation[80] = 0U;
  chartInstance->c32_JITTransitionAnimation[81] = 0U;
  chartInstance->c32_JITTransitionAnimation[82] = 0U;
  chartInstance->c32_JITTransitionAnimation[83] = 0U;
  chartInstance->c32_JITTransitionAnimation[84] = 0U;
  chartInstance->c32_JITTransitionAnimation[85] = 0U;
  chartInstance->c32_JITTransitionAnimation[86] = 0U;
  chartInstance->c32_JITTransitionAnimation[87] = 0U;
  chartInstance->c32_JITTransitionAnimation[88] = 0U;
  chartInstance->c32_JITTransitionAnimation[89] = 0U;
  chartInstance->c32_JITTransitionAnimation[90] = 0U;
  chartInstance->c32_JITTransitionAnimation[91] = 0U;
  chartInstance->c32_JITTransitionAnimation[92] = 0U;
  chartInstance->c32_JITTransitionAnimation[93] = 0U;
  chartInstance->c32_JITTransitionAnimation[94] = 0U;
  chartInstance->c32_JITTransitionAnimation[95] = 0U;
  chartInstance->c32_JITTransitionAnimation[96] = 0U;
  chartInstance->c32_JITTransitionAnimation[97] = 0U;
  chartInstance->c32_JITTransitionAnimation[98] = 0U;
  chartInstance->c32_JITTransitionAnimation[99] = 0U;
  chartInstance->c32_JITTransitionAnimation[100] = 0U;
  chartInstance->c32_JITTransitionAnimation[101] = 0U;
  chartInstance->c32_JITTransitionAnimation[102] = 0U;
  chartInstance->c32_JITTransitionAnimation[103] = 0U;
  chartInstance->c32_JITTransitionAnimation[104] = 0U;
  chartInstance->c32_JITTransitionAnimation[105] = 0U;
  chartInstance->c32_JITTransitionAnimation[106] = 0U;
  chartInstance->c32_JITTransitionAnimation[107] = 0U;
  chartInstance->c32_JITTransitionAnimation[108] = 0U;
  chartInstance->c32_JITTransitionAnimation[109] = 0U;
  chartInstance->c32_JITTransitionAnimation[110] = 0U;
  chartInstance->c32_JITTransitionAnimation[111] = 0U;
  chartInstance->c32_JITTransitionAnimation[112] = 0U;
  chartInstance->c32_JITTransitionAnimation[113] = 0U;
  chartInstance->c32_JITTransitionAnimation[114] = 0U;
  chartInstance->c32_JITTransitionAnimation[115] = 0U;
  chartInstance->c32_JITTransitionAnimation[116] = 0U;
  chartInstance->c32_JITTransitionAnimation[117] = 0U;
  chartInstance->c32_JITTransitionAnimation[118] = 0U;
  chartInstance->c32_JITTransitionAnimation[119] = 0U;
  chartInstance->c32_JITTransitionAnimation[120] = 0U;
  chartInstance->c32_JITTransitionAnimation[121] = 0U;
  chartInstance->c32_JITTransitionAnimation[122] = 0U;
  chartInstance->c32_JITTransitionAnimation[123] = 0U;
  chartInstance->c32_JITTransitionAnimation[124] = 0U;
  chartInstance->c32_JITTransitionAnimation[125] = 0U;
  chartInstance->c32_JITTransitionAnimation[126] = 0U;
  chartInstance->c32_JITTransitionAnimation[127] = 0U;
  chartInstance->c32_JITTransitionAnimation[128] = 0U;
  chartInstance->c32_JITTransitionAnimation[129] = 0U;
  chartInstance->c32_JITTransitionAnimation[130] = 0U;
  chartInstance->c32_JITTransitionAnimation[131] = 0U;
  chartInstance->c32_JITTransitionAnimation[132] = 0U;
  chartInstance->c32_JITTransitionAnimation[133] = 0U;
  chartInstance->c32_JITTransitionAnimation[134] = 0U;
  chartInstance->c32_JITTransitionAnimation[135] = 0U;
  chartInstance->c32_JITTransitionAnimation[136] = 0U;
  chartInstance->c32_JITTransitionAnimation[137] = 0U;
  chartInstance->c32_JITTransitionAnimation[138] = 0U;
  chartInstance->c32_JITTransitionAnimation[139] = 0U;
  chartInstance->c32_JITTransitionAnimation[140] = 0U;
  chartInstance->c32_JITTransitionAnimation[141] = 0U;
  chartInstance->c32_JITTransitionAnimation[142] = 0U;
  chartInstance->c32_JITTransitionAnimation[143] = 0U;
  chartInstance->c32_JITTransitionAnimation[144] = 0U;
  chartInstance->c32_JITTransitionAnimation[145] = 0U;
  chartInstance->c32_JITTransitionAnimation[146] = 0U;
  chartInstance->c32_JITTransitionAnimation[147] = 0U;
  chartInstance->c32_JITTransitionAnimation[148] = 0U;
  chartInstance->c32_JITTransitionAnimation[149] = 0U;
  chartInstance->c32_JITTransitionAnimation[150] = 0U;
  chartInstance->c32_JITTransitionAnimation[151] = 0U;
  chartInstance->c32_JITTransitionAnimation[152] = 0U;
  chartInstance->c32_JITTransitionAnimation[153] = 0U;
  chartInstance->c32_JITTransitionAnimation[154] = 0U;
  chartInstance->c32_JITTransitionAnimation[155] = 0U;
  chartInstance->c32_JITTransitionAnimation[156] = 0U;
  chartInstance->c32_JITTransitionAnimation[157] = 0U;
  chartInstance->c32_JITTransitionAnimation[158] = 0U;
  chartInstance->c32_JITTransitionAnimation[159] = 0U;
  chartInstance->c32_JITTransitionAnimation[160] = 0U;
  chartInstance->c32_JITTransitionAnimation[161] = 0U;
  chartInstance->c32_JITTransitionAnimation[162] = 0U;
  chartInstance->c32_JITTransitionAnimation[163] = 0U;
  chartInstance->c32_JITTransitionAnimation[164] = 0U;
  chartInstance->c32_JITTransitionAnimation[165] = 0U;
  chartInstance->c32_JITTransitionAnimation[166] = 0U;
  chartInstance->c32_JITTransitionAnimation[167] = 0U;
  chartInstance->c32_JITTransitionAnimation[168] = 0U;
  chartInstance->c32_JITTransitionAnimation[169] = 0U;
  chartInstance->c32_JITTransitionAnimation[170] = 0U;
  chartInstance->c32_JITTransitionAnimation[171] = 0U;
  chartInstance->c32_JITTransitionAnimation[172] = 0U;
  chartInstance->c32_JITTransitionAnimation[173] = 0U;
  chartInstance->c32_JITTransitionAnimation[174] = 0U;
  chartInstance->c32_JITTransitionAnimation[175] = 0U;
  chartInstance->c32_JITTransitionAnimation[176] = 0U;
  chartInstance->c32_JITTransitionAnimation[177] = 0U;
  chartInstance->c32_JITTransitionAnimation[178] = 0U;
  chartInstance->c32_JITTransitionAnimation[179] = 0U;
  chartInstance->c32_JITTransitionAnimation[180] = 0U;
  chartInstance->c32_JITTransitionAnimation[181] = 0U;
  chartInstance->c32_JITTransitionAnimation[182] = 0U;
  chartInstance->c32_JITTransitionAnimation[183] = 0U;
  chartInstance->c32_JITTransitionAnimation[184] = 0U;
  chartInstance->c32_JITTransitionAnimation[185] = 0U;
  chartInstance->c32_JITTransitionAnimation[186] = 0U;
  chartInstance->c32_JITTransitionAnimation[187] = 0U;
  chartInstance->c32_JITTransitionAnimation[188] = 0U;
  chartInstance->c32_JITTransitionAnimation[189] = 0U;
  chartInstance->c32_JITTransitionAnimation[190] = 0U;
  chartInstance->c32_JITTransitionAnimation[191] = 0U;
  chartInstance->c32_JITTransitionAnimation[192] = 0U;
  chartInstance->c32_JITTransitionAnimation[193] = 0U;
  chartInstance->c32_JITTransitionAnimation[194] = 0U;
  chartInstance->c32_JITTransitionAnimation[195] = 0U;
  chartInstance->c32_JITTransitionAnimation[196] = 0U;
  chartInstance->c32_JITTransitionAnimation[197] = 0U;
  chartInstance->c32_JITTransitionAnimation[198] = 0U;
  chartInstance->c32_JITTransitionAnimation[199] = 0U;
  chartInstance->c32_JITTransitionAnimation[200] = 0U;
  chartInstance->c32_JITTransitionAnimation[201] = 0U;
  chartInstance->c32_JITTransitionAnimation[202] = 0U;
  chartInstance->c32_JITTransitionAnimation[203] = 0U;
  chartInstance->c32_JITTransitionAnimation[204] = 0U;
  chartInstance->c32_JITTransitionAnimation[205] = 0U;
  chartInstance->c32_JITTransitionAnimation[206] = 0U;
  chartInstance->c32_JITTransitionAnimation[207] = 0U;
  chartInstance->c32_JITTransitionAnimation[208] = 0U;
  chartInstance->c32_JITTransitionAnimation[209] = 0U;
  chartInstance->c32_JITTransitionAnimation[210] = 0U;
  chartInstance->c32_JITTransitionAnimation[211] = 0U;
  chartInstance->c32_JITTransitionAnimation[212] = 0U;
  chartInstance->c32_JITTransitionAnimation[213] = 0U;
  chartInstance->c32_JITTransitionAnimation[214] = 0U;
  chartInstance->c32_JITTransitionAnimation[215] = 0U;
  chartInstance->c32_JITTransitionAnimation[216] = 0U;
  chartInstance->c32_JITTransitionAnimation[217] = 0U;
  chartInstance->c32_JITTransitionAnimation[218] = 0U;
  chartInstance->c32_JITTransitionAnimation[219] = 0U;
  chartInstance->c32_JITTransitionAnimation[220] = 0U;
  chartInstance->c32_JITTransitionAnimation[221] = 0U;
  chartInstance->c32_JITTransitionAnimation[222] = 0U;
  chartInstance->c32_JITTransitionAnimation[223] = 0U;
  chartInstance->c32_JITTransitionAnimation[224] = 0U;
  chartInstance->c32_JITTransitionAnimation[225] = 0U;
  chartInstance->c32_JITTransitionAnimation[226] = 0U;
  chartInstance->c32_JITTransitionAnimation[227] = 0U;
  chartInstance->c32_JITTransitionAnimation[228] = 0U;
  chartInstance->c32_JITTransitionAnimation[229] = 0U;
  chartInstance->c32_JITTransitionAnimation[230] = 0U;
  chartInstance->c32_JITTransitionAnimation[231] = 0U;
  chartInstance->c32_JITTransitionAnimation[232] = 0U;
  chartInstance->c32_JITTransitionAnimation[233] = 0U;
  chartInstance->c32_JITTransitionAnimation[234] = 0U;
  chartInstance->c32_JITTransitionAnimation[235] = 0U;
  chartInstance->c32_JITTransitionAnimation[236] = 0U;
  chartInstance->c32_JITTransitionAnimation[237] = 0U;
  chartInstance->c32_JITTransitionAnimation[238] = 0U;
  chartInstance->c32_JITTransitionAnimation[239] = 0U;
  chartInstance->c32_JITTransitionAnimation[240] = 0U;
  chartInstance->c32_JITTransitionAnimation[241] = 0U;
  chartInstance->c32_JITTransitionAnimation[242] = 0U;
  chartInstance->c32_JITTransitionAnimation[243] = 0U;
  chartInstance->c32_JITTransitionAnimation[244] = 0U;
  chartInstance->c32_JITTransitionAnimation[245] = 0U;
  chartInstance->c32_JITTransitionAnimation[246] = 0U;
  chartInstance->c32_JITTransitionAnimation[247] = 0U;
  chartInstance->c32_JITTransitionAnimation[248] = 0U;
  chartInstance->c32_JITTransitionAnimation[249] = 0U;
  chartInstance->c32_JITTransitionAnimation[250] = 0U;
  chartInstance->c32_JITTransitionAnimation[251] = 0U;
  chartInstance->c32_JITTransitionAnimation[252] = 0U;
  chartInstance->c32_JITTransitionAnimation[253] = 0U;
  chartInstance->c32_JITTransitionAnimation[254] = 0U;
  chartInstance->c32_JITTransitionAnimation[255] = 0U;
  chartInstance->c32_JITTransitionAnimation[256] = 0U;
  chartInstance->c32_JITTransitionAnimation[257] = 0U;
  chartInstance->c32_JITTransitionAnimation[258] = 0U;
  chartInstance->c32_JITTransitionAnimation[259] = 0U;
  chartInstance->c32_JITTransitionAnimation[260] = 0U;
  chartInstance->c32_JITTransitionAnimation[261] = 0U;
  chartInstance->c32_JITTransitionAnimation[262] = 0U;
  chartInstance->c32_JITTransitionAnimation[263] = 0U;
  chartInstance->c32_JITTransitionAnimation[264] = 0U;
  chartInstance->c32_JITTransitionAnimation[265] = 0U;
  chartInstance->c32_JITTransitionAnimation[266] = 0U;
  chartInstance->c32_JITTransitionAnimation[267] = 0U;
  chartInstance->c32_JITTransitionAnimation[268] = 0U;
  chartInstance->c32_JITTransitionAnimation[269] = 0U;
  chartInstance->c32_JITTransitionAnimation[270] = 0U;
  chartInstance->c32_JITTransitionAnimation[271] = 0U;
  chartInstance->c32_JITTransitionAnimation[272] = 0U;
  chartInstance->c32_JITTransitionAnimation[273] = 0U;
  chartInstance->c32_JITTransitionAnimation[274] = 0U;
  chartInstance->c32_JITTransitionAnimation[275] = 0U;
  chartInstance->c32_JITTransitionAnimation[276] = 0U;
  chartInstance->c32_JITTransitionAnimation[277] = 0U;
  chartInstance->c32_JITTransitionAnimation[278] = 0U;
  chartInstance->c32_JITTransitionAnimation[279] = 0U;
  chartInstance->c32_JITTransitionAnimation[280] = 0U;
  chartInstance->c32_JITTransitionAnimation[281] = 0U;
  chartInstance->c32_JITTransitionAnimation[282] = 0U;
  chartInstance->c32_JITTransitionAnimation[283] = 0U;
  chartInstance->c32_JITTransitionAnimation[284] = 0U;
  chartInstance->c32_JITTransitionAnimation[285] = 0U;
  chartInstance->c32_JITTransitionAnimation[286] = 0U;
  chartInstance->c32_JITTransitionAnimation[287] = 0U;
  chartInstance->c32_JITTransitionAnimation[288] = 0U;
  chartInstance->c32_JITTransitionAnimation[289] = 0U;
  chartInstance->c32_JITTransitionAnimation[290] = 0U;
  chartInstance->c32_JITTransitionAnimation[291] = 0U;
  chartInstance->c32_JITTransitionAnimation[292] = 0U;
  chartInstance->c32_JITTransitionAnimation[293] = 0U;
  chartInstance->c32_JITTransitionAnimation[294] = 0U;
  chartInstance->c32_JITTransitionAnimation[295] = 0U;
  chartInstance->c32_JITTransitionAnimation[296] = 0U;
  chartInstance->c32_JITTransitionAnimation[297] = 0U;
  chartInstance->c32_JITTransitionAnimation[298] = 0U;
  chartInstance->c32_JITTransitionAnimation[299] = 0U;
  chartInstance->c32_JITTransitionAnimation[300] = 0U;
  chartInstance->c32_JITTransitionAnimation[301] = 0U;
  chartInstance->c32_JITTransitionAnimation[302] = 0U;
  chartInstance->c32_JITTransitionAnimation[303] = 0U;
  chartInstance->c32_JITTransitionAnimation[304] = 0U;
  chartInstance->c32_JITTransitionAnimation[305] = 0U;
  chartInstance->c32_JITTransitionAnimation[306] = 0U;
  chartInstance->c32_JITTransitionAnimation[307] = 0U;
  chartInstance->c32_JITTransitionAnimation[308] = 0U;
  chartInstance->c32_JITTransitionAnimation[309] = 0U;
  chartInstance->c32_JITTransitionAnimation[310] = 0U;
  chartInstance->c32_JITTransitionAnimation[311] = 0U;
  chartInstance->c32_JITTransitionAnimation[312] = 0U;
  chartInstance->c32_JITTransitionAnimation[313] = 0U;
  chartInstance->c32_JITTransitionAnimation[314] = 0U;
  chartInstance->c32_JITTransitionAnimation[315] = 0U;
  chartInstance->c32_JITTransitionAnimation[316] = 0U;
  chartInstance->c32_JITTransitionAnimation[317] = 0U;
  chartInstance->c32_JITTransitionAnimation[318] = 0U;
  chartInstance->c32_JITTransitionAnimation[319] = 0U;
  chartInstance->c32_JITTransitionAnimation[320] = 0U;
  chartInstance->c32_JITTransitionAnimation[321] = 0U;
  chartInstance->c32_JITTransitionAnimation[322] = 0U;
  chartInstance->c32_JITTransitionAnimation[323] = 0U;
  chartInstance->c32_JITTransitionAnimation[324] = 0U;
  chartInstance->c32_JITTransitionAnimation[325] = 0U;
  chartInstance->c32_JITTransitionAnimation[326] = 0U;
  chartInstance->c32_JITTransitionAnimation[327] = 0U;
  chartInstance->c32_JITTransitionAnimation[328] = 0U;
  chartInstance->c32_JITTransitionAnimation[329] = 0U;
  chartInstance->c32_JITTransitionAnimation[330] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c32_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i1++;
  }

  if (chartInstance->c32_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i2++;
  }

  if (chartInstance->c32_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i3++;
  }

  if (chartInstance->c32_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i4++;
  }

  if (chartInstance->c32_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i5++;
  }

  if (chartInstance->c32_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i6++;
  }

  if (chartInstance->c32_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i7++;
  }

  if (chartInstance->c32_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i8++;
  }

  if (chartInstance->c32_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i9++;
  }

  if (chartInstance->c32_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i10++;
  }

  if (chartInstance->c32_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i11++;
  }

  if (chartInstance->c32_temporalCounter_i12 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i12++;
  }

  if (chartInstance->c32_temporalCounter_i13 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i13++;
  }

  if (chartInstance->c32_temporalCounter_i14 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i14++;
  }

  if (chartInstance->c32_temporalCounter_i15 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i15++;
  }

  if (chartInstance->c32_temporalCounter_i16 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i16++;
  }

  if (chartInstance->c32_temporalCounter_i17 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i17++;
  }

  if (chartInstance->c32_temporalCounter_i18 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i18++;
  }

  if (chartInstance->c32_temporalCounter_i19 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i19++;
  }

  if (chartInstance->c32_temporalCounter_i20 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i20++;
  }

  if (chartInstance->c32_temporalCounter_i21 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i21++;
  }

  if (chartInstance->c32_temporalCounter_i22 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i22++;
  }

  if (chartInstance->c32_temporalCounter_i23 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i23++;
  }

  if (chartInstance->c32_temporalCounter_i24 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i24++;
  }

  if (chartInstance->c32_temporalCounter_i25 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i25++;
  }

  if (chartInstance->c32_temporalCounter_i26 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i26++;
  }

  if (chartInstance->c32_temporalCounter_i27 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i27++;
  }

  if (chartInstance->c32_temporalCounter_i28 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i28++;
  }

  if (chartInstance->c32_temporalCounter_i29 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i29++;
  }

  if (chartInstance->c32_temporalCounter_i30 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i30++;
  }

  if (chartInstance->c32_temporalCounter_i31 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i31++;
  }

  if (chartInstance->c32_temporalCounter_i32 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i32++;
  }

  if (chartInstance->c32_temporalCounter_i33 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i33++;
  }

  if (chartInstance->c32_temporalCounter_i34 < MAX_uint32_T) {
    chartInstance->c32_temporalCounter_i34++;
  }

  c32_broadcast_Timer_c32_ECU_baseline_S(chartInstance);
  c32_update_jit_animation_c32_ECU_baseline_S(chartInstance);
  c32_do_animation_call_c32_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c32_update_jit_animation_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c32_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c32_is_active_OIL_MIST_DETECTOR_GRU == 1U);
  chartInstance->c32_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c32_is_active_OIL_MIST_DETECTOR_FAIL == 1U);
  chartInstance->c32_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c32_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c32_l_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c32_l_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c32_l_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_AL == 1U);
  chartInstance->c32_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c32_b_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c32_m_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c32_m_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c32_m_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c32_n_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_LR == 1U);
  chartInstance->c32_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c32_c_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c32_n_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c32_n_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c32_is_active_DI_TURNING_GEAR_ENGAGED_MAX_GRU == 1U);
  chartInstance->c32_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c32_is_active_TURNING_GEAR_ENGAGED == 1U);
  chartInstance->c32_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c32_is_TURNING_GEAR_ENGAGED == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c32_is_TURNING_GEAR_ENGAGED == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c32_d_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c32_o_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c32_o_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c32_is_active_CRANKCASE_PR_GRU == 1U);
  chartInstance->c32_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c32_is_active_CRANKCASE_PR_SF == 1U);
  chartInstance->c32_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c32_is_CRANKCASE_PR_SF == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c32_is_CRANKCASE_PR_SF == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c32_e_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c32_h_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c32_h_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c32_h_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c32_is_active_CRANKCASE_PR_H1 == 1U);
  chartInstance->c32_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c32_is_CRANKCASE_PR_H1 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c32_is_CRANKCASE_PR_H1 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c32_f_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c32_i_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c32_i_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c32_i_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c32_is_active_CRANKCASE_PR_H2 == 1U);
  chartInstance->c32_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c32_is_CRANKCASE_PR_H2 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c32_is_CRANKCASE_PR_H2 == c32_IN_DELAY_02);
  chartInstance->c32_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c32_is_CRANKCASE_PR_H2 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c32_g_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c32_j_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c32_j_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c32_j_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c32_is_active_AL_CRANKCASE_PR_H3 == 1U);
  chartInstance->c32_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c32_is_AL_CRANKCASE_PR_H3 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c32_is_AL_CRANKCASE_PR_H3 == c32_IN_DELAY_03);
  chartInstance->c32_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c32_is_AL_CRANKCASE_PR_H3 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c32_h_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c32_k_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c32_k_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c32_k_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_MCP_SF == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_MCP_GRU == 1U);
  chartInstance->c32_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_MCP_SF == 1U);
  chartInstance->c32_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c32_b_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_MCP_SF == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c32_b_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c32_b_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c32_i_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c32_c_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_MCP_H1 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_MCP_H1 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c32_c_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_MCP_H1 == 1U);
  chartInstance->c32_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c32_c_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c32_j_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c32_l_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c32_is_active_REDUN_PWR_SUPPY_MCPACP == 1U);
  chartInstance->c32_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c32_is_active_REDUN_PWR_SUPPLY_GRU == 1U);
  chartInstance->c32_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c32_p_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c32_p_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c32_p_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c32_is_active_REDUN_PWR_SUPPY_ESM == 1U);
  chartInstance->c32_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c32_q_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c32_is_REDUN_PWR_SUPPY_ESM == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c32_q_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c32_is_REDUN_PWR_SUPPY_ESM == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c32_q_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c32_m_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c32_r_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c32_is_REDUN_PWR_SUPPY_ICM == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c32_n_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c32_r_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c32_r_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c32_is_REDUN_PWR_SUPPY_ICM == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c32_is_active_REDUN_PWR_SUPPY_ICM == 1U);
  chartInstance->c32_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c32_is_active_EARTH_FLT_MCPACP == 1U);
  chartInstance->c32_JITStateAnimation[98U] = (uint8_T)
    (chartInstance->c32_s_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[99U] = (uint8_T)
    (chartInstance->c32_is_active_EARTH_FLT_DETECTION_GRU == 1U);
  chartInstance->c32_JITStateAnimation[100U] = (uint8_T)
    (chartInstance->c32_is_EARTH_FLT_MCPACP == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c32_s_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c32_is_EARTH_FLT_MCPACP == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c32_s_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c32_o_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[105U] = (uint8_T)
    (chartInstance->c32_t_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[106U] = (uint8_T)
    (chartInstance->c32_t_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[107U] = (uint8_T)
    (chartInstance->c32_is_active_EARTH_FLT_ESM == 1U);
  chartInstance->c32_JITStateAnimation[108U] = (uint8_T)
    (chartInstance->c32_p_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[109U] = (uint8_T)
    (chartInstance->c32_is_EARTH_FLT_ESM == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[110U] = (uint8_T)
    (chartInstance->c32_t_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[111U] = (uint8_T)
    (chartInstance->c32_is_EARTH_FLT_ESM == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[112U] = (uint8_T)
    (chartInstance->c32_u_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[113U] = (uint8_T)
    (chartInstance->c32_q_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[114U] = (uint8_T)
    (chartInstance->c32_u_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[115U] = (uint8_T)
    (chartInstance->c32_u_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[116U] = (uint8_T)
    (chartInstance->c32_is_EARTH_FLT_ICM == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[117U] = (uint8_T)
    (chartInstance->c32_is_active_EARTH_FLT_ICM == 1U);
  chartInstance->c32_JITStateAnimation[118U] = (uint8_T)
    (chartInstance->c32_is_EARTH_FLT_ICM == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[119U] = (uint8_T)
    (chartInstance->c32_is_active_PT_GT_ACTIVE_GRU == 1U);
  chartInstance->c32_JITStateAnimation[120U] = (uint8_T)
    (chartInstance->c32_x_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[121U] = (uint8_T)
    (chartInstance->c32_x_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[122U] = (uint8_T)
    (chartInstance->c32_is_AL_ACTIVE == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[123U] = (uint8_T)
    (chartInstance->c32_is_AL_ACTIVE == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[124U] = (uint8_T)
    (chartInstance->c32_x_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[125U] = (uint8_T)
    (chartInstance->c32_is_active_AL_ACTIVE == 1U);
  chartInstance->c32_JITStateAnimation[126U] = (uint8_T)
    (chartInstance->c32_t_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[127U] = (uint8_T)
    (chartInstance->c32_is_active_AL_ACTIVE_GRU1 == 1U);
  chartInstance->c32_JITStateAnimation[128U] = (uint8_T)
    (chartInstance->c32_is_TURNING_GEAR_ENGAGED == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[129U] = (uint8_T)
    (chartInstance->c32_is_CRANKCASE_PR_SF == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[130U] = (uint8_T)
    (chartInstance->c32_is_CRANKCASE_PR_H1 == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[131U] = (uint8_T)
    (chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[132U] = (uint8_T)
    (chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[133U] = (uint8_T)
    (chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[134U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_MCP_SF == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[135U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_MCP_H1 == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[136U] = (uint8_T)
    (chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[137U] = (uint8_T)
    (chartInstance->c32_is_REDUN_PWR_SUPPY_ESM == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[138U] = (uint8_T)
    (chartInstance->c32_is_REDUN_PWR_SUPPY_ICM == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[139U] = (uint8_T)
    (chartInstance->c32_is_EARTH_FLT_MCPACP == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[140U] = (uint8_T)
    (chartInstance->c32_is_EARTH_FLT_ESM == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[141U] = (uint8_T)
    (chartInstance->c32_is_EARTH_FLT_ICM == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[142U] = (uint8_T)
    (chartInstance->c32_is_AL_ACTIVE == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[143U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_MCP_FAN == 1U);
  chartInstance->c32_JITStateAnimation[144U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_MCP_FAN == c32_b_IN_INIT);
  chartInstance->c32_JITStateAnimation[145U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_MCP_FAN == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[146U] = (uint8_T)
    (chartInstance->c32_k_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[147U] = (uint8_T)
    (chartInstance->c32_d_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[148U] = (uint8_T)
    (chartInstance->c32_d_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[149U] = (uint8_T)
    (chartInstance->c32_d_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[150U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_ACP_GRU == 1U);
  chartInstance->c32_JITStateAnimation[151U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_ACP_SF == 1U);
  chartInstance->c32_JITStateAnimation[152U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_ACP_SF == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[153U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_ACP_SF == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[154U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_ACP_SF == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[155U] = (uint8_T)
    (chartInstance->c32_u_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[156U] = (uint8_T)
    (chartInstance->c32_e_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[157U] = (uint8_T)
    (chartInstance->c32_e_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[158U] = (uint8_T)
    (chartInstance->c32_e_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[159U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_ACP_H1 == 1U);
  chartInstance->c32_JITStateAnimation[160U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_ACP_H1 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[161U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_ACP_H1 == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[162U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_ACP_H1 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[163U] = (uint8_T)
    (chartInstance->c32_v_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[164U] = (uint8_T)
    (chartInstance->c32_f_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[165U] = (uint8_T)
    (chartInstance->c32_f_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[166U] = (uint8_T)
    (chartInstance->c32_f_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[167U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_ACP_FAN == 1U);
  chartInstance->c32_JITStateAnimation[168U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_ACP_FAN == c32_b_IN_INIT);
  chartInstance->c32_JITStateAnimation[169U] = (uint8_T)
    (chartInstance->c32_is_INT_TEMP_ACP_FAN == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[170U] = (uint8_T)
    (chartInstance->c32_w_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[171U] = (uint8_T)
    (chartInstance->c32_g_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[172U] = (uint8_T)
    (chartInstance->c32_g_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[173U] = (uint8_T)
    (chartInstance->c32_g_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[174U] = (uint8_T)
    (chartInstance->c32_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[175U] = (uint8_T)
    (chartInstance->c32_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[176U] = (uint8_T)
    (chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE_GT == 1U);
  chartInstance->c32_JITStateAnimation[177U] = (uint8_T)
    (chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE == 1U);
  chartInstance->c32_JITStateAnimation[178U] = (uint8_T)
    (chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[179U] = (uint8_T)
    (chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[180U] = (uint8_T)
    (chartInstance->c32_x_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[181U] = (uint8_T)
    (chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[182U] = (uint8_T)
    (chartInstance->c32_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[183U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_MCP_GRU1 == 1U);
  chartInstance->c32_JITStateAnimation[184U] = (uint8_T)
    (chartInstance->c32_is_active_CPU_TEMP_MCM_H1 == 1U);
  chartInstance->c32_JITStateAnimation[185U] = (uint8_T)
    (chartInstance->c32_b_is_CPU_TEMP_MCM_H1 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[186U] = (uint8_T)
    (chartInstance->c32_y_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[187U] = (uint8_T)
    (chartInstance->c32_gb_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[188U] = (uint8_T)
    (chartInstance->c32_gb_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[189U] = (uint8_T)
    (chartInstance->c32_b_is_CPU_TEMP_MCM_H1 == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[190U] = (uint8_T)
    (chartInstance->c32_gb_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[191U] = (uint8_T)
    (chartInstance->c32_b_is_CPU_TEMP_MCM_H1 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[192U] = (uint8_T)
    (chartInstance->c32_is_active_CPU_TEMP_ACM_H1 == 1U);
  chartInstance->c32_JITStateAnimation[193U] = (uint8_T)
    (chartInstance->c32_b_is_CPU_TEMP_ACM_H1 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[194U] = (uint8_T)
    (chartInstance->c32_b_is_CPU_TEMP_ACM_H1 == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[195U] = (uint8_T)
    (chartInstance->c32_hb_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[196U] = (uint8_T)
    (chartInstance->c32_ab_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[197U] = (uint8_T)
    (chartInstance->c32_hb_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[198U] = (uint8_T)
    (chartInstance->c32_hb_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[199U] = (uint8_T)
    (chartInstance->c32_b_is_CPU_TEMP_ACM_H1 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[200U] = (uint8_T)
    (chartInstance->c32_is_active_CPU_TEMP_ESM_H1 == 1U);
  chartInstance->c32_JITStateAnimation[201U] = (uint8_T)
    (chartInstance->c32_b_is_CPU_TEMP_ESM_H1 == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[202U] = (uint8_T)
    (chartInstance->c32_ib_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[203U] = (uint8_T)
    (chartInstance->c32_ib_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[204U] = (uint8_T)
    (chartInstance->c32_bb_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[205U] = (uint8_T)
    (chartInstance->c32_b_is_CPU_TEMP_ESM_H1 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[206U] = (uint8_T)
    (chartInstance->c32_b_is_CPU_TEMP_ESM_H1 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[207U] = (uint8_T)
    (chartInstance->c32_ib_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[208U] = (uint8_T)
    (chartInstance->c32_is_active_FAN_CTRL_USING_CPU_TEMP == 1U);
  chartInstance->c32_JITStateAnimation[209U] = (uint8_T)
    (chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP == c32_b_IN_INIT);
  chartInstance->c32_JITStateAnimation[210U] = (uint8_T)
    (chartInstance->c32_eb_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[211U] = (uint8_T)
    (chartInstance->c32_eb_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[212U] = (uint8_T)
    (chartInstance->c32_eb_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[213U] = (uint8_T)
    (chartInstance->c32_is_active_MCP_FAN_CTRL_WITH_CPU_TEMP == 1U);
  chartInstance->c32_JITStateAnimation[214U] = (uint8_T)
    (chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[215U] = (uint8_T)
    (chartInstance->c32_cb_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[216U] = (uint8_T)
    (chartInstance->c32_fb_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[217U] = (uint8_T)
    (chartInstance->c32_fb_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[218U] = (uint8_T)
    (chartInstance->c32_fb_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[219U] = (uint8_T)
    (chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP == c32_b_IN_INIT);
  chartInstance->c32_JITStateAnimation[220U] = (uint8_T)
    (chartInstance->c32_db_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[221U] = (uint8_T)
    (chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[222U] = (uint8_T)
    (chartInstance->c32_is_active_ACP_FAN_CTRL_WITH_CPU_TEMP == 1U);
  chartInstance->c32_JITStateAnimation[223U] = (uint8_T)
    (chartInstance->c32_is_active_INT_TEMP_MCP_GRU2 == 1U);
  chartInstance->c32_JITStateAnimation[224U] = (uint8_T)
    (chartInstance->c32_db_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[225U] = (uint8_T)
    (chartInstance->c32_bb_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[226U] = (uint8_T)
    (chartInstance->c32_b_is_active_CPU_TEMP_ESM_H1 == 1U);
  chartInstance->c32_JITStateAnimation[227U] = (uint8_T)
    (chartInstance->c32_bb_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[228U] = (uint8_T)
    (chartInstance->c32_eb_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[229U] = (uint8_T)
    (chartInstance->c32_is_CPU_TEMP_ACM_H1 == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[230U] = (uint8_T)
    (chartInstance->c32_is_CPU_TEMP_ESM_H1 == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[231U] = (uint8_T)
    (chartInstance->c32_cb_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[232U] = (uint8_T)
    (chartInstance->c32_is_CPU_TEMP_ESM_H1 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[233U] = (uint8_T)
    (chartInstance->c32_cb_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[234U] = (uint8_T)
    (chartInstance->c32_db_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[235U] = (uint8_T)
    (chartInstance->c32_db_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[236U] = (uint8_T)
    (chartInstance->c32_b_is_active_CPU_TEMP_ACM_H1 == 1U);
  chartInstance->c32_JITStateAnimation[237U] = (uint8_T)
    (chartInstance->c32_is_CPU_TEMP_ACM_H1 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[238U] = (uint8_T)
    (chartInstance->c32_gb_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[239U] = (uint8_T)
    (chartInstance->c32_bb_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[240U] = (uint8_T)
    (chartInstance->c32_fb_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[241U] = (uint8_T)
    (chartInstance->c32_is_CPU_TEMP_MCM_H1 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[242U] = (uint8_T)
    (chartInstance->c32_b_is_active_CPU_TEMP_MCM_H1 == 1U);
  chartInstance->c32_JITStateAnimation[243U] = (uint8_T)
    (chartInstance->c32_is_CPU_TEMP_MCM_H1 == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[244U] = (uint8_T)
    (chartInstance->c32_is_CPU_TEMP_ESM_H1 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[245U] = (uint8_T)
    (chartInstance->c32_is_CPU_TEMP_MCM_H1 == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[246U] = (uint8_T)
    (chartInstance->c32_cb_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[247U] = (uint8_T)
    (chartInstance->c32_is_CPU_TEMP_ACM_H1 == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[248U] = (uint8_T)
    (chartInstance->c32_is_active_FSM_GRU == 1U);
  chartInstance->c32_JITStateAnimation[249U] = (uint8_T)
    (chartInstance->c32_is_active_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU == 1U);
  chartInstance->c32_JITStateAnimation[250U] = (uint8_T)
    (chartInstance->c32_is_HIGH_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[251U] = (uint8_T)
    (chartInstance->c32_is_active_HIGH_PRO == 1U);
  chartInstance->c32_JITStateAnimation[252U] = (uint8_T)
    (chartInstance->c32_is_HIGH_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[253U] = (uint8_T)
    (chartInstance->c32_is_active_GT_LOAD_HIGH_LOW_FSM_GRU == 1U);
  chartInstance->c32_JITStateAnimation[254U] = (uint8_T)
    (chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[255U] = (uint8_T)
    (chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[256U] = (uint8_T)
    (chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[257U] = (uint8_T)
    (chartInstance->c32_is_active_HIGH_PRO1 == 1U);
  chartInstance->c32_JITStateAnimation[258U] = (uint8_T)
    (chartInstance->c32_is_HIGH_PRO1 == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[259U] = (uint8_T)
    (chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[260U] = (uint8_T)
    (chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[261U] = (uint8_T)
    (chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[262U] = (uint8_T)
    (chartInstance->c32_ib_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[263U] = (uint8_T)
    (chartInstance->c32_ab_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[264U] = (uint8_T)
    (chartInstance->c32_ab_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[265U] = (uint8_T)
    (chartInstance->c32_is_HIGH_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[266U] = (uint8_T)
    (chartInstance->c32_is_HIGH_PRO1 == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[267U] = (uint8_T)
    (chartInstance->c32_is_HIGH_PRO1 == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[268U] = (uint8_T)
    (chartInstance->c32_ab_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[269U] = (uint8_T)
    (chartInstance->c32_is_active_FSM_SIGNAL_SF == 1U);
  chartInstance->c32_JITStateAnimation[270U] = (uint8_T)
    (chartInstance->c32_is_FSM_SIGNAL_SF == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[271U] = (uint8_T)
    (chartInstance->c32_is_FSM_SIGNAL_SF == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[272U] = (uint8_T)
    (chartInstance->c32_is_FSM_SIGNAL_SF == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[273U] = (uint8_T)
    (chartInstance->c32_hb_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[274U] = (uint8_T)
    (chartInstance->c32_y_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[275U] = (uint8_T)
    (chartInstance->c32_y_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[276U] = (uint8_T)
    (chartInstance->c32_y_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[277U] = (uint8_T)
    (chartInstance->c32_is_active_GT_ACTIVE == 1U);
  chartInstance->c32_JITStateAnimation[278U] = (uint8_T)
    (chartInstance->c32_is_GT_ACTIVE == c32_b_IN_INIT);
  chartInstance->c32_JITStateAnimation[279U] = (uint8_T)
    (chartInstance->c32_is_GT_ACTIVE == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[280U] = (uint8_T)
    (chartInstance->c32_s_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[281U] = (uint8_T)
    (chartInstance->c32_v_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[282U] = (uint8_T)
    (chartInstance->c32_v_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[283U] = (uint8_T)
    (chartInstance->c32_v_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[284U] = (uint8_T)
    (chartInstance->c32_is_active_PT_ACTIVE == 1U);
  chartInstance->c32_JITStateAnimation[285U] = (uint8_T)
    (chartInstance->c32_is_PT_ACTIVE == c32_b_IN_INIT);
  chartInstance->c32_JITStateAnimation[286U] = (uint8_T)
    (chartInstance->c32_is_PT_ACTIVE == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[287U] = (uint8_T)
    (chartInstance->c32_r_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[288U] = (uint8_T)
    (chartInstance->c32_w_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[289U] = (uint8_T)
    (chartInstance->c32_w_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[290U] = (uint8_T)
    (chartInstance->c32_w_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[291U] = (uint8_T)
    (chartInstance->c32_o_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[292U] = (uint8_T)
    (chartInstance->c32_is_JET_AIR_PR_L1_AL == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[293U] = (uint8_T)
    (chartInstance->c32_is_JET_AIR_PR_L1_AL == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[294U] = (uint8_T)
    (chartInstance->c32_is_JET_AIR_PR_SF_AL == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[295U] = (uint8_T)
    (chartInstance->c32_jb_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[296U] = (uint8_T)
    (chartInstance->c32_is_JET_AIR_PR_L1_AL == c32_IN_INIT);
  chartInstance->c32_JITStateAnimation[297U] = (uint8_T)
    (chartInstance->c32_kb_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[298U] = (uint8_T)
    (chartInstance->c32_is_active_JET_AIR_PR_L1_AL == 1U);
  chartInstance->c32_JITStateAnimation[299U] = (uint8_T)
    (chartInstance->c32_is_active_JET_AIR_PR_GRU == 1U);
  chartInstance->c32_JITStateAnimation[300U] = (uint8_T)
    (chartInstance->c32_is_JET_AIR_PR_SF_AL == c32_IN_CKECK);
  chartInstance->c32_JITStateAnimation[301U] = (uint8_T)
    (chartInstance->c32_jb_is_PRO == c32_IN_DELAY);
  chartInstance->c32_JITStateAnimation[302U] = (uint8_T)
    (chartInstance->c32_jb_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[303U] = (uint8_T)
    (chartInstance->c32_kb_is_active_PRO == 1U);
  chartInstance->c32_JITStateAnimation[304U] = (uint8_T)
    (chartInstance->c32_kb_is_PRO == c32_IN_ACTION_1);
  chartInstance->c32_JITStateAnimation[305U] = (uint8_T)
    (chartInstance->c32_kb_is_PRO == c32_IN_READY);
  chartInstance->c32_JITStateAnimation[306U] = (uint8_T)
    (chartInstance->c32_is_active_JET_AIR_PR_SF_AL == 1U);
  chartInstance->c32_JITStateAnimation[307U] = (uint8_T)
    (chartInstance->c32_is_JET_AIR_PR_SF_AL == c32_IN_DELAY_SET);
  chartInstance->c32_JITStateAnimation[308U] = (uint8_T)
    (chartInstance->c32_jb_is_PRO == c32_IN_ACTION_1);
}

static void c32_do_animation_call_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c32_st;
  const mxArray *c32_y = NULL;
  c32_st = NULL;
  c32_st = NULL;
  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_createcellmatrix(200, 1), false);
  sf_mex_setcell(c32_y, 0, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_c32_ECU_baseline_S));
  sf_mex_setcell(c32_y, 1, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_OIL_MIST_DETECTOR_GRU));
  sf_mex_setcell(c32_y, 2, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_OIL_MIST_DETECTOR_FAIL));
  sf_mex_setcell(c32_y, 3, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_PRO));
  sf_mex_setcell(c32_y, 4, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_AL));
  sf_mex_setcell(c32_y, 5, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_b_is_active_PRO));
  sf_mex_setcell(c32_y, 6, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_LR));
  sf_mex_setcell(c32_y, 7, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_c_is_active_PRO));
  sf_mex_setcell(c32_y, 8, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_DI_TURNING_GEAR_ENGAGED_MAX_GRU));
  sf_mex_setcell(c32_y, 9, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_TURNING_GEAR_ENGAGED));
  sf_mex_setcell(c32_y, 10, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_d_is_active_PRO));
  sf_mex_setcell(c32_y, 11, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_CRANKCASE_PR_GRU));
  sf_mex_setcell(c32_y, 12, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_CRANKCASE_PR_SF));
  sf_mex_setcell(c32_y, 13, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_e_is_active_PRO));
  sf_mex_setcell(c32_y, 14, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_CRANKCASE_PR_H1));
  sf_mex_setcell(c32_y, 15, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_f_is_active_PRO));
  sf_mex_setcell(c32_y, 16, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_CRANKCASE_PR_H2));
  sf_mex_setcell(c32_y, 17, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_g_is_active_PRO));
  sf_mex_setcell(c32_y, 18, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_AL_CRANKCASE_PR_H3));
  sf_mex_setcell(c32_y, 19, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_h_is_active_PRO));
  sf_mex_setcell(c32_y, 20, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_MCP_GRU));
  sf_mex_setcell(c32_y, 21, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_MCP_SF));
  sf_mex_setcell(c32_y, 22, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_i_is_active_PRO));
  sf_mex_setcell(c32_y, 23, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_MCP_H1));
  sf_mex_setcell(c32_y, 24, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_j_is_active_PRO));
  sf_mex_setcell(c32_y, 25, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_l_is_active_PRO));
  sf_mex_setcell(c32_y, 26, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_REDUN_PWR_SUPPY_MCPACP));
  sf_mex_setcell(c32_y, 27, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_REDUN_PWR_SUPPLY_GRU));
  sf_mex_setcell(c32_y, 28, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_REDUN_PWR_SUPPY_ESM));
  sf_mex_setcell(c32_y, 29, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_m_is_active_PRO));
  sf_mex_setcell(c32_y, 30, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_n_is_active_PRO));
  sf_mex_setcell(c32_y, 31, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_REDUN_PWR_SUPPY_ICM));
  sf_mex_setcell(c32_y, 32, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_EARTH_FLT_MCPACP));
  sf_mex_setcell(c32_y, 33, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_EARTH_FLT_DETECTION_GRU));
  sf_mex_setcell(c32_y, 34, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_o_is_active_PRO));
  sf_mex_setcell(c32_y, 35, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_EARTH_FLT_ESM));
  sf_mex_setcell(c32_y, 36, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_p_is_active_PRO));
  sf_mex_setcell(c32_y, 37, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_q_is_active_PRO));
  sf_mex_setcell(c32_y, 38, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_EARTH_FLT_ICM));
  sf_mex_setcell(c32_y, 39, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_PT_GT_ACTIVE_GRU));
  sf_mex_setcell(c32_y, 40, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_AL_ACTIVE));
  sf_mex_setcell(c32_y, 41, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_t_is_active_PRO));
  sf_mex_setcell(c32_y, 42, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_AL_ACTIVE_GRU1));
  sf_mex_setcell(c32_y, 43, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_MCP_FAN));
  sf_mex_setcell(c32_y, 44, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_k_is_active_PRO));
  sf_mex_setcell(c32_y, 45, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_ACP_GRU));
  sf_mex_setcell(c32_y, 46, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_ACP_SF));
  sf_mex_setcell(c32_y, 47, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_u_is_active_PRO));
  sf_mex_setcell(c32_y, 48, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_ACP_H1));
  sf_mex_setcell(c32_y, 49, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_v_is_active_PRO));
  sf_mex_setcell(c32_y, 50, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_ACP_FAN));
  sf_mex_setcell(c32_y, 51, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_w_is_active_PRO));
  sf_mex_setcell(c32_y, 52, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE_GT));
  sf_mex_setcell(c32_y, 53, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE));
  sf_mex_setcell(c32_y, 54, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_x_is_active_PRO));
  sf_mex_setcell(c32_y, 55, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_MCP_GRU1));
  sf_mex_setcell(c32_y, 56, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_CPU_TEMP_MCM_H1));
  sf_mex_setcell(c32_y, 57, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_y_is_active_PRO));
  sf_mex_setcell(c32_y, 58, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_CPU_TEMP_ACM_H1));
  sf_mex_setcell(c32_y, 59, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_ab_is_active_PRO));
  sf_mex_setcell(c32_y, 60, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_CPU_TEMP_ESM_H1));
  sf_mex_setcell(c32_y, 61, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_bb_is_active_PRO));
  sf_mex_setcell(c32_y, 62, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_FAN_CTRL_USING_CPU_TEMP));
  sf_mex_setcell(c32_y, 63, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_MCP_FAN_CTRL_WITH_CPU_TEMP));
  sf_mex_setcell(c32_y, 64, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_cb_is_active_PRO));
  sf_mex_setcell(c32_y, 65, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_db_is_active_PRO));
  sf_mex_setcell(c32_y, 66, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_ACP_FAN_CTRL_WITH_CPU_TEMP));
  sf_mex_setcell(c32_y, 67, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_INT_TEMP_MCP_GRU2));
  sf_mex_setcell(c32_y, 68, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_b_is_active_CPU_TEMP_ESM_H1));
  sf_mex_setcell(c32_y, 69, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_eb_is_active_PRO));
  sf_mex_setcell(c32_y, 70, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_b_is_active_CPU_TEMP_ACM_H1));
  sf_mex_setcell(c32_y, 71, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_gb_is_active_PRO));
  sf_mex_setcell(c32_y, 72, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_fb_is_active_PRO));
  sf_mex_setcell(c32_y, 73, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_b_is_active_CPU_TEMP_MCM_H1));
  sf_mex_setcell(c32_y, 74, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_FSM_GRU));
  sf_mex_setcell(c32_y, 75, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU));
  sf_mex_setcell(c32_y, 76, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_HIGH_PRO));
  sf_mex_setcell(c32_y, 77, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_GT_LOAD_HIGH_LOW_FSM_GRU));
  sf_mex_setcell(c32_y, 78, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_HIGH_PRO1));
  sf_mex_setcell(c32_y, 79, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_ib_is_active_PRO));
  sf_mex_setcell(c32_y, 80, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_FSM_SIGNAL_SF));
  sf_mex_setcell(c32_y, 81, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_hb_is_active_PRO));
  sf_mex_setcell(c32_y, 82, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_GT_ACTIVE));
  sf_mex_setcell(c32_y, 83, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_s_is_active_PRO));
  sf_mex_setcell(c32_y, 84, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_PT_ACTIVE));
  sf_mex_setcell(c32_y, 85, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_r_is_active_PRO));
  sf_mex_setcell(c32_y, 86, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_jb_is_active_PRO));
  sf_mex_setcell(c32_y, 87, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_JET_AIR_PR_L1_AL));
  sf_mex_setcell(c32_y, 88, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_JET_AIR_PR_GRU));
  sf_mex_setcell(c32_y, 89, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_kb_is_active_PRO));
  sf_mex_setcell(c32_y, 90, c32_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_active_JET_AIR_PR_SF_AL));
  sf_mex_setcell(c32_y, 91, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL));
  sf_mex_setcell(c32_y, 92, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_l_is_PRO));
  sf_mex_setcell(c32_y, 93, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL));
  sf_mex_setcell(c32_y, 94, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_m_is_PRO));
  sf_mex_setcell(c32_y, 95, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR));
  sf_mex_setcell(c32_y, 96, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_n_is_PRO));
  sf_mex_setcell(c32_y, 97, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_TURNING_GEAR_ENGAGED));
  sf_mex_setcell(c32_y, 98, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_o_is_PRO));
  sf_mex_setcell(c32_y, 99, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_CRANKCASE_PR_SF));
  sf_mex_setcell(c32_y, 100, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_h_is_PRO));
  sf_mex_setcell(c32_y, 101, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_CRANKCASE_PR_H1));
  sf_mex_setcell(c32_y, 102, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_i_is_PRO));
  sf_mex_setcell(c32_y, 103, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_CRANKCASE_PR_H2));
  sf_mex_setcell(c32_y, 104, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_j_is_PRO));
  sf_mex_setcell(c32_y, 105, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_AL_CRANKCASE_PR_H3));
  sf_mex_setcell(c32_y, 106, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_k_is_PRO));
  sf_mex_setcell(c32_y, 107, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_INT_TEMP_MCP_SF));
  sf_mex_setcell(c32_y, 108, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_b_is_PRO));
  sf_mex_setcell(c32_y, 109, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_INT_TEMP_MCP_H1));
  sf_mex_setcell(c32_y, 110, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_c_is_PRO));
  sf_mex_setcell(c32_y, 111, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_p_is_PRO));
  sf_mex_setcell(c32_y, 112, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP));
  sf_mex_setcell(c32_y, 113, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_REDUN_PWR_SUPPY_ESM));
  sf_mex_setcell(c32_y, 114, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_q_is_PRO));
  sf_mex_setcell(c32_y, 115, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_r_is_PRO));
  sf_mex_setcell(c32_y, 116, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_REDUN_PWR_SUPPY_ICM));
  sf_mex_setcell(c32_y, 117, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_EARTH_FLT_MCPACP));
  sf_mex_setcell(c32_y, 118, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_s_is_PRO));
  sf_mex_setcell(c32_y, 119, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_EARTH_FLT_ESM));
  sf_mex_setcell(c32_y, 120, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_t_is_PRO));
  sf_mex_setcell(c32_y, 121, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_u_is_PRO));
  sf_mex_setcell(c32_y, 122, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_EARTH_FLT_ICM));
  sf_mex_setcell(c32_y, 123, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_AL_ACTIVE));
  sf_mex_setcell(c32_y, 124, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_x_is_PRO));
  sf_mex_setcell(c32_y, 125, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_INT_TEMP_MCP_FAN));
  sf_mex_setcell(c32_y, 126, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_d_is_PRO));
  sf_mex_setcell(c32_y, 127, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_INT_TEMP_ACP_SF));
  sf_mex_setcell(c32_y, 128, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_e_is_PRO));
  sf_mex_setcell(c32_y, 129, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_INT_TEMP_ACP_H1));
  sf_mex_setcell(c32_y, 130, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_f_is_PRO));
  sf_mex_setcell(c32_y, 131, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_INT_TEMP_ACP_FAN));
  sf_mex_setcell(c32_y, 132, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_g_is_PRO));
  sf_mex_setcell(c32_y, 133, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT));
  sf_mex_setcell(c32_y, 134, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_PRO));
  sf_mex_setcell(c32_y, 135, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_b_is_CPU_TEMP_MCM_H1));
  sf_mex_setcell(c32_y, 136, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_gb_is_PRO));
  sf_mex_setcell(c32_y, 137, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_b_is_CPU_TEMP_ACM_H1));
  sf_mex_setcell(c32_y, 138, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_hb_is_PRO));
  sf_mex_setcell(c32_y, 139, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_b_is_CPU_TEMP_ESM_H1));
  sf_mex_setcell(c32_y, 140, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_ib_is_PRO));
  sf_mex_setcell(c32_y, 141, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP));
  sf_mex_setcell(c32_y, 142, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_eb_is_PRO));
  sf_mex_setcell(c32_y, 143, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_fb_is_PRO));
  sf_mex_setcell(c32_y, 144, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP));
  sf_mex_setcell(c32_y, 145, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_CPU_TEMP_ESM_H1));
  sf_mex_setcell(c32_y, 146, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_bb_is_PRO));
  sf_mex_setcell(c32_y, 147, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_CPU_TEMP_ACM_H1));
  sf_mex_setcell(c32_y, 148, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_db_is_PRO));
  sf_mex_setcell(c32_y, 149, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_cb_is_PRO));
  sf_mex_setcell(c32_y, 150, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_CPU_TEMP_MCM_H1));
  sf_mex_setcell(c32_y, 151, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU));
  sf_mex_setcell(c32_y, 152, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_HIGH_PRO));
  sf_mex_setcell(c32_y, 153, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU));
  sf_mex_setcell(c32_y, 154, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_HIGH_PRO1));
  sf_mex_setcell(c32_y, 155, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_ab_is_PRO));
  sf_mex_setcell(c32_y, 156, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_FSM_SIGNAL_SF));
  sf_mex_setcell(c32_y, 157, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_y_is_PRO));
  sf_mex_setcell(c32_y, 158, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_GT_ACTIVE));
  sf_mex_setcell(c32_y, 159, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_v_is_PRO));
  sf_mex_setcell(c32_y, 160, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_PT_ACTIVE));
  sf_mex_setcell(c32_y, 161, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_w_is_PRO));
  sf_mex_setcell(c32_y, 162, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_jb_is_PRO));
  sf_mex_setcell(c32_y, 163, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_JET_AIR_PR_L1_AL));
  sf_mex_setcell(c32_y, 164, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_kb_is_PRO));
  sf_mex_setcell(c32_y, 165, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_is_JET_AIR_PR_SF_AL));
  sf_mex_setcell(c32_y, 166, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i24));
  sf_mex_setcell(c32_y, 167, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i26));
  sf_mex_setcell(c32_y, 168, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i20));
  sf_mex_setcell(c32_y, 169, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i21));
  sf_mex_setcell(c32_y, 170, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i10));
  sf_mex_setcell(c32_y, 171, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i11));
  sf_mex_setcell(c32_y, 172, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i12));
  sf_mex_setcell(c32_y, 173, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i13));
  sf_mex_setcell(c32_y, 174, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i6));
  sf_mex_setcell(c32_y, 175, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i7));
  sf_mex_setcell(c32_y, 176, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i8));
  sf_mex_setcell(c32_y, 177, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i9));
  sf_mex_setcell(c32_y, 178, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i2));
  sf_mex_setcell(c32_y, 179, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i3));
  sf_mex_setcell(c32_y, 180, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i14));
  sf_mex_setcell(c32_y, 181, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i15));
  sf_mex_setcell(c32_y, 182, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i16));
  sf_mex_setcell(c32_y, 183, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i17));
  sf_mex_setcell(c32_y, 184, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i18));
  sf_mex_setcell(c32_y, 185, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i19));
  sf_mex_setcell(c32_y, 186, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i22));
  sf_mex_setcell(c32_y, 187, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i4));
  sf_mex_setcell(c32_y, 188, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i5));
  sf_mex_setcell(c32_y, 189, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i1));
  sf_mex_setcell(c32_y, 190, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i30));
  sf_mex_setcell(c32_y, 191, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i31));
  sf_mex_setcell(c32_y, 192, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i32));
  sf_mex_setcell(c32_y, 193, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i27));
  sf_mex_setcell(c32_y, 194, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i28));
  sf_mex_setcell(c32_y, 195, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i29));
  sf_mex_setcell(c32_y, 196, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i23));
  sf_mex_setcell(c32_y, 197, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i25));
  sf_mex_setcell(c32_y, 198, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i34));
  sf_mex_setcell(c32_y, 199, c32_b_emlrt_marshallOut(chartInstance,
    chartInstance->c32_temporalCounter_i33));
  sf_mex_assign(&c32_st, c32_y, false);
  return c32_st;
}

static void set_sim_state_c32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c32_st)
{
  chartInstance->c32_doneDoubleBufferReInit = true;
  c32_emlrt_marshallIn(chartInstance, sf_mex_dup(c32_st));
  chartInstance->c32_doSetSimStateSideEffects = 1U;
  c32_update_jit_animation_c32_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c32_st);
}

static void c32_initialize_debuginfo_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c32_sv[10] = { "CMIN", "CMAX", "CPARA", "CSF_EN", "CSF_T",
    "CREF", "CGT_CODE", "CPT_CODE", "FSM_MODE", "MEM_AI_FSR" };

  int32_T c32_i;
  int32_T c32_i1;
  uint32_T c32_uv[10];
  uint32_T c32_uv1[10];
  void *c32_rv[10];
  void *c32_rv1[10];
  void *c32_rv2[10];
  c32_rv[0] = (void *)&c32_sf_marshallIn_matrix100_real_T;
  c32_rv[1] = (void *)&c32_sf_marshallIn_matrix100_real_T;
  c32_rv[2] = (void *)&c32_sf_marshallIn_matrix5000_real_T;
  c32_rv[3] = (void *)&c32_sf_marshallIn_matrix600_boolean_T;
  c32_rv[4] = (void *)&c32_sf_marshallIn_matrix600_real_T;
  c32_rv[5] = (void *)&c32_sf_marshallIn_matrix600_real_T;
  c32_rv[6] = (void *)&c32_sf_marshallIn_uint32_T;
  c32_rv[7] = (void *)&c32_sf_marshallIn_uint32_T;
  c32_rv[8] = (void *)&c32_sf_marshallIn_real_T;
  c32_rv[9] = (void *)&c32_sf_marshallIn_real_T;
  c32_rv1[0] = (void *)&c32_sf_marshallOut_matrix100_real_T;
  c32_rv1[1] = (void *)&c32_sf_marshallOut_matrix100_real_T;
  c32_rv1[2] = (void *)&c32_sf_marshallOut_matrix5000_real_T;
  c32_rv1[3] = (void *)&c32_sf_marshallOut_matrix600_boolean_T;
  c32_rv1[4] = (void *)&c32_sf_marshallOut_matrix600_real_T;
  c32_rv1[5] = (void *)&c32_sf_marshallOut_matrix600_real_T;
  c32_rv1[6] = (void *)&c32_sf_marshallOut_uint32_T;
  c32_rv1[7] = (void *)&c32_sf_marshallOut_uint32_T;
  c32_rv1[8] = (void *)&c32_sf_marshallOut_real_T;
  c32_rv1[9] = (void *)&c32_sf_marshallOut_real_T;
  c32_rv2[0] = (void *)chartInstance->c32_CMIN;
  c32_rv2[1] = (void *)chartInstance->c32_CMAX;
  c32_rv2[2] = (void *)chartInstance->c32_CPARA;
  c32_rv2[3] = (void *)chartInstance->c32_CSF_EN;
  c32_rv2[4] = (void *)chartInstance->c32_CSF_T;
  c32_rv2[5] = (void *)chartInstance->c32_CREF;
  c32_rv2[6] = (void *)chartInstance->c32_CGT_CODE;
  c32_rv2[7] = (void *)chartInstance->c32_CPT_CODE;
  c32_rv2[8] = (void *)chartInstance->c32_FSM_MODE;
  c32_rv2[9] = (void *)chartInstance->c32_MEM_AI_FSR;
  for (c32_i = 0; c32_i < 10; c32_i++) {
    c32_uv[c32_i] = 0U;
  }

  for (c32_i1 = 0; c32_i1 < 10; c32_i1++) {
    c32_uv1[c32_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c32_RuntimeVar, 0U, 10U,
    c32_sv, c32_uv, &c32_rv2[0U], &c32_rv1[0U], &c32_rv[0U], c32_uv1);
}

static void initSimStructsc32_ECU_baseline_S(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c32_enter_internal_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_GRU = 1U;
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_FAIL = 1U;
  chartInstance->c32_JITTransitionAnimation[0U] = 1U;
  chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 8U, 10, 12, 284U, (int32_T)AL_OIL_MIST_DETECTOR_FAIL, 0,
     799)] = false;
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_AL = 1U;
  chartInstance->c32_JITTransitionAnimation[8U] = 1U;
  chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 26U, 10, 12, 284U, (int32_T)AL_OIL_MIST_DETECTOR_ALARM, 0,
     799)] = false;
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_LR = 1U;
  chartInstance->c32_JITTransitionAnimation[16U] = 1U;
  chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
    (chartInstance->S, 71U, 10, 12, 328U, (int32_T)LR_OIL_MIST_DETECTOR_ALARM, 0,
     199)] = false;
  chartInstance->c32_is_active_DI_TURNING_GEAR_ENGAGED_MAX_GRU = 1U;
  chartInstance->c32_is_active_TURNING_GEAR_ENGAGED = 1U;
  chartInstance->c32_JITTransitionAnimation[24U] = 1U;
  chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
    (chartInstance->S, 90U, 10, 12, 344U, (int32_T)SB_TURNING_GEAR_ENGAGED, 0,
     29)] = false;
  chartInstance->c32_is_active_CRANKCASE_PR_GRU = 1U;
  chartInstance->c32_is_active_CRANKCASE_PR_SF = 1U;
  chartInstance->c32_JITTransitionAnimation[32U] = 1U;
  chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 380U, 10, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0, 799)]
    = false;
  (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 380U,
    46, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)] = -37.5;
  (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 380U,
    77, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)] = 37.5;
  chartInstance->c32_is_active_CRANKCASE_PR_H1 = 1U;
  chartInstance->c32_JITTransitionAnimation[40U] = 1U;
  chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 395U, 10, 12, 284U, (int32_T)AL_CRANKCASE_PR_H1, 0, 799)]
    = false;
  chartInstance->c32_is_active_CRANKCASE_PR_H2 = 1U;
  chartInstance->c32_JITTransitionAnimation[48U] = 1U;
  chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 411U, 10, 12, 308U, (int32_T)GT_CRANKCASE_PR_H2, 0, 499)]
    = false;
  chartInstance->c32_is_active_AL_CRANKCASE_PR_H3 = 1U;
  chartInstance->c32_JITTransitionAnimation[57U] = 1U;
  chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 428U, 10, 12, 284U, (int32_T)AL_CRANKCASE_PR_H3, 0, 799)]
    = false;
  chartInstance->c32_is_active_INT_TEMP_MCP_GRU = 1U;
  chartInstance->c32_is_active_INT_TEMP_MCP_SF = 1U;
  chartInstance->c32_JITTransitionAnimation[70U] = 1U;
  chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 442U, 10, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0, 799)]
    = false;
  chartInstance->c32_is_active_INT_TEMP_MCP_H1 = 1U;
  chartInstance->c32_JITTransitionAnimation[75U] = 1U;
  chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 462U, 10, 12, 284U, (int32_T)AL_MCP_INT_TEMP_H1, 0, 799)]
    = false;
  chartInstance->c32_is_active_INT_TEMP_MCP_FAN = 1U;
  chartInstance->c32_JITTransitionAnimation[153U] = 1U;
  chartInstance->c32_is_INT_TEMP_MCP_FAN = c32_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 839U,
    10, 3, 143U, (int32_T)DO_MCM_FAN_START, 0, 89)] = false;
  chartInstance->c32_is_active_REDUN_PWR_SUPPLY_GRU = 1U;
  chartInstance->c32_is_active_REDUN_PWR_SUPPY_MCPACP = 1U;
  chartInstance->c32_JITTransitionAnimation[85U] = 1U;
  chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 589U, 10, 12, 284U, (int32_T)AL_RDNT_PWR_MCPACP_L1, 0,
     799)] = false;
  chartInstance->c32_is_active_REDUN_PWR_SUPPY_ESM = 1U;
  chartInstance->c32_JITTransitionAnimation[90U] = 1U;
  chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 604U, 10, 12, 284U, (int32_T)AL_RDNT_PWR_ESM_L1, 0, 799)]
    = false;
  chartInstance->c32_is_active_REDUN_PWR_SUPPY_ICM = 1U;
  chartInstance->c32_JITTransitionAnimation[105U] = 1U;
  chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 612U, 10, 12, 284U, (int32_T)AL_RDNT_PWR_ICM_L1, 0, 799)]
    = false;
  chartInstance->c32_is_active_EARTH_FLT_DETECTION_GRU = 1U;
  chartInstance->c32_is_active_EARTH_FLT_MCPACP = 1U;
  chartInstance->c32_JITTransitionAnimation[106U] = 1U;
  chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 636U, 10, 12, 284U, (int32_T)AL_ERTH_FLT_MCPACP_L1, 0,
     799)] = false;
  chartInstance->c32_is_active_EARTH_FLT_ESM = 1U;
  chartInstance->c32_JITTransitionAnimation[121U] = 1U;
  chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 680U, 10, 12, 284U, (int32_T)AL_ERTH_FLT_ESM_L1, 0, 799)]
    = false;
  chartInstance->c32_is_active_EARTH_FLT_ICM = 1U;
  chartInstance->c32_JITTransitionAnimation[123U] = 1U;
  chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 697U, 10, 12, 284U, (int32_T)AL_ERTH_FLT_ICM_L1, 0, 799)]
    = false;
  chartInstance->c32_is_active_PT_GT_ACTIVE_GRU = 1U;
  chartInstance->c32_is_active_PT_ACTIVE = 1U;
  chartInstance->c32_JITTransitionAnimation[305U] = 1U;
  chartInstance->c32_is_PT_ACTIVE = c32_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 1265U, 10, 12, 284U, (int32_T)AL_PT_OVERALL, 0, 799)] =
    false;
  chartInstance->c32_is_active_GT_ACTIVE = 1U;
  chartInstance->c32_JITTransitionAnimation[297U] = 1U;
  chartInstance->c32_is_GT_ACTIVE = c32_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 1250U, 10, 12, 284U, (int32_T)AL_GT_OVERALL, 0, 799)] =
    false;
  chartInstance->c32_is_active_AL_ACTIVE_GRU1 = 1U;
  chartInstance->c32_is_active_AL_ACTIVE = 1U;
  chartInstance->c32_JITTransitionAnimation[134U] = 1U;
  chartInstance->c32_is_AL_ACTIVE = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 767U, 10, 12, 284U, (int32_T)AL_SPD_REF_SIG_SF, 0, 799)] =
    false;
  (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 767U,
    45, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] = -50.0;
  (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 767U,
    71, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] = (*chartInstance->c32_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 767U, 93, 5, 0U, (int32_T)
    DEF_SPEED_20MA, 0, 4999)] * 1.25;
  chartInstance->c32_is_active_INT_TEMP_ACP_GRU = 1U;
  chartInstance->c32_is_active_INT_TEMP_ACP_SF = 1U;
  chartInstance->c32_JITTransitionAnimation[161U] = 1U;
  chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 859U, 10, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0, 799)]
    = false;
  chartInstance->c32_is_active_INT_TEMP_ACP_H1 = 1U;
  chartInstance->c32_JITTransitionAnimation[170U] = 1U;
  chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 876U, 10, 12, 284U, (int32_T)AL_ACP_INT_TEMP_H1, 0, 799)]
    = false;
  chartInstance->c32_is_active_INT_TEMP_ACP_FAN = 1U;
  chartInstance->c32_JITTransitionAnimation[179U] = 1U;
  chartInstance->c32_is_INT_TEMP_ACP_FAN = c32_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 892U,
    10, 3, 143U, (int32_T)DO_ACM_FAN_START, 0, 89)] = false;
  chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE = 1U;
  chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE_GT = 1U;
  chartInstance->c32_JITTransitionAnimation[195U] = 1U;
  chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 919U, 10, 12, 308U, (int32_T)GT_SD_OVRD_ACTIVE, 0, 499)] =
    false;
  chartInstance->c32_is_active_INT_TEMP_MCP_GRU1 = 1U;
  chartInstance->c32_is_active_CPU_TEMP_MCM_H1 = 1U;
  chartInstance->c32_JITTransitionAnimation[196U] = 1U;
  chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 944U, 10, 12, 284U, (int32_T)AL_MCM_CPU_TEMP_HIGH, 0, 799)]
    = false;
  chartInstance->c32_is_active_CPU_TEMP_ACM_H1 = 1U;
  chartInstance->c32_JITTransitionAnimation[205U] = 1U;
  chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 962U, 10, 12, 284U, (int32_T)AL_ACM_CPU_TEMP_HIGH, 0, 799)]
    = false;
  chartInstance->c32_is_active_CPU_TEMP_ESM_H1 = 1U;
  chartInstance->c32_JITTransitionAnimation[219U] = 1U;
  chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 974U, 10, 12, 284U, (int32_T)AL_ESM_CPU_TEMP_HIGH, 0, 799)]
    = false;
  chartInstance->c32_is_active_FAN_CTRL_USING_CPU_TEMP = 1U;
  chartInstance->c32_is_active_MCP_FAN_CTRL_WITH_CPU_TEMP = 1U;
  chartInstance->c32_JITTransitionAnimation[225U] = 1U;
  chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP = c32_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 982U,
    10, 3, 143U, (int32_T)DO_MCM_FAN_START, 0, 89)] = false;
  chartInstance->c32_is_active_ACP_FAN_CTRL_WITH_CPU_TEMP = 1U;
  chartInstance->c32_JITTransitionAnimation[238U] = 1U;
  chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP = c32_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 1002U,
    10, 3, 143U, (int32_T)DO_ACM_FAN_START, 0, 89)] = false;
  chartInstance->c32_is_active_INT_TEMP_MCP_GRU2 = 1U;
  chartInstance->c32_b_is_active_CPU_TEMP_MCM_H1 = 1U;
  chartInstance->c32_JITTransitionAnimation[259U] = 1U;
  chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
    (chartInstance->S, 1100U, 10, 12, 328U, (int32_T)LR_MCM_CPU_TEMP_HIGH, 0,
     199)] = false;
  chartInstance->c32_b_is_active_CPU_TEMP_ACM_H1 = 1U;
  chartInstance->c32_JITTransitionAnimation[243U] = 1U;
  chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
    (chartInstance->S, 1085U, 10, 12, 328U, (int32_T)LR_ACM_CPU_TEMP_HIGH, 0,
     199)] = false;
  chartInstance->c32_b_is_active_CPU_TEMP_ESM_H1 = 1U;
  chartInstance->c32_JITTransitionAnimation[264U] = 1U;
  chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
    (chartInstance->S, 1098U, 10, 12, 328U, (int32_T)LR_ESM_CPU_TEMP_HIGH, 0,
     199)] = false;
  chartInstance->c32_is_active_FSM_GRU = 1U;
  chartInstance->c32_is_active_GT_LOAD_HIGH_LOW_FSM_GRU = 1U;
  chartInstance->c32_JITTransitionAnimation[266U] = 1U;
  chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 1117U, 10, 12, 308U, (int32_T)GT_LOAD_HIGH_LOW_FSM, 0,
     499)] = false;
  chartInstance->c32_is_active_FSM_SIGNAL_SF = 1U;
  chartInstance->c32_JITTransitionAnimation[288U] = 1U;
  chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 1216U, 10, 12, 284U, (int32_T)AL_FSM_SIGNAL_SF, 0, 799)] =
    false;
  (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 1216U,
    44, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)] = -2.0;
  (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 1216U,
    69, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)] = 130.0;
  chartInstance->c32_is_active_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU = 1U;
  chartInstance->c32_JITTransitionAnimation[281U] = 1U;
  chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT = false;
  chartInstance->c32_is_active_JET_AIR_PR_GRU = 1U;
  chartInstance->c32_is_active_JET_AIR_PR_SF_AL = 1U;
  chartInstance->c32_JITTransitionAnimation[328U] = 1U;
  chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 1280U, 10, 12, 284U, (int32_T)AL_JET_AIR_PR_SF, 0, 799)] =
    false;
  (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 1280U,
    44, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)] = -1.25;
  (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 1280U,
    73, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)] = 11.25;
  chartInstance->c32_is_active_JET_AIR_PR_L1_AL = 1U;
  chartInstance->c32_JITTransitionAnimation[327U] = 1U;
  chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 1283U, 10, 12, 284U, (int32_T)AL_JET_AIR_PR_L1, 0, 799)] =
    false;
}

static void c32_OIL_MIST_DETECTOR_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  c32_OIL_MIST_DETECTOR_FAIL(chartInstance);
  switch (chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 236, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 25U, 1, 12, 284U, (int32_T)AL_OIL_MIST_DETECTOR_ALARM,
       0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 11U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      11U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 25U, 53, 3, 137U, (int32_T)DI_OIL_MIST_DETECTOR_ALARM,
         0, 139)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 11U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 11U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      11U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[11U] = 1U;
      switch (chartInstance->c32_m_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 1,
                          c32_IN_DELAY);
        chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 1,
                          c32_IN_READY);
        chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 1, 0);
        chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_b_is_active_PRO = 0U;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i11 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 24U, 2, 6, 0U, (int32_T)P_AL_OIL_MIST_DETECTOR_ALARM,
         0, 599)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 10U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 10U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U);
      if (!c32_d_temp) {
        c32_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 24U, 47, 12, 284U, (int32_T)AL_LOP_4K03_DI01, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          10U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 10U, 1U, (real_T)c32_i5, 1.0, 0,
           0U, c32_i5 == 1) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 10U, 0U, c32_d_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[10U] = 1U;
        switch (chartInstance->c32_m_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 1,
                            c32_IN_DELAY);
          chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 1,
                            c32_IN_READY);
          chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 1, 0);
          chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_b_is_active_PRO = 0U;
        chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL =
          c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 26U, 10, 12, 284U, (int32_T)
           AL_OIL_MIST_DETECTOR_ALARM, 0, 799)] = false;
      } else {
        switch (chartInstance->c32_m_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 0,
                            c32_IN_DELAY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 35U, 3, 3, 137U, (int32_T)
             DI_OIL_MIST_DETECTOR_ALARM, 0, 139)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 13U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 13U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
                13U, 0U, (real_T)c32_i6, 0.0, 0, 0U, c32_i6 == 0) != 0U)) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[13U] = 1U;
            chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_m_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 33U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 33U, 0, 5, 0U, (int32_T)
                          P_AL_OIL_MIST_DETECTOR_ALARM, 0, 599)] * TICK_100),
              0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              12U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                33U, 6, 5, 0U, (int32_T)P_AL_OIL_MIST_DETECTOR_ALARM, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 12U, 1, (chartInstance->c32_temporalCounter_i11 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 12U, 0U, c32_e_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[12U] = 1U;
              chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_m_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 42U, 14, 12, 284U, (int32_T)
                 AL_OIL_MIST_DETECTOR_ALARM, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 0,
                            c32_IN_READY);
          c32_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 36U, 2, 3, 137U, (int32_T)
             DI_OIL_MIST_DETECTOR_ALARM, 0, 139)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 14U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 14U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               14U, 0U, (real_T)c32_i7, 0.0, 0, 0U, c32_i7 == 0) != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[14U] = 1U;
            chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_m_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i11 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 238, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_m_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 236, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 803U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 142U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 142U,
        1, (chartInstance->c32_temporalCounter_i11 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      142U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[142U] = 1U;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 26U, 10, 12, 284U, (int32_T)
         AL_OIL_MIST_DETECTOR_ALARM, 0, 799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 236, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 23U, 2, 6, 0U, (int32_T)P_AL_OIL_MIST_DETECTOR_ALARM, 0,
       599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 9U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      9U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 23U, 47, 12, 284U, (int32_T)AL_LOP_4K03_DI01, 0, 799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 9U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 9U, 1U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      9U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[9U] = 1U;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_CKECK;
      chartInstance->c32_b_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[15U] = 1U;
      chartInstance->c32_m_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 236, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  c32_OIL_MIST_DETECTOR_ALARM_LR(chartInstance);
}

static void c32_OIL_MIST_DETECTOR_FAIL(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 252, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 7U, 1, 12, 284U, (int32_T)AL_OIL_MIST_DETECTOR_FAIL, 0,
       799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 3U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      3U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 7U, 51, 3, 137U, (int32_T)DI_OIL_MIST_DETECTOR_FAIL,
         0, 139)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 3U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 3U, 1U, (real_T)c32_i2, 0.0, 0, 0U, c32_i2 == 0) != 0U);
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      3U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[3U] = 1U;
      switch (chartInstance->c32_l_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 1,
                          c32_IN_DELAY);
        chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 1,
                          c32_IN_READY);
        chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 1, 0);
        chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_is_active_PRO = 0U;
      chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i10 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 6U, 2, 6, 0U, (int32_T)P_AL_OIL_MIST_DETECTOR_FAIL, 0,
         599)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 2U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 2U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U);
      if (!c32_d_temp) {
        c32_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 6U, 46, 12, 284U, (int32_T)AL_LOP_4K03_DI01, 0, 799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 2U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 2U, 1U, (real_T)c32_i5, 1.0, 0,
           0U, c32_i5 == 1) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 2U, 0U, c32_d_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[2U] = 1U;
        switch (chartInstance->c32_l_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 1,
                            c32_IN_DELAY);
          chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 1,
                            c32_IN_READY);
          chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 1, 0);
          chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_is_active_PRO = 0U;
        chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 8U, 10, 12, 284U, (int32_T)
           AL_OIL_MIST_DETECTOR_FAIL, 0, 799)] = false;
      } else {
        switch (chartInstance->c32_l_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 0,
                            c32_IN_DELAY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 13U, 3, 3, 137U, (int32_T)
             DI_OIL_MIST_DETECTOR_FAIL, 0, 139)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 5U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 5U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
                5U, 0U, (real_T)c32_i6, 0.0, 0, 0U, c32_i6 == 0) != 0U)) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[5U] = 1U;
            chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_l_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 12U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 12U, 0, 5, 0U, (int32_T)
                          P_AL_OIL_MIST_DETECTOR_FAIL, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              4U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                12U, 6, 5, 0U, (int32_T)P_AL_OIL_MIST_DETECTOR_FAIL, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 4U, 1, (chartInstance->c32_temporalCounter_i10 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 4U, 0U, c32_e_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[4U] = 1U;
              chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_l_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 18U, 14, 12, 284U, (int32_T)
                 AL_OIL_MIST_DETECTOR_FAIL, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 0,
                            c32_IN_READY);
          c32_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 14U, 2, 3, 137U, (int32_T)
             DI_OIL_MIST_DETECTOR_FAIL, 0, 139)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 6U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 6U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               6U, 0U, (real_T)c32_i7, 0.0, 0, 0U, c32_i7 == 0) != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[6U] = 1U;
            chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_l_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i10 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 254, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_l_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 252, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 801U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 141U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 141U,
        1, (chartInstance->c32_temporalCounter_i10 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      141U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[141U] = 1U;
      chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 8U, 10, 12, 284U, (int32_T)AL_OIL_MIST_DETECTOR_FAIL,
         0, 799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 252, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 5U, 2, 6, 0U, (int32_T)P_AL_OIL_MIST_DETECTOR_FAIL, 0,
       599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 1U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      1U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 5U, 46, 12, 284U, (int32_T)AL_LOP_4K03_DI01, 0, 799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 1U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 1U, 1U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      1U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[1U] = 1U;
      chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_CKECK;
      chartInstance->c32_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[7U] = 1U;
      chartInstance->c32_l_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 252, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_OIL_MIST_DETECTOR_ALARM_LR(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 244, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 70U, 1, 12, 328U, (int32_T)LR_OIL_MIST_DETECTOR_ALARM,
       0, 199)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 19U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      19U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 70U, 52, 3, 137U, (int32_T)DI_OIL_MIST_DETECTOR_ALARM,
         0, 139)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 19U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 19U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      19U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[19U] = 1U;
      switch (chartInstance->c32_n_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 1,
                          c32_IN_DELAY);
        chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 1,
                          c32_IN_READY);
        chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 1, 0);
        chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_c_is_active_PRO = 0U;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i12 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 69U, 2, 6, 0U, (int32_T)P_LR_OIL_MIST_DETECTOR_ALARM,
         0, 599)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 18U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 18U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U);
      if (!c32_d_temp) {
        c32_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 69U, 47, 12, 284U, (int32_T)AL_LOP_4K03_DI01, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          18U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 18U, 1U, (real_T)c32_i5, 1.0, 0,
           0U, c32_i5 == 1) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 18U, 0U, c32_d_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[18U] = 1U;
        switch (chartInstance->c32_n_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 1,
                            c32_IN_DELAY);
          chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 1,
                            c32_IN_READY);
          chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 1, 0);
          chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_c_is_active_PRO = 0U;
        chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR =
          c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 71U, 10, 12, 328U, (int32_T)
           LR_OIL_MIST_DETECTOR_ALARM, 0, 199)] = false;
      } else {
        switch (chartInstance->c32_n_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 0,
                            c32_IN_DELAY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 76U, 3, 3, 137U, (int32_T)
             DI_OIL_MIST_DETECTOR_ALARM, 0, 139)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 21U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 21U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
                21U, 0U, (real_T)c32_i6, 0.0, 0, 0U, c32_i6 == 0) != 0U)) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[21U] = 1U;
            chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_n_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 75U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 75U, 0, 5, 0U, (int32_T)
                          P_LR_OIL_MIST_DETECTOR_ALARM, 0, 599)] * TICK_100),
              0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              20U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                75U, 6, 5, 0U, (int32_T)P_LR_OIL_MIST_DETECTOR_ALARM, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 20U, 1, (chartInstance->c32_temporalCounter_i12 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 20U, 0U, c32_e_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[20U] = 1U;
              chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_n_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 65U, 14, 12, 328U, (int32_T)
                 LR_OIL_MIST_DETECTOR_ALARM, 0, 199)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 0,
                            c32_IN_READY);
          c32_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 77U, 2, 3, 137U, (int32_T)
             DI_OIL_MIST_DETECTOR_ALARM, 0, 139)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 22U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 22U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               22U, 0U, (real_T)c32_i7, 0.0, 0, 0U, c32_i7 == 0) != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[22U] = 1U;
            chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_n_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i12 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 246, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_n_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 244, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 805U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 143U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 143U,
        1, (chartInstance->c32_temporalCounter_i12 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      143U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[143U] = 1U;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 71U, 10, 12, 328U, (int32_T)
         LR_OIL_MIST_DETECTOR_ALARM, 0, 199)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 244, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 68U, 2, 6, 0U, (int32_T)P_LR_OIL_MIST_DETECTOR_ALARM, 0,
       599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 17U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      17U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 68U, 47, 12, 284U, (int32_T)AL_LOP_4K03_DI01, 0, 799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 17U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 17U, 1U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      17U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[17U] = 1U;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_CKECK;
      chartInstance->c32_c_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[23U] = 1U;
      chartInstance->c32_n_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 244, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_DI_TURNING_GEAR_ENGAGED_MAX_GRU
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_TURNING_GEAR_ENGAGED) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 51, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
      (chartInstance->S, 89U, 2, 12, 344U, (int32_T)SB_TURNING_GEAR_ENGAGED, 0,
       29)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 27U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      27U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 89U, 51, 3, 137U, (int32_T)DI_TURNING_GEAR_ENGAGED, 0,
         139)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 27U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 27U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      27U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[27U] = 1U;
      switch (chartInstance->c32_o_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 1,
                          c32_IN_DELAY);
        chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 1,
                          c32_IN_READY);
        chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 1, 0);
        chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_d_is_active_PRO = 0U;
      chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i13 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 88U, 2, 6, 0U, (int32_T)P_SB_TURNING_GEAR_ENGAGED, 0,
         599)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 26U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 26U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U);
      if (!c32_d_temp) {
        c32_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 88U, 44, 12, 284U, (int32_T)AL_LOP_4K03_DI01, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          26U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 26U, 1U, (real_T)c32_i5, 1.0, 0,
           0U, c32_i5 == 1) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 26U, 0U, c32_d_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[26U] = 1U;
        switch (chartInstance->c32_o_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 1,
                            c32_IN_DELAY);
          chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 1,
                            c32_IN_READY);
          chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 1, 0);
          chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_d_is_active_PRO = 0U;
        chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
          (chartInstance->S, 90U, 10, 12, 344U, (int32_T)SB_TURNING_GEAR_ENGAGED,
           0, 29)] = false;
      } else {
        switch (chartInstance->c32_o_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 0,
                            c32_IN_DELAY);
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            29U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
          if (!c32_e_temp) {
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              29U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
          }

          c32_g_temp = c32_e_temp;
          if (c32_g_temp) {
            c32_i6 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 95U, 51, 3, 137U, (int32_T)
               DI_TURNING_GEAR_ENGAGED, 0, 139)];
            c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              29U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 29U, 0U, (real_T)c32_i6,
               0.0, 0, 0U, c32_i6 == 0) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 29U, 0U, (!c32_g_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[29U] = 1U;
            chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_o_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 94U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 94U, 0, 5, 0U, (int32_T)
                          P_SB_TURNING_GEAR_ENGAGED, 0, 599)] * TICK_100), 0.0);
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              28U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_i_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                94U, 6, 5, 0U, (int32_T)P_SB_TURNING_GEAR_ENGAGED, 0, 599)] *
                                 TICK_100);
              c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 28U, 1, (chartInstance->c32_temporalCounter_i13 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 28U, 0U, c32_i_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[28U] = 1U;
              chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_o_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
                (chartInstance->S, 1275U, 14, 12, 344U, (int32_T)
                 SB_TURNING_GEAR_ENGAGED, 0, 29)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 0,
                            c32_IN_READY);
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            30U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
          if (!c32_f_temp) {
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              30U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
          }

          c32_h_temp = c32_f_temp;
          if (c32_h_temp) {
            c32_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 96U, 49, 3, 137U, (int32_T)
               DI_TURNING_GEAR_ENGAGED, 0, 139)];
            c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              30U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 30U, 0U, (real_T)c32_i7,
               0.0, 0, 0U, c32_i7 == 0) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 30U, 0U, c32_h_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[30U] = 1U;
            chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_o_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i13 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 53, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_o_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 51, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 796U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 138U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 138U,
        1, (chartInstance->c32_temporalCounter_i13 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      138U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[138U] = 1U;
      chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
        (chartInstance->S, 90U, 10, 12, 344U, (int32_T)SB_TURNING_GEAR_ENGAGED,
         0, 29)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 51, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 87U, 2, 6, 0U, (int32_T)P_SB_TURNING_GEAR_ENGAGED, 0,
       599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 25U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      25U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 87U, 44, 12, 284U, (int32_T)AL_LOP_4K03_DI01, 0, 799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 25U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 25U, 1U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      25U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[25U] = 1U;
      chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_CKECK;
      chartInstance->c32_d_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[31U] = 1U;
      chartInstance->c32_o_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 51, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_CRANKCASE_PR_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d10;
  real_T c32_d11;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  real_T c32_d6;
  real_T c32_d7;
  real_T c32_d8;
  real_T c32_d9;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_CRANKCASE_PR_SF) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 42, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 379U, 1, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 35U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      35U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 379U, 46, 3, 64U, (int32_T)AI_CRANKCASE_PR, 0, 119)];
      c32_d1 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 379U, 70, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 35U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 35U, 1U, c32_d, c32_d1, -1, 5U,
         c32_d >= c32_d1) != 0U);
      if (!c32_c_temp) {
        c32_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 379U, 97, 3, 64U, (int32_T)AI_CRANKCASE_PR, 0, 119)];
        c32_d3 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 379U, 122, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)];
        c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          35U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 35U, 2U, c32_d2, c32_d3, -1, 3U,
           c32_d2 <= c32_d3) != 0U);
      }

      c32_d_temp = c32_c_temp;
      if (!c32_d_temp) {
        c32_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 379U, 150, 6, 76U, (int32_T)AI_CRANKCASE_PR, 0, 119)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          35U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 35U, 3U, (real_T)c32_i3, 1.0, 0,
           0U, c32_i3 == 1) != 0U);
      }

      c32_temp = !c32_d_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      35U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[35U] = 1U;
      switch (chartInstance->c32_h_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 1,
                          c32_IN_DELAY);
        chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 1,
                          c32_IN_READY);
        chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 1, 0);
        chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_e_is_active_PRO = 0U;
      chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i6 = 0U;
    } else {
      c32_i2 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 378U, 1, 6, 0U, (int32_T)P_AL_CRANKCASE_PR_SF, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 34U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        34U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 34U, 0U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[34U] = 1U;
        switch (chartInstance->c32_h_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 1,
                            c32_IN_DELAY);
          chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 1,
                            c32_IN_READY);
          chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 1, 0);
          chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_e_is_active_PRO = 0U;
        chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 380U, 10, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
           799)] = false;
        (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          380U, 46, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)] = -37.5;
        (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          380U, 77, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)] = 37.5;
      } else {
        switch (chartInstance->c32_h_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 0,
                            c32_IN_DELAY);
          c32_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 384U, 5, 3, 64U, (int32_T)AI_CRANKCASE_PR, 0, 119)];
          c32_d6 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 384U, 29, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)];
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            37U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 37U, 0U, c32_d4, c32_d6, -1,
             5U, c32_d4 >= c32_d6) != 0U);
          if (!c32_e_temp) {
            c32_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 384U, 56, 3, 64U, (int32_T)AI_CRANKCASE_PR, 0,
               119)];
            c32_d10 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 384U, 81, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0,
               99)];
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              37U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 37U, 1U, c32_d8, c32_d10,
               -1, 3U, c32_d8 <= c32_d10) != 0U);
          }

          c32_g_temp = c32_e_temp;
          if (!c32_g_temp) {
            c32_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 384U, 109, 6, 76U, (int32_T)AI_CRANKCASE_PR, 0,
               119)];
            c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              37U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 37U, 2U, (real_T)c32_i4,
               1.0, 0, 0U, c32_i4 == 1) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 37U, 0U, (!c32_g_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[37U] = 1U;
            chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_h_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 383U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 383U, 0, 5, 0U, (int32_T)
                          P_AL_CRANKCASE_PR_SF, 0, 599)] * TICK_100), 0.0);
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              36U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_i_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                383U, 6, 5, 0U, (int32_T)P_AL_CRANKCASE_PR_SF, 0, 599)] *
                                 TICK_100);
              c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 36U, 1, (chartInstance->c32_temporalCounter_i6 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 36U, 0U, c32_i_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[36U] = 1U;
              chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_h_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 387U, 14, 12, 284U, (int32_T)
                 AL_CRANKCASE_PR_SF, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 0,
                            c32_IN_READY);
          c32_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 385U, 4, 3, 64U, (int32_T)AI_CRANKCASE_PR, 0, 119)];
          c32_d7 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 385U, 28, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)];
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            38U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 38U, 0U, c32_d5, c32_d7, -1,
             5U, c32_d5 >= c32_d7) != 0U);
          if (!c32_f_temp) {
            c32_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 385U, 55, 3, 64U, (int32_T)AI_CRANKCASE_PR, 0,
               119)];
            c32_d11 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 385U, 80, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0,
               99)];
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              38U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 38U, 1U, c32_d9, c32_d11,
               -1, 3U, c32_d9 <= c32_d11) != 0U);
          }

          c32_h_temp = c32_f_temp;
          if (!c32_h_temp) {
            c32_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 385U, 108, 6, 76U, (int32_T)AI_CRANKCASE_PR, 0,
               119)];
            c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              38U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 38U, 2U, (real_T)c32_i5,
               1.0, 0, 0U, c32_i5 == 1) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 38U, 0U, c32_h_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[38U] = 1U;
            chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_h_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i6 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 44, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_h_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 42, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 798U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 139U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 139U,
        1, (chartInstance->c32_temporalCounter_i6 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      139U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[139U] = 1U;
      chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 380U, 10, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
         799)] = false;
      (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        380U, 46, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)] = -37.5;
      (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        380U, 77, 4, 0U, (int32_T)AI_CRANKCASE_PR, 0, 99)] = 37.5;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 42, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 377U, 1, 6, 0U, (int32_T)P_AL_CRANKCASE_PR_SF, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      33U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 33U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      33U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[33U] = 1U;
      chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_CKECK;
      chartInstance->c32_e_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[39U] = 1U;
      chartInstance->c32_h_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 42, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_CRANKCASE_PR_SF = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  c32_CRANKCASE_PR_H1(chartInstance);
  c32_CRANKCASE_PR_H2(chartInstance);
  c32_AL_CRANKCASE_PR_H3(chartInstance);
}

static void c32_CRANKCASE_PR_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_j_temp;
  boolean_T c32_k_temp;
  boolean_T c32_l_temp;
  boolean_T c32_m_temp;
  boolean_T c32_n_temp;
  boolean_T c32_o_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_CRANKCASE_PR_H1) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 26, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 394U, 1, 12, 284U, (int32_T)AL_CRANKCASE_PR_H1, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 43U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      43U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 394U, 45, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 43U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 43U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
      if (c32_c_temp) {
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          43U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c32_d_temp) {
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            43U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 43U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c32_c_temp = !c32_d_temp;
      }

      c32_e_temp = c32_c_temp;
      if (c32_e_temp) {
        c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          43U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c32_f_temp = c32_e_temp;
      if (c32_f_temp) {
        c32_d = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 394U, 176, 4, 0U, (int32_T)P_AL_CRANKCASE_PR_H1, 0,
           599)];
        c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          43U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 43U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered, c32_d, -1, 5U,
           (real_T)sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered >= c32_d)
          != 0U);
      }

      c32_temp = !c32_f_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      43U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[43U] = 1U;
      switch (chartInstance->c32_i_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 1,
                          c32_IN_DELAY);
        chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 1,
                          c32_IN_READY);
        chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 1, 0);
        chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_f_is_active_PRO = 0U;
      chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i7 = 0U;
    } else {
      c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 393U, 1, 6, 0U, (int32_T)P_AL_CRANKCASE_PR_H1, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 42U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        42U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 42U, 0U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[42U] = 1U;
        switch (chartInstance->c32_i_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 1,
                            c32_IN_DELAY);
          chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 1,
                            c32_IN_READY);
          chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 1, 0);
          chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_f_is_active_PRO = 0U;
        chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 395U, 10, 12, 284U, (int32_T)AL_CRANKCASE_PR_H1, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_i_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 0,
                            c32_IN_DELAY);
          c32_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 399U, 4, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
             799)];
          c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            45U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 45U, 0U, (real_T)c32_i4, 0.0,
             0, 0U, c32_i4 == 0) != 0U);
          if (c32_g_temp) {
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              45U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c32_i_temp) {
              c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 45U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 45U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c32_g_temp = !c32_i_temp;
          }

          c32_k_temp = c32_g_temp;
          if (c32_k_temp) {
            c32_k_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              45U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c32_m_temp = c32_k_temp;
          if (c32_m_temp) {
            c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 399U, 135, 4, 0U, (int32_T)P_AL_CRANKCASE_PR_H1,
               0, 599)];
            c32_m_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              45U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 45U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered, c32_d1, -1, 5U,
               (real_T)sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered >=
               c32_d1) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 45U, 0U, (!c32_m_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[45U] = 1U;
            chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_i_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 398U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 398U, 0, 5, 0U, (int32_T)
                          P_AL_CRANKCASE_PR_H1, 0, 599)] * TICK_100), 0.0);
            c32_o_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              44U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_o_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                398U, 6, 5, 0U, (int32_T)P_AL_CRANKCASE_PR_H1, 0, 599)] *
                                 TICK_100);
              c32_o_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 44U, 1, (chartInstance->c32_temporalCounter_i7 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 44U, 0U, c32_o_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[44U] = 1U;
              chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_i_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 402U, 14, 12, 284U, (int32_T)
                 AL_CRANKCASE_PR_H1, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 0,
                            c32_IN_READY);
          c32_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 400U, 3, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
             799)];
          c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            46U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 46U, 0U, (real_T)c32_i5, 0.0,
             0, 0U, c32_i5 == 0) != 0U);
          if (c32_h_temp) {
            c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              46U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c32_j_temp) {
              c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 46U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 46U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c32_h_temp = !c32_j_temp;
          }

          c32_l_temp = c32_h_temp;
          if (c32_l_temp) {
            c32_l_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              46U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c32_n_temp = c32_l_temp;
          if (c32_n_temp) {
            c32_d2 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 400U, 134, 4, 0U, (int32_T)P_AL_CRANKCASE_PR_H1,
               0, 599)];
            c32_n_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              46U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 46U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered, c32_d2, -1, 5U,
               (real_T)sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered >=
               c32_d2) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 46U, 0U, c32_n_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[46U] = 1U;
            chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_i_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i7 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 28, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_i_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 26, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 800U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 140U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 140U,
        1, (chartInstance->c32_temporalCounter_i7 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      140U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[140U] = 1U;
      chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 10, 12, 284U, (int32_T)AL_CRANKCASE_PR_H1, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 26, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 392U, 1, 6, 0U, (int32_T)P_AL_CRANKCASE_PR_H1, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      41U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 41U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      41U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[41U] = 1U;
      chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_CKECK;
      chartInstance->c32_f_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[47U] = 1U;
      chartInstance->c32_i_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 26, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_CRANKCASE_PR_H1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_CRANKCASE_PR_H2(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_j_temp;
  boolean_T c32_k_temp;
  boolean_T c32_l_temp;
  boolean_T c32_m_temp;
  boolean_T c32_n_temp;
  boolean_T c32_o_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_CRANKCASE_PR_H2) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 34, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 410U, 1, 12, 308U, (int32_T)GT_CRANKCASE_PR_H2, 0, 499)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 52U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      52U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 410U, 45, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 52U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 52U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
      if (c32_c_temp) {
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          52U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c32_d_temp) {
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            52U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 52U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c32_c_temp = c32_d_temp;
      }

      c32_e_temp = c32_c_temp;
      if (c32_e_temp) {
        c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          52U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c32_f_temp = c32_e_temp;
      if (c32_f_temp) {
        c32_d = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 410U, 175, 4, 0U, (int32_T)P_GT_CRANKCASE_PR_H2, 0,
           599)] - 1.0;
        c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          52U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 52U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered, c32_d, -1, 5U,
           (real_T)sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered >= c32_d)
          != 0U);
      }

      c32_temp = !c32_f_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      52U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[52U] = 1U;
      switch (chartInstance->c32_j_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 1,
                          c32_IN_DELAY);
        chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 1,
                          c32_IN_READY);
        chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 1, 0);
        chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_g_is_active_PRO = 0U;
      chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_DELAY_02;
      chartInstance->c32_temporalCounter_i8 = 0U;
    } else {
      c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 408U, 1, 6, 0U, (int32_T)P_GT_CRANKCASE_PR_H2, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 50U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        50U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 50U, 0U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[50U] = 1U;
        switch (chartInstance->c32_j_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 1,
                            c32_IN_DELAY);
          chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 1,
                            c32_IN_READY);
          chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 1, 0);
          chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_g_is_active_PRO = 0U;
        chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 411U, 10, 12, 308U, (int32_T)GT_CRANKCASE_PR_H2, 0,
           499)] = false;
      } else {
        switch (chartInstance->c32_j_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 0,
                            c32_IN_DELAY);
          c32_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 416U, 4, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
             799)];
          c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            54U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 54U, 0U, (real_T)c32_i4, 0.0,
             0, 0U, c32_i4 == 0) != 0U);
          if (c32_g_temp) {
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              54U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c32_i_temp) {
              c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 54U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 54U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c32_g_temp = c32_i_temp;
          }

          c32_k_temp = c32_g_temp;
          if (c32_k_temp) {
            c32_k_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              54U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c32_m_temp = c32_k_temp;
          if (c32_m_temp) {
            c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 416U, 134, 4, 0U, (int32_T)P_GT_CRANKCASE_PR_H2,
               0, 599)];
            c32_m_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              54U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 54U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered, c32_d1, -1, 5U,
               (real_T)sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered >=
               c32_d1) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 54U, 0U, (!c32_m_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[54U] = 1U;
            chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_j_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 415U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 415U, 0, 5, 0U, (int32_T)
                          P_GT_CRANKCASE_PR_H2, 0, 599)] * TICK_100), 0.0);
            c32_o_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              53U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_o_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                415U, 6, 5, 0U, (int32_T)P_GT_CRANKCASE_PR_H2, 0, 599)] *
                                 TICK_100);
              c32_o_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 53U, 1, (chartInstance->c32_temporalCounter_i8 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 53U, 0U, c32_o_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[53U] = 1U;
              chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_j_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 419U, 14, 12, 308U, (int32_T)
                 GT_CRANKCASE_PR_H2, 0, 499)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 0,
                            c32_IN_READY);
          c32_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 417U, 2, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
             799)];
          c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            55U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 55U, 0U, (real_T)c32_i5, 0.0,
             0, 0U, c32_i5 == 0) != 0U);
          if (c32_h_temp) {
            c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              55U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c32_j_temp) {
              c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 55U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 55U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c32_h_temp = c32_j_temp;
          }

          c32_l_temp = c32_h_temp;
          if (c32_l_temp) {
            c32_l_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              55U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c32_n_temp = c32_l_temp;
          if (c32_n_temp) {
            c32_d2 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 417U, 132, 4, 0U, (int32_T)P_GT_CRANKCASE_PR_H2,
               0, 599)];
            c32_n_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              55U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 55U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered, c32_d2, -1, 5U,
               (real_T)sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered >=
               c32_d2) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 55U, 0U, c32_n_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[55U] = 1U;
            chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_j_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i8 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 36, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_j_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_02:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 34, 0,
                      c32_IN_DELAY_02);
    sf_temporal_value_range_check_min(chartInstance->S, 409U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 51U, 0,
      (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 51U,
        1, (chartInstance->c32_temporalCounter_i8 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      51U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[51U] = 1U;
      chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 411U, 10, 12, 308U, (int32_T)GT_CRANKCASE_PR_H2, 0,
         499)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 34, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 407U, 1, 6, 0U, (int32_T)P_GT_CRANKCASE_PR_H2, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      49U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 49U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      49U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[49U] = 1U;
      chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_CKECK;
      chartInstance->c32_g_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[56U] = 1U;
      chartInstance->c32_j_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 34, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_CRANKCASE_PR_H2 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_AL_CRANKCASE_PR_H3(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_j_temp;
  boolean_T c32_k_temp;
  boolean_T c32_l_temp;
  boolean_T c32_m_temp;
  boolean_T c32_n_temp;
  boolean_T c32_o_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_AL_CRANKCASE_PR_H3) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 18, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 427U, 1, 12, 284U, (int32_T)AL_CRANKCASE_PR_H3, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 61U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      61U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 427U, 45, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 61U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 61U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
      if (c32_c_temp) {
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          61U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c32_d_temp) {
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            61U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 61U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c32_c_temp = c32_d_temp;
      }

      c32_e_temp = c32_c_temp;
      if (c32_e_temp) {
        c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          61U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c32_f_temp = c32_e_temp;
      if (c32_f_temp) {
        c32_d = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 427U, 175, 4, 0U, (int32_T)P_AL_CRANKCASE_PR_H3, 0,
           599)] - 1.0;
        c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          61U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 61U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered, c32_d, -1, 5U,
           (real_T)sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered >= c32_d)
          != 0U);
      }

      c32_temp = !c32_f_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      61U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[61U] = 1U;
      switch (chartInstance->c32_k_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 1,
                          c32_IN_DELAY);
        chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 1,
                          c32_IN_READY);
        chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 1, 0);
        chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_h_is_active_PRO = 0U;
      chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_DELAY_03;
      chartInstance->c32_temporalCounter_i9 = 0U;
    } else {
      c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 425U, 1, 6, 0U, (int32_T)P_AL_CRANKCASE_PR_H3, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 59U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        59U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 59U, 0U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[59U] = 1U;
        switch (chartInstance->c32_k_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 1,
                            c32_IN_DELAY);
          chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 1,
                            c32_IN_READY);
          chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 1, 0);
          chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_h_is_active_PRO = 0U;
        chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 428U, 10, 12, 284U, (int32_T)AL_CRANKCASE_PR_H3, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_k_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 0,
                            c32_IN_DELAY);
          c32_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 433U, 4, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
             799)];
          c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            63U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 63U, 0U, (real_T)c32_i4, 0.0,
             0, 0U, c32_i4 == 0) != 0U);
          if (c32_g_temp) {
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              63U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c32_i_temp) {
              c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 63U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 63U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c32_g_temp = c32_i_temp;
          }

          c32_k_temp = c32_g_temp;
          if (c32_k_temp) {
            c32_k_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              63U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c32_m_temp = c32_k_temp;
          if (c32_m_temp) {
            c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 433U, 134, 4, 0U, (int32_T)P_AL_CRANKCASE_PR_H3,
               0, 599)];
            c32_m_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              63U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 63U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered, c32_d1, -1, 5U,
               (real_T)sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered >=
               c32_d1) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 63U, 0U, (!c32_m_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[63U] = 1U;
            chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_k_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 432U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 432U, 0, 5, 0U, (int32_T)
                          P_AL_CRANKCASE_PR_H3, 0, 599)] * TICK_100), 0.0);
            c32_o_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              62U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_o_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                432U, 6, 5, 0U, (int32_T)P_AL_CRANKCASE_PR_H3, 0, 599)] *
                                 TICK_100);
              c32_o_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 62U, 1, (chartInstance->c32_temporalCounter_i9 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 62U, 0U, c32_o_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[62U] = 1U;
              chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_k_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 436U, 14, 12, 284U, (int32_T)
                 AL_CRANKCASE_PR_H3, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 0,
                            c32_IN_READY);
          c32_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 434U, 2, 12, 284U, (int32_T)AL_CRANKCASE_PR_SF, 0,
             799)];
          c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            64U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 64U, 0U, (real_T)c32_i5, 0.0,
             0, 0U, c32_i5 == 0) != 0U);
          if (c32_h_temp) {
            c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              64U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c32_j_temp) {
              c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 64U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 64U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c32_h_temp = c32_j_temp;
          }

          c32_l_temp = c32_h_temp;
          if (c32_l_temp) {
            c32_l_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              64U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c32_n_temp = c32_l_temp;
          if (c32_n_temp) {
            c32_d2 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 434U, 132, 4, 0U, (int32_T)P_AL_CRANKCASE_PR_H3,
               0, 599)];
            c32_n_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              64U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 64U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered, c32_d2, -1, 5U,
               (real_T)sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered >=
               c32_d2) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 64U, 0U, c32_n_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[64U] = 1U;
            chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_k_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i9 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 20, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_k_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_03:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 18, 0,
                      c32_IN_DELAY_03);
    sf_temporal_value_range_check_min(chartInstance->S, 426U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 60U, 0,
      (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 60U,
        1, (chartInstance->c32_temporalCounter_i9 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      60U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[60U] = 1U;
      chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 428U, 10, 12, 284U, (int32_T)AL_CRANKCASE_PR_H3, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 18, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 424U, 1, 6, 0U, (int32_T)P_AL_CRANKCASE_PR_H3, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      58U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 58U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      58U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[58U] = 1U;
      chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_CKECK;
      chartInstance->c32_h_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[65U] = 1U;
      chartInstance->c32_k_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 18, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_INT_TEMP_MCP_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  int16_T c32_i8;
  int16_T c32_i9;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_guard1;
  boolean_T c32_h_out;
  boolean_T c32_i_out;
  boolean_T c32_j_out;
  boolean_T c32_k_out;
  boolean_T c32_l_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_INT_TEMP_MCP_SF) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 160, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 454U, 1, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 72U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      72U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
        (chartInstance->S, 454U, 44, 6, 76U, (int32_T)AI_MCP_INT_TEMP, 0, 119)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 72U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 72U, 1U, (real_T)c32_i2, 1.0, 0,
         0U, c32_i2 == 1) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      72U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[72U] = 1U;
      switch (chartInstance->c32_b_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 1,
                          c32_IN_DELAY);
        chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 1,
                          c32_IN_READY);
        chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 1, 0);
        chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_i_is_active_PRO = 0U;
      chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i2 = 0U;
    } else {
      c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 446U, 1, 6, 0U, (int32_T)P_AL_MCPACP_TEMP_SF, 0, 599)];
      c32_f_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 67U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        67U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 67U, 0U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U) != 0U);
      if (c32_f_out) {
        chartInstance->c32_JITTransitionAnimation[67U] = 1U;
        switch (chartInstance->c32_b_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 1,
                            c32_IN_DELAY);
          chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 1,
                            c32_IN_READY);
          chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 1, 0);
          chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_i_is_active_PRO = 0U;
        chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 442U, 10, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_b_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 0,
                            c32_IN_DELAY);
          c32_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
            (chartInstance->S, 455U, 3, 6, 76U, (int32_T)AI_MCP_INT_TEMP, 0, 119)];
          c32_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 73U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 73U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
                73U, 0U, (real_T)c32_i5, 1.0, 0, 0U, c32_i5 == 1) != 0U)) != 0U);
          if (c32_g_out) {
            chartInstance->c32_JITTransitionAnimation[73U] = 1U;
            chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_b_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 447U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 447U, 0, 5, 0U, (int32_T)
                          P_AL_MCPACP_TEMP_SF, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              68U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                447U, 6, 5, 0U, (int32_T)P_AL_MCPACP_TEMP_SF, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 68U, 1, (chartInstance->c32_temporalCounter_i2 >= c32_u) !=
                0U);
            }

            c32_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 68U, 0U, c32_e_temp != 0U);
            if (c32_j_out) {
              chartInstance->c32_JITTransitionAnimation[68U] = 1U;
              chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_b_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 457U, 14, 12, 284U, (int32_T)
                 AL_MCP_INT_TEMP_SF, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 0,
                            c32_IN_READY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
            (chartInstance->S, 453U, 2, 6, 76U, (int32_T)AI_MCP_INT_TEMP, 0, 119)];
          c32_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 71U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 71U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               71U, 0U, (real_T)c32_i6, 1.0, 0, 0U, c32_i6 == 1) != 0U) != 0U);
          if (c32_h_out) {
            chartInstance->c32_JITTransitionAnimation[71U] = 1U;
            chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_b_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i2 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 162, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_b_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 160, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 807U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 144U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 144U,
        1, (chartInstance->c32_temporalCounter_i2 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      144U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[144U] = 1U;
      chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 442U, 10, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 160, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 444U, 1, 6, 0U, (int32_T)P_AL_MCPACP_TEMP_SF, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      66U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 66U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      66U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[66U] = 1U;
      chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_CKECK;
      chartInstance->c32_i_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[69U] = 1U;
      chartInstance->c32_b_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 160, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_INT_TEMP_MCP_SF = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  c32_INT_TEMP_MCP_H1(chartInstance);
  c32_guard1 = false;
  switch (chartInstance->c32_is_INT_TEMP_MCP_FAN) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 145, 0, c32_IN_CKECK);
    c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      155U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 155U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      155U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP,
      1.0, 0, 0U, (int32_T)
      sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP) != 0U) != 0U);
    if (c32_d_out) {
      chartInstance->c32_JITTransitionAnimation[155U] = 1U;
      c32_guard1 = true;
    } else {
      c32_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 838U, 2, 3, 143U, (int32_T)DO_MCM_FAN_START, 0, 89)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 156U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 156U, 0U, (real_T)c32_i4, 1.0, 0,
         0U, c32_i4 == 1) != 0U);
      if (c32_c_temp) {
        c32_i7 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 838U, 36, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          156U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 156U, 1U, (real_T)c32_i7, 0.0,
           0, 0U, c32_i7 == 0) != 0U);
        if (c32_d_temp) {
          c32_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 838U, 79, 3, 64U, (int32_T)AI_MCP_INT_TEMP, 0,
             119)];
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            156U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 156U, 2U, c32_d,
             sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN -
             sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN_HYST, -1, 5U, c32_d >=
             sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN -
             sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN_HYST) != 0U);
        }

        c32_c_temp = !c32_d_temp;
      }

      c32_i_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 156U, 0U, c32_c_temp != 0U);
      if (c32_i_out) {
        chartInstance->c32_JITTransitionAnimation[156U] = 1U;
        c32_guard1 = true;
      } else {
        switch (chartInstance->c32_d_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 147, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 147, 0,
                            c32_IN_DELAY);
          c32_i8 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 844U, 4, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0,
             799)];
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            158U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 158U, 0U, (real_T)c32_i8, 0.0,
             0, 0U, c32_i8 == 0) != 0U);
          if (c32_f_temp) {
            c32_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 844U, 47, 3, 64U, (int32_T)AI_MCP_INT_TEMP, 0,
               119)];
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              158U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 158U, 1U, c32_d1,
               sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN, -1, 5U, c32_d1 >=
               sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN) != 0U);
          }

          c32_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 158U, 0U, (!c32_f_temp) != 0U);
          if (c32_k_out) {
            chartInstance->c32_JITTransitionAnimation[158U] = 1U;
            chartInstance->c32_d_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_d_is_PRO = c32_IN_READY;
          } else {
            chartInstance->c32_JITTransitionAnimation[157U] = 1U;
            chartInstance->c32_d_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_d_is_PRO = c32_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 847U, 14, 3, 143U, (int32_T)DO_MCM_FAN_START, 0,
               89)] = true;
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 147, 0,
                            c32_IN_READY);
          c32_i9 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 845U, 3, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0,
             799)];
          c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            159U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 159U, 0U, (real_T)c32_i9, 0.0,
             0, 0U, c32_i9 == 0) != 0U);
          if (c32_g_temp) {
            c32_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 845U, 46, 3, 64U, (int32_T)AI_MCP_INT_TEMP, 0,
               119)];
            c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              159U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 159U, 1U, c32_d2,
               sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN, -1, 5U, c32_d2 >=
               sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN) != 0U);
          }

          c32_l_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 159U, 0U, c32_g_temp != 0U);
          if (c32_l_out) {
            chartInstance->c32_JITTransitionAnimation[159U] = 1U;
            chartInstance->c32_d_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_d_is_PRO = c32_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 147, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_d_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 145, 0,
                      c32_b_IN_INIT);
    c32_e_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      154U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 154U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      154U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP,
      0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP) != 0U)
      != 0U);
    if (c32_e_out) {
      chartInstance->c32_JITTransitionAnimation[154U] = 1U;
      chartInstance->c32_is_INT_TEMP_MCP_FAN = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_MCP_FAN = c32_IN_CKECK;
      chartInstance->c32_k_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[160U] = 1U;
      chartInstance->c32_d_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 145, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_INT_TEMP_MCP_FAN = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c32_guard1) {
    switch (chartInstance->c32_d_is_PRO) {
     case c32_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 147, 1,
                        c32_IN_ACTION_1);
      chartInstance->c32_d_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 147, 1,
                        c32_IN_DELAY);
      chartInstance->c32_d_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_READY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 147, 1,
                        c32_IN_READY);
      chartInstance->c32_d_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 147, 1, 0);
      chartInstance->c32_d_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c32_k_is_active_PRO = 0U;
    chartInstance->c32_is_INT_TEMP_MCP_FAN = c32_IN_NO_ACTIVE_CHILD;
    chartInstance->c32_is_INT_TEMP_MCP_FAN = c32_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      839U, 10, 3, 143U, (int32_T)DO_MCM_FAN_START, 0, 89)] = false;
  }
}

static void c32_INT_TEMP_MCP_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_INT_TEMP_MCP_H1) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 152, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 467U, 1, 12, 284U, (int32_T)AL_MCP_INT_TEMP_H1, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 76U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      76U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 467U, 45, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 76U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 76U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
      if (c32_c_temp) {
        c32_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 467U, 88, 3, 64U, (int32_T)AI_MCP_INT_TEMP, 0, 119)];
        c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 467U, 113, 4, 0U, (int32_T)P_AL_MCPACP_TEMP_H1, 0,
           599)] - 1.0;
        c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          76U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 76U, 2U, c32_d, c32_d1, -1, 5U,
           c32_d >= c32_d1) != 0U);
      }

      c32_temp = !c32_c_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      76U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[76U] = 1U;
      switch (chartInstance->c32_c_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 1,
                          c32_IN_DELAY);
        chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 1,
                          c32_IN_READY);
        chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 1, 0);
        chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_j_is_active_PRO = 0U;
      chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i3 = 0U;
    } else {
      c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 473U, 1, 6, 0U, (int32_T)P_AL_MCPACP_TEMP_H1, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 80U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        80U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 80U, 0U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[80U] = 1U;
        switch (chartInstance->c32_c_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 1,
                            c32_IN_DELAY);
          chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 1,
                            c32_IN_READY);
          chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 1, 0);
          chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_j_is_active_PRO = 0U;
        chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 462U, 10, 12, 284U, (int32_T)AL_MCP_INT_TEMP_H1, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_c_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 0,
                            c32_IN_DELAY);
          c32_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 472U, 4, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0,
             799)];
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            79U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 79U, 0U, (real_T)c32_i4, 0.0,
             0, 0U, c32_i4 == 0) != 0U);
          if (c32_d_temp) {
            c32_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 472U, 47, 3, 64U, (int32_T)AI_MCP_INT_TEMP, 0,
               119)];
            c32_d4 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 472U, 72, 4, 0U, (int32_T)P_AL_MCPACP_TEMP_H1,
               0, 599)];
            c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              79U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 79U, 1U, c32_d2, c32_d4, -1,
               5U, c32_d2 >= c32_d4) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 79U, 0U, (!c32_d_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[79U] = 1U;
            chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_c_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 474U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 474U, 0, 5, 0U, (int32_T)
                          P_AL_MCPACP_TEMP_H1, 0, 599)] * TICK_100), 0.0);
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              81U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_f_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                474U, 6, 5, 0U, (int32_T)P_AL_MCPACP_TEMP_H1, 0, 599)] *
                                 TICK_100);
              c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 81U, 1, (chartInstance->c32_temporalCounter_i3 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 81U, 0U, c32_f_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[81U] = 1U;
              chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_c_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 469U, 14, 12, 284U, (int32_T)
                 AL_MCP_INT_TEMP_H1, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 0,
                            c32_IN_READY);
          c32_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 461U, 3, 12, 284U, (int32_T)AL_MCP_INT_TEMP_SF, 0,
             799)];
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            74U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 74U, 0U, (real_T)c32_i5, 0.0,
             0, 0U, c32_i5 == 0) != 0U);
          if (c32_e_temp) {
            c32_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 461U, 46, 3, 64U, (int32_T)AI_MCP_INT_TEMP, 0,
               119)];
            c32_d5 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 461U, 70, 4, 0U, (int32_T)P_AL_MCPACP_TEMP_H1,
               0, 599)];
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              74U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 74U, 1U, c32_d3, c32_d5, -1,
               5U, c32_d3 >= c32_d5) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 74U, 0U, c32_e_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[74U] = 1U;
            chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_c_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i3 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 154, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_c_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 152, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 809U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 145U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 145U,
        1, (chartInstance->c32_temporalCounter_i3 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      145U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[145U] = 1U;
      chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 462U, 10, 12, 284U, (int32_T)AL_MCP_INT_TEMP_H1, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 152, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 471U, 1, 6, 0U, (int32_T)P_AL_MCPACP_TEMP_H1, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      78U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 78U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      78U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[78U] = 1U;
      chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_CKECK;
      chartInstance->c32_j_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[77U] = 1U;
      chartInstance->c32_c_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 152, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_REDUN_PWR_SUPPLY_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  c32_REDUN_PWR_SUPPY_MCPACP(chartInstance);
  switch (chartInstance->c32_is_REDUN_PWR_SUPPY_ESM) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 276, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 606U, 1, 12, 284U, (int32_T)AL_RDNT_PWR_ESM_L1, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 96U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      96U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 606U, 44, 3, 137U, (int32_T)DI_ESM_FAIL, 0, 139)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 96U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 96U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      96U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[96U] = 1U;
      switch (chartInstance->c32_q_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 1,
                          c32_IN_DELAY);
        chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 1,
                          c32_IN_READY);
        chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 1, 0);
        chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_m_is_active_PRO = 0U;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i15 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 595U, 2, 6, 0U, (int32_T)P_AL_RDNT_PWR_ESM_L1, 0, 599)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 91U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 91U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U);
      if (!c32_d_temp) {
        c32_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 595U, 39, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          91U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 91U, 1U, (real_T)c32_i5, 1.0, 0,
           0U, c32_i5 == 1) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 91U, 0U, c32_d_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[91U] = 1U;
        switch (chartInstance->c32_q_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 1,
                            c32_IN_DELAY);
          chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 1,
                            c32_IN_READY);
          chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 1, 0);
          chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_m_is_active_PRO = 0U;
        chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 604U, 10, 12, 284U, (int32_T)AL_RDNT_PWR_ESM_L1, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_q_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 0,
                            c32_IN_DELAY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 603U, 3, 3, 137U, (int32_T)DI_ESM_FAIL, 0, 139)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 95U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 95U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
                95U, 0U, (real_T)c32_i6, 0.0, 0, 0U, c32_i6 == 0) != 0U)) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[95U] = 1U;
            chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_q_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 599U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 599U, 0, 5, 0U, (int32_T)
                          P_AL_RDNT_PWR_ESM_L1, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              93U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                599U, 6, 5, 0U, (int32_T)P_AL_RDNT_PWR_ESM_L1, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 93U, 1, (chartInstance->c32_temporalCounter_i15 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 93U, 0U, c32_e_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[93U] = 1U;
              chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_q_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 601U, 14, 12, 284U, (int32_T)
                 AL_RDNT_PWR_ESM_L1, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 0,
                            c32_IN_READY);
          c32_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 602U, 2, 3, 137U, (int32_T)DI_ESM_FAIL, 0, 139)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 94U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 94U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               94U, 0U, (real_T)c32_i7, 0.0, 0, 0U, c32_i7 == 0) != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[94U] = 1U;
            chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_q_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i15 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 278, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_q_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 276, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 817U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 147U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 147U,
        1, (chartInstance->c32_temporalCounter_i15 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      147U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[147U] = 1U;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 604U, 10, 12, 284U, (int32_T)AL_RDNT_PWR_ESM_L1, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 276, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 597U, 2, 6, 0U, (int32_T)P_AL_RDNT_PWR_ESM_L1, 0, 599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 92U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      92U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 597U, 39, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 92U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 92U, 1U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      92U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[92U] = 1U;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_CKECK;
      chartInstance->c32_m_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[97U] = 1U;
      chartInstance->c32_q_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 276, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  c32_REDUN_PWR_SUPPY_ICM(chartInstance);
}

static void c32_REDUN_PWR_SUPPY_MCPACP(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 292, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 583U, 1, 12, 284U, (int32_T)AL_RDNT_PWR_MCPACP_L1, 0,
       799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 86U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      86U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 583U, 47, 3, 137U, (int32_T)DI_MCP_ACP_FAIL, 0, 139)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 86U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 86U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      86U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[86U] = 1U;
      switch (chartInstance->c32_p_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 1,
                          c32_IN_DELAY);
        chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 1,
                          c32_IN_READY);
        chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 1, 0);
        chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_l_is_active_PRO = 0U;
      chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i14 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 572U, 2, 6, 0U, (int32_T)P_AL_RDNT_PWR_MCPACP_L1, 0,
         599)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 84U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 84U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U);
      if (!c32_d_temp) {
        c32_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 572U, 42, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          84U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 84U, 1U, (real_T)c32_i5, 1.0, 0,
           0U, c32_i5 == 1) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 84U, 0U, c32_d_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[84U] = 1U;
        switch (chartInstance->c32_p_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 1,
                            c32_IN_DELAY);
          chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 1,
                            c32_IN_READY);
          chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 1, 0);
          chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_l_is_active_PRO = 0U;
        chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 589U, 10, 12, 284U, (int32_T)AL_RDNT_PWR_MCPACP_L1,
           0, 799)] = false;
      } else {
        switch (chartInstance->c32_p_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 0,
                            c32_IN_DELAY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 592U, 3, 3, 137U, (int32_T)DI_MCP_ACP_FAIL, 0,
             139)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 89U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 89U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
                89U, 0U, (real_T)c32_i6, 0.0, 0, 0U, c32_i6 == 0) != 0U)) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[89U] = 1U;
            chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_p_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 587U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 587U, 0, 5, 0U, (int32_T)
                          P_AL_RDNT_PWR_MCPACP_L1, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              88U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                587U, 6, 5, 0U, (int32_T)P_AL_RDNT_PWR_MCPACP_L1, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 88U, 1, (chartInstance->c32_temporalCounter_i14 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 88U, 0U, c32_e_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[88U] = 1U;
              chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_p_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 585U, 14, 12, 284U, (int32_T)
                 AL_RDNT_PWR_MCPACP_L1, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 0,
                            c32_IN_READY);
          c32_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 566U, 2, 3, 137U, (int32_T)DI_MCP_ACP_FAIL, 0,
             139)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 82U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 82U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               82U, 0U, (real_T)c32_i7, 0.0, 0, 0U, c32_i7 == 0) != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[82U] = 1U;
            chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_p_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i14 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 294, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_p_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 292, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 815U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 146U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 146U,
        1, (chartInstance->c32_temporalCounter_i14 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      146U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[146U] = 1U;
      chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 589U, 10, 12, 284U, (int32_T)AL_RDNT_PWR_MCPACP_L1, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 292, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 586U, 2, 6, 0U, (int32_T)P_AL_RDNT_PWR_MCPACP_L1, 0,
       599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 87U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      87U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 586U, 42, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 87U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 87U, 1U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      87U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[87U] = 1U;
      chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_CKECK;
      chartInstance->c32_l_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[83U] = 1U;
      chartInstance->c32_p_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 292, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_REDUN_PWR_SUPPY_ICM(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_REDUN_PWR_SUPPY_ICM) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 284, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 614U, 1, 12, 284U, (int32_T)AL_RDNT_PWR_ICM_L1, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 100U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      100U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 614U, 44, 3, 137U, (int32_T)DI_ICM_FAIL, 0, 139)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 100U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 100U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      100U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[100U] = 1U;
      switch (chartInstance->c32_r_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 1,
                          c32_IN_DELAY);
        chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 1,
                          c32_IN_READY);
        chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 1, 0);
        chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_n_is_active_PRO = 0U;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i16 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 619U, 2, 6, 0U, (int32_T)P_AL_RDNT_PWR_ICM_L1, 0, 599)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 103U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 103U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U);
      if (!c32_d_temp) {
        c32_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 619U, 39, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          103U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 103U, 1U, (real_T)c32_i5, 1.0,
           0, 0U, c32_i5 == 1) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 103U, 0U, c32_d_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[103U] = 1U;
        switch (chartInstance->c32_r_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 1,
                            c32_IN_DELAY);
          chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 1,
                            c32_IN_READY);
          chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 1, 0);
          chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_n_is_active_PRO = 0U;
        chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 612U, 10, 12, 284U, (int32_T)AL_RDNT_PWR_ICM_L1, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_r_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 0,
                            c32_IN_DELAY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 617U, 3, 3, 137U, (int32_T)DI_ICM_FAIL, 0, 139)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 101U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 101U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 101U, 0U, (real_T)c32_i6,
                0.0, 0, 0U, c32_i6 == 0) != 0U)) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[101U] = 1U;
            chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_r_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 621U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 621U, 0, 5, 0U, (int32_T)
                          P_AL_RDNT_PWR_ICM_L1, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              104U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                621U, 6, 5, 0U, (int32_T)P_AL_RDNT_PWR_ICM_L1, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 104U, 1, (chartInstance->c32_temporalCounter_i16 >= c32_u)
                != 0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 104U, 0U, c32_e_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[104U] = 1U;
              chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_r_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 616U, 14, 12, 284U, (int32_T)
                 AL_RDNT_PWR_ICM_L1, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 0,
                            c32_IN_READY);
          c32_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 611U, 2, 3, 137U, (int32_T)DI_ICM_FAIL, 0, 139)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 99U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 99U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               99U, 0U, (real_T)c32_i7, 0.0, 0, 0U, c32_i7 == 0) != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[99U] = 1U;
            chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_r_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i16 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 286, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_r_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 284, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 819U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 148U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 148U,
        1, (chartInstance->c32_temporalCounter_i16 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      148U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[148U] = 1U;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 612U, 10, 12, 284U, (int32_T)AL_RDNT_PWR_ICM_L1, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 284, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 618U, 2, 6, 0U, (int32_T)P_AL_RDNT_PWR_ICM_L1, 0, 599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 102U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance,
      5U, 102U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 618U, 39, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 102U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 102U, 1U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      102U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[102U] = 1U;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_CKECK;
      chartInstance->c32_n_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[98U] = 1U;
      chartInstance->c32_r_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 284, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_EARTH_FLT_MCPACP(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_EARTH_FLT_MCPACP) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 76, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 638U, 1, 12, 284U, (int32_T)AL_ERTH_FLT_MCPACP_L1, 0,
       799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 112U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      112U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 638U, 47, 3, 137U, (int32_T)DI_ETH_LEAKAGE_MCP_ACP, 0,
         139)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 112U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 112U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      112U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[112U] = 1U;
      switch (chartInstance->c32_s_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 1,
                          c32_IN_DELAY);
        chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 1,
                          c32_IN_READY);
        chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 1, 0);
        chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_o_is_active_PRO = 0U;
      chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i17 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 625U, 2, 6, 0U, (int32_T)P_AL_ERTH_FLT_MCPACP_L1, 0,
         599)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 107U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 107U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U);
      if (!c32_d_temp) {
        c32_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 625U, 42, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          107U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 107U, 1U, (real_T)c32_i5, 1.0,
           0, 0U, c32_i5 == 1) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 107U, 0U, c32_d_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[107U] = 1U;
        switch (chartInstance->c32_s_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 1,
                            c32_IN_DELAY);
          chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 1,
                            c32_IN_READY);
          chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 1, 0);
          chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_o_is_active_PRO = 0U;
        chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 636U, 10, 12, 284U, (int32_T)AL_ERTH_FLT_MCPACP_L1,
           0, 799)] = false;
      } else {
        switch (chartInstance->c32_s_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 0,
                            c32_IN_DELAY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 635U, 3, 3, 137U, (int32_T)DI_ETH_LEAKAGE_MCP_ACP,
             0, 139)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 111U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 111U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 111U, 0U, (real_T)c32_i6,
                0.0, 0, 0U, c32_i6 == 0) != 0U)) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[111U] = 1U;
            chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_s_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 630U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 630U, 0, 5, 0U, (int32_T)
                          P_AL_ERTH_FLT_MCPACP_L1, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              109U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                630U, 6, 5, 0U, (int32_T)P_AL_ERTH_FLT_MCPACP_L1, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 109U, 1, (chartInstance->c32_temporalCounter_i17 >= c32_u)
                != 0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 109U, 0U, c32_e_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[109U] = 1U;
              chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_s_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 633U, 14, 12, 284U, (int32_T)
                 AL_ERTH_FLT_MCPACP_L1, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 0,
                            c32_IN_READY);
          c32_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 634U, 2, 3, 137U, (int32_T)DI_ETH_LEAKAGE_MCP_ACP,
             0, 139)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 110U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 110U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               110U, 0U, (real_T)c32_i7, 0.0, 0, 0U, c32_i7 == 0) != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[110U] = 1U;
            chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_s_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i17 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 78, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_s_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 76, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 821U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 149U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 149U,
        1, (chartInstance->c32_temporalCounter_i17 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      149U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[149U] = 1U;
      chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 636U, 10, 12, 284U, (int32_T)AL_ERTH_FLT_MCPACP_L1, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 76, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 628U, 2, 6, 0U, (int32_T)P_AL_ERTH_FLT_MCPACP_L1, 0,
       599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 108U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance,
      5U, 108U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 628U, 42, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 108U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 108U, 1U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      108U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[108U] = 1U;
      chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_CKECK;
      chartInstance->c32_o_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[113U] = 1U;
      chartInstance->c32_s_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 76, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_EARTH_FLT_MCPACP = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_EARTH_FLT_ICM(SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_EARTH_FLT_ICM) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 68, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 688U, 1, 12, 284U, (int32_T)AL_ERTH_FLT_ICM_L1, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 124U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      124U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 688U, 44, 3, 137U, (int32_T)DI_ETH_LEAKAGE_ICM, 0,
         139)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 124U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 124U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      124U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[124U] = 1U;
      switch (chartInstance->c32_u_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 1,
                          c32_IN_DELAY);
        chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 1,
                          c32_IN_READY);
        chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 1, 0);
        chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_q_is_active_PRO = 0U;
      chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i19 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 693U, 2, 6, 0U, (int32_T)P_AL_ERTH_FLT_ICM_L1, 0, 599)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 127U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 127U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U);
      if (!c32_d_temp) {
        c32_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 693U, 39, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          127U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 127U, 1U, (real_T)c32_i5, 1.0,
           0, 0U, c32_i5 == 1) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 127U, 0U, c32_d_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[127U] = 1U;
        switch (chartInstance->c32_u_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 1,
                            c32_IN_DELAY);
          chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 1,
                            c32_IN_READY);
          chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 1, 0);
          chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_q_is_active_PRO = 0U;
        chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 697U, 10, 12, 284U, (int32_T)AL_ERTH_FLT_ICM_L1, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_u_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 0,
                            c32_IN_DELAY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 691U, 3, 3, 137U, (int32_T)DI_ETH_LEAKAGE_ICM, 0,
             139)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 126U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 126U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 126U, 0U, (real_T)c32_i6,
                0.0, 0, 0U, c32_i6 == 0) != 0U)) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[126U] = 1U;
            chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_u_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 695U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 695U, 0, 5, 0U, (int32_T)
                          P_AL_ERTH_FLT_ICM_L1, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              128U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                695U, 6, 5, 0U, (int32_T)P_AL_ERTH_FLT_ICM_L1, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 128U, 1, (chartInstance->c32_temporalCounter_i19 >= c32_u)
                != 0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 128U, 0U, c32_e_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[128U] = 1U;
              chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_u_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 694U, 14, 12, 284U, (int32_T)
                 AL_ERTH_FLT_ICM_L1, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 0,
                            c32_IN_READY);
          c32_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 686U, 2, 3, 137U, (int32_T)DI_ETH_LEAKAGE_ICM, 0,
             139)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 122U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 122U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               122U, 0U, (real_T)c32_i7, 0.0, 0, 0U, c32_i7 == 0) != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[122U] = 1U;
            chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_u_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i19 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 70, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_u_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 68, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 825U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 151U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 151U,
        1, (chartInstance->c32_temporalCounter_i19 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      151U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[151U] = 1U;
      chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 697U, 10, 12, 284U, (int32_T)AL_ERTH_FLT_ICM_L1, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 68, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 689U, 2, 6, 0U, (int32_T)P_AL_ERTH_FLT_ICM_L1, 0, 599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 125U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance,
      5U, 125U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 689U, 39, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 125U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 125U, 1U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      125U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[125U] = 1U;
      chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_CKECK;
      chartInstance->c32_q_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[129U] = 1U;
      chartInstance->c32_u_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 68, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_EARTH_FLT_ICM = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_PT_GT_ACTIVE_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c32_u;
  uint32_T c32_u1;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_guard1;
  boolean_T c32_h_out;
  boolean_T c32_i_out;
  boolean_T c32_j_out;
  boolean_T c32_k_out;
  boolean_T c32_l_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  c32_guard1 = false;
  switch (chartInstance->c32_is_PT_ACTIVE) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 268, 0, c32_IN_CKECK);
    c32_i = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1263U, 1, 6, 0U, (int32_T)P_AL_PT_OVERALL, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      307U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 307U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      307U, 0U, (real_T)c32_i, 0.0, 0, 0U, c32_i == 0) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[307U] = 1U;
      c32_guard1 = true;
    } else {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1264U, 1, 12, 284U, (int32_T)AL_PT_OVERALL, 0, 799)];
      c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 308U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 308U, 0U, (real_T)c32_i2, 1.0, 0,
         0U, c32_i2 == 1) != 0U);
      if (c32_temp) {
        c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 308U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 308U, 1U, (real_T)
           *chartInstance->c32_CPT_CODE, 0.0, 0, 0U,
           *chartInstance->c32_CPT_CODE == 0U) != 0U);
      }

      c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 308U, 0U, c32_temp != 0U);
      if (c32_c_out) {
        chartInstance->c32_JITTransitionAnimation[308U] = 1U;
        c32_guard1 = true;
      } else {
        switch (chartInstance->c32_w_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 270, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 270, 0,
                            c32_IN_DELAY);
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 310U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 310U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               310U, 0U, (real_T)*chartInstance->c32_CPT_CODE, 0.0, 0, 0U,
               *chartInstance->c32_CPT_CODE == 0U) != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[310U] = 1U;
            chartInstance->c32_w_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_w_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1268U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1268U, 0, 5, 0U, (int32_T)
                          P_AL_PT_OVERALL, 0, 599)] * TICK_100), 0.0);
            c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              309U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_c_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1268U, 6, 5, 0U, (int32_T)P_AL_PT_OVERALL, 0, 599)] * TICK_100);
              c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 309U, 1, (chartInstance->c32_temporalCounter_i21 >= c32_u)
                != 0U);
            }

            c32_i_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 309U, 0U, c32_c_temp != 0U);
            if (c32_i_out) {
              chartInstance->c32_JITTransitionAnimation[309U] = 1U;
              chartInstance->c32_w_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_w_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1272U, 14, 12, 284U, (int32_T)AL_PT_OVERALL,
                 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 270, 0,
                            c32_IN_READY);
          c32_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 311U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 311U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 311U, 0U, (real_T)
                *chartInstance->c32_CPT_CODE, 0.0, 0, 0U,
                *chartInstance->c32_CPT_CODE == 0U) != 0U)) != 0U);
          if (c32_g_out) {
            chartInstance->c32_JITTransitionAnimation[311U] = 1U;
            chartInstance->c32_w_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_w_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i21 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 270, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_w_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 268, 0,
                      c32_b_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1262U, 1, 6, 0U, (int32_T)P_AL_PT_OVERALL, 0, 599)];
    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      306U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 306U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      306U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[306U] = 1U;
      chartInstance->c32_is_PT_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_PT_ACTIVE = c32_IN_CKECK;
      chartInstance->c32_r_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[312U] = 1U;
      chartInstance->c32_w_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 268, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_PT_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c32_guard1) {
    switch (chartInstance->c32_w_is_PRO) {
     case c32_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 270, 1,
                        c32_IN_ACTION_1);
      chartInstance->c32_w_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 270, 1,
                        c32_IN_DELAY);
      chartInstance->c32_w_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_READY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 270, 1,
                        c32_IN_READY);
      chartInstance->c32_w_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 270, 1, 0);
      chartInstance->c32_w_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c32_r_is_active_PRO = 0U;
    chartInstance->c32_is_PT_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
    chartInstance->c32_is_PT_ACTIVE = c32_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1265U, 10, 12, 284U, (int32_T)AL_PT_OVERALL, 0, 799)] =
      false;
  }

  c32_guard1 = false;
  switch (chartInstance->c32_is_GT_ACTIVE) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 261, 0, c32_IN_CKECK);
    c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1248U, 1, 6, 0U, (int32_T)P_AL_GT_OVERALL, 0, 599)];
    c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      299U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 299U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      299U, 0U, (real_T)c32_i3, 0.0, 0, 0U, c32_i3 == 0) != 0U) != 0U);
    if (c32_d_out) {
      chartInstance->c32_JITTransitionAnimation[299U] = 1U;
      c32_guard1 = true;
    } else {
      c32_i5 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1249U, 1, 12, 284U, (int32_T)AL_GT_OVERALL, 0, 799)];
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 300U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 300U, 0U, (real_T)c32_i5, 1.0, 0,
         0U, c32_i5 == 1) != 0U);
      if (c32_b_temp) {
        c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          300U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 300U, 1U, (real_T)
           *chartInstance->c32_CGT_CODE, 0.0, 0, 0U,
           *chartInstance->c32_CGT_CODE == 0U) != 0U);
      }

      c32_h_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 300U, 0U, c32_b_temp != 0U);
      if (c32_h_out) {
        chartInstance->c32_JITTransitionAnimation[300U] = 1U;
        c32_guard1 = true;
      } else {
        switch (chartInstance->c32_v_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 263, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 263, 0,
                            c32_IN_DELAY);
          c32_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 302U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 302U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               302U, 0U, (real_T)*chartInstance->c32_CGT_CODE, 0.0, 0, 0U,
               *chartInstance->c32_CGT_CODE == 0U) != 0U) != 0U);
          if (c32_j_out) {
            chartInstance->c32_JITTransitionAnimation[302U] = 1U;
            chartInstance->c32_v_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_v_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1253U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1253U, 0, 5, 0U, (int32_T)
                          P_AL_GT_OVERALL, 0, 599)] * TICK_100), 0.0);
            c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              301U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_d_temp) {
              c32_u1 = (uint32_T)((*chartInstance->c32_CSF_T)
                                  [sf_eml_array_bounds_check(chartInstance->S,
                1253U, 6, 5, 0U, (int32_T)P_AL_GT_OVERALL, 0, 599)] * TICK_100);
              c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 301U, 1, (chartInstance->c32_temporalCounter_i20 >= c32_u1)
                != 0U);
            }

            c32_l_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 301U, 0U, c32_d_temp != 0U);
            if (c32_l_out) {
              chartInstance->c32_JITTransitionAnimation[301U] = 1U;
              chartInstance->c32_v_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_v_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1257U, 14, 12, 284U, (int32_T)AL_GT_OVERALL,
                 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 263, 0,
                            c32_IN_READY);
          c32_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 303U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 303U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 303U, 0U, (real_T)
                *chartInstance->c32_CGT_CODE, 0.0, 0, 0U,
                *chartInstance->c32_CGT_CODE == 0U) != 0U)) != 0U);
          if (c32_k_out) {
            chartInstance->c32_JITTransitionAnimation[303U] = 1U;
            chartInstance->c32_v_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_v_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i20 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 263, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_v_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 261, 0,
                      c32_b_IN_INIT);
    c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1247U, 1, 6, 0U, (int32_T)P_AL_GT_OVERALL, 0, 599)];
    c32_e_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      298U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 298U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      298U, 0U, (real_T)c32_i4, 1.0, 0, 0U, c32_i4 == 1) != 0U) != 0U);
    if (c32_e_out) {
      chartInstance->c32_JITTransitionAnimation[298U] = 1U;
      chartInstance->c32_is_GT_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_GT_ACTIVE = c32_IN_CKECK;
      chartInstance->c32_s_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[304U] = 1U;
      chartInstance->c32_v_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 261, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_GT_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c32_guard1) {
    switch (chartInstance->c32_v_is_PRO) {
     case c32_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 263, 1,
                        c32_IN_ACTION_1);
      chartInstance->c32_v_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 263, 1,
                        c32_IN_DELAY);
      chartInstance->c32_v_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_READY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 263, 1,
                        c32_IN_READY);
      chartInstance->c32_v_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 263, 1, 0);
      chartInstance->c32_v_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c32_s_is_active_PRO = 0U;
    chartInstance->c32_is_GT_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
    chartInstance->c32_is_GT_ACTIVE = c32_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1250U, 10, 12, 284U, (int32_T)AL_GT_OVERALL, 0, 799)] =
      false;
  }
}

static void c32_AL_ACTIVE_GRU1(SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d10;
  real_T c32_d11;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  real_T c32_d6;
  real_T c32_d7;
  real_T c32_d8;
  real_T c32_d9;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_AL_ACTIVE) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 1, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 763U, 1, 12, 284U, (int32_T)AL_SPD_REF_SIG_SF, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 130U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      130U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 763U, 45, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
      c32_d1 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 763U, 66, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 130U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 130U, 1U, c32_d, c32_d1, -1, 5U,
         c32_d >= c32_d1) != 0U);
      if (!c32_c_temp) {
        c32_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 763U, 90, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
        c32_d3 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 763U, 111, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
        c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          130U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 130U, 2U, c32_d2, c32_d3, -1,
           3U, c32_d2 <= c32_d3) != 0U);
      }

      c32_d_temp = c32_c_temp;
      if (!c32_d_temp) {
        c32_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 763U, 136, 6, 76U, (int32_T)AI_SPEED_REF, 0, 119)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          130U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 130U, 3U, (real_T)c32_i3, 1.0,
           0, 0U, c32_i3 == 1) != 0U);
      }

      c32_temp = !c32_d_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      130U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[130U] = 1U;
      switch (chartInstance->c32_x_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 1,
                          c32_IN_DELAY);
        chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 1,
                          c32_IN_READY);
        chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 1, 0);
        chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_t_is_active_PRO = 0U;
      chartInstance->c32_is_AL_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_AL_ACTIVE = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i22 = 0U;
    } else {
      c32_i2 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 774U, 1, 6, 0U, (int32_T)P_AL_SPD_REF_SIG_SF, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 137U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        137U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 137U, 0U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[137U] = 1U;
        switch (chartInstance->c32_x_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 1,
                            c32_IN_DELAY);
          chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 1,
                            c32_IN_READY);
          chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 1, 0);
          chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_t_is_active_PRO = 0U;
        chartInstance->c32_is_AL_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_AL_ACTIVE = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 767U, 10, 12, 284U, (int32_T)AL_SPD_REF_SIG_SF, 0,
           799)] = false;
        (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          767U, 45, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] = -50.0;
        (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          767U, 71, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] =
          (*chartInstance->c32_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          767U, 93, 5, 0U, (int32_T)DEF_SPEED_20MA, 0, 4999)] * 1.25;
      } else {
        switch (chartInstance->c32_x_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 0,
                            c32_IN_DELAY);
          c32_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 766U, 5, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
          c32_d6 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 766U, 26, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            131U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 131U, 0U, c32_d4, c32_d6, -1,
             5U, c32_d4 >= c32_d6) != 0U);
          if (!c32_e_temp) {
            c32_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 766U, 50, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
            c32_d10 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 766U, 71, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              131U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 131U, 1U, c32_d8, c32_d10,
               -1, 3U, c32_d8 <= c32_d10) != 0U);
          }

          c32_g_temp = c32_e_temp;
          if (!c32_g_temp) {
            c32_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 766U, 96, 6, 76U, (int32_T)AI_SPEED_REF, 0, 119)];
            c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              131U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 131U, 2U, (real_T)c32_i4,
               1.0, 0, 0U, c32_i4 == 1) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 131U, 0U, (!c32_g_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[131U] = 1U;
            chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_x_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 769U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 769U, 0, 5, 0U, (int32_T)
                          P_AL_SPD_REF_SIG_SF, 0, 599)] * TICK_100), 0.0);
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              132U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_i_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                769U, 6, 5, 0U, (int32_T)P_AL_SPD_REF_SIG_SF, 0, 599)] *
                                 TICK_100);
              c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 132U, 1, (chartInstance->c32_temporalCounter_i22 >= c32_u)
                != 0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 132U, 0U, c32_i_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[132U] = 1U;
              chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_x_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 775U, 14, 12, 284U, (int32_T)
                 AL_SPD_REF_SIG_SF, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 0,
                            c32_IN_READY);
          c32_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 770U, 4, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
          c32_d7 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 770U, 25, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            133U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 133U, 0U, c32_d5, c32_d7, -1,
             5U, c32_d5 >= c32_d7) != 0U);
          if (!c32_f_temp) {
            c32_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 770U, 49, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
            c32_d11 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 770U, 70, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              133U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 133U, 1U, c32_d9, c32_d11,
               -1, 3U, c32_d9 <= c32_d11) != 0U);
          }

          c32_h_temp = c32_f_temp;
          if (!c32_h_temp) {
            c32_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 770U, 95, 6, 76U, (int32_T)AI_SPEED_REF, 0, 119)];
            c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              133U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 133U, 2U, (real_T)c32_i5,
               1.0, 0, 0U, c32_i5 == 1) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 133U, 0U, c32_h_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[133U] = 1U;
            chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_x_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i22 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 3, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_x_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 1, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 831U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 152U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 152U,
        1, (chartInstance->c32_temporalCounter_i22 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      152U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[152U] = 1U;
      chartInstance->c32_is_AL_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_AL_ACTIVE = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 767U, 10, 12, 284U, (int32_T)AL_SPD_REF_SIG_SF, 0,
         799)] = false;
      (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        767U, 45, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] = -50.0;
      (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        767U, 71, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] =
        (*chartInstance->c32_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        767U, 93, 5, 0U, (int32_T)DEF_SPEED_20MA, 0, 4999)] * 1.25;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 1, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 773U, 1, 6, 0U, (int32_T)P_AL_SPD_REF_SIG_SF, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      136U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 136U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      136U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[136U] = 1U;
      chartInstance->c32_is_AL_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_AL_ACTIVE = c32_IN_CKECK;
      chartInstance->c32_t_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[135U] = 1U;
      chartInstance->c32_x_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 1, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_AL_ACTIVE = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_INT_TEMP_ACP_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  int16_T c32_i8;
  int16_T c32_i9;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_guard1;
  boolean_T c32_h_out;
  boolean_T c32_i_out;
  boolean_T c32_j_out;
  boolean_T c32_k_out;
  boolean_T c32_l_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_INT_TEMP_ACP_SF) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 136, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 858U, 1, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 165U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      165U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
        (chartInstance->S, 858U, 44, 6, 76U, (int32_T)AI_ACP_INT_TEMP, 0, 119)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 165U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 165U, 1U, (real_T)c32_i2, 1.0, 0,
         0U, c32_i2 == 1) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      165U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[165U] = 1U;
      switch (chartInstance->c32_e_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 1,
                          c32_IN_DELAY);
        chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 1,
                          c32_IN_READY);
        chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 1, 0);
        chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_u_is_active_PRO = 0U;
      chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i4 = 0U;
    } else {
      c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 856U, 1, 6, 0U, (int32_T)P_AL_MCPACP_TEMP_SF, 0, 599)];
      c32_f_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 163U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        163U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 163U, 0U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U) != 0U);
      if (c32_f_out) {
        chartInstance->c32_JITTransitionAnimation[163U] = 1U;
        switch (chartInstance->c32_e_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 1,
                            c32_IN_DELAY);
          chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 1,
                            c32_IN_READY);
          chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 1, 0);
          chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_u_is_active_PRO = 0U;
        chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 859U, 10, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_e_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 0,
                            c32_IN_DELAY);
          c32_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
            (chartInstance->S, 864U, 3, 6, 76U, (int32_T)AI_ACP_INT_TEMP, 0, 119)];
          c32_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 167U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 167U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 167U, 0U, (real_T)c32_i5,
                1.0, 0, 0U, c32_i5 == 1) != 0U)) != 0U);
          if (c32_g_out) {
            chartInstance->c32_JITTransitionAnimation[167U] = 1U;
            chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_e_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 863U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 863U, 0, 5, 0U, (int32_T)
                          P_AL_MCPACP_TEMP_SF, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              166U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                863U, 6, 5, 0U, (int32_T)P_AL_MCPACP_TEMP_SF, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 166U, 1, (chartInstance->c32_temporalCounter_i4 >= c32_u) !=
                0U);
            }

            c32_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 166U, 0U, c32_e_temp != 0U);
            if (c32_j_out) {
              chartInstance->c32_JITTransitionAnimation[166U] = 1U;
              chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_e_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 867U, 14, 12, 284U, (int32_T)
                 AL_ACP_INT_TEMP_SF, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 0,
                            c32_IN_READY);
          c32_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
            (chartInstance->S, 865U, 2, 6, 76U, (int32_T)AI_ACP_INT_TEMP, 0, 119)];
          c32_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 168U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 168U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               168U, 0U, (real_T)c32_i6, 1.0, 0, 0U, c32_i6 == 1) != 0U) != 0U);
          if (c32_h_out) {
            chartInstance->c32_JITTransitionAnimation[168U] = 1U;
            chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_e_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i4 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 138, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_e_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 136, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 857U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 164U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 164U,
        1, (chartInstance->c32_temporalCounter_i4 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      164U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[164U] = 1U;
      chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 859U, 10, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 136, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 855U, 1, 6, 0U, (int32_T)P_AL_MCPACP_TEMP_SF, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      162U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 162U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      162U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[162U] = 1U;
      chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_CKECK;
      chartInstance->c32_u_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[169U] = 1U;
      chartInstance->c32_e_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 136, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_INT_TEMP_ACP_SF = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  c32_INT_TEMP_ACP_H1(chartInstance);
  c32_guard1 = false;
  switch (chartInstance->c32_is_INT_TEMP_ACP_FAN) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 121, 0, c32_IN_CKECK);
    c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      181U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 181U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      181U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP,
      1.0, 0, 0U, (int32_T)
      sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP) != 0U) != 0U);
    if (c32_d_out) {
      chartInstance->c32_JITTransitionAnimation[181U] = 1U;
      c32_guard1 = true;
    } else {
      c32_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 891U, 2, 3, 143U, (int32_T)DO_ACM_FAN_START, 0, 89)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 182U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 182U, 0U, (real_T)c32_i4, 1.0, 0,
         0U, c32_i4 == 1) != 0U);
      if (c32_c_temp) {
        c32_i7 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 891U, 36, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0,
           799)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          182U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 182U, 1U, (real_T)c32_i7, 0.0,
           0, 0U, c32_i7 == 0) != 0U);
        if (c32_d_temp) {
          c32_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 891U, 79, 3, 64U, (int32_T)AI_ACP_INT_TEMP, 0,
             119)];
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            182U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 182U, 2U, c32_d,
             sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN -
             sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN_HYST, -1, 5U, c32_d >=
             sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN -
             sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN_HYST) != 0U);
        }

        c32_c_temp = !c32_d_temp;
      }

      c32_i_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 182U, 0U, c32_c_temp != 0U);
      if (c32_i_out) {
        chartInstance->c32_JITTransitionAnimation[182U] = 1U;
        c32_guard1 = true;
      } else {
        switch (chartInstance->c32_g_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 123, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 123, 0,
                            c32_IN_DELAY);
          c32_i8 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 896U, 4, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0,
             799)];
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            184U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 184U, 0U, (real_T)c32_i8, 0.0,
             0, 0U, c32_i8 == 0) != 0U);
          if (c32_f_temp) {
            c32_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 896U, 47, 3, 64U, (int32_T)AI_ACP_INT_TEMP, 0,
               119)];
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              184U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 184U, 1U, c32_d1,
               sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN, -1, 5U, c32_d1 >=
               sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN) != 0U);
          }

          c32_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 184U, 0U, (!c32_f_temp) != 0U);
          if (c32_k_out) {
            chartInstance->c32_JITTransitionAnimation[184U] = 1U;
            chartInstance->c32_g_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_g_is_PRO = c32_IN_READY;
          } else {
            chartInstance->c32_JITTransitionAnimation[183U] = 1U;
            chartInstance->c32_g_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_g_is_PRO = c32_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 899U, 14, 3, 143U, (int32_T)DO_ACM_FAN_START, 0,
               89)] = true;
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 123, 0,
                            c32_IN_READY);
          c32_i9 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 897U, 3, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0,
             799)];
          c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            185U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 185U, 0U, (real_T)c32_i9, 0.0,
             0, 0U, c32_i9 == 0) != 0U);
          if (c32_g_temp) {
            c32_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 897U, 46, 3, 64U, (int32_T)AI_ACP_INT_TEMP, 0,
               119)];
            c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              185U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 185U, 1U, c32_d2,
               sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN, -1, 5U, c32_d2 >=
               sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN) != 0U);
          }

          c32_l_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 185U, 0U, c32_g_temp != 0U);
          if (c32_l_out) {
            chartInstance->c32_JITTransitionAnimation[185U] = 1U;
            chartInstance->c32_g_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_g_is_PRO = c32_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 123, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_g_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 121, 0,
                      c32_b_IN_INIT);
    c32_e_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      180U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 180U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      180U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP,
      0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP) != 0U)
      != 0U);
    if (c32_e_out) {
      chartInstance->c32_JITTransitionAnimation[180U] = 1U;
      chartInstance->c32_is_INT_TEMP_ACP_FAN = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_ACP_FAN = c32_IN_CKECK;
      chartInstance->c32_w_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[186U] = 1U;
      chartInstance->c32_g_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 121, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_INT_TEMP_ACP_FAN = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c32_guard1) {
    switch (chartInstance->c32_g_is_PRO) {
     case c32_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 123, 1,
                        c32_IN_ACTION_1);
      chartInstance->c32_g_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 123, 1,
                        c32_IN_DELAY);
      chartInstance->c32_g_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_READY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 123, 1,
                        c32_IN_READY);
      chartInstance->c32_g_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 123, 1, 0);
      chartInstance->c32_g_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c32_w_is_active_PRO = 0U;
    chartInstance->c32_is_INT_TEMP_ACP_FAN = c32_IN_NO_ACTIVE_CHILD;
    chartInstance->c32_is_INT_TEMP_ACP_FAN = c32_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      892U, 10, 3, 143U, (int32_T)DO_ACM_FAN_START, 0, 89)] = false;
  }
}

static void c32_INT_TEMP_ACP_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_INT_TEMP_ACP_H1) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 128, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 875U, 1, 12, 284U, (int32_T)AL_ACP_INT_TEMP_H1, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 174U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      174U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 875U, 45, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 174U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 174U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
      if (c32_c_temp) {
        c32_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 875U, 88, 3, 64U, (int32_T)AI_ACP_INT_TEMP, 0, 119)];
        c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 875U, 113, 4, 0U, (int32_T)P_AL_MCPACP_TEMP_H1, 0,
           599)] - 1.0;
        c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          174U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 174U, 2U, c32_d, c32_d1, -1, 5U,
           c32_d >= c32_d1) != 0U);
      }

      c32_temp = !c32_c_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      174U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[174U] = 1U;
      switch (chartInstance->c32_f_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 1,
                          c32_IN_DELAY);
        chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 1,
                          c32_IN_READY);
        chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 1, 0);
        chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_v_is_active_PRO = 0U;
      chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i5 = 0U;
    } else {
      c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 873U, 1, 6, 0U, (int32_T)P_AL_MCPACP_TEMP_H1, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 172U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        172U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 172U, 0U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[172U] = 1U;
        switch (chartInstance->c32_f_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 1,
                            c32_IN_DELAY);
          chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 1,
                            c32_IN_READY);
          chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 1, 0);
          chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_v_is_active_PRO = 0U;
        chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 876U, 10, 12, 284U, (int32_T)AL_ACP_INT_TEMP_H1, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_f_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 0,
                            c32_IN_DELAY);
          c32_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 881U, 4, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0,
             799)];
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            176U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 176U, 0U, (real_T)c32_i4, 0.0,
             0, 0U, c32_i4 == 0) != 0U);
          if (c32_d_temp) {
            c32_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 881U, 47, 3, 64U, (int32_T)AI_ACP_INT_TEMP, 0,
               119)];
            c32_d4 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 881U, 72, 4, 0U, (int32_T)P_AL_MCPACP_TEMP_H1,
               0, 599)];
            c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              176U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 176U, 1U, c32_d2, c32_d4,
               -1, 5U, c32_d2 >= c32_d4) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 176U, 0U, (!c32_d_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[176U] = 1U;
            chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_f_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 880U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 880U, 0, 5, 0U, (int32_T)
                          P_AL_MCPACP_TEMP_H1, 0, 599)] * TICK_100), 0.0);
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              175U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_f_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                880U, 6, 5, 0U, (int32_T)P_AL_MCPACP_TEMP_H1, 0, 599)] *
                                 TICK_100);
              c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 175U, 1, (chartInstance->c32_temporalCounter_i5 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 175U, 0U, c32_f_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[175U] = 1U;
              chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_f_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 884U, 14, 12, 284U, (int32_T)
                 AL_ACP_INT_TEMP_H1, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 0,
                            c32_IN_READY);
          c32_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 882U, 3, 12, 284U, (int32_T)AL_ACP_INT_TEMP_SF, 0,
             799)];
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            177U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 177U, 0U, (real_T)c32_i5, 0.0,
             0, 0U, c32_i5 == 0) != 0U);
          if (c32_e_temp) {
            c32_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 882U, 46, 3, 64U, (int32_T)AI_ACP_INT_TEMP, 0,
               119)];
            c32_d5 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 882U, 70, 4, 0U, (int32_T)P_AL_MCPACP_TEMP_H1,
               0, 599)];
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              177U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 177U, 1U, c32_d3, c32_d5,
               -1, 5U, c32_d3 >= c32_d5) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 177U, 0U, c32_e_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[177U] = 1U;
            chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_f_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i5 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 130, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_f_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 128, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 874U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 173U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 173U,
        1, (chartInstance->c32_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      173U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[173U] = 1U;
      chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 876U, 10, 12, 284U, (int32_T)AL_ACP_INT_TEMP_H1, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 128, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 872U, 1, 6, 0U, (int32_T)P_AL_MCPACP_TEMP_H1, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      171U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 171U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      171U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[171U] = 1U;
      chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_CKECK;
      chartInstance->c32_v_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[178U] = 1U;
      chartInstance->c32_f_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 128, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_SD_OVERRIDE_AT_GAS_MODE(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 301, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 911U, 1, 12, 308U, (int32_T)GT_SD_OVRD_ACTIVE, 0, 499)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 190U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      190U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 190U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c32_c_temp) {
        c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          190U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 190U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
      }

      c32_d_temp = c32_c_temp;
      if (c32_d_temp) {
        c32_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LDI_ESM[sf_array_bounds_check
          (chartInstance->S, 911U, 93, 7, 141U, (int32_T)DI_ESM_SD_OVERRIDE, 0,
           7)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          190U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 190U, 2U, (real_T)c32_i3, 1.0,
           0, 0U, c32_i3 == 1) != 0U);
      }

      c32_temp = !c32_d_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      190U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[190U] = 1U;
      switch (chartInstance->c32_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 1,
                          c32_IN_DELAY);
        chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 1,
                          c32_IN_READY);
        chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 1, 0);
        chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_x_is_active_PRO = 0U;
      chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i1 = 0U;
    } else {
      c32_i2 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 917U, 1, 6, 0U, (int32_T)P_GT_SD_OVRD_ACTIVE, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 194U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        194U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 194U, 0U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[194U] = 1U;
        switch (chartInstance->c32_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 1,
                            c32_IN_DELAY);
          chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 1,
                            c32_IN_READY);
          chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 1, 0);
          chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_x_is_active_PRO = 0U;
        chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT =
          c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 919U, 10, 12, 308U, (int32_T)GT_SD_OVRD_ACTIVE, 0,
           499)] = false;
      } else {
        switch (chartInstance->c32_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 0,
                            c32_IN_DELAY);
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            188U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
          if (!c32_e_temp) {
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              188U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 188U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
              0U);
          }

          c32_g_temp = c32_e_temp;
          if (c32_g_temp) {
            c32_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI_ESM[sf_array_bounds_check
              (chartInstance->S, 909U, 53, 7, 141U, (int32_T)DI_ESM_SD_OVERRIDE,
               0, 7)];
            c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              188U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 188U, 1U, (real_T)c32_i4,
               1.0, 0, 0U, c32_i4 == 1) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 188U, 0U, (!c32_g_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[188U] = 1U;
            chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 914U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 914U, 0, 5, 0U, (int32_T)
                          P_GT_SD_OVRD_ACTIVE, 0, 599)] * TICK_100), 0.0);
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              191U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_i_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                914U, 6, 5, 0U, (int32_T)P_GT_SD_OVRD_ACTIVE, 0, 599)] *
                                 TICK_100);
              c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 191U, 1, (chartInstance->c32_temporalCounter_i1 >= c32_u) !=
                0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 191U, 0U, c32_i_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[191U] = 1U;
              chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 912U, 14, 12, 308U, (int32_T)
                 GT_SD_OVRD_ACTIVE, 0, 499)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 0,
                            c32_IN_READY);
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            192U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
          if (!c32_f_temp) {
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              192U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 192U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
              0U);
          }

          c32_h_temp = c32_f_temp;
          if (c32_h_temp) {
            c32_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI_ESM[sf_array_bounds_check
              (chartInstance->S, 915U, 52, 7, 141U, (int32_T)DI_ESM_SD_OVERRIDE,
               0, 7)];
            c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              192U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 192U, 1U, (real_T)c32_i5,
               1.0, 0, 0U, c32_i5 == 1) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 192U, 0U, c32_h_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[192U] = 1U;
            chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i1 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 303, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 301, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 910U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 189U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 189U,
        1, (chartInstance->c32_temporalCounter_i1 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      189U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[189U] = 1U;
      chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 919U, 10, 12, 308U, (int32_T)GT_SD_OVRD_ACTIVE, 0,
         499)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 301, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 916U, 1, 6, 0U, (int32_T)P_GT_SD_OVRD_ACTIVE, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      193U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 193U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      193U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[193U] = 1U;
      chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_CKECK;
      chartInstance->c32_x_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[187U] = 1U;
      chartInstance->c32_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 301, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_INT_TEMP_MCP_GRU1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  uint32_T c32_u;
  uint32_T c32_u1;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_h_out;
  boolean_T c32_i_out;
  boolean_T c32_j_out;
  boolean_T c32_k_out;
  boolean_T c32_l_out;
  boolean_T c32_m_out;
  boolean_T c32_n_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  c32_CPU_TEMP_MCM_H1(chartInstance);
  switch (chartInstance->c32_b_is_CPU_TEMP_ACM_H1) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 169, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 959U, 2, 12, 284U, (int32_T)AL_ACM_CPU_TEMP_HIGH, 0,
       799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 212U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      212U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_d = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
        (chartInstance->S, 959U, 70, 4, 0U, (int32_T)P_AL_ACM_CPU_TEMP_HIGH, 0,
         599)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 212U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 212U, 1U,
         sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP, c32_d, -1, 5U,
         sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP >= c32_d) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      212U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[212U] = 1U;
      switch (chartInstance->c32_hb_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 1,
                          c32_IN_DELAY);
        chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 1,
                          c32_IN_READY);
        chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 1, 0);
        chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_ab_is_active_PRO = 0U;
      chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i31 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 956U, 1, 6, 0U, (int32_T)P_AL_ACM_CPU_TEMP_HIGH, 0,
         599)];
      c32_e_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 209U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        209U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 209U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U) != 0U);
      if (c32_e_out) {
        chartInstance->c32_JITTransitionAnimation[209U] = 1U;
        switch (chartInstance->c32_hb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 1,
                            c32_IN_DELAY);
          chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 1,
                            c32_IN_READY);
          chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 1, 0);
          chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_ab_is_active_PRO = 0U;
        chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 962U, 10, 12, 284U, (int32_T)AL_ACM_CPU_TEMP_HIGH,
           0, 799)] = false;
      } else {
        switch (chartInstance->c32_hb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 0,
                            c32_IN_DELAY);
          c32_d2 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 957U, 25, 4, 0U, (int32_T)P_AL_ACM_CPU_TEMP_HIGH,
             0, 599)];
          c32_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 210U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 210U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 210U, 0U,
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP, c32_d2, -1, 5U,
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP >= c32_d2) != 0U))
             != 0U);
          if (c32_i_out) {
            chartInstance->c32_JITTransitionAnimation[210U] = 1U;
            chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_hb_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 961U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 961U, 0, 5, 0U, (int32_T)
                          P_AL_ACM_CPU_TEMP_HIGH, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              213U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                961U, 6, 5, 0U, (int32_T)P_AL_ACM_CPU_TEMP_HIGH, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 213U, 1, (chartInstance->c32_temporalCounter_i31 >= c32_u)
                != 0U);
            }

            c32_m_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 213U, 0U, c32_e_temp != 0U);
            if (c32_m_out) {
              chartInstance->c32_JITTransitionAnimation[213U] = 1U;
              chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_hb_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 952U, 14, 12, 284U, (int32_T)
                 AL_ACM_CPU_TEMP_HIGH, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 0,
                            c32_IN_READY);
          c32_d3 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 950U, 24, 4, 0U, (int32_T)P_AL_ACM_CPU_TEMP_HIGH,
             0, 599)];
          c32_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 207U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 207U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               207U, 0U, sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP, c32_d3,
               -1, 5U, sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP >= c32_d3)
              != 0U) != 0U);
          if (c32_j_out) {
            chartInstance->c32_JITTransitionAnimation[207U] = 1U;
            chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_hb_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i31 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 171, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_hb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 169, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 949U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 206U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 206U,
        1, (chartInstance->c32_temporalCounter_i31 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      206U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[206U] = 1U;
      chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 962U, 10, 12, 284U, (int32_T)AL_ACM_CPU_TEMP_HIGH, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 169, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 958U, 1, 6, 0U, (int32_T)P_AL_ACM_CPU_TEMP_HIGH, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      211U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 211U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      211U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[211U] = 1U;
      chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_CKECK;
      chartInstance->c32_ab_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[208U] = 1U;
      chartInstance->c32_hb_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 169, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c32_b_is_CPU_TEMP_ESM_H1) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 177, 0, c32_IN_CKECK);
    c32_i2 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 971U, 2, 12, 284U, (int32_T)AL_ESM_CPU_TEMP_HIGH, 0,
       799)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 216U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance,
      5U, 216U, 0U, (real_T)c32_i2, 1.0, 0, 0U, c32_i2 == 1) != 0U);
    if (c32_c_temp) {
      c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
        (chartInstance->S, 971U, 70, 4, 0U, (int32_T)P_AL_ESM_CPU_TEMP_HIGH, 0,
         599)];
      c32_c_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        216U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 216U, 1U,
         sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP, c32_d1, -1, 5U,
         sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP >= c32_d1) != 0U);
    }

    c32_f_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      216U, 0U, c32_c_temp != 0U);
    if (c32_f_out) {
      chartInstance->c32_JITTransitionAnimation[216U] = 1U;
      switch (chartInstance->c32_ib_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 1,
                          c32_IN_DELAY);
        chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 1,
                          c32_IN_READY);
        chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 1, 0);
        chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_bb_is_active_PRO = 0U;
      chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i32 = 0U;
    } else {
      c32_i5 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 967U, 1, 6, 0U, (int32_T)P_AL_ESM_CPU_TEMP_HIGH, 0,
         599)];
      c32_h_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 215U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        215U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 215U, 0U, (real_T)c32_i5, 0.0, 0,
         0U, c32_i5 == 0) != 0U) != 0U);
      if (c32_h_out) {
        chartInstance->c32_JITTransitionAnimation[215U] = 1U;
        switch (chartInstance->c32_ib_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 1,
                            c32_IN_DELAY);
          chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 1,
                            c32_IN_READY);
          chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 1, 0);
          chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_bb_is_active_PRO = 0U;
        chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 974U, 10, 12, 284U, (int32_T)AL_ESM_CPU_TEMP_HIGH,
           0, 799)] = false;
      } else {
        switch (chartInstance->c32_ib_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 0,
                            c32_IN_DELAY);
          c32_d4 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 977U, 25, 4, 0U, (int32_T)P_AL_ESM_CPU_TEMP_HIGH,
             0, 599)];
          c32_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 221U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 221U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 221U, 0U,
                sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP, c32_d4, -1, 5U,
                sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP >= c32_d4) != 0U))
             != 0U);
          if (c32_k_out) {
            chartInstance->c32_JITTransitionAnimation[221U] = 1U;
            chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_ib_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 972U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 972U, 0, 5, 0U, (int32_T)
                          P_AL_ESM_CPU_TEMP_HIGH, 0, 599)] * TICK_100), 0.0);
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              217U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_f_temp) {
              c32_u1 = (uint32_T)((*chartInstance->c32_CSF_T)
                                  [sf_eml_array_bounds_check(chartInstance->S,
                972U, 6, 5, 0U, (int32_T)P_AL_ESM_CPU_TEMP_HIGH, 0, 599)] *
                                  TICK_100);
              c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 217U, 1, (chartInstance->c32_temporalCounter_i32 >= c32_u1)
                != 0U);
            }

            c32_n_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 217U, 0U, c32_f_temp != 0U);
            if (c32_n_out) {
              chartInstance->c32_JITTransitionAnimation[217U] = 1U;
              chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_ib_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 965U, 14, 12, 284U, (int32_T)
                 AL_ESM_CPU_TEMP_HIGH, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 0,
                            c32_IN_READY);
          c32_d5 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 978U, 24, 4, 0U, (int32_T)P_AL_ESM_CPU_TEMP_HIGH,
             0, 599)];
          c32_l_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 222U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 222U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               222U, 0U, sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP, c32_d5,
               -1, 5U, sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP >= c32_d5)
              != 0U) != 0U);
          if (c32_l_out) {
            chartInstance->c32_JITTransitionAnimation[222U] = 1U;
            chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_ib_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i32 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 179, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_ib_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 177, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 973U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 218U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_d_temp) {
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 218U,
        1, (chartInstance->c32_temporalCounter_i32 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_g_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      218U, 0U, c32_d_temp != 0U);
    if (c32_g_out) {
      chartInstance->c32_JITTransitionAnimation[218U] = 1U;
      chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 974U, 10, 12, 284U, (int32_T)AL_ESM_CPU_TEMP_HIGH, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 177, 0, c32_IN_INIT);
    c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 976U, 1, 6, 0U, (int32_T)P_AL_ESM_CPU_TEMP_HIGH, 0, 599)];
    c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      220U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 220U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      220U, 0U, (real_T)c32_i3, 1.0, 0, 0U, c32_i3 == 1) != 0U) != 0U);
    if (c32_d_out) {
      chartInstance->c32_JITTransitionAnimation[220U] = 1U;
      chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_CKECK;
      chartInstance->c32_bb_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[214U] = 1U;
      chartInstance->c32_ib_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 177, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_CPU_TEMP_MCM_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_e_out;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_b_is_CPU_TEMP_MCM_H1) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 185, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 939U, 2, 12, 284U, (int32_T)AL_MCM_CPU_TEMP_HIGH, 0,
       799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 201U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      201U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_d = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
        (chartInstance->S, 939U, 70, 4, 0U, (int32_T)P_AL_MCM_CPU_TEMP_HIGH, 0,
         599)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 201U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 201U, 1U,
         sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP, c32_d, -1, 5U,
         sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP >= c32_d) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      201U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[201U] = 1U;
      switch (chartInstance->c32_gb_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 1,
                          c32_IN_DELAY);
        chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 1,
                          c32_IN_READY);
        chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 1, 0);
        chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_y_is_active_PRO = 0U;
      chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i30 = 0U;
    } else {
      c32_i2 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 934U, 1, 6, 0U, (int32_T)P_AL_MCM_CPU_TEMP_HIGH, 0,
         599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 197U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        197U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 197U, 0U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[197U] = 1U;
        switch (chartInstance->c32_gb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 1,
                            c32_IN_DELAY);
          chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 1,
                            c32_IN_READY);
          chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 1, 0);
          chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_y_is_active_PRO = 0U;
        chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 944U, 10, 12, 284U, (int32_T)AL_MCM_CPU_TEMP_HIGH,
           0, 799)] = false;
      } else {
        switch (chartInstance->c32_gb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 0,
                            c32_IN_DELAY);
          c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 937U, 25, 4, 0U, (int32_T)P_AL_MCM_CPU_TEMP_HIGH,
             0, 599)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 199U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 199U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 199U, 0U,
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP, c32_d1, -1, 5U,
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP >= c32_d1) != 0U))
             != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[199U] = 1U;
            chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_gb_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 945U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 945U, 0, 5, 0U, (int32_T)
                          P_AL_MCM_CPU_TEMP_HIGH, 0, 599)] * TICK_100), 0.0);
            c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              204U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_c_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                945U, 6, 5, 0U, (int32_T)P_AL_MCM_CPU_TEMP_HIGH, 0, 599)] *
                                 TICK_100);
              c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 204U, 1, (chartInstance->c32_temporalCounter_i30 >= c32_u)
                != 0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 204U, 0U, c32_c_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[204U] = 1U;
              chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_gb_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 936U, 14, 12, 284U, (int32_T)
                 AL_MCM_CPU_TEMP_HIGH, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 0,
                            c32_IN_READY);
          c32_d2 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 941U, 24, 4, 0U, (int32_T)P_AL_MCM_CPU_TEMP_HIGH,
             0, 599)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 202U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 202U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               202U, 0U, sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP, c32_d2,
               -1, 5U, sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP >= c32_d2)
              != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[202U] = 1U;
            chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_gb_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i30 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 187, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_gb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 185, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 938U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 200U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 200U,
        1, (chartInstance->c32_temporalCounter_i30 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      200U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[200U] = 1U;
      chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 944U, 10, 12, 284U, (int32_T)AL_MCM_CPU_TEMP_HIGH, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 185, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 935U, 1, 6, 0U, (int32_T)P_AL_MCM_CPU_TEMP_HIGH, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      198U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 198U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      198U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[198U] = 1U;
      chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_CKECK;
      chartInstance->c32_y_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[203U] = 1U;
      chartInstance->c32_gb_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 185, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_FAN_CTRL_USING_CPU_TEMP(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c32_i;
  int16_T c32_i1;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_d_out;
  boolean_T c32_e_out;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_guard1;
  boolean_T c32_h_out;
  boolean_T c32_i_out;
  boolean_T c32_j_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  c32_guard1 = false;
  switch (chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 92, 0, c32_IN_CKECK);
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      230U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 230U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      230U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP,
      0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP) != 0U)
      != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[230U] = 1U;
      c32_guard1 = true;
    } else {
      c32_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 990U, 2, 3, 143U, (int32_T)DO_MCM_FAN_START, 0, 89)];
      c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 226U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 226U, 0U, (real_T)c32_i, 1.0, 0,
         0U, c32_i == 1) != 0U);
      if (c32_temp) {
        c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          226U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 226U, 1U,
           sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP,
           sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_LIM -
           sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_HYS, -1, 5U,
           sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP >=
           sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_LIM -
           sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_HYS) != 0U);
      }

      c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 226U, 0U, c32_temp != 0U);
      if (c32_c_out) {
        chartInstance->c32_JITTransitionAnimation[226U] = 1U;
        c32_guard1 = true;
      } else {
        switch (chartInstance->c32_eb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 94, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 94, 0,
                            c32_IN_DELAY);
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 223U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 223U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 223U, 0U,
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP,
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_LIM -
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_HYS, -1, 5U,
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP >=
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_LIM -
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_HYS) != 0U))
             != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[223U] = 1U;
            chartInstance->c32_eb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_eb_is_PRO = c32_IN_READY;
          } else {
            chartInstance->c32_JITTransitionAnimation[228U] = 1U;
            chartInstance->c32_eb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_eb_is_PRO = c32_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 983U, 14, 3, 143U, (int32_T)DO_MCM_FAN_START, 0,
               89)] = true;
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 94, 0,
                            c32_IN_READY);
          c32_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 229U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 229U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               229U, 0U, sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP,
               sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_LIM, -1, 5U,
               sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP >=
               sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_LIM) != 0U) !=
             0U);
          if (c32_g_out) {
            chartInstance->c32_JITTransitionAnimation[229U] = 1U;
            chartInstance->c32_eb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_eb_is_PRO = c32_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 94, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_eb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 92, 0, c32_b_IN_INIT);
    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      227U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 227U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      227U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP,
      1.0, 0, 0U, (int32_T)
      sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP) != 0U) != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[227U] = 1U;
      chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_CKECK;
      chartInstance->c32_cb_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[224U] = 1U;
      chartInstance->c32_eb_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 92, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c32_guard1) {
    switch (chartInstance->c32_eb_is_PRO) {
     case c32_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 94, 1,
                        c32_IN_ACTION_1);
      chartInstance->c32_eb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 94, 1,
                        c32_IN_DELAY);
      chartInstance->c32_eb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_READY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 94, 1,
                        c32_IN_READY);
      chartInstance->c32_eb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 94, 1, 0);
      chartInstance->c32_eb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c32_cb_is_active_PRO = 0U;
    chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_NO_ACTIVE_CHILD;
    chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP = c32_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      982U, 10, 3, 143U, (int32_T)DO_MCM_FAN_START, 0, 89)] = false;
  }

  c32_guard1 = false;
  switch (chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 85, 0, c32_IN_CKECK);
    c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      237U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 237U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      237U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP,
      0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP) != 0U)
      != 0U);
    if (c32_d_out) {
      chartInstance->c32_JITTransitionAnimation[237U] = 1U;
      c32_guard1 = true;
    } else {
      c32_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 1007U, 2, 3, 143U, (int32_T)DO_ACM_FAN_START, 0, 89)];
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 235U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 235U, 0U, (real_T)c32_i1, 1.0, 0,
         0U, c32_i1 == 1) != 0U);
      if (c32_b_temp) {
        c32_b_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          235U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 235U, 1U,
           sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP,
           sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_LIM -
           sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_HYS, -1, 5U,
           sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP >=
           sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_LIM -
           sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_HYS) != 0U);
      }

      c32_h_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 235U, 0U, c32_b_temp != 0U);
      if (c32_h_out) {
        chartInstance->c32_JITTransitionAnimation[235U] = 1U;
        c32_guard1 = true;
      } else {
        switch (chartInstance->c32_fb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 87, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 87, 0,
                            c32_IN_DELAY);
          c32_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 232U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 232U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 232U, 0U,
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP,
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_LIM -
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_HYS, -1, 5U,
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP >=
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_LIM -
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_HYS) != 0U))
             != 0U);
          if (c32_i_out) {
            chartInstance->c32_JITTransitionAnimation[232U] = 1U;
            chartInstance->c32_fb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_fb_is_PRO = c32_IN_READY;
          } else {
            chartInstance->c32_JITTransitionAnimation[236U] = 1U;
            chartInstance->c32_fb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_fb_is_PRO = c32_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 998U, 14, 3, 143U, (int32_T)DO_ACM_FAN_START, 0,
               89)] = true;
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 87, 0,
                            c32_IN_READY);
          c32_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 234U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 234U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               234U, 0U, sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP,
               sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_LIM, -1, 5U,
               sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP >=
               sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_LIM) != 0U) !=
             0U);
          if (c32_j_out) {
            chartInstance->c32_JITTransitionAnimation[234U] = 1U;
            chartInstance->c32_fb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_fb_is_PRO = c32_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 87, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_fb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 85, 0, c32_b_IN_INIT);
    c32_e_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      233U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 233U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      233U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP,
      1.0, 0, 0U, (int32_T)
      sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP) != 0U) != 0U);
    if (c32_e_out) {
      chartInstance->c32_JITTransitionAnimation[233U] = 1U;
      chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_CKECK;
      chartInstance->c32_db_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[231U] = 1U;
      chartInstance->c32_fb_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 85, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c32_guard1) {
    switch (chartInstance->c32_fb_is_PRO) {
     case c32_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 87, 1,
                        c32_IN_ACTION_1);
      chartInstance->c32_fb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 87, 1,
                        c32_IN_DELAY);
      chartInstance->c32_fb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     case c32_IN_READY:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 87, 1,
                        c32_IN_READY);
      chartInstance->c32_fb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 87, 1, 0);
      chartInstance->c32_fb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c32_db_is_active_PRO = 0U;
    chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP = c32_IN_NO_ACTIVE_CHILD;
    chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP = c32_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1002U, 10, 3, 143U, (int32_T)DO_ACM_FAN_START, 0, 89)] = false;
  }
}

static void c32_INT_TEMP_MCP_GRU2(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  uint32_T c32_u;
  uint32_T c32_u1;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_h_out;
  boolean_T c32_i_out;
  boolean_T c32_j_out;
  boolean_T c32_k_out;
  boolean_T c32_l_out;
  boolean_T c32_m_out;
  boolean_T c32_n_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  c32_b_CPU_TEMP_MCM_H1(chartInstance);
  switch (chartInstance->c32_is_CPU_TEMP_ACM_H1) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 194, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 1084U, 2, 12, 328U, (int32_T)LR_ACM_CPU_TEMP_HIGH, 0,
       199)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 254U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      254U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_d = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
        (chartInstance->S, 1084U, 70, 4, 0U, (int32_T)P_LR_ACM_CPU_TEMP_HIGH, 0,
         599)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 254U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 254U, 1U,
         sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP, c32_d, -1, 5U,
         sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP >= c32_d) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      254U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[254U] = 1U;
      switch (chartInstance->c32_cb_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 1,
                          c32_IN_DELAY);
        chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 1,
                          c32_IN_READY);
        chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 1, 0);
        chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_fb_is_active_PRO = 0U;
      chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i28 = 0U;
    } else {
      c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1101U, 1, 6, 0U, (int32_T)P_LR_ACM_CPU_TEMP_HIGH, 0,
         599)];
      c32_e_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 262U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        262U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 262U, 0U, (real_T)c32_i4, 0.0, 0,
         0U, c32_i4 == 0) != 0U) != 0U);
      if (c32_e_out) {
        chartInstance->c32_JITTransitionAnimation[262U] = 1U;
        switch (chartInstance->c32_cb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 1,
                            c32_IN_DELAY);
          chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 1,
                            c32_IN_READY);
          chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 1, 0);
          chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_fb_is_active_PRO = 0U;
        chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 1085U, 10, 12, 328U, (int32_T)LR_ACM_CPU_TEMP_HIGH,
           0, 199)] = false;
      } else {
        switch (chartInstance->c32_cb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 0,
                            c32_IN_DELAY);
          c32_d2 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 1099U, 25, 4, 0U, (int32_T)P_LR_ACM_CPU_TEMP_HIGH,
             0, 599)];
          c32_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 261U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 261U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 261U, 0U,
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP, c32_d2, -1, 5U,
                sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP >= c32_d2) != 0U))
             != 0U);
          if (c32_i_out) {
            chartInstance->c32_JITTransitionAnimation[261U] = 1U;
            chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_cb_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1067U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1067U, 0, 5, 0U, (int32_T)
                          P_LR_ACM_CPU_TEMP_HIGH, 0, 599)] * TICK_100), 0.0);
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              242U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_e_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1067U, 6, 5, 0U, (int32_T)P_LR_ACM_CPU_TEMP_HIGH, 0, 599)] *
                                 TICK_100);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 242U, 1, (chartInstance->c32_temporalCounter_i28 >= c32_u)
                != 0U);
            }

            c32_m_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 242U, 0U, c32_e_temp != 0U);
            if (c32_m_out) {
              chartInstance->c32_JITTransitionAnimation[242U] = 1U;
              chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_cb_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 1073U, 14, 12, 328U, (int32_T)
                 LR_ACM_CPU_TEMP_HIGH, 0, 199)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 0,
                            c32_IN_READY);
          c32_d3 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 1086U, 24, 4, 0U, (int32_T)P_LR_ACM_CPU_TEMP_HIGH,
             0, 599)];
          c32_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 255U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 255U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               255U, 0U, sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP, c32_d3,
               -1, 5U, sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP >= c32_d3)
              != 0U) != 0U);
          if (c32_j_out) {
            chartInstance->c32_JITTransitionAnimation[255U] = 1U;
            chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_cb_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i28 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 196, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_cb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 194, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1064U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 241U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 241U,
        1, (chartInstance->c32_temporalCounter_i28 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      241U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[241U] = 1U;
      chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 1085U, 10, 12, 328U, (int32_T)LR_ACM_CPU_TEMP_HIGH, 0,
         199)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 194, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1095U, 1, 6, 0U, (int32_T)P_LR_ACM_CPU_TEMP_HIGH, 0,
       599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      260U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 260U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      260U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[260U] = 1U;
      chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_CKECK;
      chartInstance->c32_fb_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[253U] = 1U;
      chartInstance->c32_cb_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 194, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c32_is_CPU_TEMP_ESM_H1) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 202, 0, c32_IN_CKECK);
    c32_i2 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 1081U, 2, 12, 328U, (int32_T)LR_ESM_CPU_TEMP_HIGH, 0,
       199)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 252U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance,
      5U, 252U, 0U, (real_T)c32_i2, 1.0, 0, 0U, c32_i2 == 1) != 0U);
    if (c32_c_temp) {
      c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
        (chartInstance->S, 1081U, 70, 4, 0U, (int32_T)P_LR_ESM_CPU_TEMP_HIGH, 0,
         599)];
      c32_c_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        252U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 252U, 1U,
         sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP, c32_d1, -1, 5U,
         sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP >= c32_d1) != 0U);
    }

    c32_f_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      252U, 0U, c32_c_temp != 0U);
    if (c32_f_out) {
      chartInstance->c32_JITTransitionAnimation[252U] = 1U;
      switch (chartInstance->c32_db_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 1,
                          c32_IN_DELAY);
        chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 1,
                          c32_IN_READY);
        chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 1, 0);
        chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_gb_is_active_PRO = 0U;
      chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i29 = 0U;
    } else {
      c32_i5 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1072U, 1, 6, 0U, (int32_T)P_LR_ESM_CPU_TEMP_HIGH, 0,
         599)];
      c32_h_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 246U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        246U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 246U, 0U, (real_T)c32_i5, 0.0, 0,
         0U, c32_i5 == 0) != 0U) != 0U);
      if (c32_h_out) {
        chartInstance->c32_JITTransitionAnimation[246U] = 1U;
        switch (chartInstance->c32_db_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 1,
                            c32_IN_DELAY);
          chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 1,
                            c32_IN_READY);
          chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 1, 0);
          chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_gb_is_active_PRO = 0U;
        chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 1098U, 10, 12, 328U, (int32_T)LR_ESM_CPU_TEMP_HIGH,
           0, 199)] = false;
      } else {
        switch (chartInstance->c32_db_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 0,
                            c32_IN_DELAY);
          c32_d4 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 1077U, 25, 4, 0U, (int32_T)P_LR_ESM_CPU_TEMP_HIGH,
             0, 599)];
          c32_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 248U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 248U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 248U, 0U,
                sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP, c32_d4, -1, 5U,
                sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP >= c32_d4) != 0U))
             != 0U);
          if (c32_k_out) {
            chartInstance->c32_JITTransitionAnimation[248U] = 1U;
            chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_db_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1076U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1076U, 0, 5, 0U, (int32_T)
                          P_LR_ESM_CPU_TEMP_HIGH, 0, 599)] * TICK_100), 0.0);
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              247U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_f_temp) {
              c32_u1 = (uint32_T)((*chartInstance->c32_CSF_T)
                                  [sf_eml_array_bounds_check(chartInstance->S,
                1076U, 6, 5, 0U, (int32_T)P_LR_ESM_CPU_TEMP_HIGH, 0, 599)] *
                                  TICK_100);
              c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 247U, 1, (chartInstance->c32_temporalCounter_i29 >= c32_u1)
                != 0U);
            }

            c32_n_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 247U, 0U, c32_f_temp != 0U);
            if (c32_n_out) {
              chartInstance->c32_JITTransitionAnimation[247U] = 1U;
              chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_db_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 1074U, 14, 12, 328U, (int32_T)
                 LR_ESM_CPU_TEMP_HIGH, 0, 199)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 0,
                            c32_IN_READY);
          c32_d5 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 1090U, 24, 4, 0U, (int32_T)P_LR_ESM_CPU_TEMP_HIGH,
             0, 599)];
          c32_l_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 257U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 257U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               257U, 0U, sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP, c32_d5,
               -1, 5U, sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP >= c32_d5)
              != 0U) != 0U);
          if (c32_l_out) {
            chartInstance->c32_JITTransitionAnimation[257U] = 1U;
            chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_db_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i29 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 204, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_db_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 202, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1080U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 251U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_d_temp) {
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 251U,
        1, (chartInstance->c32_temporalCounter_i29 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_g_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      251U, 0U, c32_d_temp != 0U);
    if (c32_g_out) {
      chartInstance->c32_JITTransitionAnimation[251U] = 1U;
      chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 1098U, 10, 12, 328U, (int32_T)LR_ESM_CPU_TEMP_HIGH, 0,
         199)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 202, 0, c32_IN_INIT);
    c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1079U, 1, 6, 0U, (int32_T)P_LR_ESM_CPU_TEMP_HIGH, 0,
       599)];
    c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      250U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 250U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      250U, 0U, (real_T)c32_i3, 1.0, 0, 0U, c32_i3 == 1) != 0U) != 0U);
    if (c32_d_out) {
      chartInstance->c32_JITTransitionAnimation[250U] = 1U;
      chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_CKECK;
      chartInstance->c32_gb_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[249U] = 1U;
      chartInstance->c32_db_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 202, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_b_CPU_TEMP_MCM_H1(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_e_out;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_CPU_TEMP_MCM_H1) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 210, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 1059U, 2, 12, 328U, (int32_T)LR_MCM_CPU_TEMP_HIGH, 0,
       199)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 239U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      239U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_d = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
        (chartInstance->S, 1059U, 70, 4, 0U, (int32_T)P_LR_MCM_CPU_TEMP_HIGH, 0,
         599)];
      c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 239U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 239U, 1U,
         sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP, c32_d, -1, 5U,
         sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP >= c32_d) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      239U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[239U] = 1U;
      switch (chartInstance->c32_bb_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 1,
                          c32_IN_DELAY);
        chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 1,
                          c32_IN_READY);
        chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 1, 0);
        chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_eb_is_active_PRO = 0U;
      chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i27 = 0U;
    } else {
      c32_i2 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1106U, 1, 6, 0U, (int32_T)P_LR_MCM_CPU_TEMP_HIGH, 0,
         599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 265U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        265U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 265U, 0U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[265U] = 1U;
        switch (chartInstance->c32_bb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 1,
                            c32_IN_DELAY);
          chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 1,
                            c32_IN_READY);
          chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 1, 0);
          chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_eb_is_active_PRO = 0U;
        chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 1100U, 10, 12, 328U, (int32_T)LR_MCM_CPU_TEMP_HIGH,
           0, 199)] = false;
      } else {
        switch (chartInstance->c32_bb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 0,
                            c32_IN_DELAY);
          c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 1062U, 25, 4, 0U, (int32_T)P_LR_MCM_CPU_TEMP_HIGH,
             0, 599)];
          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 240U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 240U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c32_covrtInstance, 5U, 240U, 0U,
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP, c32_d1, -1, 5U,
                sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP >= c32_d1) != 0U))
             != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[240U] = 1U;
            chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_bb_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1087U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1087U, 0, 5, 0U, (int32_T)
                          P_LR_MCM_CPU_TEMP_HIGH, 0, 599)] * TICK_100), 0.0);
            c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              256U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_c_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1087U, 6, 5, 0U, (int32_T)P_LR_MCM_CPU_TEMP_HIGH, 0, 599)] *
                                 TICK_100);
              c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 256U, 1, (chartInstance->c32_temporalCounter_i27 >= c32_u)
                != 0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 256U, 0U, c32_c_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[256U] = 1U;
              chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_bb_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 1057U, 14, 12, 328U, (int32_T)
                 LR_MCM_CPU_TEMP_HIGH, 0, 199)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 0,
                            c32_IN_READY);
          c32_d2 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
            (chartInstance->S, 1070U, 24, 4, 0U, (int32_T)P_LR_MCM_CPU_TEMP_HIGH,
             0, 599)];
          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 244U, 0U, covrtCondUpdateFcn
             (chartInstance->c32_covrtInstance, 5U, 244U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
               244U, 0U, sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP, c32_d2,
               -1, 5U, sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP >= c32_d2)
              != 0U) != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[244U] = 1U;
            chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_bb_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i27 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 212, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_bb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 210, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1102U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 263U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 263U,
        1, (chartInstance->c32_temporalCounter_i27 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      263U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[263U] = 1U;
      chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 1100U, 10, 12, 328U, (int32_T)LR_MCM_CPU_TEMP_HIGH, 0,
         199)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 210, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1071U, 1, 6, 0U, (int32_T)P_LR_MCM_CPU_TEMP_HIGH, 0,
       599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      245U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 245U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      245U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[245U] = 1U;
      chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_CKECK;
      chartInstance->c32_eb_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[258U] = 1U;
      chartInstance->c32_bb_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 210, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_FSM_GRU(SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d10;
  real_T c32_d11;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  real_T c32_d6;
  real_T c32_d7;
  real_T c32_d8;
  real_T c32_d9;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  c32_GT_LOAD_HIGH_LOW_FSM_GRU(chartInstance);
  switch (chartInstance->c32_is_FSM_SIGNAL_SF) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 100, 0, c32_IN_CKECK);
    c32_i = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1213U, 1, 6, 0U, (int32_T)P_AL_FSM_SIGNAL_SF, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      290U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 290U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      290U, 0U, (real_T)c32_i, 0.0, 0, 0U, c32_i == 0) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[290U] = 1U;
      switch (chartInstance->c32_y_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 1,
                          c32_IN_DELAY);
        chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 1,
                          c32_IN_READY);
        chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 1, 0);
        chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_hb_is_active_PRO = 0U;
      chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1216U, 10, 12, 284U, (int32_T)AL_FSM_SIGNAL_SF, 0,
         799)] = false;
      (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        1216U, 44, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)] = -2.0;
      (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        1216U, 69, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)] = 130.0;
    } else {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1215U, 1, 12, 284U, (int32_T)AL_FSM_SIGNAL_SF, 0, 799)];
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 292U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 292U, 0U, (real_T)c32_i2, 1.0, 0,
         0U, c32_i2 == 1) != 0U);
      if (c32_b_temp) {
        c32_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1215U, 44, 3, 64U, (int32_T)AI_FSM_RATIO, 0, 119)];
        c32_d1 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
          (chartInstance->S, 1215U, 65, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)];
        c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          292U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 292U, 1U, c32_d, c32_d1, -1, 5U,
           c32_d >= c32_d1) != 0U);
        if (!c32_c_temp) {
          c32_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1215U, 89, 3, 64U, (int32_T)AI_FSM_RATIO, 0, 119)];
          c32_d5 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
            (chartInstance->S, 1215U, 111, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)];
          c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            292U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 292U, 2U, c32_d2, c32_d5, -1,
             3U, c32_d2 <= c32_d5) != 0U);
        }

        c32_d_temp = c32_c_temp;
        if (!c32_d_temp) {
          c32_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
            (chartInstance->S, 1215U, 136, 6, 76U, (int32_T)AI_FSM_RATIO, 0, 119)];
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            292U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 292U, 3U, (real_T)c32_i3, 1.0,
             0, 0U, c32_i3 == 1) != 0U);
        }

        c32_b_temp = !c32_d_temp;
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 292U, 0U, c32_b_temp != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[292U] = 1U;
        switch (chartInstance->c32_y_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 1,
                            c32_IN_DELAY);
          chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 1,
                            c32_IN_READY);
          chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 1, 0);
          chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_hb_is_active_PRO = 0U;
        chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_DELAY_SET;
        chartInstance->c32_temporalCounter_i25 = 0U;
      } else {
        switch (chartInstance->c32_y_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 0,
                            c32_IN_DELAY);
          c32_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1222U, 5, 3, 64U, (int32_T)AI_FSM_RATIO, 0, 119)];
          c32_d6 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1222U, 26, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)];
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            294U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 294U, 0U, c32_d3, c32_d6, -1,
             5U, c32_d3 >= c32_d6) != 0U);
          if (!c32_e_temp) {
            c32_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1222U, 50, 3, 64U, (int32_T)AI_FSM_RATIO, 0,
               119)];
            c32_d10 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1222U, 72, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)];
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              294U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 294U, 1U, c32_d8, c32_d10,
               -1, 3U, c32_d8 <= c32_d10) != 0U);
          }

          c32_g_temp = c32_e_temp;
          if (!c32_g_temp) {
            c32_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1222U, 97, 6, 76U, (int32_T)AI_FSM_RATIO, 0,
               119)];
            c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              294U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 294U, 2U, (real_T)c32_i4,
               1.0, 0, 0U, c32_i4 == 1) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 294U, 0U, (!c32_g_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[294U] = 1U;
            chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_y_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1221U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1221U, 0, 5, 0U, (int32_T)
                          P_AL_FSM_SIGNAL_SF, 0, 599)] * TICK_100), 0.0);
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              293U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_i_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1221U, 6, 5, 0U, (int32_T)P_AL_FSM_SIGNAL_SF, 0, 599)] *
                                 TICK_100);
              c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 293U, 1, (chartInstance->c32_temporalCounter_i25 >= c32_u)
                != 0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 293U, 0U, c32_i_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[293U] = 1U;
              chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_y_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1225U, 14, 12, 284U, (int32_T)
                 AL_FSM_SIGNAL_SF, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 0,
                            c32_IN_READY);
          c32_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1223U, 4, 3, 64U, (int32_T)AI_FSM_RATIO, 0, 119)];
          c32_d7 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1223U, 25, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)];
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            295U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 295U, 0U, c32_d4, c32_d7, -1,
             5U, c32_d4 >= c32_d7) != 0U);
          if (!c32_f_temp) {
            c32_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1223U, 49, 3, 64U, (int32_T)AI_FSM_RATIO, 0,
               119)];
            c32_d11 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1223U, 71, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)];
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              295U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 295U, 1U, c32_d9, c32_d11,
               -1, 3U, c32_d9 <= c32_d11) != 0U);
          }

          c32_h_temp = c32_f_temp;
          if (!c32_h_temp) {
            c32_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1223U, 96, 6, 76U, (int32_T)AI_FSM_RATIO, 0,
               119)];
            c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              295U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 295U, 2U, (real_T)c32_i5,
               1.0, 0, 0U, c32_i5 == 1) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 295U, 0U, c32_h_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[295U] = 1U;
            chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_y_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i25 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 102, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_y_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 100, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1214U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 291U, 0,
      (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_temp) {
      c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 291U,
        1, (chartInstance->c32_temporalCounter_i25 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      291U, 0U, c32_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[291U] = 1U;
      chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1216U, 10, 12, 284U, (int32_T)AL_FSM_SIGNAL_SF, 0,
         799)] = false;
      (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        1216U, 44, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)] = -2.0;
      (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        1216U, 69, 4, 0U, (int32_T)AI_FSM_RATIO, 0, 99)] = 130.0;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 100, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1212U, 1, 6, 0U, (int32_T)P_AL_FSM_SIGNAL_SF, 0, 599)];
    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      289U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 289U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      289U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[289U] = 1U;
      chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_CKECK;
      chartInstance->c32_hb_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[296U] = 1U;
      chartInstance->c32_y_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 100, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_FSM_SIGNAL_SF = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_GT_LOAD_HIGH_LOW_FSM_GRU(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  uint32_T c32_u;
  uint32_T c32_u1;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_out;
  boolean_T c32_h_temp;
  boolean_T c32_i_out;
  boolean_T c32_i_temp;
  boolean_T c32_j_out;
  boolean_T c32_j_temp;
  boolean_T c32_k_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 108, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 1165U, 1, 12, 308U, (int32_T)GT_LOAD_HIGH_LOW_FSM, 0,
       499)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 277U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      277U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_d = (*chartInstance->c32_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1165U, 47, 5, 0U, (int32_T)
         DEF_MAX_LOAD_FUEL_SHARING_MODE, 0, 4999)];
      c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 277U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 277U, 1U, c32_d,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, -1, 2U, c32_d <
         sECU_baseline_SLocalData.m_m_LAI_LOAD) != 0U);
      if (!c32_d_temp) {
        c32_d1 = (*chartInstance->c32_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1165U, 101, 5, 0U, (int32_T)
           DEF_MIN_LOAD_FUEL_SHARING_MODE, 0, 4999)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          277U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 277U, 2U, c32_d1,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, -1, 4U, c32_d1 >
           sECU_baseline_SLocalData.m_m_LAI_LOAD) != 0U);
      }

      c32_temp = !c32_d_temp;
    }

    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      277U, 0U, c32_temp != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[277U] = 1U;
      c32_exit_internal_CKECK(chartInstance);
      chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i23 = 0U;
    } else {
      c32_i2 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1157U, 3, 6, 0U, (int32_T)P_GT_LOAD_HIGH_LOW_FSM, 0,
         599)];
      c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 273U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 273U, 0U, (real_T)c32_i2, 1.0, 0,
         0U, c32_i2 == 1) != 0U);
      if (c32_e_temp) {
        c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          273U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 273U, 1U,
           *chartInstance->c32_FSM_MODE, 1.0, -1, 0U,
           *chartInstance->c32_FSM_MODE == 1.0) != 0U);
      }

      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 273U, 0U, (!c32_e_temp) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[273U] = 1U;
        c32_exit_internal_CKECK(chartInstance);
        chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 1117U, 10, 12, 308U, (int32_T)GT_LOAD_HIGH_LOW_FSM,
           0, 499)] = false;
      } else {
        switch (chartInstance->c32_is_HIGH_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 110, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 110, 0,
                            c32_IN_DELAY);
          sf_temporal_value_range_check_min(chartInstance->S, 1166U, (real_T)
            (uint32_T)((*chartInstance->c32_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1166U, 0, 5, 0U, (int32_T)
                        DEF_MAX_LOAD_FUEL_SHARING_MODE_DELAY, 0, 4999)] *
                       TICK_100), 0.0);
          c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            278U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
          if (c32_g_temp) {
            c32_u = (uint32_T)((*chartInstance->c32_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
              1166U, 6, 5, 0U, (int32_T)DEF_MAX_LOAD_FUEL_SHARING_MODE_DELAY, 0,
              4999)] * TICK_100);
            c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              278U, 1, (chartInstance->c32_temporalCounter_i23 >= c32_u) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 278U, 0U, c32_g_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[278U] = 1U;
            chartInstance->c32_is_HIGH_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_is_HIGH_PRO = c32_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 1110U, 14, 12, 308U, (int32_T)
               GT_LOAD_HIGH_LOW_FSM, 0, 499)] = true;
          } else {
            c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              285U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 285U, 0U,
               *chartInstance->c32_FSM_MODE, 1.0, -1, 0U,
               *chartInstance->c32_FSM_MODE == 1.0) != 0U);
            if (c32_j_temp) {
              c32_d4 = (*chartInstance->c32_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1181U, 22, 5, 0U, (int32_T)
                 DEF_MAX_LOAD_FUEL_SHARING_MODE, 0, 4999)];
              c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 285U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 285U, 1U, c32_d4,
                 sECU_baseline_SLocalData.m_m_LAI_LOAD, -1, 2U, c32_d4 <
                 sECU_baseline_SLocalData.m_m_LAI_LOAD) != 0U);
            }

            c32_i_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 285U, 0U, (!c32_j_temp) !=
               0U);
            if (c32_i_out) {
              chartInstance->c32_JITTransitionAnimation[285U] = 1U;
              chartInstance->c32_is_HIGH_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_is_HIGH_PRO = c32_IN_READY;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 110, 0,
                            c32_IN_READY);
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            279U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 279U, 0U,
             *chartInstance->c32_FSM_MODE, 1.0, -1, 0U,
             *chartInstance->c32_FSM_MODE == 1.0) != 0U);
          if (c32_f_temp) {
            c32_d2 = (*chartInstance->c32_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1168U, 21, 5, 0U, (int32_T)
               DEF_MAX_LOAD_FUEL_SHARING_MODE, 0, 4999)];
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              279U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 279U, 1U, c32_d2,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, -1, 2U, c32_d2 <
               sECU_baseline_SLocalData.m_m_LAI_LOAD) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 279U, 0U, c32_f_temp != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[279U] = 1U;
            chartInstance->c32_is_HIGH_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_is_HIGH_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i23 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 110, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_is_HIGH_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        switch (chartInstance->c32_is_HIGH_PRO1) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 114, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 114, 0,
                            c32_IN_DELAY);
          sf_temporal_value_range_check_min(chartInstance->S, 1178U, (real_T)
            (uint32_T)((*chartInstance->c32_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1178U, 0, 5, 0U, (int32_T)
                        DEF_MIN_LOAD_FUEL_SHARING_MODE_DELAY, 0, 4999)] *
                       TICK_100), 0.0);
          c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            283U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
          if (c32_i_temp) {
            c32_u1 = (uint32_T)((*chartInstance->c32_CPARA)
                                [sf_eml_array_bounds_check(chartInstance->S,
              1178U, 6, 5, 0U, (int32_T)DEF_MIN_LOAD_FUEL_SHARING_MODE_DELAY, 0,
              4999)] * TICK_100);
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              283U, 1, (chartInstance->c32_temporalCounter_i24 >= c32_u1) != 0U);
          }

          c32_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 283U, 0U, c32_i_temp != 0U);
          if (c32_h_out) {
            chartInstance->c32_JITTransitionAnimation[283U] = 1U;
            chartInstance->c32_is_HIGH_PRO1 = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_is_HIGH_PRO1 = c32_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 1177U, 14, 12, 308U, (int32_T)
               GT_LOAD_HIGH_LOW_FSM, 0, 499)] = true;
          } else {
            c32_k_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              286U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 286U, 0U,
               *chartInstance->c32_FSM_MODE, 1.0, -1, 0U,
               *chartInstance->c32_FSM_MODE == 1.0) != 0U);
            if (c32_k_temp) {
              c32_d5 = (*chartInstance->c32_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1182U, 22, 5, 0U, (int32_T)
                 DEF_MIN_LOAD_FUEL_SHARING_MODE, 0, 4999)];
              c32_k_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 286U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 286U, 1U, c32_d5,
                 sECU_baseline_SLocalData.m_m_LAI_LOAD, -1, 4U, c32_d5 >
                 sECU_baseline_SLocalData.m_m_LAI_LOAD) != 0U);
            }

            c32_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 286U, 0U, (!c32_k_temp) !=
               0U);
            if (c32_j_out) {
              chartInstance->c32_JITTransitionAnimation[286U] = 1U;
              chartInstance->c32_is_HIGH_PRO1 = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_is_HIGH_PRO1 = c32_IN_READY;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 114, 0,
                            c32_IN_READY);
          c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            280U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 280U, 0U,
             *chartInstance->c32_FSM_MODE, 1.0, -1, 0U,
             *chartInstance->c32_FSM_MODE == 1.0) != 0U);
          if (c32_h_temp) {
            c32_d3 = (*chartInstance->c32_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1170U, 21, 5, 0U, (int32_T)
               DEF_MIN_LOAD_FUEL_SHARING_MODE, 0, 4999)];
            c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              280U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 280U, 1U, c32_d3,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, -1, 4U, c32_d3 >
               sECU_baseline_SLocalData.m_m_LAI_LOAD) != 0U);
          }

          c32_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 280U, 0U, c32_h_temp != 0U);
          if (c32_g_out) {
            chartInstance->c32_JITTransitionAnimation[280U] = 1U;
            chartInstance->c32_is_HIGH_PRO1 = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_is_HIGH_PRO1 = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i24 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 114, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_is_HIGH_PRO1 = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 108, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1142U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 268U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 268U,
        1, (chartInstance->c32_temporalCounter_i23 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      268U, 0U, c32_b_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[268U] = 1U;
      chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 1117U, 10, 12, 308U, (int32_T)GT_LOAD_HIGH_LOW_FSM, 0,
         499)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 108, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1179U, 1, 6, 0U, (int32_T)P_GT_LOAD_HIGH_LOW_FSM, 0,
       599)];
    c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 284U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance,
      5U, 284U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U);
    if (c32_c_temp) {
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 284U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 284U, 1U,
         *chartInstance->c32_FSM_MODE, 1.0, -1, 0U, *chartInstance->c32_FSM_MODE
         == 1.0) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      284U, 0U, c32_c_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[284U] = 1U;
      chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_CKECK;
      chartInstance->c32_is_active_HIGH_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[272U] = 1U;
      chartInstance->c32_is_HIGH_PRO = c32_IN_READY;
      chartInstance->c32_is_active_HIGH_PRO1 = 1U;
      chartInstance->c32_JITTransitionAnimation[276U] = 1U;
      chartInstance->c32_is_HIGH_PRO1 = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 108, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_exit_internal_CKECK(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c32_is_HIGH_PRO1) {
   case c32_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 114, 1,
                      c32_IN_ACTION_1);
    chartInstance->c32_is_HIGH_PRO1 = c32_IN_NO_ACTIVE_CHILD;
    break;

   case c32_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 114, 1, c32_IN_DELAY);
    chartInstance->c32_is_HIGH_PRO1 = c32_IN_NO_ACTIVE_CHILD;
    break;

   case c32_IN_READY:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 114, 1, c32_IN_READY);
    chartInstance->c32_is_HIGH_PRO1 = c32_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 114, 1, 0);
    chartInstance->c32_is_HIGH_PRO1 = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c32_is_active_HIGH_PRO1 = 0U;
  switch (chartInstance->c32_is_HIGH_PRO) {
   case c32_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 110, 1,
                      c32_IN_ACTION_1);
    chartInstance->c32_is_HIGH_PRO = c32_IN_NO_ACTIVE_CHILD;
    break;

   case c32_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 110, 1, c32_IN_DELAY);
    chartInstance->c32_is_HIGH_PRO = c32_IN_NO_ACTIVE_CHILD;
    break;

   case c32_IN_READY:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 110, 1, c32_IN_READY);
    chartInstance->c32_is_HIGH_PRO = c32_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 110, 1, 0);
    chartInstance->c32_is_HIGH_PRO = c32_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c32_is_active_HIGH_PRO = 0U;
}

static void c32_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_temp;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_j_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 9, 0, c32_IN_CKECK);
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 271U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      271U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT, 1.0, 0,
      0U, (int32_T)
      sECU_baseline_SLocalData.m_m_LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT) != 0U);
    if (c32_temp) {
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 271U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 271U, 1U,
         *chartInstance->c32_FSM_MODE, 1.0, -1, 0U, *chartInstance->c32_FSM_MODE
         == 1.0) != 0U);
      if (c32_c_temp) {
        c32_d = FUNC_FSM_MAX_LIMIT_GAS_RATIO_vR35E9EUY4DoxbW6NTV10F
          (sECU_baseline_SLocalData.m_m_LAI_LOAD);
        c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          271U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 271U, 2U, c32_d,
           *chartInstance->c32_MEM_AI_FSR, -1, 2U, c32_d <
           *chartInstance->c32_MEM_AI_FSR) != 0U);
        if (!c32_e_temp) {
          c32_d1 = FUNC_FSM_MIN_LIMIT_GAS_RATIO_vR35E9EUY4DoxbW6NTV10F
            (sECU_baseline_SLocalData.m_m_LAI_LOAD);
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            271U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 271U, 3U, c32_d1,
             *chartInstance->c32_MEM_AI_FSR, -1, 4U, c32_d1 >
             *chartInstance->c32_MEM_AI_FSR) != 0U);
        }

        c32_c_temp = c32_e_temp;
      }

      c32_d_temp = c32_c_temp;
      if (!c32_d_temp) {
        c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          271U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 271U, 4U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP, 1.0,
           0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP) !=
          0U);
        if (c32_f_temp) {
          c32_d2 = XFER_FUEL_RACK_vR35E9EUY4DoxbW6NTV10F
            (sECU_baseline_SLocalData.m_m_LAI_LOAD);
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            271U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 271U, 5U, c32_d2,
             sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR, -1, 5U,
             c32_d2 >= sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR)
            != 0U);
        }

        c32_d_temp = c32_f_temp;
      }

      c32_temp = !c32_d_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      271U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[271U] = 1U;
      switch (chartInstance->c32_ab_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 1,
                          c32_IN_DELAY);
        chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 1,
                          c32_IN_READY);
        chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 1, 0);
        chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_ib_is_active_PRO = 0U;
      chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU =
        c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i26 = 0U;
    } else {
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 270U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        270U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 270U, 0U,
         *chartInstance->c32_FSM_MODE, 0.0, -1, 0U, *chartInstance->c32_FSM_MODE
         == 0.0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[270U] = 1U;
        switch (chartInstance->c32_ab_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 1,
                            c32_IN_DELAY);
          chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 1,
                            c32_IN_READY);
          chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 1, 0);
          chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_ib_is_active_PRO = 0U;
        chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU =
          c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT = false;
      } else {
        switch (chartInstance->c32_ab_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 0,
                            c32_IN_DELAY);
          chartInstance->c32_JITTransitionAnimation[282U] = 1U;
          chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          chartInstance->c32_ab_is_PRO = c32_IN_ACTION_1;
          sECU_baseline_SLocalData.m_m_LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT = true;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 0,
                            c32_IN_READY);
          c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            274U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 274U, 0U,
             *chartInstance->c32_FSM_MODE, 1.0, -1, 0U,
             *chartInstance->c32_FSM_MODE == 1.0) != 0U);
          if (c32_g_temp) {
            c32_d3 = FUNC_FSM_MAX_LIMIT_GAS_RATIO_vR35E9EUY4DoxbW6NTV10F
              (sECU_baseline_SLocalData.m_m_LAI_LOAD);
            c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              274U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 274U, 1U, c32_d3,
               *chartInstance->c32_MEM_AI_FSR, -1, 2U, c32_d3 <
               *chartInstance->c32_MEM_AI_FSR) != 0U);
            if (!c32_h_temp) {
              c32_d4 = FUNC_FSM_MIN_LIMIT_GAS_RATIO_vR35E9EUY4DoxbW6NTV10F
                (sECU_baseline_SLocalData.m_m_LAI_LOAD);
              c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 274U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 274U, 2U, c32_d4,
                 *chartInstance->c32_MEM_AI_FSR, -1, 4U, c32_d4 >
                 *chartInstance->c32_MEM_AI_FSR) != 0U);
            }

            c32_i_temp = c32_h_temp;
            if (!c32_i_temp) {
              c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 274U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 274U, 3U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP,
                 1.0, 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP)
                != 0U);
              if (c32_j_temp) {
                c32_d5 = XFER_FUEL_RACK_vR35E9EUY4DoxbW6NTV10F
                  (sECU_baseline_SLocalData.m_m_LAI_LOAD);
                c32_j_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                  5U, 274U, 4, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c32_covrtInstance, 5U, 274U, 4U, c32_d5,
                   sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR, -1,
                   5U, c32_d5 >=
                   sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR) !=
                  0U);
              }

              c32_i_temp = c32_j_temp;
            }

            c32_g_temp = c32_i_temp;
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 274U, 0U, c32_g_temp != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[274U] = 1U;
            chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_ab_is_PRO = c32_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 11, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_ab_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 9, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1183U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 287U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 287U,
        1, (chartInstance->c32_temporalCounter_i26 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      287U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[287U] = 1U;
      chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU =
        c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 9, 0, c32_IN_INIT);
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      267U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 267U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      267U, 0U, *chartInstance->c32_FSM_MODE, 1.0, -1, 0U,
      *chartInstance->c32_FSM_MODE == 1.0) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[267U] = 1U;
      chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU =
        c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU = c32_IN_CKECK;
      chartInstance->c32_ib_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[269U] = 1U;
      chartInstance->c32_ab_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU =
      c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_JET_AIR_PR_GRU(SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  c32_JET_AIR_PR_SF_AL(chartInstance);
  switch (chartInstance->c32_is_JET_AIR_PR_L1_AL) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 219, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1311U, 1, 12, 284U, (int32_T)AL_JET_AIR_PR_L1, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 330U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      330U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1311U, 47, 12, 284U, (int32_T)AL_JET_AIR_PR_SF, 0,
         799)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 330U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 330U, 1U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U);
      if (c32_c_temp) {
        c32_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1311U, 88, 3, 64U, (int32_T)AI_JET_AIR_PR, 0, 119)];
        c32_d1 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1311U, 110, 4, 0U, (int32_T)P_AL_JET_AIR_PR_L1, 0,
           599)];
        c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          330U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 330U, 2U, c32_d, c32_d1, -1, 3U,
           c32_d <= c32_d1) != 0U);
      }

      c32_temp = !c32_c_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      330U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[330U] = 1U;
      switch (chartInstance->c32_kb_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 1,
                          c32_IN_DELAY);
        chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 1,
                          c32_IN_READY);
        chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 1, 0);
        chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_kb_is_active_PRO = 0U;
      chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i34 = 0U;
    } else {
      c32_i3 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1278U, 1, 6, 0U, (int32_T)P_AL_JET_AIR_PR_L1, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 313U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        313U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 313U, 0U, (real_T)c32_i3, 0.0, 0,
         0U, c32_i3 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[313U] = 1U;
        switch (chartInstance->c32_kb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 1,
                            c32_IN_DELAY);
          chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 1,
                            c32_IN_READY);
          chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 1, 0);
          chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_kb_is_active_PRO = 0U;
        chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1283U, 10, 12, 284U, (int32_T)AL_JET_AIR_PR_L1, 0,
           799)] = false;
      } else {
        switch (chartInstance->c32_kb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 0,
                            c32_IN_DELAY);
          c32_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1286U, 4, 12, 284U, (int32_T)AL_JET_AIR_PR_SF, 0,
             799)];
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            316U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 316U, 0U, (real_T)c32_i4, 0.0,
             0, 0U, c32_i4 == 0) != 0U);
          if (c32_d_temp) {
            c32_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1286U, 45, 3, 64U, (int32_T)AI_JET_AIR_PR, 0,
               119)];
            c32_d4 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1286U, 67, 4, 0U, (int32_T)P_AL_JET_AIR_PR_L1,
               0, 599)];
            c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              316U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 316U, 1U, c32_d2, c32_d4,
               -1, 3U, c32_d2 <= c32_d4) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 316U, 0U, (!c32_d_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[316U] = 1U;
            chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_kb_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1303U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1303U, 0, 5, 0U, (int32_T)
                          P_AL_JET_AIR_PR_L1, 0, 599)] * TICK_100), 0.0);
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              325U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_f_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1303U, 6, 5, 0U, (int32_T)P_AL_JET_AIR_PR_L1, 0, 599)] *
                                 TICK_100);
              c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 325U, 1, (chartInstance->c32_temporalCounter_i34 >= c32_u)
                != 0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 325U, 0U, c32_f_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[325U] = 1U;
              chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_kb_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1301U, 14, 12, 284U, (int32_T)
                 AL_JET_AIR_PR_L1, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 0,
                            c32_IN_READY);
          c32_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1304U, 3, 12, 284U, (int32_T)AL_JET_AIR_PR_SF, 0,
             799)];
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            326U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 326U, 0U, (real_T)c32_i5, 0.0,
             0, 0U, c32_i5 == 0) != 0U);
          if (c32_e_temp) {
            c32_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1304U, 44, 3, 64U, (int32_T)AI_JET_AIR_PR, 0,
               119)];
            c32_d5 = (*chartInstance->c32_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1304U, 66, 4, 0U, (int32_T)P_AL_JET_AIR_PR_L1,
               0, 599)];
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              326U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 326U, 1U, c32_d3, c32_d5,
               -1, 3U, c32_d3 <= c32_d5) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 326U, 0U, c32_e_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[326U] = 1U;
            chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_kb_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i34 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 221, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_kb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 219, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1310U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 329U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 329U,
        1, (chartInstance->c32_temporalCounter_i34 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      329U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[329U] = 1U;
      chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1283U, 10, 12, 284U, (int32_T)AL_JET_AIR_PR_L1, 0,
         799)] = false;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 219, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1299U, 1, 6, 0U, (int32_T)P_AL_JET_AIR_PR_L1, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      324U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 324U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      324U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[324U] = 1U;
      chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_CKECK;
      chartInstance->c32_kb_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[314U] = 1U;
      chartInstance->c32_kb_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 219, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c32_JET_AIR_PR_SF_AL(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c32_d;
  real_T c32_d1;
  real_T c32_d10;
  real_T c32_d11;
  real_T c32_d2;
  real_T c32_d3;
  real_T c32_d4;
  real_T c32_d5;
  real_T c32_d6;
  real_T c32_d7;
  real_T c32_d8;
  real_T c32_d9;
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_f_temp;
  boolean_T c32_g_out;
  boolean_T c32_g_temp;
  boolean_T c32_h_temp;
  boolean_T c32_i_temp;
  boolean_T c32_out;
  boolean_T c32_temp;
  switch (chartInstance->c32_is_JET_AIR_PR_SF_AL) {
   case c32_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 227, 0, c32_IN_CKECK);
    c32_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1290U, 1, 12, 284U, (int32_T)AL_JET_AIR_PR_SF, 0, 799)];
    c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 318U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      318U, 0U, (real_T)c32_i, 1.0, 0, 0U, c32_i == 1) != 0U);
    if (c32_temp) {
      c32_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 1290U, 49, 3, 64U, (int32_T)AI_JET_AIR_PR, 0, 119)];
      c32_d1 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 1290U, 71, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 318U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 318U, 1U, c32_d, c32_d1, -1, 5U,
         c32_d >= c32_d1) != 0U);
      if (!c32_c_temp) {
        c32_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1290U, 96, 3, 64U, (int32_T)AI_JET_AIR_PR, 0, 119)];
        c32_d3 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 1290U, 119, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)];
        c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          318U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 318U, 2U, c32_d2, c32_d3, -1,
           3U, c32_d2 <= c32_d3) != 0U);
      }

      c32_d_temp = c32_c_temp;
      if (!c32_d_temp) {
        c32_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 1290U, 145, 6, 76U, (int32_T)AI_JET_AIR_PR, 0, 119)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          318U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 318U, 3U, (real_T)c32_i3, 1.0,
           0, 0U, c32_i3 == 1) != 0U);
      }

      c32_temp = !c32_d_temp;
    }

    c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      318U, 0U, c32_temp != 0U);
    if (c32_b_out) {
      chartInstance->c32_JITTransitionAnimation[318U] = 1U;
      switch (chartInstance->c32_jb_is_PRO) {
       case c32_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 1,
                          c32_IN_ACTION_1);
        chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 1,
                          c32_IN_DELAY);
        chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       case c32_IN_READY:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 1,
                          c32_IN_READY);
        chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 1, 0);
        chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c32_jb_is_active_PRO = 0U;
      chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_DELAY_SET;
      chartInstance->c32_temporalCounter_i33 = 0U;
    } else {
      c32_i2 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1297U, 1, 6, 0U, (int32_T)P_AL_JET_AIR_PR_SF, 0, 599)];
      c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 322U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        322U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 322U, 0U, (real_T)c32_i2, 0.0, 0,
         0U, c32_i2 == 0) != 0U) != 0U);
      if (c32_d_out) {
        chartInstance->c32_JITTransitionAnimation[322U] = 1U;
        switch (chartInstance->c32_jb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 1,
                            c32_IN_DELAY);
          chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 1,
                            c32_IN_READY);
          chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 1, 0);
          chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_jb_is_active_PRO = 0U;
        chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1280U, 10, 12, 284U, (int32_T)AL_JET_AIR_PR_SF, 0,
           799)] = false;
        (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          1280U, 44, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)] = -1.25;
        (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          1280U, 73, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)] = 11.25;
      } else {
        switch (chartInstance->c32_jb_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 0,
                            c32_IN_ACTION_1);
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 0,
                            c32_IN_DELAY);
          c32_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1287U, 5, 3, 64U, (int32_T)AI_JET_AIR_PR, 0, 119)];
          c32_d6 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1287U, 27, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)];
          c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            317U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 317U, 0U, c32_d4, c32_d6, -1,
             5U, c32_d4 >= c32_d6) != 0U);
          if (!c32_e_temp) {
            c32_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1287U, 52, 3, 64U, (int32_T)AI_JET_AIR_PR, 0,
               119)];
            c32_d10 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1287U, 75, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)];
            c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              317U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 317U, 1U, c32_d8, c32_d10,
               -1, 3U, c32_d8 <= c32_d10) != 0U);
          }

          c32_g_temp = c32_e_temp;
          if (!c32_g_temp) {
            c32_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1287U, 101, 6, 76U, (int32_T)AI_JET_AIR_PR, 0,
               119)];
            c32_g_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              317U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 317U, 2U, (real_T)c32_i4,
               1.0, 0, 0U, c32_i4 == 1) != 0U);
          }

          c32_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 317U, 0U, (!c32_g_temp) != 0U);
          if (c32_e_out) {
            chartInstance->c32_JITTransitionAnimation[317U] = 1U;
            chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_jb_is_PRO = c32_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1295U, (real_T)
              (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1295U, 0, 5, 0U, (int32_T)
                          P_AL_JET_AIR_PR_SF, 0, 599)] * TICK_100), 0.0);
            c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              320U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
            if (c32_i_temp) {
              c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1295U, 6, 5, 0U, (int32_T)P_AL_JET_AIR_PR_SF, 0, 599)] *
                                 TICK_100);
              c32_i_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 320U, 1, (chartInstance->c32_temporalCounter_i33 >= c32_u)
                != 0U);
            }

            c32_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 320U, 0U, c32_i_temp != 0U);
            if (c32_g_out) {
              chartInstance->c32_JITTransitionAnimation[320U] = 1U;
              chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_jb_is_PRO = c32_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1308U, 14, 12, 284U, (int32_T)
                 AL_JET_AIR_PR_SF, 0, 799)] = true;
            }
          }
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 0,
                            c32_IN_READY);
          c32_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1284U, 4, 3, 64U, (int32_T)AI_JET_AIR_PR, 0, 119)];
          c32_d7 = (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1284U, 26, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)];
          c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            315U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 315U, 0U, c32_d5, c32_d7, -1,
             5U, c32_d5 >= c32_d7) != 0U);
          if (!c32_f_temp) {
            c32_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1284U, 51, 3, 64U, (int32_T)AI_JET_AIR_PR, 0,
               119)];
            c32_d11 = (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1284U, 74, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)];
            c32_f_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              315U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 315U, 1U, c32_d9, c32_d11,
               -1, 3U, c32_d9 <= c32_d11) != 0U);
          }

          c32_h_temp = c32_f_temp;
          if (!c32_h_temp) {
            c32_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1284U, 100, 6, 76U, (int32_T)AI_JET_AIR_PR, 0,
               119)];
            c32_h_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
              315U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 315U, 2U, (real_T)c32_i5,
               1.0, 0, 0U, c32_i5 == 1) != 0U);
          }

          c32_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 315U, 0U, c32_h_temp != 0U);
          if (c32_f_out) {
            chartInstance->c32_JITTransitionAnimation[315U] = 1U;
            chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            chartInstance->c32_jb_is_PRO = c32_IN_DELAY;
            chartInstance->c32_temporalCounter_i33 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 229, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c32_jb_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c32_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 227, 0,
                      c32_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1298U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 323U,
      0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
    if (c32_b_temp) {
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 323U,
        1, (chartInstance->c32_temporalCounter_i33 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      323U, 0U, c32_b_temp != 0U);
    if (c32_c_out) {
      chartInstance->c32_JITTransitionAnimation[323U] = 1U;
      chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1280U, 10, 12, 284U, (int32_T)AL_JET_AIR_PR_SF, 0,
         799)] = false;
      (*chartInstance->c32_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        1280U, 44, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)] = -1.25;
      (*chartInstance->c32_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        1280U, 73, 4, 0U, (int32_T)AI_JET_AIR_PR, 0, 99)] = 11.25;
    }
    break;

   case c32_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 227, 0, c32_IN_INIT);
    c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1296U, 1, 6, 0U, (int32_T)P_AL_JET_AIR_PR_SF, 0, 599)];
    c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      321U, 0U, covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 321U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c32_covrtInstance, 5U,
      321U, 0U, (real_T)c32_i1, 1.0, 0, 0U, c32_i1 == 1) != 0U) != 0U);
    if (c32_out) {
      chartInstance->c32_JITTransitionAnimation[321U] = 1U;
      chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_NO_ACTIVE_CHILD;
      chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_CKECK;
      chartInstance->c32_jb_is_active_PRO = 1U;
      chartInstance->c32_JITTransitionAnimation[319U] = 1U;
      chartInstance->c32_jb_is_PRO = c32_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 227, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c32_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c32_nameCaptureInfo = NULL;
  c32_nameCaptureInfo = NULL;
  sf_mex_assign(&c32_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c32_nameCaptureInfo;
}

static void c32_broadcast_Timer_c32_ECU_baseline_S
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c32_u;
  int16_T c32_i;
  int16_T c32_i1;
  int16_T c32_i2;
  int16_T c32_i3;
  int16_T c32_i4;
  int16_T c32_i5;
  int16_T c32_i6;
  int16_T c32_i7;
  boolean_T c32_b_out;
  boolean_T c32_b_temp;
  boolean_T c32_c_out;
  boolean_T c32_c_temp;
  boolean_T c32_d_out;
  boolean_T c32_d_temp;
  boolean_T c32_e_out;
  boolean_T c32_e_temp;
  boolean_T c32_f_out;
  boolean_T c32_g_out;
  boolean_T c32_out;
  boolean_T c32_temp;
  chartInstance->c32_sfEvent = c32_event_Timer;
  if (chartInstance->c32_is_active_c32_ECU_baseline_S == 0U) {
    chartInstance->c32_is_active_c32_ECU_baseline_S = 1U;
    c32_enter_internal_c32_ECU_baseline_S(chartInstance);
  } else {
    c32_OIL_MIST_DETECTOR_GRU(chartInstance);
    c32_DI_TURNING_GEAR_ENGAGED_MAX_GRU(chartInstance);
    c32_CRANKCASE_PR_GRU(chartInstance);
    c32_INT_TEMP_MCP_GRU(chartInstance);
    c32_REDUN_PWR_SUPPLY_GRU(chartInstance);
    c32_EARTH_FLT_MCPACP(chartInstance);
    switch (chartInstance->c32_is_EARTH_FLT_ESM) {
     case c32_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 60, 0,
                        c32_IN_CKECK);
      c32_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 679U, 1, 12, 284U, (int32_T)AL_ERTH_FLT_ESM_L1, 0,
         799)];
      c32_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 118U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 118U, 0U, (real_T)c32_i, 1.0, 0,
         0U, c32_i == 1) != 0U);
      if (c32_temp) {
        c32_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 679U, 44, 3, 137U, (int32_T)DI_ETH_LEAKAGE_ESM, 0,
           139)];
        c32_temp = !covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          118U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 118U, 1U, (real_T)c32_i2, 0.0,
           0, 0U, c32_i2 == 0) != 0U);
      }

      c32_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance, 5U,
        118U, 0U, c32_temp != 0U);
      if (c32_out) {
        chartInstance->c32_JITTransitionAnimation[118U] = 1U;
        switch (chartInstance->c32_t_is_PRO) {
         case c32_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 1,
                            c32_IN_ACTION_1);
          chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 1,
                            c32_IN_DELAY);
          chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         case c32_IN_READY:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 1,
                            c32_IN_READY);
          chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 1, 0);
          chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c32_p_is_active_PRO = 0U;
        chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_DELAY_SET;
        chartInstance->c32_temporalCounter_i18 = 0U;
      } else {
        c32_i4 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
          (chartInstance->S, 681U, 2, 6, 0U, (int32_T)P_AL_ERTH_FLT_ESM_L1, 0,
           599)];
        c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          119U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 119U, 0U, (real_T)c32_i4, 0.0,
           0, 0U, c32_i4 == 0) != 0U);
        if (!c32_d_temp) {
          c32_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 681U, 39, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
             799)];
          c32_d_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
            119U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c32_covrtInstance, 5U, 119U, 1U, (real_T)c32_i5, 1.0,
             0, 0U, c32_i5 == 1) != 0U);
        }

        c32_d_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
          5U, 119U, 0U, c32_d_temp != 0U);
        if (c32_d_out) {
          chartInstance->c32_JITTransitionAnimation[119U] = 1U;
          switch (chartInstance->c32_t_is_PRO) {
           case c32_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 1,
                              c32_IN_ACTION_1);
            chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            break;

           case c32_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 1,
                              c32_IN_DELAY);
            chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            break;

           case c32_IN_READY:
            covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 1,
                              c32_IN_READY);
            chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 1, 0);
            chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c32_p_is_active_PRO = 0U;
          chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_NO_ACTIVE_CHILD;
          chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_INIT;
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 680U, 10, 12, 284U, (int32_T)AL_ERTH_FLT_ESM_L1,
             0, 799)] = false;
        } else {
          switch (chartInstance->c32_t_is_PRO) {
           case c32_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 0,
                              c32_IN_ACTION_1);
            break;

           case c32_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 0,
                              c32_IN_DELAY);
            c32_i6 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 682U, 3, 3, 137U, (int32_T)DI_ETH_LEAKAGE_ESM,
               0, 139)];
            c32_e_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 120U, 0U,
               (!covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 120U,
                 0, (boolean_T)covrtRelationalopUpdateFcn
                 (chartInstance->c32_covrtInstance, 5U, 120U, 0U, (real_T)c32_i6,
                  0.0, 0, 0U, c32_i6 == 0) != 0U)) != 0U);
            if (c32_e_out) {
              chartInstance->c32_JITTransitionAnimation[120U] = 1U;
              chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_t_is_PRO = c32_IN_READY;
            } else {
              sf_temporal_value_range_check_min(chartInstance->S, 676U, (real_T)
                (uint32_T)((*chartInstance->c32_CSF_T)[sf_eml_array_bounds_check
                           (chartInstance->S, 676U, 0, 5, 0U, (int32_T)
                            P_AL_ERTH_FLT_ESM_L1, 0, 599)] * TICK_100), 0.0);
              c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                5U, 117U, 0, (chartInstance->c32_sfEvent == c32_event_Timer) !=
                0U);
              if (c32_e_temp) {
                c32_u = (uint32_T)((*chartInstance->c32_CSF_T)
                                   [sf_eml_array_bounds_check(chartInstance->S,
                  676U, 6, 5, 0U, (int32_T)P_AL_ERTH_FLT_ESM_L1, 0, 599)] *
                                   TICK_100);
                c32_e_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance,
                  5U, 117U, 1, (chartInstance->c32_temporalCounter_i18 >= c32_u)
                  != 0U);
              }

              c32_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c32_covrtInstance, 5U, 117U, 0U, c32_e_temp !=
                 0U);
              if (c32_g_out) {
                chartInstance->c32_JITTransitionAnimation[117U] = 1U;
                chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
                chartInstance->c32_t_is_PRO = c32_IN_ACTION_1;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 672U, 14, 12, 284U, (int32_T)
                   AL_ERTH_FLT_ESM_L1, 0, 799)] = true;
              }
            }
            break;

           case c32_IN_READY:
            covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 0,
                              c32_IN_READY);
            c32_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 673U, 2, 3, 137U, (int32_T)DI_ETH_LEAKAGE_ESM,
               0, 139)];
            c32_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c32_covrtInstance, 5U, 115U, 0U,
               covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 115U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c32_covrtInstance, 5U, 115U,
                 0U, (real_T)c32_i7, 0.0, 0, 0U, c32_i7 == 0) != 0U) != 0U);
            if (c32_f_out) {
              chartInstance->c32_JITTransitionAnimation[115U] = 1U;
              chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
              chartInstance->c32_t_is_PRO = c32_IN_DELAY;
              chartInstance->c32_temporalCounter_i18 = 0U;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 62, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c32_t_is_PRO = c32_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
      break;

     case c32_IN_DELAY_SET:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 60, 0,
                        c32_IN_DELAY_SET);
      sf_temporal_value_range_check_min(chartInstance->S, 823U, (real_T)
        (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
      c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 150U,
        0, (chartInstance->c32_sfEvent == c32_event_Timer) != 0U);
      if (c32_b_temp) {
        c32_b_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          150U, 1, (chartInstance->c32_temporalCounter_i18 >= (uint32_T)
                    (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
      }

      c32_b_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 150U, 0U, c32_b_temp != 0U);
      if (c32_b_out) {
        chartInstance->c32_JITTransitionAnimation[150U] = 1U;
        chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 680U, 10, 12, 284U, (int32_T)AL_ERTH_FLT_ESM_L1, 0,
           799)] = false;
      }
      break;

     case c32_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 60, 0, c32_IN_INIT);
      c32_i1 = (int16_T)(*chartInstance->c32_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 671U, 2, 6, 0U, (int32_T)P_AL_ERTH_FLT_ESM_L1, 0, 599)];
      c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U, 114U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c32_covrtInstance, 5U, 114U, 0U, (real_T)c32_i1, 1.0, 0,
         0U, c32_i1 == 1) != 0U);
      if (c32_c_temp) {
        c32_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 671U, 39, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
           799)];
        c32_c_temp = covrtCondUpdateFcn(chartInstance->c32_covrtInstance, 5U,
          114U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c32_covrtInstance, 5U, 114U, 1U, (real_T)c32_i3, 0.0,
           0, 0U, c32_i3 == 0) != 0U);
      }

      c32_c_out = covrtTransitionDecUpdateFcn(chartInstance->c32_covrtInstance,
        5U, 114U, 0U, c32_c_temp != 0U);
      if (c32_c_out) {
        chartInstance->c32_JITTransitionAnimation[114U] = 1U;
        chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_NO_ACTIVE_CHILD;
        chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_CKECK;
        chartInstance->c32_p_is_active_PRO = 1U;
        chartInstance->c32_JITTransitionAnimation[116U] = 1U;
        chartInstance->c32_t_is_PRO = c32_IN_READY;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c32_covrtInstance, 4U, 60, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c32_is_EARTH_FLT_ESM = c32_IN_NO_ACTIVE_CHILD;
      break;
    }

    c32_EARTH_FLT_ICM(chartInstance);
    c32_PT_GT_ACTIVE_GRU(chartInstance);
    c32_AL_ACTIVE_GRU1(chartInstance);
    c32_INT_TEMP_ACP_GRU(chartInstance);
    c32_SD_OVERRIDE_AT_GAS_MODE(chartInstance);
    c32_INT_TEMP_MCP_GRU1(chartInstance);
    c32_FAN_CTRL_USING_CPU_TEMP(chartInstance);
    c32_INT_TEMP_MCP_GRU2(chartInstance);
    c32_FSM_GRU(chartInstance);
    c32_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU(chartInstance);
    c32_JET_AIR_PR_GRU(chartInstance);
  }
}

static const mxArray *c32_emlrt_marshallOut(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const uint8_T c32_u)
{
  const mxArray *c32_y = NULL;
  (void)chartInstance;
  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_create("y", &c32_u, 3, 0U, 0U, 0U, 0), false);
  return c32_y;
}

static const mxArray *c32_b_emlrt_marshallOut(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c32_u)
{
  const mxArray *c32_y = NULL;
  (void)chartInstance;
  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_create("y", &c32_u, 7, 0U, 0U, 0U, 0), false);
  return c32_y;
}

static void c32_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u)
{
  chartInstance->c32_is_active_c32_ECU_baseline_S = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 0)),
     "is_active_c32_ECU_baseline_S");
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_GRU = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 1)),
     "is_active_OIL_MIST_DETECTOR_GRU");
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_FAIL = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 2)),
     "is_active_OIL_MIST_DETECTOR_FAIL");
  chartInstance->c32_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 3)), "is_active_PRO");
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_AL =
    c32_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 4)),
    "is_active_OIL_MIST_DETECTOR_ALARM_AL");
  chartInstance->c32_b_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 5)), "is_active_PRO");
  chartInstance->c32_is_active_OIL_MIST_DETECTOR_ALARM_LR =
    c32_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 6)),
    "is_active_OIL_MIST_DETECTOR_ALARM_LR");
  chartInstance->c32_c_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 7)), "is_active_PRO");
  chartInstance->c32_is_active_DI_TURNING_GEAR_ENGAGED_MAX_GRU =
    c32_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 8)),
    "is_active_DI_TURNING_GEAR_ENGAGED_MAX_GRU");
  chartInstance->c32_is_active_TURNING_GEAR_ENGAGED = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 9)),
     "is_active_TURNING_GEAR_ENGAGED");
  chartInstance->c32_d_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 10)), "is_active_PRO");
  chartInstance->c32_is_active_CRANKCASE_PR_GRU = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 11)),
     "is_active_CRANKCASE_PR_GRU");
  chartInstance->c32_is_active_CRANKCASE_PR_SF = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 12)),
     "is_active_CRANKCASE_PR_SF");
  chartInstance->c32_e_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 13)), "is_active_PRO");
  chartInstance->c32_is_active_CRANKCASE_PR_H1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 14)),
     "is_active_CRANKCASE_PR_H1");
  chartInstance->c32_f_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 15)), "is_active_PRO");
  chartInstance->c32_is_active_CRANKCASE_PR_H2 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 16)),
     "is_active_CRANKCASE_PR_H2");
  chartInstance->c32_g_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 17)), "is_active_PRO");
  chartInstance->c32_is_active_AL_CRANKCASE_PR_H3 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 18)),
     "is_active_AL_CRANKCASE_PR_H3");
  chartInstance->c32_h_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 19)), "is_active_PRO");
  chartInstance->c32_is_active_INT_TEMP_MCP_GRU = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 20)),
     "is_active_INT_TEMP_MCP_GRU");
  chartInstance->c32_is_active_INT_TEMP_MCP_SF = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 21)),
     "is_active_INT_TEMP_MCP_SF");
  chartInstance->c32_i_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 22)), "is_active_PRO");
  chartInstance->c32_is_active_INT_TEMP_MCP_H1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 23)),
     "is_active_INT_TEMP_MCP_H1");
  chartInstance->c32_j_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 24)), "is_active_PRO");
  chartInstance->c32_l_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 25)), "is_active_PRO");
  chartInstance->c32_is_active_REDUN_PWR_SUPPY_MCPACP = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 26)),
     "is_active_REDUN_PWR_SUPPY_MCPACP");
  chartInstance->c32_is_active_REDUN_PWR_SUPPLY_GRU = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 27)),
     "is_active_REDUN_PWR_SUPPLY_GRU");
  chartInstance->c32_is_active_REDUN_PWR_SUPPY_ESM = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 28)),
     "is_active_REDUN_PWR_SUPPY_ESM");
  chartInstance->c32_m_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 29)), "is_active_PRO");
  chartInstance->c32_n_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 30)), "is_active_PRO");
  chartInstance->c32_is_active_REDUN_PWR_SUPPY_ICM = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 31)),
     "is_active_REDUN_PWR_SUPPY_ICM");
  chartInstance->c32_is_active_EARTH_FLT_MCPACP = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 32)),
     "is_active_EARTH_FLT_MCPACP");
  chartInstance->c32_is_active_EARTH_FLT_DETECTION_GRU = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 33)),
     "is_active_EARTH_FLT_DETECTION_GRU");
  chartInstance->c32_o_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 34)), "is_active_PRO");
  chartInstance->c32_is_active_EARTH_FLT_ESM = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 35)),
     "is_active_EARTH_FLT_ESM");
  chartInstance->c32_p_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 36)), "is_active_PRO");
  chartInstance->c32_q_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 37)), "is_active_PRO");
  chartInstance->c32_is_active_EARTH_FLT_ICM = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 38)),
     "is_active_EARTH_FLT_ICM");
  chartInstance->c32_is_active_PT_GT_ACTIVE_GRU = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 39)),
     "is_active_PT_GT_ACTIVE_GRU");
  chartInstance->c32_is_active_AL_ACTIVE = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 40)), "is_active_AL_ACTIVE");
  chartInstance->c32_t_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 41)), "is_active_PRO");
  chartInstance->c32_is_active_AL_ACTIVE_GRU1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 42)),
     "is_active_AL_ACTIVE_GRU1");
  chartInstance->c32_is_active_INT_TEMP_MCP_FAN = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 43)),
     "is_active_INT_TEMP_MCP_FAN");
  chartInstance->c32_k_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 44)), "is_active_PRO");
  chartInstance->c32_is_active_INT_TEMP_ACP_GRU = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 45)),
     "is_active_INT_TEMP_ACP_GRU");
  chartInstance->c32_is_active_INT_TEMP_ACP_SF = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 46)),
     "is_active_INT_TEMP_ACP_SF");
  chartInstance->c32_u_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 47)), "is_active_PRO");
  chartInstance->c32_is_active_INT_TEMP_ACP_H1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 48)),
     "is_active_INT_TEMP_ACP_H1");
  chartInstance->c32_v_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 49)), "is_active_PRO");
  chartInstance->c32_is_active_INT_TEMP_ACP_FAN = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 50)),
     "is_active_INT_TEMP_ACP_FAN");
  chartInstance->c32_w_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 51)), "is_active_PRO");
  chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE_GT =
    c32_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 52)),
    "is_active_SD_OVERRIDE_AT_GAS_MODE_GT");
  chartInstance->c32_is_active_SD_OVERRIDE_AT_GAS_MODE = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 53)),
     "is_active_SD_OVERRIDE_AT_GAS_MODE");
  chartInstance->c32_x_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 54)), "is_active_PRO");
  chartInstance->c32_is_active_INT_TEMP_MCP_GRU1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 55)),
     "is_active_INT_TEMP_MCP_GRU1");
  chartInstance->c32_is_active_CPU_TEMP_MCM_H1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 56)),
     "is_active_CPU_TEMP_MCM_H1");
  chartInstance->c32_y_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 57)), "is_active_PRO");
  chartInstance->c32_is_active_CPU_TEMP_ACM_H1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 58)),
     "is_active_CPU_TEMP_ACM_H1");
  chartInstance->c32_ab_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 59)), "is_active_PRO");
  chartInstance->c32_is_active_CPU_TEMP_ESM_H1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 60)),
     "is_active_CPU_TEMP_ESM_H1");
  chartInstance->c32_bb_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 61)), "is_active_PRO");
  chartInstance->c32_is_active_FAN_CTRL_USING_CPU_TEMP = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 62)),
     "is_active_FAN_CTRL_USING_CPU_TEMP");
  chartInstance->c32_is_active_MCP_FAN_CTRL_WITH_CPU_TEMP =
    c32_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 63)),
    "is_active_MCP_FAN_CTRL_WITH_CPU_TEMP");
  chartInstance->c32_cb_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 64)), "is_active_PRO");
  chartInstance->c32_db_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 65)), "is_active_PRO");
  chartInstance->c32_is_active_ACP_FAN_CTRL_WITH_CPU_TEMP =
    c32_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 66)),
    "is_active_ACP_FAN_CTRL_WITH_CPU_TEMP");
  chartInstance->c32_is_active_INT_TEMP_MCP_GRU2 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 67)),
     "is_active_INT_TEMP_MCP_GRU2");
  chartInstance->c32_b_is_active_CPU_TEMP_ESM_H1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 68)),
     "is_active_CPU_TEMP_ESM_H1");
  chartInstance->c32_eb_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 69)), "is_active_PRO");
  chartInstance->c32_b_is_active_CPU_TEMP_ACM_H1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 70)),
     "is_active_CPU_TEMP_ACM_H1");
  chartInstance->c32_gb_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 71)), "is_active_PRO");
  chartInstance->c32_fb_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 72)), "is_active_PRO");
  chartInstance->c32_b_is_active_CPU_TEMP_MCM_H1 = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 73)),
     "is_active_CPU_TEMP_MCM_H1");
  chartInstance->c32_is_active_FSM_GRU = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 74)), "is_active_FSM_GRU");
  chartInstance->c32_is_active_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU =
    c32_b_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 75)),
    "is_active_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU");
  chartInstance->c32_is_active_HIGH_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 76)), "is_active_HIGH_PRO");
  chartInstance->c32_is_active_GT_LOAD_HIGH_LOW_FSM_GRU = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 77)),
     "is_active_GT_LOAD_HIGH_LOW_FSM_GRU");
  chartInstance->c32_is_active_HIGH_PRO1 = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 78)), "is_active_HIGH_PRO1");
  chartInstance->c32_ib_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 79)), "is_active_PRO");
  chartInstance->c32_is_active_FSM_SIGNAL_SF = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 80)),
     "is_active_FSM_SIGNAL_SF");
  chartInstance->c32_hb_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 81)), "is_active_PRO");
  chartInstance->c32_is_active_GT_ACTIVE = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 82)), "is_active_GT_ACTIVE");
  chartInstance->c32_s_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 83)), "is_active_PRO");
  chartInstance->c32_is_active_PT_ACTIVE = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 84)), "is_active_PT_ACTIVE");
  chartInstance->c32_r_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 85)), "is_active_PRO");
  chartInstance->c32_jb_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 86)), "is_active_PRO");
  chartInstance->c32_is_active_JET_AIR_PR_L1_AL = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 87)),
     "is_active_JET_AIR_PR_L1_AL");
  chartInstance->c32_is_active_JET_AIR_PR_GRU = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 88)),
     "is_active_JET_AIR_PR_GRU");
  chartInstance->c32_kb_is_active_PRO = c32_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 89)), "is_active_PRO");
  chartInstance->c32_is_active_JET_AIR_PR_SF_AL = c32_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 90)),
     "is_active_JET_AIR_PR_SF_AL");
  chartInstance->c32_is_OIL_MIST_DETECTOR_FAIL = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 91)),
     "is_OIL_MIST_DETECTOR_FAIL");
  chartInstance->c32_l_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 92)), "is_PRO");
  chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_AL = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 93)),
     "is_OIL_MIST_DETECTOR_ALARM_AL");
  chartInstance->c32_m_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 94)), "is_PRO");
  chartInstance->c32_is_OIL_MIST_DETECTOR_ALARM_LR = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 95)),
     "is_OIL_MIST_DETECTOR_ALARM_LR");
  chartInstance->c32_n_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 96)), "is_PRO");
  chartInstance->c32_is_TURNING_GEAR_ENGAGED = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 97)),
     "is_TURNING_GEAR_ENGAGED");
  chartInstance->c32_o_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 98)), "is_PRO");
  chartInstance->c32_is_CRANKCASE_PR_SF = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 99)), "is_CRANKCASE_PR_SF");
  chartInstance->c32_h_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 100)), "is_PRO");
  chartInstance->c32_is_CRANKCASE_PR_H1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 101)), "is_CRANKCASE_PR_H1");
  chartInstance->c32_i_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 102)), "is_PRO");
  chartInstance->c32_is_CRANKCASE_PR_H2 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 103)), "is_CRANKCASE_PR_H2");
  chartInstance->c32_j_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 104)), "is_PRO");
  chartInstance->c32_is_AL_CRANKCASE_PR_H3 = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 105)),
     "is_AL_CRANKCASE_PR_H3");
  chartInstance->c32_k_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 106)), "is_PRO");
  chartInstance->c32_is_INT_TEMP_MCP_SF = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 107)), "is_INT_TEMP_MCP_SF");
  chartInstance->c32_b_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 108)), "is_PRO");
  chartInstance->c32_is_INT_TEMP_MCP_H1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 109)), "is_INT_TEMP_MCP_H1");
  chartInstance->c32_c_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 110)), "is_PRO");
  chartInstance->c32_p_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 111)), "is_PRO");
  chartInstance->c32_is_REDUN_PWR_SUPPY_MCPACP = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 112)),
     "is_REDUN_PWR_SUPPY_MCPACP");
  chartInstance->c32_is_REDUN_PWR_SUPPY_ESM = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 113)),
     "is_REDUN_PWR_SUPPY_ESM");
  chartInstance->c32_q_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 114)), "is_PRO");
  chartInstance->c32_r_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 115)), "is_PRO");
  chartInstance->c32_is_REDUN_PWR_SUPPY_ICM = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 116)),
     "is_REDUN_PWR_SUPPY_ICM");
  chartInstance->c32_is_EARTH_FLT_MCPACP = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 117)), "is_EARTH_FLT_MCPACP");
  chartInstance->c32_s_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 118)), "is_PRO");
  chartInstance->c32_is_EARTH_FLT_ESM = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 119)), "is_EARTH_FLT_ESM");
  chartInstance->c32_t_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 120)), "is_PRO");
  chartInstance->c32_u_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 121)), "is_PRO");
  chartInstance->c32_is_EARTH_FLT_ICM = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 122)), "is_EARTH_FLT_ICM");
  chartInstance->c32_is_AL_ACTIVE = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 123)), "is_AL_ACTIVE");
  chartInstance->c32_x_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 124)), "is_PRO");
  chartInstance->c32_is_INT_TEMP_MCP_FAN = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 125)), "is_INT_TEMP_MCP_FAN");
  chartInstance->c32_d_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 126)), "is_PRO");
  chartInstance->c32_is_INT_TEMP_ACP_SF = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 127)), "is_INT_TEMP_ACP_SF");
  chartInstance->c32_e_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 128)), "is_PRO");
  chartInstance->c32_is_INT_TEMP_ACP_H1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 129)), "is_INT_TEMP_ACP_H1");
  chartInstance->c32_f_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 130)), "is_PRO");
  chartInstance->c32_is_INT_TEMP_ACP_FAN = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 131)), "is_INT_TEMP_ACP_FAN");
  chartInstance->c32_g_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 132)), "is_PRO");
  chartInstance->c32_is_SD_OVERRIDE_AT_GAS_MODE_GT = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 133)),
     "is_SD_OVERRIDE_AT_GAS_MODE_GT");
  chartInstance->c32_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 134)), "is_PRO");
  chartInstance->c32_b_is_CPU_TEMP_MCM_H1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 135)), "is_CPU_TEMP_MCM_H1");
  chartInstance->c32_gb_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 136)), "is_PRO");
  chartInstance->c32_b_is_CPU_TEMP_ACM_H1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 137)), "is_CPU_TEMP_ACM_H1");
  chartInstance->c32_hb_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 138)), "is_PRO");
  chartInstance->c32_b_is_CPU_TEMP_ESM_H1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 139)), "is_CPU_TEMP_ESM_H1");
  chartInstance->c32_ib_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 140)), "is_PRO");
  chartInstance->c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 141)),
     "is_MCP_FAN_CTRL_WITH_CPU_TEMP");
  chartInstance->c32_eb_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 142)), "is_PRO");
  chartInstance->c32_fb_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 143)), "is_PRO");
  chartInstance->c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 144)),
     "is_ACP_FAN_CTRL_WITH_CPU_TEMP");
  chartInstance->c32_is_CPU_TEMP_ESM_H1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 145)), "is_CPU_TEMP_ESM_H1");
  chartInstance->c32_bb_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 146)), "is_PRO");
  chartInstance->c32_is_CPU_TEMP_ACM_H1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 147)), "is_CPU_TEMP_ACM_H1");
  chartInstance->c32_db_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 148)), "is_PRO");
  chartInstance->c32_cb_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 149)), "is_PRO");
  chartInstance->c32_is_CPU_TEMP_MCM_H1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 150)), "is_CPU_TEMP_MCM_H1");
  chartInstance->c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 151)),
     "is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU");
  chartInstance->c32_is_HIGH_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 152)), "is_HIGH_PRO");
  chartInstance->c32_is_GT_LOAD_HIGH_LOW_FSM_GRU = c32_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c32_u, 153)),
     "is_GT_LOAD_HIGH_LOW_FSM_GRU");
  chartInstance->c32_is_HIGH_PRO1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 154)), "is_HIGH_PRO1");
  chartInstance->c32_ab_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 155)), "is_PRO");
  chartInstance->c32_is_FSM_SIGNAL_SF = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 156)), "is_FSM_SIGNAL_SF");
  chartInstance->c32_y_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 157)), "is_PRO");
  chartInstance->c32_is_GT_ACTIVE = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 158)), "is_GT_ACTIVE");
  chartInstance->c32_v_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 159)), "is_PRO");
  chartInstance->c32_is_PT_ACTIVE = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 160)), "is_PT_ACTIVE");
  chartInstance->c32_w_is_PRO = c32_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c32_u, 161)), "is_PRO");
  chartInstance->c32_jb_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 162)), "is_PRO");
  chartInstance->c32_is_JET_AIR_PR_L1_AL = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 163)), "is_JET_AIR_PR_L1_AL");
  chartInstance->c32_kb_is_PRO = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 164)), "is_PRO");
  chartInstance->c32_is_JET_AIR_PR_SF_AL = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 165)), "is_JET_AIR_PR_SF_AL");
  chartInstance->c32_temporalCounter_i24 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 166)), "temporalCounter_i24");
  chartInstance->c32_temporalCounter_i26 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 167)), "temporalCounter_i26");
  chartInstance->c32_temporalCounter_i20 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 168)), "temporalCounter_i20");
  chartInstance->c32_temporalCounter_i21 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 169)), "temporalCounter_i21");
  chartInstance->c32_temporalCounter_i10 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 170)), "temporalCounter_i10");
  chartInstance->c32_temporalCounter_i11 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 171)), "temporalCounter_i11");
  chartInstance->c32_temporalCounter_i12 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 172)), "temporalCounter_i12");
  chartInstance->c32_temporalCounter_i13 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 173)), "temporalCounter_i13");
  chartInstance->c32_temporalCounter_i6 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 174)), "temporalCounter_i6");
  chartInstance->c32_temporalCounter_i7 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 175)), "temporalCounter_i7");
  chartInstance->c32_temporalCounter_i8 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 176)), "temporalCounter_i8");
  chartInstance->c32_temporalCounter_i9 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 177)), "temporalCounter_i9");
  chartInstance->c32_temporalCounter_i2 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 178)), "temporalCounter_i2");
  chartInstance->c32_temporalCounter_i3 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 179)), "temporalCounter_i3");
  chartInstance->c32_temporalCounter_i14 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 180)), "temporalCounter_i14");
  chartInstance->c32_temporalCounter_i15 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 181)), "temporalCounter_i15");
  chartInstance->c32_temporalCounter_i16 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 182)), "temporalCounter_i16");
  chartInstance->c32_temporalCounter_i17 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 183)), "temporalCounter_i17");
  chartInstance->c32_temporalCounter_i18 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 184)), "temporalCounter_i18");
  chartInstance->c32_temporalCounter_i19 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 185)), "temporalCounter_i19");
  chartInstance->c32_temporalCounter_i22 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 186)), "temporalCounter_i22");
  chartInstance->c32_temporalCounter_i4 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 187)), "temporalCounter_i4");
  chartInstance->c32_temporalCounter_i5 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 188)), "temporalCounter_i5");
  chartInstance->c32_temporalCounter_i1 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 189)), "temporalCounter_i1");
  chartInstance->c32_temporalCounter_i30 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 190)), "temporalCounter_i30");
  chartInstance->c32_temporalCounter_i31 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 191)), "temporalCounter_i31");
  chartInstance->c32_temporalCounter_i32 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 192)), "temporalCounter_i32");
  chartInstance->c32_temporalCounter_i27 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 193)), "temporalCounter_i27");
  chartInstance->c32_temporalCounter_i28 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 194)), "temporalCounter_i28");
  chartInstance->c32_temporalCounter_i29 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 195)), "temporalCounter_i29");
  chartInstance->c32_temporalCounter_i23 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 196)), "temporalCounter_i23");
  chartInstance->c32_temporalCounter_i25 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 197)), "temporalCounter_i25");
  chartInstance->c32_temporalCounter_i34 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 198)), "temporalCounter_i34");
  chartInstance->c32_temporalCounter_i33 = c32_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c32_u, 199)), "temporalCounter_i33");
  sf_mex_assign(&chartInstance->c32_setSimStateSideEffectsInfo,
                c32_f_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c32_u, 200)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c32_u);
}

static uint8_T c32_b_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_b_is_active_c32_ECU_baseline_S, const
  char_T *c32_identifier)
{
  emlrtMsgIdentifier c32_thisId;
  uint8_T c32_y;
  c32_thisId.fIdentifier = (const char_T *)c32_identifier;
  c32_thisId.fParent = NULL;
  c32_thisId.bParentIsCell = false;
  c32_y = c32_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c32_b_is_active_c32_ECU_baseline_S), &c32_thisId);
  sf_mex_destroy(&c32_b_is_active_c32_ECU_baseline_S);
  return c32_y;
}

static uint8_T c32_c_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId)
{
  uint8_T c32_b_u;
  uint8_T c32_y;
  (void)chartInstance;
  sf_mex_import(c32_parentId, sf_mex_dup(c32_u), &c32_b_u, 1, 3, 0U, 0, 0U, 0);
  c32_y = c32_b_u;
  sf_mex_destroy(&c32_u);
  return c32_y;
}

static uint32_T c32_d_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_b_is_OIL_MIST_DETECTOR_FAIL, const char_T
  *c32_identifier)
{
  emlrtMsgIdentifier c32_thisId;
  uint32_T c32_y;
  c32_thisId.fIdentifier = (const char_T *)c32_identifier;
  c32_thisId.fParent = NULL;
  c32_thisId.bParentIsCell = false;
  c32_y = c32_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c32_b_is_OIL_MIST_DETECTOR_FAIL), &c32_thisId);
  sf_mex_destroy(&c32_b_is_OIL_MIST_DETECTOR_FAIL);
  return c32_y;
}

static uint32_T c32_e_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId)
{
  uint32_T c32_b_u;
  uint32_T c32_y;
  (void)chartInstance;
  sf_mex_import(c32_parentId, sf_mex_dup(c32_u), &c32_b_u, 1, 7, 0U, 0, 0U, 0);
  c32_y = c32_b_u;
  sf_mex_destroy(&c32_u);
  return c32_y;
}

static const mxArray *c32_f_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c32_b_setSimStateSideEffectsInfo, const char_T
  *c32_identifier)
{
  emlrtMsgIdentifier c32_thisId;
  const mxArray *c32_y = NULL;
  c32_y = NULL;
  c32_thisId.fIdentifier = (const char_T *)c32_identifier;
  c32_thisId.fParent = NULL;
  c32_thisId.bParentIsCell = false;
  sf_mex_assign(&c32_y, c32_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c32_b_setSimStateSideEffectsInfo), &c32_thisId), true);
  sf_mex_destroy(&c32_b_setSimStateSideEffectsInfo);
  return c32_y;
}

static const mxArray *c32_g_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId)
{
  const mxArray *c32_y = NULL;
  (void)chartInstance;
  (void)c32_parentId;
  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_duplicatearraysafe(&c32_u), true);
  sf_mex_destroy(&c32_u);
  return c32_y;
}

static void c32_slStringInitializeDynamicBuffers
  (SFc32_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c32_init_sf_message_store_memory(SFc32_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c32_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c32_inData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c32_mxArrayOutData;
  const mxArray *c32_y = NULL;
  real_T c32_u[100];
  int32_T c32_i;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_mxArrayOutData = NULL;
  c32_mxArrayOutData = NULL;
  for (c32_i = 0; c32_i < 100; c32_i++) {
    c32_u[c32_i] = (*(real_T (*)[100])c32_inData)[c32_i];
  }

  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_create("y", c32_u, 0, 0U, 1U, 0U, 1, 100), false);
  sf_mex_assign(&c32_mxArrayOutData, c32_y, false);
  return c32_mxArrayOutData;
}

static void c32_h_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId,
  real_T c32_y[100])
{
  real_T c32_dv[100];
  int32_T c32_i;
  (void)chartInstance;
  sf_mex_import(c32_parentId, sf_mex_dup(c32_u), c32_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c32_i = 0; c32_i < 100; c32_i++) {
    c32_y[c32_i] = c32_dv[c32_i];
  }

  sf_mex_destroy(&c32_u);
}

static void c32_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c32_thisId;
  const mxArray *c32_b_CMIN;
  real_T c32_y[100];
  int32_T c32_i;
  const char_T *c32_identifier;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_b_CMIN = sf_mex_dup(c32_mxArrayInData);
  c32_identifier = c32_varName;
  c32_thisId.fIdentifier = (const char_T *)c32_identifier;
  c32_thisId.fParent = NULL;
  c32_thisId.bParentIsCell = false;
  c32_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c32_b_CMIN), &c32_thisId,
    c32_y);
  sf_mex_destroy(&c32_b_CMIN);
  for (c32_i = 0; c32_i < 100; c32_i++) {
    (*(real_T (*)[100])c32_outData)[c32_i] = c32_y[c32_i];
  }

  sf_mex_destroy(&c32_mxArrayInData);
}

static const mxArray *c32_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c32_inData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c32_mxArrayOutData;
  const mxArray *c32_y = NULL;
  real_T c32_u[5000];
  int32_T c32_i;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_mxArrayOutData = NULL;
  c32_mxArrayOutData = NULL;
  for (c32_i = 0; c32_i < 5000; c32_i++) {
    c32_u[c32_i] = (*(real_T (*)[5000])c32_inData)[c32_i];
  }

  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_create("y", c32_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c32_mxArrayOutData, c32_y, false);
  return c32_mxArrayOutData;
}

static void c32_i_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId,
  real_T c32_y[5000])
{
  real_T c32_dv[5000];
  int32_T c32_i;
  (void)chartInstance;
  sf_mex_import(c32_parentId, sf_mex_dup(c32_u), c32_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c32_i = 0; c32_i < 5000; c32_i++) {
    c32_y[c32_i] = c32_dv[c32_i];
  }

  sf_mex_destroy(&c32_u);
}

static void c32_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c32_thisId;
  const mxArray *c32_b_CPARA;
  real_T c32_y[5000];
  int32_T c32_i;
  const char_T *c32_identifier;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_b_CPARA = sf_mex_dup(c32_mxArrayInData);
  c32_identifier = c32_varName;
  c32_thisId.fIdentifier = (const char_T *)c32_identifier;
  c32_thisId.fParent = NULL;
  c32_thisId.bParentIsCell = false;
  c32_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c32_b_CPARA), &c32_thisId,
    c32_y);
  sf_mex_destroy(&c32_b_CPARA);
  for (c32_i = 0; c32_i < 5000; c32_i++) {
    (*(real_T (*)[5000])c32_outData)[c32_i] = c32_y[c32_i];
  }

  sf_mex_destroy(&c32_mxArrayInData);
}

static const mxArray *c32_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c32_inData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c32_mxArrayOutData;
  const mxArray *c32_y = NULL;
  int32_T c32_i;
  boolean_T c32_u[600];
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_mxArrayOutData = NULL;
  c32_mxArrayOutData = NULL;
  for (c32_i = 0; c32_i < 600; c32_i++) {
    c32_u[c32_i] = (*(boolean_T (*)[600])c32_inData)[c32_i];
  }

  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_create("y", c32_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c32_mxArrayOutData, c32_y, false);
  return c32_mxArrayOutData;
}

static void c32_j_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId,
  boolean_T c32_y[600])
{
  int32_T c32_i;
  boolean_T c32_bv[600];
  (void)chartInstance;
  sf_mex_import(c32_parentId, sf_mex_dup(c32_u), c32_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c32_i = 0; c32_i < 600; c32_i++) {
    c32_y[c32_i] = c32_bv[c32_i];
  }

  sf_mex_destroy(&c32_u);
}

static void c32_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c32_thisId;
  const mxArray *c32_b_CSF_EN;
  int32_T c32_i;
  const char_T *c32_identifier;
  boolean_T c32_y[600];
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_b_CSF_EN = sf_mex_dup(c32_mxArrayInData);
  c32_identifier = c32_varName;
  c32_thisId.fIdentifier = (const char_T *)c32_identifier;
  c32_thisId.fParent = NULL;
  c32_thisId.bParentIsCell = false;
  c32_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c32_b_CSF_EN), &c32_thisId,
    c32_y);
  sf_mex_destroy(&c32_b_CSF_EN);
  for (c32_i = 0; c32_i < 600; c32_i++) {
    (*(boolean_T (*)[600])c32_outData)[c32_i] = c32_y[c32_i];
  }

  sf_mex_destroy(&c32_mxArrayInData);
}

static const mxArray *c32_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c32_inData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c32_mxArrayOutData;
  const mxArray *c32_y = NULL;
  real_T c32_u[600];
  int32_T c32_i;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_mxArrayOutData = NULL;
  c32_mxArrayOutData = NULL;
  for (c32_i = 0; c32_i < 600; c32_i++) {
    c32_u[c32_i] = (*(real_T (*)[600])c32_inData)[c32_i];
  }

  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_create("y", c32_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c32_mxArrayOutData, c32_y, false);
  return c32_mxArrayOutData;
}

static void c32_k_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId,
  real_T c32_y[600])
{
  real_T c32_dv[600];
  int32_T c32_i;
  (void)chartInstance;
  sf_mex_import(c32_parentId, sf_mex_dup(c32_u), c32_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c32_i = 0; c32_i < 600; c32_i++) {
    c32_y[c32_i] = c32_dv[c32_i];
  }

  sf_mex_destroy(&c32_u);
}

static void c32_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c32_thisId;
  const mxArray *c32_b_CSF_T;
  real_T c32_y[600];
  int32_T c32_i;
  const char_T *c32_identifier;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_b_CSF_T = sf_mex_dup(c32_mxArrayInData);
  c32_identifier = c32_varName;
  c32_thisId.fIdentifier = (const char_T *)c32_identifier;
  c32_thisId.fParent = NULL;
  c32_thisId.bParentIsCell = false;
  c32_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c32_b_CSF_T), &c32_thisId,
    c32_y);
  sf_mex_destroy(&c32_b_CSF_T);
  for (c32_i = 0; c32_i < 600; c32_i++) {
    (*(real_T (*)[600])c32_outData)[c32_i] = c32_y[c32_i];
  }

  sf_mex_destroy(&c32_mxArrayInData);
}

static const mxArray *c32_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c32_inData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c32_mxArrayOutData;
  const mxArray *c32_y = NULL;
  uint32_T c32_u;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_mxArrayOutData = NULL;
  c32_mxArrayOutData = NULL;
  c32_u = *(uint32_T *)c32_inData;
  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_create("y", &c32_u, 7, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c32_mxArrayOutData, c32_y, false);
  return c32_mxArrayOutData;
}

static void c32_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c32_thisId;
  const mxArray *c32_b_is_OIL_MIST_DETECTOR_FAIL;
  uint32_T c32_y;
  const char_T *c32_identifier;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_b_is_OIL_MIST_DETECTOR_FAIL = sf_mex_dup(c32_mxArrayInData);
  c32_identifier = c32_varName;
  c32_thisId.fIdentifier = (const char_T *)c32_identifier;
  c32_thisId.fParent = NULL;
  c32_thisId.bParentIsCell = false;
  c32_y = c32_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c32_b_is_OIL_MIST_DETECTOR_FAIL), &c32_thisId);
  sf_mex_destroy(&c32_b_is_OIL_MIST_DETECTOR_FAIL);
  *(uint32_T *)c32_outData = c32_y;
  sf_mex_destroy(&c32_mxArrayInData);
}

static const mxArray *c32_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c32_inData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c32_mxArrayOutData;
  const mxArray *c32_y = NULL;
  real_T c32_u;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_mxArrayOutData = NULL;
  c32_mxArrayOutData = NULL;
  c32_u = *(real_T *)c32_inData;
  c32_y = NULL;
  sf_mex_assign(&c32_y, sf_mex_create("y", &c32_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c32_mxArrayOutData, c32_y, false);
  return c32_mxArrayOutData;
}

static real_T c32_l_emlrt_marshallIn(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c32_u, const emlrtMsgIdentifier *c32_parentId)
{
  real_T c32_d;
  real_T c32_y;
  (void)chartInstance;
  sf_mex_import(c32_parentId, sf_mex_dup(c32_u), &c32_d, 1, 0, 0U, 0, 0U, 0);
  c32_y = c32_d;
  sf_mex_destroy(&c32_u);
  return c32_y;
}

static void c32_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c32_mxArrayInData, const char_T *c32_varName, void *c32_outData)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c32_thisId;
  const mxArray *c32_b_FSM_MODE;
  real_T c32_y;
  const char_T *c32_identifier;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c32_b_FSM_MODE = sf_mex_dup(c32_mxArrayInData);
  c32_identifier = c32_varName;
  c32_thisId.fIdentifier = (const char_T *)c32_identifier;
  c32_thisId.fParent = NULL;
  c32_thisId.bParentIsCell = false;
  c32_y = c32_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c32_b_FSM_MODE),
    &c32_thisId);
  sf_mex_destroy(&c32_b_FSM_MODE);
  *(real_T *)c32_outData = c32_y;
  sf_mex_destroy(&c32_mxArrayInData);
}

static void c32_chart_data_browse_helper(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c32_ssIdNumber, const mxArray **c32_mxData, uint8_T
  *c32_isValueTooBig)
{
  (void)chartInstance;
  (void)c32_ssIdNumber;
  (void)c32_isValueTooBig;
  *c32_mxData = NULL;
}

static void init_dsm_address_info(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc32_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c32_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c32_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c32_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  get_CMIN_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_CMIN);
  get_CMAX_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_CMAX);
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_CPARA);
  get_CSF_EN_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_CSF_EN);
  get_CSF_T_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_CSF_T);
  get_CREF_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_CREF);
  get_CGT_CODE_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_CGT_CODE);
  get_CPT_CODE_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_CPT_CODE);
  get_FSM_MODE_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_FSM_MODE);
  get_MEM_AI_FSR_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c32_MEM_AI_FSR);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c32_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2018767261U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(734053542U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(4003042218U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2710523796U);
}

mxArray *sf_c32_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c32_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString(
    "m_LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c32_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c32_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtnE1sE0cUx50UUCqgCt8BChgUVeGWTwgSEl45G3tbf2zXaxJOmzS4SiRIImLACSABKW2aD2M"
    "nOXDoIYcecswxR46o4pBjjxx6yNFHjl17Z3ezwyZeZYfy9nUsGceWdvHfv/fezHsz80INUjKkP7"
    "7Rn4W/QqFD+muT/mwMGY+D5H2D/nxHXo3PD1ifh/VnfnoyV/186sGIdFd/HR++X3s//LAgjf88U"
    "bt/b8i+/yGX+zfsuP/X5HPjEY74u97QJ++4/oDL9d/uuL6ZvB+b0oZH8mOPctpIV6cmRrPaT8NT"
    "uXtj4zktY97XfP1y+iq3vOi7ROm75NCXlhJaUsqoWp+oilE1rWgxJQtEX1PEi74wpS9cR1+/ICV"
    "g6GutXR+po+8ope+oQ5+spMHYY0/t+sE6elopPa11eAkJQUnq/8Lxu5u4uD2XPyO3hAKGW0TBxe"
    "2tWrt+qI6eq5Seqw49fZKmZpWUlIppMVFQNDEVE2Jin5YUBmsjga3zy/PLehoPLlJ6Lzr0uomFE"
    "lcGcNmn/NgTr3OUnnMOPVFFSP0QFTKirsw2SBD6Jr3pO0vpO7u7vkw/JH/78BiXPQ4VWPOKd0Di"
    "tVVAFj+mmfPqBOVf08j8aybiP98WEhSyLjC8KjO4eG08YTA+SylVU8WkrCWjMrDxeesJg/jh0Ad"
    "rfF57issem5+x5gVrfB56hotX6QUuPdsvGNQbFbEvm9LkAX0yn5XlO1UzFKIyCH0tLxnkz059iT"
    "tGzIcRD73pu0Dpu7AnPzGThGKfH1/i8re2WVx6Jmc/g/1JUTD292aWwXxRFBQ1rvUnVBIZAY3Pm"
    "7Oe6uCXKX2Xd9FnFMKldApaHfUjMr9re1W7Pl5HzxlKz5lduFUjPghd7a9wcVpDpmeLrd1VIz0I"
    "XYO/MojzsqrFVE3QA+BtEVhdIDLnidsJSt8Juk5liIOjKz6Hy78K3ji1UHpa3DlVjbADhK6medZ"
    "1t34hBci/5HlcdviGKS8BXJ10fZ5l3U0AVyetILPH9gXWvGDVSQsLuHhtLrCOH7DifQUZr7lFBv"
    "vhMn1a+raoKFKfqAn6XFjIaMm0/ndMBcNtY5FBvWMXnaD2RSwi22e75CmenKf0nN9z3bYDDq+mJ"
    "Rb7PuSsqS8JbHwLLyFbB2TKSwDH6x0yXi1FlrzEDDRe8SIuXutFBuO0PmXUoqqS0LKZ6vZnEx8k"
    "bttFBvMuUg4xtA5IatwhFcY+l9e47HMUmZ611wzsUIBvh4XSZ5hHdsKJJ3Ml3OPcagnZ/qsS7nl"
    "kqIyL10lkesJl3HmnXPa0nnaM0nfMOY/UwyCw/Sxq2dN43UbpaqPXCRXxx5o8RVCltJbOqlpCSk"
    "pqVS6M/cPe+B2ndB536IxLsThxOjDzR2/8rlC6rjh0xXRaaaHP0JdIDzgNFca8ssxg34HJD1C9r"
    "mUZ2TxkmcG+nqr5ZaRYSo8rmX4geecKLk75FQb+ZG1SguNPJWScNlhwkuFxeo+MU9Mqsvn8KoN1"
    "9+9F3fAkpXoUNdFButAA0de6ymB/3A59UOa5MjI7HGVsh5l+xnZ45T/p07VL3uzeoCsESV/rJ9e"
    "76TtE6Ttk6KsZIgwdPX7OJ+3ZmAuGvps4OJF+XIw51RpxgdBH+nAFnhPpR7XPPNG1ERUMPxrAwY"
    "f0Z9pnvcy1MRMIXaQvU+D5kH5MLPiYhXYQukgfpsDzIf2XmPDphOQ/00j8Z8YTn1OUjlOGDtdGS"
    "yB0kT5LgedD+g/t039cGw+B0EX6DgWeD+k3xIIPqPGH9BkKPB/SXyjwOjz2FdqlPuLeUAhSfYT0"
    "3annR6cpfafd9dUa7oDQRfrtBN7+SJ+d4OdzsyztrNZYB4SuN7N+1sdcG+rA8B8kdtfmrW9JM6W"
    "jmeajRzYQekhfmcBzWUOiY4uRfekRDUZd1FsfkiOUniNWXmov9IPQQ/qqBN7OSN+RfY4zrg1HYN"
    "Sp5nHwWZ9nko8K0OoFFSR8SN8NFnxA1QtIv43A89lcYBLfBGjxrYKED+mrsc917T0basCYxy0im"
    "Scs+Vr3cTsAA0IX6bsQ/LooGz4CND7vkPAh/RX88tl54BRGHlREUo8v+hmH9mwwAGNd6zUOTqNI"
    "dJB+Avu0NwG8vZFz9ujiHTlfH/x4V8I5XyDn6QPP5yQSHeEyzrzB4/nyXfov7X2wHNI6/pC3fg6"
    "HKZ2HDZ2Og+Uw5g9lP/1t9jxQDmNeUfazzuI4SA4jb1pGMt4u+1nPcxwch5FPrODgkl/x4y+Og+"
    "Iw6kBIuGz44iKD4/IeCRdyHjz489JVP+tCrgfAYax7I+EzyoqPfTCaja7vfOan8r515XP3JyceD"
    "N+LTjwcz+ceaGOd3bauBvt+jXW+z0H9f/yKvK9+t1w+NDEVGsmHdvw+7XW+X6Pj+zWGco98/q5b"
    "ZZ+/a+UWHq7X8HCtcK4213Y8XNdXOFeLawcerv9wrhbXDttfm4BwjdT5XRqp36XZytd/jxh/dHG"
    "+Ft8OPHzDhO9zkfO1+Hbi4dtO+EZUztfi24WH799zhO+d/wVft/W+T/heC+Hhu23yLXC+Jt/riP"
    "h+JHzbpzlfk28vIr5vp4n/znC+Jt8biPhuzRh85Secr1XXQMQ3QubPzU85X5NvFyK+slnfeMbzI"
    "ys/6sbD9znhO/eS87X49uDhWyJ8tzlfm+81PHzXCN/eWc7X4nsdD98N0385X5tvL6L8l/AdfMX5"
    "WnxvIMp/Cd8S52vnv4jWj0LzJD7/xvNfk283ovz3A+EbXuB8Tb49iPiOLhh81zlfe/zFtL6waPD"
    "9sMjHX6s+iWj/1dCSwbdtifO1+CLaf7VJ+G5xvjZfRPPncJGs/xY5Xys/QlS/ai2T/LfE+Vp8Ed"
    "Wv/igZfG/y8yg2X0T1qz8J3/fcf22+iPbH/kLi813uvzZfROu/TSskP+Lnj+z5M6L9GydXDb4Vz"
    "tfmiyg+dxO+91Z98/0Xy5+nfg=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c32_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sAMjb9wrCPhtL6YclGLkBGD";
}

static void sf_opaque_initialize_c32_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c32_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c32_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c32_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c32_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c32_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c32_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc32_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c32_ECU_baseline_S
      ((SFc32_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c32_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c32_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c32_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc32_ECU_baseline_S((SFc32_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c32_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [89] = {
    "eNrtXV2MG9d1nl2t1JVsGUojO7KjxIwgVWvAcXa1q5W0UOwdkcNdxtwlSw71ExQdzZJ3lxORM8z",
    "McHcp26lj1a6qP+9aauAERaoAaSGgDxWKPLgBihpoH9zUD+pDizwkiBD4QQ8JsED6oMfeGV7+zX",
    "LJS3JkXV6dBShyhrxz7ne/c777N3MkDETmBPz3DH59/JMBYQd+H8avQaH8t50cD9S9yueHhJPk+",
    "M2nBCFtZNAS0pPFxUVtVejsTy/m46qp5i2h8z9dzaMEsoxc0dYMPaIvGvRlNX0RmUhP4wsUDNPu",
    "yK6l5Ys5Tb8QLuppx7J1Jquls8msUcxlTuELqpmYnittZbdQtOPYYkgzUdoOI5Sxs6ZRXMqGc+p",
    "S61Yw7ZVgFqUvWMV8x21lITtZLDhQrbliztYKOSStonREt2wVt4LVBm/SVm0UtFc7a2QHr5WslD",
    "byhZym6vRtnVWtJCpg77BRqpDB/8aKNm49qrLprGrap1BWXUZWVLvgWjd0RGVds/CvFzRdtQ1TU",
    "3NSPhd0rkaJN57DGOdwSOQ65QjjPWUi9ULB0HS7w4BIhnE7S7q6kEMhtFBc6tBuEn236ETDaQ2t",
    "ILMzfheDxjIy1SUU0zurs8uRtOo6ZTWWKMvaWh6dVk0xjX3XQpnOdAMHnZVUsTsiGV+mo7LIbeK",
    "IJZvaMvaNTrUu4oR/V1pXzJe93+qqrGtXWkYd+1XVbjitB9VczuqsrGwUomgZ5Vz7IdVWuyhbtt",
    "9BYcvSMrKBvcNRmw4Vq6hrOBJI2aChZzR6r1z2lHI7tnncSVEU1/JOGKAMbuZq1asXahdHRcs28",
    "kEsOaFolNLe5rIR3UbmoppG1H2MqWoWwhV2/apDuxnNcgIJl8atZLsoqa9QjsGuigrWYlEPrRjm",
    "BdzGnXZmtbZyIqGz0iizhIXZRq7ISdi7T6u5ImWd89YSjh/sHikLq2xndnFZJ366KpxW01mUcXp",
    "OLYfmsM7iC9BSbDldvojRLmt2KYSstKkVaCOpiAUdd7pOK8mlAkrpF3RjRQ+bRj5JRl4t/AohrB",
    "qqqWv60inchZulMK48Xa1N9F3ZVfdOBzlOO6t2Tl1wfGMG6bg3dLA6owY1jaNK0vEQGVeol7JJ7",
    "SIexOiWZtm4oy6Vu/pyv+eM32fxqzJ+H2oyfv/juvH7HnKcHj+iSMGUsqBaCLcqUpJC9Xqjddd7",
    "mmI+QFNO2FSuZq/yPlJXfqCJXaHu3Wtv52Dreg7iTwOk3HRdud0eO0OecjtIm5394WcX0wur/7P",
    "3G//4m/u/Kp7rxn4V538JHc23niHH+yvjpqpKL28SMhp/+JLHH5xjS5z7zsKJFTMYz9rRyXPp3E",
    "z0wqmZkHu91V+0ru8nnvpWzgecsRoOYlcTzHQkQ+ZtzrFaLM8nnOsfr6vvjjbtsbPOn7CF6d7Kl",
    "9sr3qa99nvaa7879lVUR+GQ0jyS6v368eHbeI0G34sefC824ItFospcJCkrIUmWgnIsocwkUozg",
    "G56mwRfw4Au0wRcWI1E28B2c9upVM3y7Pfh2N+CLJ2LM+ONRt/zZNngOevAcbMOXGBUTc/hfduL",
    "uJF+8vR1/hLxFE8zwNp3gi7ePZbf8+TZ4XvLgeakBTyiiyKnEfGR+RpmRxIQizc+IM1JImRPPuj",
    "3B5nHc4+MvRdUffNWD96sNeJuBZUVXzvDln/EVKr5e8OB5oQFPMCHOvx4UkxJGVnNIJvAV6PA97",
    "8H3/Nb4kmGW4u3+Cl/+eH7Vb75mx1ji694qZ/pR8p2vI0zFV4mz+Lo43ft8W4x6KBtnhq+Ni3zx",
    "dfcNH/rnyLysyNJcXJkLxhnrn++94YN+NOBjq3++/SZf/rjnLb/5Yqt/Pv8WX3ytfZ8vPA++78N",
    "6Y0IKpeaV+Bk8mE/F4+ccNxSDcSbw7XvHh/lzI77oubLms6GHdPi+4sH3lZb8Sck5Vvzz4Tt8xd",
    "vIJb7wFC49Av+LBJnxvw8v+TBelMSEPKuEozJRRob6548uUa2Df82D72tb4CsvhEdi86ytoz7kL",
    "O5G3p3udl+8GW+O4jOBa/Rdvni6zRmee/76naP0TOA6+54POh+XlRlZEbEAnpYYWxeYvkzF2xc9",
    "+L7oXacqg2MH1+xlvuJrlY6nfR48+5rz5DjhGBO4hq/4ve4WFucZiq/4Fb788ENf+RKZWye9c8X",
    "PdTeRuXXSDc78cfSq33yxtU66epUvvj666rd+sKX3G5zxdfmaD/fDJUNK7LSUSERCkiLisbCYVO",
    "Zi+POMzAxvd6/5sN6xBU6m7ou4xtl9ttep9OTLHjxfbrlvO8YOX8PX/bjvI56q4JtjrH8LXOdsH",
    "9BXvkTm+PqEM7723fCTLynJGl+zN/ji684NH/ppPGRUgnIiqqSSzu3PFfpY4u3BDR/GXWQ5pIz1",
    "TESebYDKxn0u7/Pln1nO8Nx+3wc/FNn3w9W1RzCOPMKOnlxe47ufu7XG2f1Xa3yPI4V1vvjayxm",
    "ewDrf8874OtV+2hc8+L7QOI7EMsjY/SzyOlV/PeLBNeLdJ0xIf+rCS4hyJKbEUrISjcxFZAcuG/",
    "cP0/HXLB9IDedsZGaWBB0z40c6/g54cB1owDWD2YqJoTK+aOxMo6OyMa5c9+G+gwp/DK3X7fuAs",
    "3HIBz7c1+O4XzIyM491JRlmZN55ky+e7Js+xFP1JiV24mmNM57u+sFTnD2ePuWMp+FbnI3nb/mw",
    "7/4tCTteJOE8ihodI1loGMF38JYP98fV4WNlnBvnzA+zPvthMuyzHx74XPJ0bTFvbp6gS2AJ38F",
    "N5Zvh2+HBt6OMz3VENnAc7eX5pJaJudjAd5IPnkg+Lp95chNxMYGP5OHqe55IPqou54lNE1GxEU",
    "dn+OCH5Gfqcr2saWImJnCRvEx9zw/Jx+QHP5WFdiZwkTxMfc8Pyb/kCz9HWIqfEifxc5GKn2c9O",
    "J4t42iaaIkJXCTPUt/zQ/IPdRk/TRMPMYGL5B3qe35IviE/+GGq/yF5hvqeH5JfqO9xUOYV2mJ9",
    "pHlCIZbWR0jenXZx9JwH33PN8bkJd5jARfLt9L3/kTw7/T+fu+Snn7mJdZjA9eGlXvbHmibUYSN",
    "+OPG7Ebq8JXs8OPZ4+cHKxgQeklem73m5zQmOez75F1Y0NtZF6fKQPO3B83R1Xlrb6GcCD8mr0v",
    "d+RvKOdNnPNE04wsY61RU++LlzxZf5qMjaesEGJ/yQvBt+8MPUegHJt9H3/Hx01Rd9E1nTtw1O+",
    "CF5Nbrc126ZUIONcdw1TsYJ13va92n2AAwTuEjehf5fF/WHH5E1fj7hhB+SX6FXfuofOGVjHnSD",
    "k/X4G730Qy0TDLCxr/U+HzxlOcFB8gl06W8i8/5GnrPnTu/I8/X9r3drfI4XyPP0fc/PXk5wBNb",
    "5nDdQPl++Rf6l1g+Ws7SPf54un8NTHpxPlXE2PFjOxvhhvZf8Ni0fKGdjXLHeyz5Lw4PkbMybPu",
    "Ckv/2gl/28hgfH2ZhP3OSDF/tmL/HS8KA4G+tAnPBytyde4szx8iknvJDnwft/XHqrl32hpg+As",
    "7HvzQk/Wb/4qT0Y7Q+uP+lxfhrvGpeN8gXDVHNBo6jbyFS0IxM1XAO16w22qc92bHEbOXbqhmzB",
    "sIS0LdS1z2ib+g021G9QQMs9tuu99R7bdeM1fnid5IfXDeC1xusoP7zeuQm8Vnkd44fXz4DXKq9",
    "jtXgdZoTX6TbtMuhplz3V+fpfT5c/jAO/VX7H+OE3QPh9WwJ+q/we4YffUcLvtAz8Vvkd54ffX1",
    "4m/J57Ivhttt+3id9JgR9+H1T4XQV+K/we44jfh4Tf0RLwW+H3OEf8flwi8XsR+K3we4Ijfu9dL",
    "PMbfwP4ra5rcMTvNBk/73kT+K3wO84Rv/HK+sZbMD+qzo8m+OH3bcLv5XeA3yq/R/nhd43w+wD4",
    "rfE7yQ+/twm/xy8Bv1V+j/HD791K/AK/NX6PczT/JfyefRf4rfJ7gqP5L+F3DfitzX852j8SrhB",
    "9/iuY/1b4neBo/nuf8Bu4CvxW+D3KEb/Zq2V+7wC/tf6Xp/2Fa2V+71+D/re6PsnR/Vfnr5f5Hb",
    "kO/Fb55ej+q48Iv/eA3xq/HI2fAzfI/u8N4Lc6P+Jo/ergOpn/rgG/VX45Wr/627UyvyfheZQav",
    "xytX/2U8PspxG+NX47uj/1Los8ZiN8avxzt/w7fJPMjeP6oNn7m6P6NvbfK/G4AvzV+OdLnCcJv",
    "7pYv/NbXf+dg6/KD+NNAE9w05QQox0S5gScQ39MUcS58zuX6pZ6VciN15QaalBPq3nn4fStdFzy",
    "/38Mwjsr78ec76/d2keO9+BUu6mlbM3RLOK2amrqQQ1b1unf3bX3dHU2uu5scT9Rdd17NIyGumv",
    "gNd9fOtZORUK2Z54v5WNEuFG2rDk+7vIL7Pfw4x+HUfNDN8DYnnq0kgRST5cSQles+HNwaz2ATP",
    "JU8ck59Xtf0TJ17CHKpgOqP44ZpR/QMWiXHIS1vNXxfaYKkbWr6kkCTX2jYg9M5jtlZZGKqus1P",
    "ZCI1p8i95u/Z+De/xyedxCG0W3ftVmiD+1VPOedYCqaUBdVCOU1HSnJq4tjk+OjU+NTY2NHRqcn",
    "Jr4+Nju/a8icTR3tur9d614PIPOgB6AG0Gz96MN2m3s946u3mmA5LCSWckqJYAoKvQ/xD/EO7PZ",
    "njAZgfgB5Au4EewPwA9ADaDeYHMD+A+Id24yn+W+2jCJ7y7fbNhE1x/vnt7zz8o9a/H/T8/vxQZ",
    "/tAz5HjH+GXsfAdlLaTyUiDamnWHLIsdQmJumSahlk+my+fk9GqXfdbcjaViAqbz3rkj5yNGmnV",
    "2SRK2qppbzobRfqSnd2Cp91t8O3YYl+0k/3pBwOt/f9nA43+7xwHsxhK4KQayJpo8ZsH8qqdUxe",
    "mrMWCqS2rNho5bC3GCkiPuc19qoTb+/DLhw9lSrqa19KH0k5py9Iyhw6/dOBVz3n8ER06fPIb6q",
    "uBvFoKLKBAUdd0zdbUnHYRZQIrWaQHNDugWQHcZywtIROfXCgFNL1QtANoGel+VGxqampywq2dr",
    "OWRWa7PAkqrRQsFsGgGCqZRQKZdChyWVlG6aKPACHJu1Xkp4F4koOIaVmrt8nzYqXFGs5zNx8wr",
    "AdkIqMuGlnHR2Qj3kRgFyqrLmmG+vAlAoA4B0p1LKAibVVRbcawcfjkwPnbixDFc3/K3DVV06v7",
    "Krl20enfCo3fOMXZdGy3mjJWpdMackivt7rpBxJo3bNIIGRF39/WoO+iftnvsOsdBI4PMx3S/wP",
    "ltoDP1OvPhUG8687AN/594+HeO5awT/mlDz2gOBjWHY17VLffAnygfGzs22USFyl+7X7qhXzBdZ",
    "bECyHV0x7yxGDCc4VNdlazAomnk3eCzsIwFLKNophGOPdef2uB/xYP/lYa4sxbxQMLGoVexlcyq",
    "GWMFD5pDmrqkG5atpenirNk4LhmO4qs/njh7++86i7MX68ZlDk2yEcxquYyYtrVlzS6FkJU2tYI",
    "rPuWvo0hdbPYtsX/vx63HHz9oMY6iiZttTfpZGpyV55qd97SDMJJZlQ3nTpM5tVBXn7WB1vXf0W",
    "P9B3rR79clZ5rZld1BYfN9ps3s7vTYdY5DUlQ8pyQl2Qfe2t0fO9Rgf0iIzEfkbuztekL8pNk81",
    "Pkf+GLzylgvftKNf7p+0qN/dGM3IYmhbu0+C3oCekJhbz/oCegJhd1ToCegJxT2IqAnoCcUdlOg",
    "J6AnFPb+DPQE9ITC7soA6AnoSXt73xsAPQE9aW/3PdAT0BMKe9dBT0BPKOz+DfGT+4/ITy5zrif",
    "d+GdZT0aP9IOO/Bh0BHSEwu4/gI48Lh0Z7wcd+SfQEdARCrv/CvMbmN9Q2PsF6AnoCYXd/wY9AT",
    "2hsPe/oCegJxR2jwyCn4CftLf7zUHod6DfaW9PBj8BP6Gwp0C/A/0OhV0EfgJ+QmFXh34H+h0Ke",
    "xb4CfgJhb2/gH4H+h0Ku38PegJ6QnM/AegJ6AmF3Z+Bn4CfUNj9OfQ70O9Q2BveBn4CftLe3s5t",
    "0O9Av9Perkj8JPuI/GRPGz8Z6nM9+bzi+VsQzxDPFHZTMD6A8QGFvT8HPQE9obC7CHoCekJhzwA",
    "9AT2hsLsC842+mG98D+IZ4pnC7jqMD2B8QGHvR6AnoCcUdn8CegJ6QmHvp6AnoCcUdv8Z9AT0hM",
    "Lev4CegJ5Q2P130BPQEwp7/wl6AnpCYffXsB7aF+uhv4V4hnimsPt78BPwEwq7/we63xe6f2AIx",
    "vsw3m9v79AQ6D7ofnu7U6AnoCcU9qZBT0BPKOxK4CfgJxR2Z6HfgX6Hwl4K/AT8hMLeWeh3oN+h",
    "sPtt0BPQEwp7WdAT0BMKu++Bn4CfUNj9OfQ70O9Q2PsP0BPQE5r7dIZgv7Yf9ms/g3iGeKaw+zu",
    "I576I5z9APEM80+DdDn4CftLe7vB2mBfCvLC9vb2gJ6AnFHZfAD15IvVkRGjNi+Dh5VH//qHQmf",
    "99iRxL+GUVCwXDtK1vj4u6mitZmuX+rHI6bhrLyKx+ZSLVMnRL2Pznbc+dg63rMUg+9VJOoPSjp",
    "zx+5ByvaHrGWLG+fmLiRNf1cD7/P22fxVY=",
    ""
  };

  static char newstr [6561] = "";
  newstr[0] = '\0';
  for (i = 0; i < 89; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c32_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c32_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2061801816U));
  ssSetChecksum1(S,(3581436515U));
  ssSetChecksum2(S,(3752537876U));
  ssSetChecksum3(S,(1500896480U));
}

static void mdlRTW_c32_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c32_ECU_baseline_S(SimStruct *S)
{
  SFc32_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc32_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc32_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc32_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c32_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c32_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c32_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c32_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c32_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c32_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c32_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c32_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c32_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c32_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c32_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c32_ECU_baseline_S;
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
    chartInstance->c32_JITStateAnimation,
    chartInstance->c32_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c32_ECU_baseline_S(chartInstance);
}

void c32_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c32_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c32_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c32_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c32_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}
